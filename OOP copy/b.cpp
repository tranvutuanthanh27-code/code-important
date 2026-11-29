#include <iostream>
using namespace std;
class HangHoa
{
    int mahang;
    char tenhang[50];
    long tientra;

public:
    void nhap();
    void xuat();
    long gettientra();
};

void HangHoa::nhap()
{
    cout << "ma hang";
    cin >> mahang;
    cin.ignore();
    cout << " Nhap ten hang : ";
    cin.getline(tenhang, 50);
    cout << " nhap so tien phai tra : ";
    cin >> tientra;
}

void HangHoa::xuat()
{
    cout << "ma hang : " << mahang << " ten hang : " << tenhang << " so tien phai tra " << tientra << endl;
}

// khai báo hàm để tính tổng tiền phải trả.
long HangHoa::gettientra()
{
    return tientra;
}

// PHiếu 2 : phiếu mua hang
class PhieuMuaHang
{
    int maphieu;
    char tenkhach[30];
    int soloaihang;
    HangHoa dsHang[15];
    long tongtienhang;

public:
    void nhap();
    void xuat();
};
void PhieuMuaHang::nhap()
{
    cout << " ma phieu : ";
    cin >> maphieu;
    cin.ignore();
    cout << " ten khach hang : ";
    cin.getline(tenkhach, 30);
    cout << " nhap so loai hang : ";
    cin >> soloaihang;

    tongtienhang = 0;

    for (int i = 0; i < soloaihang; i++)
    {
        dsHang[i].nhap();
        // tổng số tièn.
        tongtienhang = tongtienhang + dsHang[i].gettientra();
    }
}

void PhieuMuaHang::xuat()
{
    cout << " - ma phieu  : " << maphieu << " - ten khach : " << tenkhach << " - so loai hang :" << soloaihang << endl;
    cout << "=== chi tiet hang hoa === " << endl;
    for (int i = 0; i < soloaihang; i++)
    {
        dsHang[i].xuat();
    }
    cout << endl;
    cout << " tong tien hang : " << tongtienhang << endl;
}

int main()
{
    PhieuMuaHang phieumua;
    phieumua.nhap();
    phieumua.xuat();
    return 0;
}
