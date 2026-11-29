/*Cài đặt lớp HANG(MAH, TENH, DG, SL, NAM) và Phương thức khởi tạo có
đối và không đối. Cài đặt hàm toán tử nhập/ xuất cho 1 đối tượng Hàng.
Viết hàm main:
- Nhập vào 1 danh sách gồm n mặt hàng, In danh sách vừa nhập vào tệp
HANGNHAP.DAT.
- Cho biết trong danh sách vừa nhập có mặt hàng “IPHONE 12” không.
- Sắp xếp danh sách hàng theo chiều tăng dần của thành tiền, xuất danh
sách vào tệp HANGSORT.TXT.
- Xóa mặt hàng có mã H005 ra khỏi danh sách, xuất danh sách đã xóa vào
tệp HANGREMOVE.TXT.
- Xóa mọi mặt hàng có đơn giá nhỏ hơn 20 ra khỏi danh sách, xuất danh
sách đã xóa vào tệp HANGREMOVE.TXT. */
#include <iostream>
#include <fstream>
using namespace std;
class Hang
{
private:
    string mahang;
    string tenhang;
    double dongia;
    int soluong;
    int nam;

public:
    Hang()
    {
        mahang = "";
        tenhang = "";
        dongia = 0;
        soluong = 0;
        nam = 0;
    }
    Hang(string mahang, string tenhang, double dongia, int soluong, int nam)
    {
        this->mahang = mahang;
        this->tenhang = tenhang;
        this->dongia = dongia;
        this->soluong = soluong;
        this->nam = nam;
    }
    friend istream &operator>>(istream &is, Hang &h)
    {
        cout << "Ma Hang :";
        getline(is, h.mahang);
        cout << "Ten Hang :";
        getline(is, h.tenhang);
        cout << "Don gia :";
        is >> h.dongia;
        cout << "So Luong :";
        is >> h.soluong;
        cout << "Nam :";
        is >> h.nam;
        is.ignore();
        return is;
    }
    double thanhtien() const
    {
        return dongia * soluong;
    }
    friend ostream &operator<<(ostream &os, const Hang &h)
    {
        os << "Ma Hang :" << h.mahang << " || Ten Hang :" << h.tenhang << " || Don Gia :" << h.dongia << " || So Luong :" << h.soluong << " || Nam :" << h.nam << " || Thanh Tien :" << h.thanhtien() << endl;
        return os;
    }
    friend void timip12(Hang *ds, int n)
    {
        bool timthay = false;
        for (int i = 0; i < n; i++)
        {
            if (ds[i].tenhang == "IPHONE 12")
            {
                timthay = true;
                break;
            }
        }
        if (timthay == true)
        {
            cout << "<> Co Mat Hang IPHONE 12 <>" << endl;
        }
        else
        {
            cout << "<> Khong Co Hang IPHONE 12 <>" << endl;
        }
    }
    friend void sapxepdstangtt(Hang *ds, int n)
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (ds[i].thanhtien() < ds[j].thanhtien())
                {
                    swap(ds[i], ds[j]);
                }
            }
        }
        cout << "<> Da Sap Xep Danh Sach Tang Dan Theo Thanh Tien <>" << endl;
    }
    friend void xoamahangH005(Hang *ds, int &n)
    {
        int dem = 0;
        int vt;
        do
        {
            vt = -1;
            for (int i = 0; i < n; i++)
            {
                if (ds[i].mahang == "H005")
                {
                    vt = i;
                    break;
                }
            }
            // xao
            if (vt != -1)
            {
                dem++;
                for (int i = vt; i < n - 1; i++)
                {
                    ds[i] = ds[i + 1];
                }
                n--;
            }
        } while (vt != -1);
        if (dem == 0)
        {
            cout << "<> Khong Co Ma Hang H005 <>" << endl;
        }
        else
        {
            cout << "<> Da Xoa " << dem << " Ma Hang Co Ma H005" << endl;
        }
    }

    friend void xoaprice_under20(Hang *ds, int &n)
    {
        int vtxoa;
        int dem = 0;
        do
        {
            vtxoa = -1;
            for (int i = 0; i < n; i++)
            {
                if (ds[i].dongia < 20)
                {
                    vtxoa = i;
                    break;
                }
            }
            if (vtxoa != -1)
            {
                dem++;
                for (int i = vtxoa; i < n - 1; i++)
                {
                    ds[i] = ds[i + 1];
                }
                n--;
            }
        } while (vtxoa != -1);
        if (dem == 0)
        {
            cout << "<> Khong co San Pham Nao Co Don Gia Duoi 20 <>" << endl;
        }
        else
        {
            cout << "<> Da Xoa " << dem << " Mat Hang Co Gia < 20 " << endl;
        }
    }
};
int main()
{
    int n;
    cout << "=== Nhap So Luong Mat Hang ===" << endl;
    cout << "-> n = ";
    cin >> n;
    cin.ignore();
    Hang *ds = new Hang[n];
    for (int i = 0; i < n; i++)
    {
        cout << "-- Mat Hang Thu " << i + 1 << " --" << endl;
        cin >> ds[i];
    }
    // nhap
    ofstream fnhap("Hangnhap.TXT");
    for (int i = 0; i < n; i++)
    {
        fnhap << ds[i];
    }
    fnhap.close();
    // tim
    timip12(ds, n);
    // sapxep
    sapxepdstangtt(ds, n);
    ofstream fsort("HANGSORT.TXT");
    for (int i = 0; i < n; i++)
    {
        fsort << ds[i];
    }
    fsort.close();
    // xoa
    xoamahangH005(ds, n);
    ofstream fmovema("HANGREMOVE.TXT");
    for (int i = 0; i < n; i++)
    {
        fmovema << ds[i];
    }
    fmovema << endl;
    // xoa hang < 20
    xoaprice_under20(ds, n);
    for (int i = 0; i < n; i++)
    {
        fmovema << ds[i];
    }
    fmovema.close();
    return 0;
}