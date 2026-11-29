#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class School
{
private:
    string name;
    string date;

public:
    string getter_name()
    {
        return name;
    }
    string getter_date()
    {
        return date;
    }
    void setter_name(string name)
    {
        this->name = name;
    }
    void setter_date(string date)
    {
        this->date = date;
    }
};
class Faculty
{
private:
    string name;
    string date;
    School x;

public:
    void nhap()
    {
        cout << " Ten Giang Vien :";
        getline(cin, name);
        cout << " day/month/year :";
        getline(cin, date);
        cout << " Ten truong :";
        string tentruong;
        getline(cin, tentruong);
        x.setter_name(tentruong);
        cout << " Ngay thanh lap :";
        string ntl;
        getline(cin, ntl);
        x.setter_date(ntl);
    }
    void xuat()
    {
        cout << "<.> Thong tin Giang Vien :" << name << "   ||   " << date << endl;
        cout << "<.> Thong Tin ve Truong :" << x.getter_name() << "   ||    " << x.getter_date() << endl;
    }
};

class Person
{
private:
    string name;
    string birth;
    string address;

public:
    Person()
    {
        name = "- Chua co ten -";
        birth = "xx/yy/zz";
        address = "- Not Address -";
    }
    void nhap()
    {
        cout << " Ten Hoc Sinh :";
        getline(cin, name);
        cout << " Ngay Thang Nam Sinh (xx/yy/zz) :";
        getline(cin, birth);
        cout << " Dia chi :";
        getline(cin, address);
    }
    void xuat()
    {
        cout << name << "   ||   " << birth << "   ||   " << address << endl;
    }
};
class Student : public Person
{
private:
    Faculty y;
    string Class;
    double score;

public:
    void nhap()
    {
        y.nhap();
        Person::nhap();
        cout << " Lop sinh vien hoc :";
        getline(cin, Class);
        cout << " Diem Tong Ket :";
        cin >> score;
        cin.ignore();
    }
    void xuat()
    {
        cout << "================== Thong Tin Truong & GV ==================" << endl;
        y.xuat();
        cout << "=================== Thong tin Sinh vien ===================" << endl;
        Person::xuat();
        cout << Class << "   ||   " << score << endl;
        cout << "===========================================================" << endl;
    }
};
int main()
{
    Student A;
    A.nhap();
    A.xuat();
    return 0;
}
