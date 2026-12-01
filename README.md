# OS_T1_V23_Sharipov

**Fan:** Operatsion tizimlar  
**1-amaliy ish / 1-topshiriq / 23-variant**  
**Talaba:** Sharipov Isobek  
**O‘qituvchi:** Nasirov Sultan

## Mazmuni
- `hello.c` — Hello World; 4 bosqich: `hello.i` (preprocessor), `hello.s` (assembly), `hello.o` (object), `hello` (executable).
- `main.c` — `ctype.h` ishlatmasdan ASCII matnni katta/kichik harflarga va har bir so‘z bosh harfi katta ko‘rinishga o‘tkazadi.
- `pointer.c` — `strlen` analogi: `size_t uzunlik(const char *s)`; pointerlar ayirmasi va `%p` bilan xotira manzillari.
- `input.h` — 1–255 belgili ASCII kiritish va noto‘g‘ri qiymatlarni tekshirish.
- `build.sh` — GCC kompilyatsiyasi; `test.py` — avtomatik testlar; `tests.txt` — namunaviy terminal natijalari.

## Linux yoki WSL2 da ishga tushirish
```bash
bash build.sh
./hello
./main
./pointer
python3 test.py
```

**Kompilyator:** GCC; `-Wall -Wextra -Werror` ogohlantirishsiz kompilyatsiya. `ctype.h` va `strlen()` ishlatilmagan. Dinamik xotira (`malloc`) kerak emas.

## Muhim izoh
Satrlar uchun ASCII belgilarini qabul qilamiz; o‘zbekcha Unicode belgilar (masalan, `o‘`, `g‘`) qo‘llab-quvvatlanmaydi. Har bir so‘z boshlanishi bo‘shliq yoki tab bilan aniqlanadi. Boshqa arxitekturada kompilyatsiya natijalarini qaytadan yarating. `tests.txt` va namuna tasvirlar haqiqiy shaxsiy terminal skrinshoti o‘rnini bosa olmaydi; hisobot uchun o‘z muhitingizda skrinshot oling.

**Hisobot:** DOCX tahrirlash uchun; universitet LMSga topshirish formati PDF. Hisobotga bu repozitoriy havolasini qo‘shing.
