#include <iostream>
#include <vector>
using namespace std;

void number_posit(int posit) {
    int l2 = posit % 100;
    int l1 = posit % 10;

    if (l2 >= 11 && l2 <= 13) {
        cout << posit << "th";
    } else if (l1 == 1) {
        cout << posit << "st";
    } else if (l1 == 2) {
        cout << posit << "nd";
    } else if (l1 == 3) {
        cout << posit << "rd";
    } else {
        cout << posit << "th";
    }
}

void prime_number(int num, vector<bool> &prime_check) {
    prime_check[0] = prime_check[1] = false;

    for (int i = 2; i * i <= num; i++) {
        if (prime_check[i]) {
            for (int j = i * i; j <= num; j += i) {
                prime_check[j] = false;
            }
        }
    }
}

int main() {
    int x;
    cin >> x;

    if (x < 2) {
        cout << "ERROR!";
        return 0;
    }

    vector<bool> prime_check(x + 1, true);
    prime_number(x, prime_check);

    if (!prime_check[x]) {
        cout << "Unrelated";
        return 0;
    }

    int count = 0;
    for (int i = 2; i <= x; ++i) {
        if (prime_check[i]) ++count;
    }

    number_posit(count);
    return 0;
}
