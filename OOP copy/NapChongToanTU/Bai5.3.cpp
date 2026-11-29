/*Xây dựng lớp Tam thức bậc hai với các thuộc tính là các hệ số a, b, c kiểu thực và các
phương thức:
-Phương thức khởi tạo: khởi gán các giá trị của các hệ số a, b, c.
-Hàm toán tử xuất: in tam thức lên màn hình (có dạng ax2+bx+c )
-Phương thức toán tử “Đổi dấu tam thức”: đổi dấu các hệ số a, b, c.
-Phương thức toán tử cộng, trừ hai tam thức (cộng và trừ các hệ số tương ứng).
+ Xây dựng chương trình chính khai báo hai tam thức. Khởi gán giá trị cho các hệ số và
đảo dấu của hai tam thức. In các tam thức đã đảo dấu ra màn hình. Tính và in ra màn
hình các tam thức là tổng và hiệu của hai tam thức đã đảo dấu ở trên. */
#include <iostream>
using namespace std;
class TamGiac
{
private:
    double a;
    double b;
    double c;

public:
    TamGiac(double a = 1, double b = 0, double c = 0)
    {
        if (this->a == 0)
        {
            this->a = 1;
        }
        else
        {
            this->a = a;
        }
        this->b = b;
        this->c = c;
    }
    friend ostream &operator<<(ostream &os, TamGiac &tg)
    {
        cout << tg.a << " x^2 + " << tg.b << " x +  " << tg.c;
        return os;
    }
    TamGiac operator-()
    {
        return TamGiac(-this->a, -this->b, -this->c);
    }
    TamGiac operator+(TamGiac &tg)
    {
        return TamGiac(this->a + tg.a, this->b + tg.b, this->c + tg.c);
    }
    TamGiac operator-(TamGiac &tg)
    {
        return TamGiac(this->a - tg.a, this->b - tg.b, this->c - tg.c);
    }
};
int main()
{
    TamGiac t1(1, 2, 3);
    TamGiac t2(2, 3, 4);
    cout << "Tam Thuc Truoc Khi Doi Dau " << endl;
    cout << t1 << endl;
    cout << t2 << endl;
    t1 = -t1;
    t2 = -t2;
    cout << "Tam Thu Sau Khi Doi Dau " << endl;
    cout << t1 << endl;
    cout << t2 << endl;
    return 0;
}