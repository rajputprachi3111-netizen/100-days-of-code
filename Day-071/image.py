from PIL import Image, ImageDraw, ImageFont

# Load a background image (military/parade photo)
bg = Image.open("background.jpg").convert("RGB")
bg = bg.resize((1200, 600))

draw = ImageDraw.Draw(bg)
font = ImageFont.truetype("arial.ttf", 120)

text = "ARMY SHOW"
bbox = draw.textbbox((0, 0), text, font=font)
x = (1200 - (bbox[2] - bbox[0])) // 2
y = (600 - (bbox[3] - bbox[1])) // 2

draw.text((x, y), text, font=font, fill=(255, 255, 255),
          stroke_width=5, stroke_fill=(0, 0, 0))

bg.save("army_show_bg.png")