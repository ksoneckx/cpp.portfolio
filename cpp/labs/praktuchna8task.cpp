// Граничний тест 1: 0 -> 500 \n ви шахраюєте (якщо відповіді суперечать одна одній)
// Граничний тест 2: 1 -1 0 -> 500 \n 750 \n 625 \n вгадав за 3
// Пояснення: на кожному кроці відрізок [lo, hi] або звужується (lo = mid + 1 або hi = mid - 1),
// або гра завершується (відповідь 0 чи суперечність lo > hi). Для [1, 1000] вистачає
// щонайбільше 10 кроків (2^10 = 1024), тому цикл завжди скінченний.
#include <iostream>

using namespace std;

int main() {
long long lo = 1;
long long hi = 1000;
long long attempts = 0;
long long feedback = 0;
bool cheated = false;

while (true) {
    if (lo > hi) {
        cheated = true;
        break;
    }

    long long guess = (lo + hi) / 2;
    attempts += 1;
    cout << guess << '\n';

    if (!(cin >> feedback)) {
        return 0;
    }

    if (feedback == 0) {
        break;
    } else if (feedback == 1) {
        lo = guess + 1;
    } else if (feedback == -1) {
        hi = guess - 1;
    } else {
        cheated = true;
        break;
    }
}

if (cheated) {
    cout << "ви шахраюєте" << '\n';
} else {
    cout << "вгадав за " << attempts << '\n';
}

return 0;
}