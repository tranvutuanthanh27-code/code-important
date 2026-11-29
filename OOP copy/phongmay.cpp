#include <iostream>
#include <string>
using namespace std;
class Quanly
{
protected:
    int maql;
    string hoten;

public:
    void nhap()
    {
        cout << " ma quan ly : ";
        cin >> maql;
        cin.ignore();
        cout << " ho va ten : ";
        getline(cin, hoten);
    }
    void xuat()
    {
        cout << " ma quan ly : " << maql << " || hoten " << hoten << endl;
    }
};
class May
{
protected:
    int mamay;
    string kieumay;
    string status;

public:
    void nhap()
    {
        cout << " ma may : ";
        cin >> mamay;
        cin.ignore();
        cout << " kieu may : ";
        getline(cin, kieumay);
        cout << " tinh trang : ";
        getline(cin, status);
    }
    void xuat()
    {
        cout << " ma may : " << mamay << " || kieu may : " << kieumay << " || trang thai :  " << status << endl;
    }
};

class Phongmay
{
private:
    int maphong;
    string tenphong;
    string dientich;
    Quanly x;
    May *y;
    int n;

public:
    void nhap()
    {
        cout << " nhap ma phong : ";
        cin >> maphong;
        cin.ignore();
        cout << " ten phong : ";
        getline(cin, tenphong);
        cout << " dien tich phong : ";
        getline(cin, dientich);
        x.nhap();
        cout << " so luong may :";
        cin >> n;
        cout << endl;
        y = new May[n];
        for (int i = 0; i < n; i++)
        {
            y[i].nhap();
        }
    }
    void xuat()
    {
        cout << " ma phong : " << maphong << " || ten phong : " << tenphong << " || dien tich : " << dientich << " || so luong may : " << n << endl;
        x.xuat();
        for (int i = 0; i < n; i++)
        {
            y[i].xuat();
        }
    }
};
int main()
{
    Phongmay a;
    a.nhap();
    a.xuat();
    return 0;
}
