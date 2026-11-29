/*Câu 5:
Xây dựng lớp VECTOR trong không gian ba chiều gồm các thuộc tính x, y, z. Và
các phương thức sau:
- Hàm toán tử nhập (>>): để nhập tọa độ của vector.
- Hàm toán tử xuất (<<): để hiển thị tọa độ của vector ra màn hình.
- Phương thức toán tử +: để cộng hai véc tơ (Cho hai véc tơ A(x1,y1,z1) và
B(x2,y2,z1) thì A + B là véc tơ có tọa độ (x1+x2, y1+y2, z1+z2).
- Phương thức toán tử >: để so sánh vector A lớn hơn vector B nếu tất cả thuộc
tính của A có giá trị lớn hơn các thuộc tính tương ứng của B.
Viết hàm main thực hiện nhập vào hai véc tơ A và B (sử dụng hàm toán tử nhập). Kiểm
tra A có lớn hơn B hay không? Tính tổng của chúng và in kết quả ra màn hình. Sau đó
lưu vào tệp với tên “Vector.txt”.*/
#include <iostream>
#include <fstream>
using namespace std;
class Vector
{
private:
    double x;
    double y;
    double z;

public:
    Vector()
    {
        z = 0;
        y = 0;
        x = 0;
    }
    Vector(double x, double y, double z)
    {
        this->x = x;
        this->y = y;
        this->z = z;
    }
    friend istream &operator>>(istream &is, Vector &vt)
    {
        cout << " x = ";
        is >> vt.x;
        cout << " y = ";
        is >> vt.y;
        cout << " z = ";
        is >> vt.z;
        is.ignore();
        return is;
    }
    friend ostream &operator<<(ostream &os, Vector const &vt)
    {
        os << "( " << vt.x << "," << vt.y << "," << vt.z << " )" << endl;
        return os;
    }
    Vector operator+(const Vector &vt_orther)
    {
        double x_new = this->x + vt_orther.x;
        double y_new = this->y + vt_orther.y;
        double z_new = this->z + vt_orther.z;
        return Vector(x_new, y_new, z_new);
    }
    bool operator>(Vector &x)
    {
        if (this->x > x.x && this->y > x.y && this->z > x.z)
        {
            return true;
        }
        return false;
    }
};
int main()
{
    ofstream f("vector.txt");
    Vector A;
    cout << "\n== VECTOR A ==" << endl;
    cin >> A;
    cout << A;
    f << A << endl;
    Vector B;
    cout << "\n== VECTOR B ==" << endl;
    cin >> B;
    cout << B;
    f << B << endl;

    cout << "\n=== Tong cua hai Vector ===" << endl;
    cout << A + B;
    f << A + B << endl;

    if (A > B)
    {
        cout << "<> Vector A > Vector B <>" << endl;
        f << "<> Vector A > Vector B <>" << endl;
    }
    else
    {
        cout << "<> Vector A khong lon hon Vector B" << endl;
        f << "<> Vector A khong lon hon Vector B" << endl;
    }
    f.close();
    return 0;
}
