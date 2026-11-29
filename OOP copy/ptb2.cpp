#include <iostream>
#include <cmath>
using namespace std;
class ptb2
{
private:
    float a;
    float b;
    float c;

public:
    ptb2()
    {
        a = 0.0;
        b = 0.0;
        c = 0.0;
    }
    ptb2(float a, float b, float c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
    ~ptb2() {};
    void nhap()
    {
        cout << "  a =";
        cin >> a;
        cout << " b =";
        cin >> b;
        cout << " c =";
        cin >> c;
    }
    void xuat()
    {
        cout << a << "x^2 + " << b << "x + " << c << " = 0";
    }
    void giai()
    {
        if (a == 0)
        {
            if (b == 0)
            {
                if (c == 0)
                {
                    cout << " phuong trinh vo so nghiem ! ";
                }
                else
                {
                    cout << " phuong trinh vo nghiem ! ";
                }
            }
            else
            {
                cout << " nghiem cua phuong trinh la : " << -c / b;
            }
        }
        else
        {
            float delta = pow(b, 2) - 4 * a * c;
            if (delta < 0)
            {
                cout << " phuong trinh vo nghiem !";
            }
            else if (delta == 0)
            {
                float x = -b / (2 * a);
                cout << " phuong trinh co nghiem kep : " << x;
            }
            else
            {
                float x1 = (-b + sqrt(delta)) / (2 * a);
                float x2 = (-b - sqrt(delta)) / (2 * a);
                cout << " nghiem thu nhat : " << x1 << endl;
                cout << " nghiem thu hai : " << x2 << endl;
            }
        }
    }
};

int main()
{
    ptb2 P(1.0, -5.0, 6);

    P.xuat();
    cout << endl;
    P.giai();

    ptb2 Q;
    Q.nhap();
    Q.xuat();
    cout << endl;
    Q.giai();

    return 0;
}