#include <iostream>
#include <string>
using namespace std;

class Nguoi
{
protected:
    int cccd;
    string hoten;
    string Ngaysinh;

public:
    virtual ~Nguoi() {};
    virtual void nhap() = 0;
    virtual void xuat() = 0;
    virtual double tinhluong() = 0;
};

void Nguoi::nhap()
{
    cout << " nhap so can cuoc cong dan : ";
    cin >> cccd;
    cin.ignore();
    cout << " nhap ho ten : ";
    getline(cin, hoten);
    cout << " nhap ngay / thang / nam : ";
    getline(cin, Ngaysinh);
    cout << endl;
}
void Nguoi::xuat()
{
    cout << cccd << " || " << hoten << " || " << Ngaysinh << endl;
}

class Giang_vien : public Nguoi
{
private:
    long long lcb;
    long long tiencong1tiet;
    int sotietday;

public:
    virtual void nhap()
    {
        Nguoi::nhap();
        cout << " luong co ban : ";
        cin >> lcb;
        cin.ignore();
        cout << " tien 1 tiet day : ";
        cin >> tiencong1tiet;
        cout << " so tiet day :  ";
        cin >> sotietday;
    }
    double tinhluong()
    {
        return lcb + (tiencong1tiet * sotietday);
    }
    virtual void xuat()
    {
        Nguoi::xuat();
        cout << " Tong luong cua giang vien : " << tinhluong() << endl;
    }
};

class Chuyen_vien : public Nguoi
{
private:
    long long lcb;
    long long phucap;

public:
    virtual void nhap()
    {
        Nguoi::nhap();
        cout << " luong co ban : ";
        cin >> lcb;
        cout << " phu cap : ";
        cin >> phucap;
    }
    double tinhluong()
    {
        return lcb + phucap;
    }
    virtual void xuat()
    {
        Nguoi::xuat();
        cout << " luong cua chuyen vien la : " << tinhluong();
    }
};

int main()
{
    int n;
    cout << " nhap so luong nguoi : ";
    cin >> n;
    int loai;
    Nguoi *ds[100];
    for (int i = 0; i < n; i++)
    {
        cout << " Nguoi thu " << i + 1 << " la (1.Giang Vien || 2.Chuyen Vien) : ";
        cin >> loai;
        if (loai == 1)
        {
            ds[i] = new Giang_vien();
        }
        else
        {
            ds[i] = new Chuyen_vien();
        }

        ds[i]->nhap();
    }

    for (int i = 0; i < n; i++)
    {
        ds[i]->xuat();
    }
    for (int i = 0; i < n; i++)
    {
        delete ds[i];
    }
    return 0;
}
