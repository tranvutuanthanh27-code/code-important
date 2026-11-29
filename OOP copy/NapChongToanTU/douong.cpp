
/*Câu 2 : (4 điểm) : Cho lớp đồ uống có các thuộc tính mã đồ uống, tên đồ uống, giá tiền, dung tích(ml).
Hãy cài đặt lớp đồ uống với các thuộc tính nêu trên và :
 -Phương thức khởi tạo không đối và có đối để khởi gán giá trị cho các thuộc tính.
 - Hàm toán tử nhập / xuất thông tin đồ uống.
 - Phương thức toán tử trả về giá trị true nếu một đồ uống thỏa mãn đồng thời các điều kiện sau : giá tiền > 25.000 và dung tích < 350 ml.Ngược lại, trả về false.
 - Hàm main() sử dụng các phương thức / toán tử ở trên để nhập vào thông tin của hai đồ uống.
 Hiển thị thông tin của hai đồ uống.Hãy kiểm tra từng đồ uống xem có thỏa mãn điều kiện trên hay không.
 In kết quả tương ứng cho từng đồ uống.Toàn bộ kết quả được in ra màn hình và ghi vào tệp */
#include <iostream>
#include <fstream>
#include <cstring>   
  using namespace std;
class douong
{
private:
    char ma[20];
    char ten[20];
    double giatien;
    double dungtich;

public:
    douong()
    {
        strcpy(ma, "");
        strcpy(ten, "");
        giatien = 0;
        dungtich = 0;
    }
    douong(char *ma, char *ten, double giatien, double dungtich)
    {
        strcpy(this->ma, ma);
        strcpy(this->ten, ten);
        this->giatien = giatien;
        this->dungtich = dungtich;
    }
    friend istream &operator>>(istream &is, douong &du)
    {
        cout << "- Ma do uong :";
        is.getline(du.ma, 20);
        cout << "- Ten do uong :";
        is.getline(du.ten, 20);
        cout << "- Gia ban :";
        is >> du.giatien;
        cout << "- Dung Tich :";
        is >> du.dungtich;
        is.ignore();
        return is;
    }
    friend ostream &operator<<(ostream &os, douong &du)
    {
        os << "Ma do uong :" << du.ma << " || Ten do uong :" << du.ten << " || Gia Ban : " << du.giatien << " || Dung tich : " << du.dungtich << endl;
        return os;
    }
    bool operator!()
    {
        if (giatien > 25.000 && dungtich < 350)
        {
            return true;
        }
        return false;
    }
};
int main()
{
    ofstream f("douong.txt");
    douong a, b;
    cout << "======= Do uong 1 ========" << endl;
    cin >> a;
    cout << a;
    f << a;
    cout << "======= Do uong 2 ========" << endl;
    cin >> b;
    cout << b;
    f << b;
    cout << "=========== Kiem Tra ============" << endl;
    if (!a)
    {
        cout << "Do Uong 1 thoa man gia > 25.000 and dung tich < 350ml" << endl;
        f << "Do Uong 1 tho man gia > 25.000 and dung tich < 350ml" << endl;
    }
    else
    {
        cout << "Do Uong 1 khong thoa man dieu kien" << endl;
        f << "Do Uong 1 khong thoa man dieu kien" << endl;
    }
    if (!b)
    {
        cout << "Do Uong 2 thoa man gia > 25.000 and dung tich < 350ml" << endl;
        f << "Do Uong 2 tho man gia > 25.000 and dung tich < 350ml" << endl;
    }
    else
    {
        cout << "Do Uong 2 khong thoa man dieu kien" << endl;
        f << "Do Uong 2 khong thoa man dieu kien" << endl;
    }
    return 0;
}
