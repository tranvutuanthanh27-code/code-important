#include <iostream>
#include <string>
using namespace std;
class nguoi
{
protected:
    char hoten[30];
    int tuoi;
    string quequan;

public:
    void nhap()
    {
        cout << " nhap ho ten : ";
        cin.getline(hoten, 30);
        cout << " nhap tuoi :";
        cin >> tuoi;
        cin.ignore();
        cout << " nhap que quan : ";
        getline(cin, quequan);
    }
    void xuat()
    {
        cout << hoten << " " << tuoi << " " << quequan << endl;
    }
};

class Sinhvien : public nguoi
{
private:
    int masv;
    char nganh[30];

public:
    void nhap()
    {
        nguoi::nhap();
        cout << " ma sv : ";
        cin >> masv;
        cin.ignore();
        cout << " nganh hoc : ";
        cin.getline(nganh, 30);
    }
    void xuat()
    {
        nguoi::xuat();
        cout << masv << " " << nganh << endl;
    }
};

int main()
{
    Sinhvien sv;
    sv.nhap();
    sv.xuat();
    return 0;
}