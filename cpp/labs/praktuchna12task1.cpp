//  task 1 praktuchna 12 
//  Граничні тести (очікуваний вивід):
// 1) 1 2 0 -> 1       (розв'язок на межі: x = 0, y = 0, 0 <= 0)
// 2) 5 7 4 -> 0       (розв'язків немає: c < a та c < b)
// Пояснення меж циклу:
// Оскільки x >= 0 і y >= 0, для a > 0 виконується a * x <= c, тому x <= c / a.
// Для кожного x обчислюємо rest = c - a * x; якщо rest ділиться на b націло,
// то y = rest / b є єдиним кандидатом для цього x, і перевіряємо умову x <= y.

#include <iostream>

using namespace std;

int main() {
long long a = 0;
long long b = 0;
long long c = 0;
cin >> a >> b >> c;

long long count = 0;

if (a > 0 && b > 0 && c >= 0) {
    for (long long x = 0; x <= c / a; x++) {
        long long rest = c - a * x;
        if (rest % b == 0) {
            long long y = rest / b;
            if (x <= y) {
                count++;
            }
        }
    }
}

cout << count << endl;

return 0;
}