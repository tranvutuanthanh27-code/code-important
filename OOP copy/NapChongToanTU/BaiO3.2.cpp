#include <iostream>
using namespace std;

class TamGiac
{
private:
    double a;
    double b;
    double c;

public:
    friend istream &operator>>(istream &is, TamGiac &tg)
    {
        cout << "nhap a :";
        cin >> tg.a;
        cout << "nhap b :";
        cin >> tg.b;
        cout << "nhap c :";
        cin >> tg.c;
        return is;
    }
    friend ostream &operator<<(ostream &os, TamGiac &tg)
    {
        os << "a = " << tg.a << endl;
        os << "b = " << tg.b << endl;
        os << "c = " << tg.c << endl;
        return os;
    }
    TamGiac()
    {
        a = 0;
        b = 0;
        c = 0;
    }
    TamGiac(double a, double b, double c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
    operator float()
    {
        return this->a + this->b + this->c;
    }
};
int main()
{
    TamGiac A;
    cout << "=== Nhap Tam Giac A ===" << endl;
    cin >> A;
    TamGiac B(3, 5, 6);
    cout << "=== Tam Giac A ====" << endl;
    cout << A;
    cout << "=> Chu vi cua tam giac A :" << (float)A << endl;
    cout << endl;
    cout << "=== Tam Giac B ====" << endl;
    cout << B;
    cout << "=> Chu vi cua tam giac B :" << (float)B << endl;
    return 0;
}