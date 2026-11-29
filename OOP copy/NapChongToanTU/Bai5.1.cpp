/*Phép nhân, chia, cộng, trừ hai phân thức được định nghĩa như sau:
Hãy xây dựng một lớp Phân số với các thuộc tính Tử số, Mẫu số và các phương thức:
Hàm toán tử nhập: nhập các giá trị của tử số và mẫu số.
Hàm toán tử xuất: đưa phân số ra màn hình (dưới dạng Tử_Số/ Mẫu_số).
Các phương thức toán tử: nhân, chia, cộng, trừ hai phân số.
Phương thức toán tử tính giá trị: trả về giá trị kiểu thực là Tử_Số/ Mẫu_Số.
Viết chương trình chính nhập hai phân số, đưa ra màn hình (sau đó đưa vào tệp) các
phân số là tích, thương, tổng, hiệu của hai phân số vừa nhập kèm theo giá trị của phân
số kết quả.*/
#include <iostream>
#include <fstream>
using namespace std;
class Phanso
{
private:
    int tu;
    int mau;

public:
    Phanso(int t = 0, int m = 1)
    {
        tu = t;
        if (mau == 0)
        {
            mau = 1;
        }
        else
        {
            mau = m;
        }
    }
    friend istream &operator>>(istream &is, Phanso &ps)
    {
        cout << " Tu So : ";
        is >> ps.tu;
        do
        {
            cout << " Mau So :";
            is >> ps.mau;
            if (ps.mau == 0)
            {
                cout << " Mau Phai Lon Hon 0 ! ";
            }
        } while (ps.mau == 0);
        return is;
    }
    friend ostream &operator<<(ostream &os, Phanso &ps)
    {
        cout << ps.tu << " / " << ps.mau;
        return os;
    }
    Phanso operator+(Phanso &pskhac)
    {
        Phanso A = Phanso(this->tu * pskhac.mau + this->mau * pskhac.tu, this->mau * pskhac.mau);
        return A;
    }
    Phanso operator-(Phanso &pskhac)
    {
        Phanso B = Phanso(this->tu * pskhac.mau - this->mau * pskhac.tu, this->mau * pskhac.mau);
        return B;
    }
    Phanso operator*(Phanso &pskhac)
    {
        return Phanso(this->tu * pskhac.tu, this->mau * pskhac.mau);
    }
    Phanso operator/(Phanso &pskhac)
    {
        return Phanso(this->tu * pskhac.mau, this->mau * pskhac.tu);
    }
    operator float()
    {
        return (float)tu / mau;
    }
};
int main()
{
    Phanso a, b;
    cout << "=== Nhap Phan So Thu Nhat ===" << endl;
    cin >> a;
    cout << "=== Nhap Phan So Thu Hai ===" << endl;
    cin >> b;
    cout << endl;
    Phanso tich = a * b;
    Phanso thuong = a / b;
    Phanso cong = a + b;
    Phanso tru = a - b;
    cout << "=== Thong Tin Phan So ===" << endl;
    cout << " Tich : " << tich << " = " << (float)tich;
    cout << " Thuong : " << thuong << " = " << (float)thuong;
    cout << " Cong : " << cong << " = " << (float)cong;
    cout << " Tru : " << tru << " = " << (float)tru;
    return 0;
}
