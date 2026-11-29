#include <iostream>
#include <iomanip>
using namespace std;
class Hang
{
private:
    string tenhang;
    double dongia;
    int soluong;
    double tt;

public:
    double getthanhtien()
    {
        return tt;
    }
    void nhap()
    {
        cout << " Tên Hàng :";
        cin.ignore();
        getline(cin, tenhang);
        cout << " Đơn Giá :";
        cin >> dongia;
        cout << " Số Luọng :";
        cin >> soluong;
        tt = soluong * dongia;
    }
    void xuat()
    {
        cout << left << setw(20) << tenhang << setw(25) << dongia << setw(25) << soluong << setw(25) << tt << endl;
    }
};
class Nhacc
{
private:
    string mancc;
    string tenncc;
    string diachi;

public:
    void nhap()
    {
        cout << " Ma nha cc :";
        cin >> mancc;
        cin.ignore();
        cout << " Ten nha cc :";
        getline(cin, tenncc);
        cout << " dia chị ncc :";
        getline(cin, diachi);
    }
    void xuat()
    {
        cout << mancc << " || " << tenncc << " || " << diachi << endl;
    }
};
class Phieunhap : public Nhacc
{
private:
    string maphieu;
    string ngaylap;
    Hang *a;
    int n;

public:
    void nhap()
    {
        cout << " Ma phieu :";
        getline(cin, maphieu);
        cout << " Ngay lap :";
        getline(cin, ngaylap);
        Nhacc::nhap();
        cout << " nhap so luong mặt hàng :";
        cin >> n;
        cin.ignore();
        a = new Hang[n];
        for (int i = 0; i < n; i++)
        {
            cout << "==> Thông Tin mặt Hàng Thứ " << i + 1 << endl;
            a[i].nhap();
        }
    }
    void xuat()
    {
        cout << maphieu << " || " << ngaylap << " || ";
        Nhacc::xuat();
        cout << left << setw(20) << " Tên Hàng " << setw(25) << " Đơn Giá " << setw(25) << " Số lượng " << setw(25) << " Thành Tiền " << endl;
        double total = 0;
        for (int i = 0; i < n; i++)
        {
            a[i].xuat();
            total += a[i].getthanhtien();
        }
        cout << setw(40) << "Tổng Thành Tiền :" << total << endl;
    }
    ~Phieunhap()
    {
        delete[] a;
    }
};
int main()
{
    Phieunhap a;
    a.nhap();
    a.xuat();
    return 0;
}