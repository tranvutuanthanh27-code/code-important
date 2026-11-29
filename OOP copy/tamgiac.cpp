#include <iostream>
#include <cmath>

using namespace std;
// tao ra lop diem de phuc vu cho lop doan thang.
class Diem
{
private:
    float x, y;

public:
    void nhap()
    {
        cin >> x >> y;
    }
    float getterX()
    {
        return x;
    }
    float getterY()
    {
        return y;
    }

    float khoangcach(Diem d)
    {
        return sqrt((this->x - d.getterX()) * (this->x - d.getterX()) + (this->y - d.getterY()) * (this->y - d.getterY()));
        // (x - d.x)^2 + (y-d.y)^2
        // sau khi nhap toa do cho cac diem thì nó sẽ thay vao.
    }
};
// lớp đoan thang
class Doanthang
{
protected:
    Diem d1, d2;

public:
    void nhap()
    {
        d1.nhap();
        d2.nhap();
    }
    float Chieudai()
    {
        return d1.khoangcach(d2);
    }
};
// lop tam giac ke thua ca thuoc tinh cua doan thang
class Tamgiac : public Doanthang
{
private:
    Diem d3;

public:
    void nhap()
    {
        cout << " nhap hd x va td y cua diem 1 : ";
        d1.nhap();
        cout << " nhap hd x va td y cua diem 2 : ";
        d2.nhap();
        cout << " nhap hd x va td y cua diem 3 : ";
        d3.nhap();
    }
    bool Kiemtra()
    {
        float a = Chieudai();
        float b = d1.khoangcach(d3);
        float c = d2.khoangcach(d3);
        if (a + b > c && a + c > b && c + b > a)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    float Tinhdientich()
    {
        float a = Chieudai();
        float b = d1.khoangcach(d3);
        float c = d2.khoangcach(d3);

        float p = (a + b + c) / 2;

        return sqrt(p * (p - a) + p * (p - b) + p * (p - c));
    }
};

int main()
{
    Tamgiac tg;
    tg.nhap();

    if (tg.Kiemtra() == true)
    {
        cout << " dien tich cua tam giac la : " << tg.Tinhdientich() << endl;
    }
    else
    {
        cout << " khong thoa man dieu kien cua 1 tam giac! ";
    }
    return 0;
}