/*Xây dựng lớp TL (tủ lạnh) có các thuộc tính: tên sản phẩm, mầu sắc, giá bán. Hãy
cài đặt lớp tủ lạnh với các thuộc tính nêu trên và các phương thức/hàm sau:
- Phương thức khởi tạo: để khởi gán các giá trị mặc định và giá trị bất kỳ các giá
trị cho các thuộc tính.
- Phương thức toán tử !: trả về true nếu TL có giá bán lớn hơn 250 và có màu
trắng, ngược lại trả về fasle.
- Phương thức toán tử +: để cộng giá bán của 2 TL nếu có cùng tên sản phẩm.
- Hàm toán tử nhập (>>), xuất (<<): để nhập và xuất thông tin của lớp TL.
- Phương thức toán tử >: trả về true nếu hai TL có cùng tên sản phẩm, cùng giá
bán và cùng màu sắc, ngược lại trả về fasle.
- Xây dựng hàm main sử dụng các phương thức/hàm ở trên để nhập thông tin tủ
lạnh A và B (sử dụng phương thức khởi tạo). Hãy kiểm tra tủ lạnh nào vừa có */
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