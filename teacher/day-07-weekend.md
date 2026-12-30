# Өдөр 7 (1/2–1/3): weekend, багшийн тэмдэглэл

> **Түвшин:** 🟢 Амархан: мэддэг зүйлээ шууд хэрэглэнэ · 🟡 Дунд: нэг шинэ санаа хэрэгтэй · 🔴 Хүнд: гацвал зүгээр, сэжүүр ашигла

**Өнөөдрийн бодлогууд:** 1 🟢 · 2 🟢 · 3 🟡 · 4 🟢 · 5 🟡 · 6 🔴

Сурагчийн хуудас: [days/07-weekend.md](../days/07-weekend.md). Өөрөө хийнэ. Кодоо Discord-ын #бодолт руу явуулна. Заах зүйл, trick: [CP тэмдэглэл](cp-notes.md#өдөр-7).

- **Бямба:** `for`, `while`, симуляц. Шинэ зүйл нь «дээш бүхэлчлэх».
- **Ням:** 90 минутын жижиг тэмцээн. 1/8-ны туршлагын сорилын бэлтгэл.

## Даваад асуух

- «Гурвууланг нь эхэлж уншсан уу? Алийг нь түрүүлж бодсон, яагаад?»
- «Хаана хамгийн их цаг зарцуулсан бэ?»
- «Theatre Square-ийн сүүлийн тест дээр `int` ашиглавал яах вэ?»

| Үр дүн | Дараагийн алхам |
| --- | --- |
| 0–1 бодлого | Даваад 4, 5-ыг хамт давтаад давхар давталт руу орно |
| 2 бодлого | Төлөвлөгөөгөөрөө |
| 3 бодлого | Өдөр 8-ын Challenge-ийг үндсэн хэсэгт оруулна |

## Бодолт

`main` доторх хэсэг. Бүгдийг хүснэгтийн тестээр ажиллуулсан.

### 1. Bear and Big Brother · 🟢 Амархан

```cpp
int a, b;
cin >> a >> b;
int years = 0;
while (a <= b) {
    a *= 3;
    b *= 2;
    years++;
}
cout << years;
```

**Анхаар:** `a < b` гэвэл тэнцүү үед эрт зогсоно, `1 1` тест барина.

### 2. Soldier and Bananas · 🟢 Амархан

```cpp
int k, n, w;
cin >> k >> n >> w;
int total = 0;
for (int i = 1; i <= w; i++) total += i * k;
if (total > n) cout << total - n;
else cout << 0;
```

**Анхаар:** сөрөг хариу хэвлэхгүй. Хамгийн их нийлбэр 1000 × 500 500 = 5 × 10⁸, `int`-д багтана.

### 3. Tram · 🟡 Дунд

```cpp
int n;
cin >> n;
int now = 0, best = 0;
for (int i = 0; i < n; i++) {
    int out, in;
    cin >> out >> in;
    now = now - out + in;
    if (now > best) best = now;
}
cout << best;
```

**Анхаар:** эхлээд буулгаад дараа нь суулгана.

### 4. Anton and Danik · 🟢 Амархан

```cpp
int n;
string s;
cin >> n >> s;
int anton = 0, danik = 0;
for (int i = 0; i < n; i++) {
    if (s[i] == 'A') anton++;
    else danik++;
}
if (anton > danik) cout << "Anton";
else if (danik > anton) cout << "Danik";
else cout << "Friendship";
```

**Анхаар:** тэнцүү тохиолдлыг мартах.

### 5. Kefa and First Steps · 🟡 Дунд

```cpp
int n;
cin >> n;
int prev = 0, len = 0, best = 0;
for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (x >= prev) len++;
    else len = 1;                  // хэсэг тасарлаа, шинээр эхэлнэ
    if (len > best) best = len;
    prev = x;
}
cout << best;
```

**Анхаар:** `>` биш `>=`. Тасрахад `len = 0` биш `1`. `best`-ийг зөвхөн тасрах үед шинэчилбэл сүүлийн хэсэг алдагдана (2-р тест).

### 6. Theatre Square · 🔴 Хүнд

```cpp
long long n, m, a;
cin >> n >> m >> a;
long long rows = (n + a - 1) / a;
long long cols = (m + a - 1) / a;
cout << rows * cols;
```

**Анхаар:** `long long` биш бол сүүлийн тест унана. Бутархайгаар (`ceil`) бодвол том тоон дээр нарийвчлал алдаж болно.

[← Багшийн гарын авлага](README.md)
