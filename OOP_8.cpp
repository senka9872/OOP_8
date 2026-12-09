#include <iostream>
#include <cmath>
using namespace std;

class Polynomial
{
private:
    double a, b, c, d, e;

public:
    void input()
    {
        cout << "Введіть коефіцієнт a: ";
        cin >> a;

        cout << "Введіть коефіцієнт b: ";
        cin >> b;

        cout << "Введіть коефіцієнт c: ";
        cin >> c;

        cout << "Введіть коефіцієнт d: ";
        cin >> d;

        cout << "Введіть коефіцієнт e: ";
        cin >> e;
    }

    void output()
    {
        cout << "\nПоліном: "
             << a << "x^4 + "
             << b << "x^3 + "
             << c << "x^2 + "
             << d << "x + "
             << e << endl;
    }

    void calculate(double x)
    {
        double result = a * pow(x, 4)
                      + b * pow(x, 3)
                      + c * pow(x, 2)
                      + d * x + e;

        cout << "Значення полінома при x = "
             << x << " дорівнює: "
             << result << endl;
    }
};

int main()
{
    Polynomial p;
    double x;

    p.input();

    p.output();

    cout << "\nВведіть значення x: ";
    cin >> x;

    p.calculate(x);

    return 0;
}
