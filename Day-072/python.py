from PIL import Image, ImageDraw, ImageFont, ImageFilter
import os

# ---------- Settings ----------
WIDTH, HEIGHT = 1600, 900
BG_COLOR = (255, 255, 255)
TEXT = "RIGIDITY"
LETTER_SPACING = 40          # px between letters (wider = more powerful)
SHADOW_OFFSET = 10
SHADOW_BLUR = 8
BORDER_WIDTH = 18
VIGNETTE_STRENGTH = 120      # 0-255, higher = darker edges
OUTPUT = "rigidity_power.png"

# ---------- Font ----------
font_candidates = [
    "arialbd.ttf",
    "Arial Bold.ttf",
    "/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf",
    "/System/Library/Fonts/Supplemental/Arial Bold.ttf",
    "impact.ttf",
]
font_path = next((f for f in font_candidates if os.path.exists(f)), None)

def get_font(size):
    return ImageFont.truetype(font_path, size) if font_path else ImageFont.load_default()

# ---------- Helper: draw spaced text ----------
def draw_spaced_text(draw, text, font, x_start, y, fill, spacing):
    """Draws each character with extra spacing; returns total width."""
    x = x_start
    for ch in text:
        draw.text((x, y), ch, font=font, fill=fill)
        bbox = draw.textbbox((0, 0), ch, font=font)
        x += (bbox[2] - bbox[0]) + spacing
    return x - x_start - spacing

def spaced_text_width(text, font, spacing):
    total = 0
    for ch in text:
        bbox = ImageDraw.Draw(Image.new("RGB", (1, 1))).textbbox((0, 0), ch, font=font)
        total += (bbox[2] - bbox[0]) + spacing
    return total - spacing

# ---------- Auto-size font to fit with spacing ----------
target_width = int(WIDTH * 0.80)
size = 50
while size < 700:
    font = get_font(size)
    if spaced_text_width(TEXT, font, LETTER_SPACING) > target_width:
        break
    size += 2
font = get_font(size)

# Measure height using full text
tmp = ImageDraw.Draw(Image.new("RGB", (1, 1)))
full_bbox = tmp.textbbox((0, 0), TEXT, font=font)
text_h = full_bbox[3] - full_bbox[1]
total_w = spaced_text_width(TEXT, font, LETTER_SPACING)

x_start = (WIDTH - total_w) // 2
y = (HEIGHT - text_h) // 2 - full_bbox[1]

# ---------- 1) Shadow layer ----------
base = Image.new("RGBA", (WIDTH, HEIGHT), BG_COLOR + (255,))
shadow = Image.new("RGBA", (WIDTH, HEIGHT), (0, 0, 0, 0))
sdraw = ImageDraw.Draw(shadow)
draw_spaced_text(sdraw, TEXT, font, x_start + SHADOW_OFFSET,
                 y + SHADOW_OFFSET, (0, 0, 0, 130), LETTER_SPACING)
shadow = shadow.filter(ImageFilter.GaussianBlur(SHADOW_BLUR))
img = Image.alpha_composite(base, shadow)

# ---------- 2) Text layer (solid black, will be masked by gradient) ----------
text_layer = Image.new("RGBA", (WIDTH, HEIGHT), (0, 0, 0, 0))
tdraw = ImageDraw.Draw(text_layer)
draw_spaced_text(tdraw, TEXT, font, x_start, y, (0, 0, 0, 255), LETTER_SPACING)

# ---------- 3) Gradient fill (black -> dark gray) applied to text ----------
gradient = Image.new("RGBA", (WIDTH, HEIGHT), (0, 0, 0, 0))
gdraw = ImageDraw.Draw(gradient)
for yy in range(HEIGHT):
    # Top: pure black (0,0,0) -> Bottom: dark gray (70,70,70)
    t = yy / HEIGHT
    v = int(70 * t)
    gdraw.line([(0, yy), (WIDTH, yy)], fill=(v, v, v, 255))

# Use text alpha as mask for gradient
alpha_mask = text_layer.split()[3]
gradient_text = Image.new("RGBA", (WIDTH, HEIGHT), (0, 0, 0, 0))
gradient_text.paste(gradient, (0, 0), alpha_mask)
img = Image.alpha_composite(img, gradient_text)

# ---------- 4) Bold underline bar ----------
draw = ImageDraw.Draw(img)
bar_h = max(12, size // 22)
bar_y = y + full_bbox[1] + text_h + 35
draw.rectangle(
    [x_start, bar_y, x_start + total_w, bar_y + bar_h],
    fill=(0, 0, 0, 255),
)

# ---------- 5) Radial vignette (dark corners) ----------
vignette = Image.new("L", (WIDTH, HEIGHT), 0)
vdraw = ImageDraw.Draw(vignette)
cx, cy = WIDTH // 2, HEIGHT // 2
max_r = (WIDTH ** 2 + HEIGHT ** 2) ** 0.5 / 2
for r in range(int(max_r), 0, -3):
    # Fade from edges (strong) to center (transparent)
    intensity = int(VIGNETTE_STRENGTH * (1 - r / max_r) ** 1.5)
    vdraw.ellipse(
        [cx - r, cy - r, cx + r, cy + r],
        fill=255 - intensity,
    )
# Invert: corners dark, center light
vignette = vignette.filter(ImageFilter.GaussianBlur(40))
vignette = Image.eval(vignette, lambda p: 255 - p)  # invert
dark = Image.new("RGBA", (WIDTH, HEIGHT), (0, 0, 0, 255))
dark.putalpha(vignette.point(lambda p: int(p * 0.35)))  # scale strength
img = Image.alpha_composite(img, dark)

# ---------- 6) Frame border ----------
draw = ImageDraw.Draw(img)
draw.rectangle(
    [0, 0, WIDTH - 1, HEIGHT - 1],
    outline=(0, 0, 0, 255),
    width=BORDER_WIDTH,
)

# ---------- Save ----------
img = img.convert("RGB")
img.save(OUTPUT, "PNG")
print(f"Saved: {OUTPUT}")