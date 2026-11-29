#include <iostream>
using namespace std;
class Nguoi
{
protected:
    char hoten[30];
    char ns[15];
    char qq[30];

public:
    void nhap()
    {
        cout << " ho ten : ";
        cin.getline(hoten, 30);
        cout << " ngay sinh ";
        cin.getline(ns, 15);
        cout << " que quan : ";
        cin.getline(qq, 30);
    }
    void xuat()
    {
        cout << hoten << " " << ns << " " << qq << endl;
    }
};

class Sinhvien : public Nguoi
{
private:
    int masv;
    char nganh[40];
    int KH;

public:
    void nhap()
    {
        Nguoi::nhap();
        cout << " ma sv : ";
        cin >> masv;
        cin.ignore();
        cout << " Nganh hoc : ";
        cin.getline(nganh, 40);
        cout << " khoa hoc :";
        cin >> KH;
        cin.ignore();
    }
    void xuat()
    {
        Nguoi::xuat();
        cout << masv << " " << nganh << " " << KH << endl;
    }
};

class Lophoc
{
private:
    char malh[15];
    char tenlh[30];
    char ngaymo[15];
    int n;
    char gv[20];
    Sinhvien *a;

public:
    Lophoc()
    {
        a = NULL;
        n = 0;
    }
    ~Lophoc()
    {
        if (a != NULL)
        {
            delete[] a;
        }
    }
    void nhap()
    {
        cout << " ma lop hoc : ";
        cin.getline(malh, 15);
        cout << " ten lop hoc : ";
        cin.getline(tenlh, 30);
        cout << " ngay mo lop : ";
        cin.getline(ngaymo, 15);
        cout << " ten gv : ";
        cin.getline(gv, 20);
        cout << " nhap so luong sv : ";
        cin >> n;
        cin.ignore();
        a = new Sinhvien[n];
        for (int i = 0; i < n; i++)
        {
            a[i].nhap();
        }
    }
    void xuat()
    {
        cout << malh << " " << tenlh << " " << ngaymo << " " << gv << " " << n << endl;
        for (int i = 0; i < n; i++)
        {
            a[i].xuat();
        }
    }
};

int main()
{
    Lophoc lh;
    lh.nhap();
    lh.xuat();
    return 0;
}