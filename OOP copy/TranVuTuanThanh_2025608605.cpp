#include <iostream>
using namespace std;

class Hinhchunhat
{
    float d;
    float r;

public:
    void nhaphcn();
    void inhcn();
    void thaydoihcn(float d, float r);
};

void Hinhchunhat::nhaphcn()
{
    cout << "Nhap chieu dai d: ";
    cin >> d;
    cout << "Nhap chieu rong r: ";
    cin >> r;
}

void Hinhchunhat::inhcn()
{
    cout << "Chieu dai: " << d;
    cout << "Chieu rong : " << r;
}

void Hinhchunhat::thaydoihcn(float d, float r)
{
    this->d = d;
    this->r = r;
}
int main()
{
    Hinhchunhat HCN, *p;
    p->nhaphcn();
    float dmoi, rmoi;
    cout << " chieu dai moi : ";
    cin >> dmoi;
    cout << " chieu rong moi :";
    cin >> rmoi;
    HCN.thaydoihcn(dmoi, rmoi);

    cout << " chieu dai va rong sau khi thay doi la :";
    p->inhcn();

    return 0;
}
