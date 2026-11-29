/*Câu 6: Cài đặt lớp HH (Hình hộp chữ nhật) có các thuộc tính chiều dài, chiều rộng,
chiều cao và các phương thức sau:
- Phương thức khởi tạo: khởi gán các giá trị mặc định và bất kỳ cho thuộc tính.
- Phương thức tính thể tích của hình hộp chữ nhật (thể tích = dài * rộng * cao).
- Hàm toán tử xuất (<<): xuất các thuộc tính và thể tích của hình hộp chữ nhật.
- Phương thức toán tử +: để cộng hai hình hộp chữ nhật (cộng tương ứng các thuộc
tính).
Viết hàm main khai báo hai đối tượng P và Q thuộc lớp HH. Khởi gán giá trị cho các
hệ số của P và Q. Tính tổng hai hình hộp chữ nhật ở trên. Xuất thông tin của P, Q và
tổng ra màn hình và lưu vào tệp với tên “hinhhop.txt”*/
#include <iostream>
#include <fstream>
using namespace std;

class HCN
{
private:
    double cd;
    double cr;
    double cc;

public:
    HCN()
    {
        cd = 0;
        cr = 0;
        cc = 0;
    }
    HCN(double cd, double cr, double cc)
    {
        this->cd = cd;
        this->cr = cr;
        this->cc = cc;
    }
    operator double()
    {
        return cd * cr * cc;
    }

    friend ostream &operator<<(ostream &os, const HCN &hcn)
    {
        os << " Chieu dai : " << hcn.cd << " || Chieu rong : " << hcn.cr << " || Chieu Cao :" << hcn.cc << " || The Tich :" << (double)hcn.cd * hcn.cr * hcn.cc << endl;
        return os;
    }
    HCN operator+(const HCN &x)
    {
        double cdnew = this->cd + x.cd;
        double crnew = this->cr + x.cr;
        double ccnew = this->cc + x.cc;
        return HCN(cdnew, crnew, ccnew);
    }
};
int main()
{
    HCN P(2, 3, 4);
    HCN Q(5, 7, 9);
    HCN T = P + Q;
    cout << "==== Hinh Chu Nhat P ====" << endl;
    cout << P;
    cout << "\n==== Hinh Chu Nhat Q ====" << endl;
    cout << Q;
    cout << "\n==== Tong Hai Hinh Chu Nhat ====" << endl;
    cout << T;
    ofstream fhcn("hinhhop.txt");
    fhcn << "<> Hinh Chu Nhat P <>" << endl;
    fhcn << P;
    fhcn << "\n<> Hinh Chu Nhat Q <>" << endl;
    fhcn << Q;
    fhcn << "\n<> Tong Hai Hinh Chu Nhat <>" << endl;
    fhcn << T;
    fhcn.close();
    return 0;
}