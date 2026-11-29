#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
class TL
{
private:
    char tensp[20];
    char mausac[20];
    double giaban;

public:
    TL()
    {
        strcpy(tensp, "");
        strcpy(mausac, "");
        giaban = 0;
    }
    TL(const char *tensp, const char *mausac, const double giaban)
    {
        strcpy(this->tensp, tensp);
        strcpy(this->mausac, mausac);
        this->giaban = giaban;
    }
    bool operator!()
    {
        if (giaban > 250 && strcmp(mausac, "trang") == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    double operator+(const TL &a)
    {
        if (strcmp(this->tensp, a.tensp) == 0)
        {
            return this->giaban + a.giaban;
        }
        return 0;
    }
    friend istream &operator>>(istream &is, TL &tl)
    {
        cout << "- Ten Sp : ";
        is.getline(tl.tensp, 20);
        cout << "- Mau Sac :";
        is.getline(tl.mausac, 20);
        cout << "- Gia Ban :";
        is >> tl.giaban;
        is.ignore();
        return is;
    }
    friend ostream &operator<<(ostream &os, const TL &tl)
    {
        os << " Ten Sp :" << tl.tensp << " || Mau Sac :" << tl.mausac << " || Gia Ban : " << tl.giaban << endl;
        return os;
    }
    bool operator>(const TL &x)
    {
        if (strcmp(this->tensp, x.tensp) == 0 && strcmp(this->mausac, x.mausac) == 0 && this->giaban == x.giaban)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int main()
{
    TL A("SamSung", "trang", 300);
    TL B("SamSung", "trang", 300);
    ofstream f("TL.txt");
    cout << "===== San Pham A =====" << endl;
    cout << A;
    cout << "===== San Pham B =====" << endl;
    cout << B;
    if (!A)
    {
        cout << "<> Tu lanh A vua co mau trang va gia > 250 <>" << endl;
        f << "<> Tu lanh A vua co mau trang va gia > 250 <>" << endl;
    }
    else
    {
        cout << "<> Tu lanh A khong Thoa Man vua co mau trang va gia > 250 <> " << endl;
        f << "<> Tu lanh A khong Thoa Man vua co mau trang va gia > 250 <> " << endl;
    }
    if (!B)
    {
        cout << "<> Tu lanh B vua co mau trang va gia > 250 <>" << endl;
        f << "<> Tu lanh B vua co mau trang va gia > 250 <>" << endl;
    }
    else
    {
        cout << "<> Tu lanh B khong Thoa Man vua co mau trang va gia > 250 <> " << endl;
        f << "<> Tu lanh B khong Thoa Man vua co mau trang va gia > 250 <> " << endl;
    }

    f << endl;
    // cong gia neu cung ten thong qua toan tu +;
    if (A + B)
    {
        cout << "<> Tong gia ban cua 2 tu lanh la :" << A + B << endl;
        f << "<> Tong gia ban cua 2 tu lanh la :" << A + B << endl;
    }
    else
    {
        cout << "<-> Hai San Phan Khong Cung Ten <->" << endl;
        f << "<-> Hai San Phan Khong Cung Ten <->" << endl;
    }

    if (A > B)
    {
        cout << "<> Hai San Pham Cung Ten , Mau Sac , Gia Ban <>" << endl;
        f << "<> Hai San Pham Cung Ten , Mau Sac , Gia Ban <>" << endl;
    }
    else
    {
        cout << "<-> Hai San Phan Khong Cung Ten , Mau Sac , Gia Ban <->" << endl;
        f << "<-> Hai San Phan Khong Cung Ten , Mau Sac , Gia Ban <->" << endl;
    }
    f.close();

    return 0;
}