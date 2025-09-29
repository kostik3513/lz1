#include <iostream>
#include <cmath>   // для pow, sin, atan
using namespace std;

int main() {
    double a = 0.2;
    double b = 4.5;
    double c = 8;

    // Обчислення f
    double f = a * b + (pow(b, a) - sin(c)) / atan(a);

    cout << "f = " << f << endl;

    return 0;
}