#include <iostream>
using namespace std;
class TamGiac
{
private:
    double a;
    double b;
    double c;

public:
    TamGiac(double a = 1, double b = 0, double c = 0)
    {
        if (this->a == 0)
        {
            this->a = 1;
        }
        else
        {
            this->a = a;
        }
        this->b = b;
        this->c = c;
    }
    friend ostream &operator<<(ostream &os, TamGiac &tg)
    {
        cout << tg.a << " x^2 + " << tg.b << " x +  " << tg.c;
        return os;
    }
    TamGiac operator-()
    {
        return TamGiac(-this->a, -this->b, -this->c);
    }
    TamGiac operator+(TamGiac &tg)
    {
        return TamGiac(this->a + tg.a, this->b + tg.b, this->c + tg.c);
    }
    TamGiac operator-(TamGiac &tg)
    {
        return TamGiac(this->a - tg.a, this->b - tg.b, this->c - tg.c);
    }
};
int main()
{
    TamGiac t1(1, 2, 3);
    TamGiac t2(2, 3, 4);
    cout << "Tam Thuc Truoc Khi Doi Dau " << endl;
    cout << t1 << endl;
    cout << t2 << endl;
    t1 = -t1;
    t2 = -t2;
    cout << "Tam Thu Sau Khi Doi Dau " << endl;
    cout << t1 << endl;
    cout << t2 << endl;
    return 0;
}