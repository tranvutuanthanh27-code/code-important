#include <iostream>
#include <string>
using namespace std;
class Sinhvien
{
private:
    int masv;
    string hoten;
    float diemtoan;
    float diemly;
    float diemhoa;

public:
    Sinhvien()
    {
        masv = 0;
        hoten = '-';
        diemtoan = 0.0;
        diemly = 0.0;
        diemhoa = 0.0;
    }
    ~Sinhvien()
    {
    }
    void nhap()
    {
        cout << " ma sv : ";
        cin >> masv;
        cin.ignore();
        cout << " hoten  : ";
        getline(cin, hoten);
        cout << "diem toan : ";
        cin >> diemtoan;
        cout << "diem ly : ";
        cin >> diemly;
        cout << " diem hoa : ";
        cin >> diemhoa;
    }
    void xuat()
    {
        cout << masv << " || " << hoten << " || Toan : " << diemtoan << " || Ly : " << diemly << " || diem hoa : " << diemhoa << " || Tong diem : " << Tongdiem(*this) << endl;
    }
    friend float Tongdiem(const Sinhvien &sv);
};
float Tongdiem(const Sinhvien &sv)
{
    return sv.diemtoan + sv.diemly + sv.diemhoa;
}

void sxtang(Sinhvien *a, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 1; j < n; j++)
        {
            if (Tongdiem(a[i]) > Tongdiem(a[j]))
            {
                swap(a[i], a[j]);
            }
        }
    }
}
int main()
{
    int n;
    cout << " nhap so luong sinh vien : ";
    cin >> n;
    Sinhvien *a = new Sinhvien[n];
    for (int i = 0; i < n; i++)
    {
        a[i].nhap();
    }
    sxtang(a, n);
    cout << " ----- Sau khi Sắp xếp điểm tổng theo tăng dân ----- ";
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        a[i].xuat();
    }
    delete[] a;
    return 0;
}