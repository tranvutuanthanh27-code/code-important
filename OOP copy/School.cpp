#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Khoa
{
private:
    string makhoa;
    string tenkhoa;
    string truongkhoa;

public:
    void nhap()
    {
        cout << " ma khoa : ";
        cin >> ws;
        getline(cin, makhoa);
        cout << " ten khoa :";
        getline(cin, tenkhoa);
        cout << " truong khoa :";
        getline(cin, truongkhoa);
    }
    void xuat()
    {
        cout << left << setw(25) << makhoa << setw(25) << tenkhoa << setw(25) << truongkhoa << endl;
    }
    friend class TruongDH;
};
class Ban
{
private:
    string maban;
    string tenban;
    string ngaythanhlap;

public:
    void nhap()
    {
        cout << " ma ban :";
        cin >> ws;
        getline(cin, maban);
        cout << " ten ban :";
        getline(cin, tenban);
        cout << " ngay thanh lap :";
        getline(cin, ngaythanhlap);
    }
    void xuat()
    {
        cout << left << setw(25) << maban << setw(25) << tenban << setw(25) << ngaythanhlap << endl;
    }
};

class Truong
{
private:
    string matruong;
    string tentruong;
    string diachi;

public:
    void nhap()
    {
        cout << " ma truong :";
        getline(cin, matruong);
        cout << " ten truong :";
        getline(cin, tentruong);
        cout << " dia chi :";
        getline(cin, diachi);
    }
    void xuat()
    {
        cout << left << setw(25) << matruong << setw(25) << tentruong << setw(25) << diachi << endl;
    }
};
class TruongDH : public Truong
{
protected:
    int n;
    int m;
    Khoa *x;
    Ban *y;

public:
    void nhap()
    {
        Truong::nhap();
        cout << " Nhap so luong khoa : ";
        cin >> n;
        cout << " Nhap so luong ban : ";
        cin >> m;
        x = new Khoa[n];
        y = new Ban[m];
        for (int i = 0; i < n; i++)
        {
            cout << " => Thong tin khoa thu " << i + 1 << " <= " << endl;
            x[i].nhap();
        }
        for (int i = 0; i < m; i++)
        {
            cout << " => Thong tin ban thu " << i + 1 << " <= " << endl;
            y[i].nhap();
        }
    }
    void xuat()
    {
        cout << "==================== Thong Tin ====================" << endl;
        cout << left << setw(25) << " Ma Truong " << setw(25) << " Ten Truong " << setw(25) << " Dia chi " << endl;
        cout << "---------------------------------------------------" << endl;
        Truong::xuat();
        cout << "================= Thong Tin Khoa ================= " << endl;
        cout << left << setw(25) << " Ma Khoa" << setw(25) << " Ten Khoa " << setw(25) << " Truong Khoa " << endl;
        cout << "---------------------------------------------------" << endl;
        for (int i = 0; i < n; i++)
        {
            x[i].xuat();
        }
        cout << "================== Thong Tin Ban ================== " << endl;
        cout << left << setw(25) << "Ma Ban " << setw(25) << " Ten Ban " << setw(25) << "Ngay Thanh Lap" << endl;
        for (int i = 0; i < m; i++)
        {
            y[i].xuat();
        }
    }
    ~TruongDH()
    {
        delete[] x;
        delete[] y;
    }
    void xoa_makhoa_KH01()
    {
        // int vt = -1;
        // for (int i = 0; i < n; i++)
        // {
        //     if (x[i].makhoa == "KH01")
        //     {
        //         vt = i;
        //         break;
        //     }
        // }

        string MK;
        cout << "Nhap Ma Khao Can Xoa : ";
        getline(cin, MK);
        int vt = -1;
        for (int i = 0; i < n;i++){
            if (x[i].makhoa == MK){
                vt = i;
                break;
            }
        }

        if (vt != -1)
        {
            for (int i = vt; i < n - 1; i++)
            {
                x[i] = x[i + 1];
            }
            n--;
        }
        else
        {
            cout << " Khong co ma khao KH01 de Xoa !" << endl;
        }
    }
};

int main()
{
    TruongDH CNHN;
    CNHN.nhap();
    CNHN.xuat();
    cout << "============ XOA KH01 =============" << endl;
    CNHN.xoa_makhoa_KH01();
    CNHN.xuat();
    return 0;
}