#include <iostream>
#include <string>

using namespace std;
class Date
{
private:
    int day;
    int month;
    int year;

public:
    friend class Hang;
};
class Hang
{
private:
    int mahang;
    string Tenhang;
    Date Ngaysx;

public:
    void Nhap()
    {
        cout << "ma hang : ";
        cin >> mahang;
        cin.ignore();
        cout << " ten hang : ";
        getline(cin, Tenhang);
        cout << " ngay : ";
        cin >> Ngaysx.day;
        cout << " thang : ";
        cin >> Ngaysx.month;
        cout << " nam : ";
        cin >> Ngaysx.year;
    }
    void xuat()
    {
        cout << " ma hang : " << mahang << " || ten hang : " << Tenhang << " |><| day / month / year : " << Ngaysx.day << " / " << Ngaysx.month << " / " << Ngaysx.year << endl;
    }
};

int main()
{
    cout << " nhap so luong hang : ";
    int n;
    cin >> n;
    Hang *a = new Hang[n];
    for (int i = 0; i < n; i++)
    {
        a[i].Nhap();
    }
    for (int i = 0; i < n; i++)
    {
        a[i].xuat();
    }
    delete[] a;
    return 0;
}