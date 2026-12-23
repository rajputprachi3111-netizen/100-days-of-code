
from PIL import Image, ImageDraw, ImageFont

# ==========================
# RIGIDITY LOGO CONFIGURATION
# ==========================

W, H = 1600, 1000
BG = "white"
FG = "#000000"

TEXT = "RIGIDITY"
FONT_SIZE = 165
LETTER_GAP = 12

img = Image.new("RGB", (W, H), BG)
draw = ImageDraw.Draw(img)

font = ImageFont.truetype(
    "C:/Windows/Fonts/arialbd.ttf",
    FONT_SIZE
)

# ==========================
# TEXT DRAWING FUNCTION
# ==========================

def centered_text(text, y):
    widths = [
        draw.textlength(c, font=font)
        for c in text
    ]

    total = sum(widths) + LETTER_GAP * (len(text)-1)
    x = (W-total)/2

    for c, width in zip(text, widths):
        draw.text((int(x), y), c, fill=FG, font=font)
        x += width + LETTER_GAP


# ==========================
# UPPER ABSTRACT EMBLEM
# ==========================

draw.polygon([
    (410, 190), (470, 190),
    (585, 315), (535, 315)
], fill=FG)

draw.polygon([
    (480, 190), (1000, 190),
    (1100, 315), (590, 315)
], fill=FG)

draw.polygon([
    (170, 390), (470, 390),
    (515, 340), (610, 390),
    (600, 405), (170, 405)
], fill=FG)

draw.polygon([
    (1050, 390), (1430, 390),
    (1430, 405), (1030, 405)
], fill=FG)


# ==========================
# MAIN BRAND NAME
# ==========================

centered_text(TEXT, 405)


# ==========================
# LOWER GEOMETRIC ELEMENTS
# ==========================

draw.polygon([
    (170, 580), (510, 580),
    (460, 610), (170, 610)
], fill=FG)

draw.polygon([
    (540, 580), (650, 580),
    (430, 800), (340, 800)
], fill=FG)

draw.polygon([
    (730, 580), (970, 580),
    (1170, 800), (950, 800)
], fill=FG)

draw.polygon([
    (1050, 580), (1430, 580),
    (1430, 610), (1010, 610)
], fill=FG)


# ==========================
# EXPORT
# ==========================

img.save("RIGIDITY_LOGO.png")
img.save("RIGIDITY_LOGO.pdf")

img.show()

print("RIGIDITY logo created successfully!")
