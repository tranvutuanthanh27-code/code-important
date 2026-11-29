#include <iostream>
#include <cstring>
using namespace std;
class sanpham
{
private:
    char tensp[30];
    float dongia;
    int soluong;

public:
    sanpham(char const *ten = "", float dongia = 0, int soluong = 0)
    {
        strcpy(tensp, ten);
        this->dongia = dongia;
        this->soluong = soluong;
    }
    friend istream &operator>>(istream &is, sanpham &sp)
    {
        cout << " nhap ten sp : ";
        is >> ws;
        is.getline(sp.tensp, 30);
        cout << " nhap don gia : ";
        is >> sp.dongia;
        cout << " nhap so luong : ";
        is >> sp.soluong;
        return is;
    }
    friend ostream &operator<<(ostream &out, const sanpham &sp)
    {
        out << sp.tensp << " || " << sp.dongia << " || " << sp.soluong << endl;
        return out;
    }
    sanpham operator+(const sanpham &spkhac)
    {
        if (strcmp(this->tensp, spkhac.tensp) == 0 && this->dongia == spkhac.dongia)
        {
            return sanpham(this->tensp, this->dongia, this->soluong + spkhac.soluong);
        }
        else
        {
            cout << " khong the cong hai sp so khac ten hoac don gia ! ";
            return sanpham("", 0, 0);
        }
    }
    friend bool operator>(const sanpham &sp1, const sanpham &sp2);
};
bool operator>(const sanpham &sp1, const sanpham &sp2)
{
    float gt1 = sp1.soluong * sp1.dongia;
    float gt2 = sp2.soluong * sp2.dongia;
    if (gt1 > gt2)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    sanpham sp1, sp2;
    cout << "== Nhap thong tin sp1 ==";
    cin >> sp1;
    cout << "== Nhap thong tin sp2 ==";
    cin >> sp2;

    if (operator>(sp1, sp2) == true)
    {
        cout << " gt san pham 1 lon hon gt sp2";
    }
    else
    {
        cout << "gt sp1 nho hon gt sp2";
    }
    cout << "=== PHONG CONG HAI SAN PHAM ===" << endl;
    sanpham ketqua = sp1 + sp2;
    cout << ketqua << endl;
    return 0;
}