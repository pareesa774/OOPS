#include <iostream>
using namespace std;

int gcd(int a, int b){
    if(a < 0)
        a = -a;

    if(b < 0)
        b = -b;

    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

class Fraction{
    int num, den;

    void simplify(){
        int g = gcd(num, den);

        num = num / g;
        den = den / g;

        if(den < 0){
            num = -num;
            den = -den;
        }
    }

    public:
    Fraction(int n, int d){
        num = n;
        den = d;
        simplify();
    }

    Fraction operator+(Fraction f){
        return Fraction(num * f.den + f.num * den, den * f.den);
    }

    Fraction operator-(Fraction f){
        return Fraction(num * f.den - f.num * den, den * f.den);
    }

    Fraction operator*(Fraction f){
        return Fraction(num * f.num, den * f.den);
    }

    Fraction operator/(Fraction f){
        return Fraction(num * f.den,den * f.num);
    }

    bool operator==(Fraction f){
        return num == f.num && den == f.den;
    }

    bool operator<(Fraction f){
        return num * f.den < f.num * den;
    }

    void display(){
        cout << num << "/" << den << endl;
    }
};

int main(){
    Fraction f1(1, 2);
    Fraction f2(3, 4);

    Fraction sum = f1 + f2;
    Fraction diff = f1 - f2;
    Fraction prod = f1 * f2;
    Fraction div = f1 / f2;

    cout << "Addition: ";
    sum.display();

    cout << "Subtraction: ";
    diff.display();

    cout << "Multiplication: ";
    prod.display();

    cout << "Division: ";
    div.display();

    cout << "Equal: " << (f1 == f2) << endl;
    cout << "Less than: " << (f1 < f2) << endl;

    return 0;
}
