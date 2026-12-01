import subprocess

CASES = [
    ("main", "SaLOM dunYO", "Katta: SALOM DUNYO\nKichik: salom dunyo\nBosh harf: Salom Dunyo", 0),
    ("main", "  aBC  xYz 123!", "Katta:   ABC  XYZ 123!\nKichik:   abc  xyz 123!\nBosh harf:   Abc  Xyz 123!", 0),
    ("main", "", "Xato:", 1),
    ("pointer", "Salom dunyo", "Uzunlik: 11", 0),
    ("pointer", "A  B!", "Uzunlik: 5", 0),
    ("pointer", "x" * 256, "Xato:", 1),
]

for exe, inp, expected, rc in CASES:
    r = subprocess.run(["./" + exe], input=inp + "\n", text=True, capture_output=True)
    assert r.returncode == rc and expected in r.stdout, r.stdout
    print(exe, "PASS")
