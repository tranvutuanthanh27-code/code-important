#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Hang
{
private:
    string ma_hang;
    string ten_hang;
    double gia;

public:
    void nhap()
    {
        cout << " Ma Hang :";
        cin >> ws;
        getline(cin, ma_hang);
        cout << " ten hang :";
        getline(cin, ten_hang);
        cout << " gia :";
        cin >> gia;
        cin.ignore();
    }
    void xuat()
    {
        cout << left << setw(25) << ma_hang << setw(25) << ten_hang << setw(25) << gia << setw(25);
    }
};
class Hang_MM : public Hang
{
private:
    string chat_lieu;
    string kieu_dang;
    int so_luong;

public:
    void nhap()
    {
        //     Hang_MM a;
        //     a.ma_hang;   => neu muon Hang_MM truy cap ddc vao thuoc tinhs lop cha thi phai doi lop cha private thanh protected.
        Hang::nhap();
        cout << " Chat Lieu :";
        getline(cin, chat_lieu);
        cout << " Kieu dang :";
        getline(cin, kieu_dang);
        cout << " So Luong :";
        cin >> so_luong;
        cin.ignore();
    }
    void xuat()
    {
        Hang::xuat();
        cout << chat_lieu << setw(25) << kieu_dang << setw(25) << so_luong << endl;
    }
    int getter_soluong()
    {
        return so_luong;
    }
    // friend class CuaHang;   => dung lop ban thi co the truy cap vao thuoc tinh cua lop Hang_MM , khong can co ham getter (tra ve gia tri)
    //
};
class CuaHang
{
private:
    string ma_cua_hang;
    string Ten_cua_hang;
    int n;
    Hang_MM *x;

public:
    void nhap()
    {
        cout << " Ma cua hang : ";
        getline(cin, ma_cua_hang);
        cout << " Ten cua hang :";
        getline(cin, Ten_cua_hang);
        cout << " Nhap so luong hang may mac :";
        cin >> n;
        x = new Hang_MM[n];
        for (int i = 0; i < n; i++)
        {
            cout << " => Thong Tin mat hang thu " << i + 1 << endl;
            x[i].nhap();
        }
    }
    void xuat()
    {
        cout << "=================== Thong tin Cua Hang ===================" << endl;
        cout << ma_cua_hang << "   ||   " << Ten_cua_hang << endl;
        cout << "So Luong Hang May Mac : " << n << endl;
        cout << "================= Thong Tin Hang May Mac =================  " << endl;
        for (int i = 0; i < n; i++)
        {
            x[i].xuat();
        }
    }
    string getter_tench()
    {
        return Ten_cua_hang;
    }
    void setter_tench(string Tench)
    {
        this->Ten_cua_hang = Tench;
    }
    void hienthids_soluongtren25()
    {
        cout << "============ Thong Tin Hang May Mac (SL) Tren 25 =============  " << endl;
        for (int i = 0; i < n; i++)
        {
            if (x[i].getter_soluong() > 25)
            {
                x[i].xuat();
            }
        }
    }
};
int main()
{
    CuaHang a;
    a.nhap();
    a.xuat();
    cout << "================= Sua Lai Ten Cua Hang =================" << endl;
    a.setter_tench("IVYMODA");
    a.xuat();
    a.hienthids_soluongtren25();
    return 0;
}