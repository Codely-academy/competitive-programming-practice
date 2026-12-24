# Өдөр 5 (Лхагва): функц ба sort

Функц нь нэг ажлыг нэрлэж салгана. Ингэснээр `main` богиносож, хэсэг бүрийг тусад нь шалгаж болно.

```cpp
bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return false;   // хуваагч олдвол шууд гарна
    return true;                        // давталт дууссаны ДАРАА
}
```

**sort:** массивыг багаас их рүү эрэмбэлнэ.

```cpp
sort(a, a + n);            // int a[105] массив
sort(s.begin(), s.end());  // string-ийн үсгүүд
```

**Дасгал (15 минут):** `isPrime`-ийг ашиглан 1-ээс n хүртэл хэдэн анхны тоо байгааг тоол. n = 20 бол 8.

## Бодлогууд

**1. [Nearly Lucky Number](https://codeforces.com/problemset/problem/110/A).** Тоонд 4 ба 7 цифр хэдэн удаа орсныг тоол. Тэр тоо өөрөө зөвхөн 4, 7-оос бүрдвэл `YES`. `7747774` → YES.

<details><summary>Сэжүүр</summary>

Тоог string болгож унш. Дараа нь `bool isLucky(int x)` функц бич. 0 бол азтай тоо биш.

</details>

**2. [Twins](https://codeforces.com/problemset/problem/160/A).** Хамгийн цөөн зоос аваад үлдсэнээс илүү мөнгөтэй бол. `3 3` → 2.

<details><summary>Сэжүүр</summary>

Цөөн зоос авахын тулд алийг нь түрүүлж авах вэ? Эрэмбэлээд төгсгөлөөс нь ав.

</details>

**Нэмэлт: [Helpful Maths](https://codeforces.com/problemset/problem/339/A).** `3+2+1` илэрхийллийн тоонуудыг эрэмбэлж `1+2+3` болго.

[← Нүүр](../README.md)
