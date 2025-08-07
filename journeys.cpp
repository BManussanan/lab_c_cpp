#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() {
    int j, d, normalM = 0, promaxM = 0;
    double k, total_nutrient = 0;

    cin >> j >> k;
    cin >> d;

    double p = pow(10, j);
    int num;

    for (int i = 0; i < d; i++) {

        cin >> num;

        double M1 = num * p;
        double M2 = 0.0;

        for(int i = 0;i < num;i++){
            M2 += p;
        }

        total_nutrient += M2;

        if (M2/k >= 1.0-(1e-9)) {
            normalM++;
        }else if (fabs((M1 + M2) - k) <= 1e-9) {
            promaxM++;
        }
    }

    cout << "Milk : " << normalM << endl;
    cout << "ProMax Milk : " << promaxM << endl;
    printf("Nutrient : %.17lf\n",total_nutrient);

}