#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() {
    double eps;
    cin >> eps;

    double sum = 0.0;
    int k = 0;
    double term = 1.0;

    while (abs(term) >= eps) {
        term = (k % 2 == 0 ? 1.0 : -1.0) / (2 * k + 1);
        sum += term;
        k++;
    }

    cout << fixed << setprecision(10) << sum;
    return 0;
}