/* task 1 praktuchna 11
Граничні тести (очікуваний вивід):
Тест 1: вхід "1 1" ->
1
1
Тест 2: вхід "1 3" ->
1    2    3
1    2    3
Трасування для прикладу n = 3, m = 4 (i — рядок, j — стовпець):
i=1: j=1..4 -> 1, 2, 3, 4
i=2: j=1..4 -> 2, 4, 6, 8
i=3: j=1..4 -> 3, 6, 9, 12
Суми стовпців: j=1 -> 6, j=2 -> 12, j=3 -> 18, j=4 -> 24
Обґрунтування меж і складності:
Тіло внутрішнього циклу таблиці виконується n * m разів (для n, m <= 12 — не більше 144 разів),
ще m разів виконується цикл підрахунку сум стовпців. Переповнення немає, бо максимальне значення
добутку 144, а суми стовпців — до 1728 (поміщається в int та setw(5)).
*/
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
int rows = 0;
int cols = 0;
if (!(cin >> rows >> cols)) {
    return 0;
}

for (int row = 1; row <= rows; row++) {
    for (int col = 1; col <= cols; col++) {
        cout << setw(5) << (row * col);
    }
    cout << endl;
}

for (int col = 1; col <= cols; col++) {
    long long colSum = 0;
    for (int row = 1; row <= rows; row++) {
        colSum += static_cast<long long>(row) * col;
    }
    cout << setw(5) << colSum;
}
cout << endl;

return 0;
}