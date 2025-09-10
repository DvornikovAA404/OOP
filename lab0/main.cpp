#include <iostream>

struct Fraction{
    int a;
    int b;
};

using namespace std;

unsigned int greatest_common_divisor(unsigned int a, unsigned int b) {
  if (a % b == 0)
    return b;
  if (b % a == 0)
    return a;

  if (a > b)
    return greatest_common_divisor(a%b, b);
  return greatest_common_divisor(a, b%a);
}

unsigned int NOK(unsigned int a, unsigned int b) {
  return (a*b)/greatest_common_divisor(a,b);
}

double Sum(Fraction One, Fraction Two){
    int OZ = NOK(One.b, Two.b);

    double m1 = OZ / One.b;
    double m2 = OZ / Two.b;

    double ch1 = One.a * m1;
    double ch2 = Two.a * m2;

    double rezCh = ch1 + ch2;
    double rezZ = OZ;

    return rezCh/rezZ;
}

double Subtract(Fraction One, Fraction Two){
    int OZ = NOK(One.b, Two.b);

    double m1 = OZ / One.b;
    double m2 = OZ / Two.b;

    double ch1 = One.a * m1;
    double ch2 = Two.a * m2;

    double rezCh = ch1 - ch2;
    double rezZ = OZ;

    return rezCh/rezZ;
}

int main(){
    Fraction One = {27, 14};
    Fraction Two = {3, 5};

    cout << "Числитель1: ";
    cin >> One.a;
    cout << "Знаменатель1: ";
    cin >> One.b;
    cout << "Числитель2: ";
    cin >> Two.a;
    cout << "Знаменатель1: ";
    cin >> Two.b;

    cout << One.a <<  "      " << Two.a << endl;
    cout << "--- +- ---" << endl;
    cout << One.b <<  "      " << Two.b << endl;

    cout << "Сумма: " << Sum(One, Two) << endl;
    cout << "Разность: " << Subtract(One, Two) << endl;

    return 0;
}