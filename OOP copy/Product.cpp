#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class NSX
{
private:
    string tennsx;
    string diachi;

public:
    void nhap()
    {
        cout << " Ten nha san xuat :";
        cin >> ws;
        getline(cin, tennsx);
        cout << " dia chi :";
        getline(cin, diachi);
    }
    void xuat()
    {
        cout << tennsx << "    ||    " << diachi << "    ||    ";
    }
};
class Hang
{
private:
    string tenhang;
    double dongia;
    NSX x;

public:
    void nhap()
    {
        cout << " Ten Hang :";
        getline(cin, tenhang);
        cout << " Don gia :";
        cin >> dongia;
        cin.ignore();
        x.nhap();
    }
    void xuat()
    {
        cout << tenhang << "   ||   " << dongia << "   ||   ";
        x.xuat();
    }
};

class Date
{
private:
    int day;
    int month;
    int year;

public:
    void nhap()
    {
        cout << " Day :";
        cin >> day;
        cout << " Month :";
        cin >> month;
        cout << " Year :";
        cin >> year;
    }
    void xuat()
    {
        cout << day << "/" << month << "/" << year;
    }
};
class Tivi : public Hang
{
private:
    string kichthuoc;
    Date Ngaynhap;

public:
    void nhap()
    {
        Hang::nhap();
        cout << " Kich thuoc :";
        getline(cin, kichthuoc);
        Ngaynhap.nhap();
    }
    void xuat()
    {
        cout << "======================== Thong Tin Cua TiVi ========================" << endl;
       
        Hang::xuat();
        cout << kichthuoc << "   ||   ";
        Ngaynhap.xuat();
        cout << endl;
        cout << "====================================================================" << endl;
    }
};
int main()
{
    Tivi A;
    A.nhap();
    A.xuat();
    return 0;
}
