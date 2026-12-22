/* task 2 praktuchna 11
Граничні тести (очікуваний вивід):
Тест 1: вхід "1 1" -> "1 1"
Тест 2: вхід "6 6" -> "6 16"
Трасування для одного числа (приклад x = 6):
старт: current = 6, peak = 6
ітерація 1: 6 парне -> current = 3, peak = 6
ітерація 2: 3 непарне -> current = 10, peak = 10
ітерація 3: 10 парне -> current = 5, peak = 10
ітерація 4: 5 непарне -> current = 16, peak = 16
ітерація 5: 16 парне -> current = 8, peak = 16
ітерація 6: 8 парне -> current = 4, peak = 16
ітерація 7: 4 парне -> current = 2, peak = 16
ітерація 8: 2 парне -> current = 1, peak = 16 (вихід із while)
Обґрунтування меж і зупинки:
Для a, b до 10^5 зовнішній цикл робить до 10^5 ітерацій. Траєкторія Коллатца може злітати
значно вище за межі int (наприклад, для 27 пік 9232, а для більших стартів — мільйони/мільярди),
тому використовується long long. За гіпотезою Коллатца (і для всіх перевірених значень у межах
умови) процес завжди досягає 1 і зупиняється. Оновлюємо відповідь лише при суворому ">" (peak > bestPeak),
тому при рівних піках зберігається менше число.
*/
#include <iostream>
using namespace std;
int main() {
long long leftBound = 0;
long long rightBound = 0;
if (!(cin >> leftBound >> rightBound)) {
    return 0;
}

long long bestNumber = leftBound;
long long bestPeak = leftBound;

for (long long candidate = leftBound; candidate <= rightBound; candidate++) {
    long long current = candidate;
    long long peak = candidate;

    while (current != 1) {
        if (current % 2 == 0) {
            current = current / 2;
        } else {
            current = 3 * current + 1;
        }

        if (current > peak) {
            peak = current;
        }
    }

    if (peak > bestPeak) {
        bestPeak = peak;
        bestNumber = candidate;
    }
}

cout << bestNumber << " " << bestPeak << endl;

return 0;
}