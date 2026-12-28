# Өдөр 4 (Мягмар, 12/29): багшийн төлөвлөгөө

Сурагчийн хуудас: [days/04-array-2.md](../days/04-array-2.md). Нийт 2 цаг. Заах зүйл, trick: [CP тэмдэглэл](cp-notes.md#өдөр-4).

| Минут | Юу хийх |
| --- | --- |
| 0–15 | Өдөр 3-ын 5, 6-г өөрөөр нь тайлбарлуулна |
| 15–35 | Хамгийн их утга: «одоогийн аварга», гараар мөрдөх |
| 35–55 | 1. Аварга ба байрлал |
| 55–75 | 2. Next Round |
| 75–80 | Edge case: 1, 2-р кодыг нь дөрвөн тестээр өөрөөр нь эвдүүлнэ |
| 80–100 | 3. Missing Number (wow мөч) |
| 100–115 | Challenge: Increasing Array. Амжихгүй бол гэрт нь |
| 115–120 | Дүгнэлт, гэрийн 2 дасгал |

## Асуух

- «`best = 0` гэвэл аль оролт дээр буруу гарах вэ?» (бүгд сөрөг)
- «`best` утга уу, дугаар уу?» 1-р бодлогод дугаар хадгалж байгааг ялгуул.
- «n = 1 үед давталт хэдэн удаа ажиллах вэ?» (0 удаа, `a[0]` хариу болно)

**Wow мөч:** Missing Number-ийг эхлээд «тоо бүрийг хайх» аргаар яриулна. Дараа нь: «1-ээс 100 хүртэлх нийлбэрийг давталтгүй олж чадах уу?» 1 + 100, 2 + 99, ... 50 хос тул 5050. Томьёо n × (n + 1) / 2.

**`long long`:** TypeScript-ийн `number` 9 × 10¹⁵ хүртэл яг хадгална, C++-ийн `int` ердөө 2.1 × 10⁹. n = 200 000 үед нийлбэр 20 тэрбум тул халина.

## Бодолт

`main` доторх хэсэг. Бүгдийг хүснэгтийн тестээр ажиллуулсан.

### 1. Аварга ба байрлал

```cpp
int n;
cin >> n;
int a[105];
for (int i = 0; i < n; i++) cin >> a[i];

int best = 0;                      // аваргын ДУГААР
for (int i = 1; i < n; i++) {
    if (a[i] > a[best]) best = i;
}
cout << a[best] << " " << best + 1;
```

**Анхаар:** тэнцүү үед эхнийх нь үлдэх тул `>`, `>=` биш. Хэвлэхдээ `+ 1` мартах нь түгээмэл.

### 2. Next Round

```cpp
int n, k;
cin >> n >> k;
int a[55];
for (int i = 0; i < n; i++) cin >> a[i];

int cnt = 0;
for (int i = 0; i < n; i++) {
    if (a[i] > 0 && a[i] >= a[k - 1]) cnt++;
}
cout << cnt;
```

**Анхаар:** `a[k]` биш `a[k - 1]`. `a[i] > 0` болзлыг мартвал 2-р тест унана.

### 3. Missing Number

```cpp
long long n;
cin >> n;
long long missing = n * (n + 1) / 2;   // бүгд байсан бол
for (int i = 0; i < n - 1; i++) {
    long long x;
    cin >> x;
    missing -= x;
}
cout << missing;
```

**Анхаар:** `n`-ийг `int` гэвэл `n * (n + 1)` халина. n биш, n − 1 тоо уншина.

### Challenge: Increasing Array

```cpp
int n;
cin >> n;
long long prev = 0, moves = 0;
for (int i = 0; i < n; i++) {
    long long x;
    cin >> x;
    if (x < prev) moves += prev - x;   // prev хүртэл өсгөнө
    else prev = x;
}
cout << moves;
```

**Анхаар:** Өсгөсний дараах утга `prev` хэвээр үлдэнэ, `prev = x` гэвэл буруу. `moves` нь `long long`.

### 5. Хамгийн их зөрүү

```cpp
int n;
cin >> n;
int a[105];
for (int i = 0; i < n; i++) cin >> a[i];

int best = a[0], worst = a[0];
for (int i = 1; i < n; i++) {
    if (a[i] > best) best = a[i];
    if (a[i] < worst) worst = a[i];
}
cout << best - worst;
```

**Анхаар:** `worst`-ийг 0-ээс эхлүүлвэл бүх тоо эерэг үед буруу.

### 6. Шинэ рекорд

```cpp
int n;
cin >> n;
int first;
cin >> first;
int best = first, worst = first, cnt = 0;
for (int i = 1; i < n; i++) {
    int x;
    cin >> x;
    if (x > best) { best = x; cnt++; }
    if (x < worst) { worst = x; cnt++; }
}
cout << cnt;
```

**Анхаар:** тэнцүү бол рекорд биш. `best`, `worst` хоёулаа эхний оноогоор эхэлнэ.

[← Багшийн гарын авлага](README.md)
