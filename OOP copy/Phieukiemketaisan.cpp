#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Nhanvien
{
private:
    string nvkk;
    string chucvu;

public:
    void nhap()
    {
        cout << " ten nhan vien kk :";
        getline(cin, nvkk);
        cout << " chuc vu :";
        getline(cin, chucvu);
    }
    void xuat()
    {
        cout << nvkk << "   ||   " << chucvu << "   ||   ";
    }
};

class Phong
{
private:
    string kkphong;
    string maphong;
    string truongphong;

public:
    void nhap()
    {
        cout << " kiem ke phong :";
        getline(cin, kkphong);
        cout << " ma phong :";
        getline(cin, maphong);
        cout << " truong phong :";
        getline(cin, truongphong);
    }
    void xuat()
    {
        cout << kkphong << "    ||    " << maphong << "    ||    " << truongphong << endl;
    }
};
class Hang
{
private:
    string tents;
    int soluong;
    string status;

public:
    void nhap()
    {
        cout << " Ten tai san : ";
        getline(cin, tents);
        cout << " So luong : ";
        cin >> soluong;
        cin.ignore();
        cout << " Tinh Trang :";
        getline(cin, status);
    }
    void xuat()
    {
        cout << left << setw(30) << tents << setw(30) << soluong << setw(30) << status << endl;
    }
    int getter_soluong()
    {
        return soluong;
    }
    string getter_tents()
    {
        return tents;
    }
    void setter_soluong(int soluong)
    {
        this->soluong = soluong;
    }
};
class Phieu
{
private:
    string maphieu;
    string ngaykk;
    Hang *dshang;
    Nhanvien a;
    Phong b;
    int n;

public:
    void nhap()
    {
        cout << " Ma phieu :";
        cin >> ws;
        getline(cin, maphieu);
        cout << " Ngay kiem ke :";
        getline(cin, ngaykk);
        a.nhap();
        b.nhap();
        cout << " So thiet bi kiem ke :";
        cin >> n;
        cin.ignore();
        dshang = new Hang[n];
        for (int i = 0; i < n; i++)
        {
            cout << " Nhap Thong Tin Cho Mat Hang Thu " << i + 1 << endl;
            dshang[i].nhap();
        }
    }
    void xuat()
    {
        int count = 0;
        int total_count = 0;
        cout << "============= Phieu Kiem Ke Tai San =============" << endl;
        cout << maphieu << "   ||   " << ngaykk << "   ||  ";
        a.xuat();
        b.xuat();
        cout << left << setw(30) << " Ten Tai San " << setw(30) << " So Luong " << setw(30) << " Tinh Trang " << endl;
        for (int i = 0; i < n; i++)
        {
            count++;
            dshang[i].xuat();
            total_count += dshang[i].getter_soluong();
        }
        cout << right << setw(20) << "So Tai San Kiem Ke : " << count << setw(20) << " Tong So luong : " << total_count << endl;
    }
    int suataisan()
    {
        bool found = false;
        for (int i = 0; i < n; i++)
        {
            if (dshang[i].getter_tents() == "May vi tinh")
            {
                dshang[i].setter_soluong(20);
                dshang[i].xuat();
                found = true;
            }
        }
        return found;
        if (found == false)
        {
            cout << " Khong co Ten Tai San la May Vi Tinh !" << endl;
        }
    }
    void sapxepdanhsach()
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (dshang[i].getter_soluong() > dshang[j].getter_soluong())
                {
                    swap(dshang[i], dshang[j]);
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            dshang[i].xuat();
        }
    }
};
int main()
{
    Phieu a;
    a.nhap();
    a.xuat();
    cout << "============= Sua Tai San So Luong Thanh 20 =============" << endl;
    a.suataisan();
    cout << "========== Danh Sach San Pham So Luong Tang Dan ==========" << endl;
    a.sapxepdanhsach();
    return 0;
    /*
PH001
1/1/2007
Kieu Thi Thanh
Ke Toan Vien
To Chuc Hanh Chinh
PTC
Hoang Bich Hao
3
May vi tinh
5
Tot
May vi tinhI
3
Het Khau Hao - Hong
Ban lam viec
6
Tot
*/
}
