#include <iostream>
using namespace std;
class Fraction
{
    int numerator, denominator;
public:
    void accept()
    {
        cout << "Enter numerator: ";
        cin >> numerator;

        cout << "Enter denominator: ";
        cin >> denominator;
    }

    Fraction add(Fraction f)
    {
        Fraction result;

        result.numerator = (numerator * f.denominator)
                         + (f.numerator * denominator);

        result.denominator = denominator * f.denominator;

        return result;
    }

    void display()
    {
        cout << numerator << "/" << denominator;
    }
};

int main()
{
    Fraction n1, n2, n3;

    cout << "Enter first fraction:" << endl;
    n1.accept();

    cout << "\nEnter second fraction:" << endl;
    n2.accept();

    n3 = n1.add(n2);

    cout << "\nFirst Fraction = ";
    n1.display();

    cout << "\nSecond Fraction = ";
    n2.display();

    cout << "\nAddition = ";
    n3.display();

    return 0;
}
