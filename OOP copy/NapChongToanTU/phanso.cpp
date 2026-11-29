#include <iostream>
#include <cmath>
using namespace std;
class phanso
{
private:
    int tu;
    int mau;

public:
    phanso()
    {
        tu = 0;
        mau = 0;
    }
    phanso(int t, int m)
    {
        tu = t;
        mau = m;
    }
    operator float()
    {
        return (float)tu / mau;
    }
    friend ostream &operator<<(ostream &os, const phanso &ps)
    {
        os << ps.tu << " / " << ps.mau << " = " << (float)ps.tu / ps.mau << endl;
        return os;
    }
    phanso operator-(const phanso &x)
    {
        int t_moi = (this->tu * x.mau - x.tu * this->mau);
        int m_moi = this->mau * x.mau;
        return phanso(t_moi, m_moi);
    }
    bool operator>(const phanso &x)
    {
        if ((float)tu / mau > (float)x.tu / x.mau)
        {
            return true;
        }
        return false;
    }
    friend istream &operator>>(istream &is, phanso &ps)
    {
        cout << "- nhap tu so :";
        is >> ps.tu;
        do
        {
            cout << "- nhap mau so :";
            is >> ps.mau;
            if (ps.mau == 0)
            {
                cout << "!! Mau Phai Khac 0 !! ";
            }
        } while (ps.mau == 0);
    }

    void toigian();
};
int timUCLN(int a, int b)
{
    a = abs(a);
    b = abs(b);
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
void phanso::toigian()
{
    int ucln = timUCLN(tu, mau);
    tu /= ucln;
    mau /= ucln;
    if (mau < 0)
    {
        tu = -tu;
        mau = -mau;
    }
}
int main()
{
    phanso a;
    cout << "==== Nhap phan so ====" << endl;
    cin >> a;
    cout << "\n====== Xuat ======" << endl;
    cout << a;
    phanso b(3, 4);
    cout << b;
    cout << "\n==== Tru Hai Phan So ====" << endl;
    phanso c = a - b;
    cout << c;
    cout << "\n===== So Sanh Hai Phan So ======" << endl;
    if (a > b)
    {
        cout << "Phan so a lon hon B." << endl;
    }
    else
    {
        cout << "Phan so a < hoac = phan so b." << endl;
    }
    cout << "===== Toi Gian Phan So =====" << endl;
    a.toigian();
    cout << a;
    b.toigian();
    cout << b;
    return b;
}