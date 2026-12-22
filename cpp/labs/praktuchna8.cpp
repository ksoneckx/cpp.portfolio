#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
long long n = 0;
if (!(cin >> n)) {
return 0;
}

long long value = llabs(n);
long long sum = 0;
long long position = 1;

do {
    long long digit = value % 10;
    if (position % 2 == 1) {
        sum += digit;
    }
    value /= 10;
    position++;
} while (value > 0);

cout << sum << "\n";

return 0;
}