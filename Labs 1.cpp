#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double sinTaylor(double x, double accuracy) {
    const double pi = acos(-1.0);
    x = fmod(x, 2 * pi);//остаток от деления x на 2π

    double sum = 0.0;
    double term = x;
    int n = 0;

    while (fabs(term) >= accuracy) {
        sum += term;
        n++;

        double x2 = x * x;
        term *= (-x2) / ((2 * n) * (2 * n + 1));// рекурентная формула termₙ = termₙ₋₁ · (-x²) / ((2n)(2n+1))
    }

    return sum;
}

int main() {
    double x;
    double epsilon = 0.0000001;

    cout << "Значение x в радианах: ";
    cin >> x;

    double sint = sinTaylor(x, epsilon);
    double libSin = sin(x);

    cout << fixed << setprecision(15);
    cout << "\nРезультат через ряд Тейлора: " << sint << endl;
    cout << "sin(х) из библиотеки: " << libSin << endl;
}