# Өдөр 4 (Мягмар): string

String бол тэмдэгтийн массив. `s[0]` эхний, `s[s.size() - 1]` сүүлийн тэмдэгт.

```cpp
string s;
cin >> s;                       // зай хүртэл уншина
getline(cin, s);                // бүтэн мөр уншина

for (char c : s) cout << c;     // тэмдэгт бүрээр

char d = '7';
int x = d - '0';                // тэмдэгтээс тоо: 7

int cnt[26] = {0};              // жижиг үсэг бүрийг тоолох
for (char c : s) cnt[c - 'a']++;
```

**Дасгал (15 минут):** үг урвуугаар уншихад ижил эсэхийг шалга. `level` → тийм, `hello` → үгүй.

## Бодлогууд

**1. [Way Too Long Words](https://codeforces.com/problemset/problem/71/A).** 10-аас урт үгийг эхний үсэг, дундах үсгийн тоо, сүүлийн үсгээр товчил. `localization` → `l10n`.

<details><summary>Сэжүүр</summary>

Дундах үсгийн тоо = урт − 2. Яг 10 үсэгтэй үгийг товчлох уу?

</details>

**2. [Petya and Strings](https://codeforces.com/problemset/problem/112/A).** Хоёр үгийг том, жижиг үсэг ялгахгүйгээр цагаан толгойн дарааллаар харьцуул. Хариу −1, 0, 1.

<details><summary>Сэжүүр</summary>

Эхлээд хоёуланг нь `tolower`-оор жижиг үсэг болго. String-ийг `<` ба `>`-ээр шууд харьцуулж болно.

</details>

**3. [Stones on the Table](https://codeforces.com/problemset/problem/266/A).** Зэргэлдээ чулуу бүр өөр өнгөтэй болохын тулд хэдийг авах вэ? `RRG` → 1.

<details><summary>Сэжүүр</summary>

`s[i]`-г `s[i - 1]`-тэй харьцуул. Тэгвэл `i` хэдээс эхлэх ёстой вэ?

</details>

**Нэмэлт: [Repetitions](https://cses.fi/problemset/task/1069).** Нэг үсгийн хамгийн урт дараалсан хэсгийг ол.

[← Нүүр](../README.md)
