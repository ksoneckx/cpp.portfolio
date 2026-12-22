// Граничні тести (очікуваний вивід):
// 1) 100000 0 25000 -> 4   (ставка 0 %, борг погашається за 4 роки)
// 2) 100000 15 15000 -> ніколи (платіж не більший за відсотки першого року)
//
// Пояснення на прикладі 100000 15 30000:
// Тут використано while, бо кількість років наперед невідома (цикл зупиняється, коли борг стане 0).
// Рік 1: 100000 * 1.15 = 115000 -> -30000 = 85000.
// Рік 2: 85000 * 1.15 = 97750 -> -30000 = 67750.
// Рік 3: 67750 * 1.15 = 77912.5 -> -30000 = 47912.5.
// Рік 4: 47912.5 * 1.15 = 55099.375 -> -30000 = 25099.375.
// Рік 5: 25099.375 <= 30000 -> борг погашено, разом 5 років.

#include <iostream>

using namespace std;

int main() {
double debt = 0.0;
double rate = 0.0;
double payment = 0.0;
cin >> debt >> rate >> payment;

if (debt <= 0.0) {
    cout << 0 << endl;
    return 0;
}

double first_year_interest = debt * (rate / 100.0);
if (payment <= first_year_interest) {
    cout << "ніколи" << endl;
    return 0;
}

int years = 0;
while (debt > 0.0) {
    debt = debt * (1.0 + rate / 100.0);
    years += 1;
    if (debt <= payment) {
        debt = 0.0;
    } else {
        debt -= payment;
    }
}

cout << years << endl;
return 0;
}