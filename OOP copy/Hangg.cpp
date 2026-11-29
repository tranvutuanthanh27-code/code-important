#include <iostream>
#include <string>
using namespace std;

class NSX
{
private:
    int mansx;
    string Tennsx;
    string dcnsx;

public:
    friend class Hang;
};

class Hang
{
private:
    int mahang;
    string tenhang;
    float dongia;
    float trongluong;
    NSX x;

public:
    void nhap()
    {
        cout << " ma hang : ";
        cin >> mahang;
        cin.ignore();
        cout << " ten hang : ";
        getline(cin, tenhang);
        cout << " don gia : ";
        cin >> dongia;
        cout << " trong luong : ";
        cin >> trongluong;
        cout << " ma nsx : ";
        cin >> x.mansx;
        cin.ignore();
        cout << " ten nsx: ";
        getline(cin, x.Tennsx);
        cout << " dia chi nsx : ";
        getline(cin, x.dcnsx);
    }
    void xuat()
    {
        cout << " ma hang : " << mahang << " || " << " ten hang : " << tenhang << " || don gia : " << dongia << "  || trong luong : " << trongluong << " || ma nsx : " << x.mansx << " || ten nsx  : " << x.Tennsx << " || dia chi : " << x.dcnsx << endl;
    }
};
int main()
{
    Hang a;
    a.nhap();
    a.xuat();
    return 0;
}
