#include <iostream>
using namespace std;
class Ngay
{
private:
    int day, month, year;
    int songaytrongthang()
    {
        int ngaythang[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)))
        {
            return 29;
        }
        return ngaythang[month];
    }

public:
    friend istream &operator>>(istream &is, Ngay &n)
    {
        cout << " nhap  day / month / year : ";
        is >> n.day >> n.month >> n.year;
        return is;
    }
    friend ostream &operator<<(ostream &os, const Ngay &n)
    {
        os << n.day << " / " << n.month << " / " << n.year;
        return os;
    }
    // Tiền tố (++)
    Ngay &operator++()
    {
        day++;
        if (day > songaytrongthang())
        {
            day = 1;
            month++;
            if (month > 12)
            {
                month = 1;
                year++;
            }
        }
        return *this;
    }
    // Hậu tố (--)
    Ngay operator--(int)
    {
        Ngay copy = *this;
        day--;
        if (day < 1)
        {
            month--;
            if (month < 1)
            {
                month = 12;
                year--;
            }
            day = songaytrongthang();
        }
        return copy;
    }
};

int main()
{
    Ngay n;
    cin >> n;

    ++n;
    cout << " đã công thêm 1 ngay : " << n;
    cout << endl;
    n--;
    cout << " đã trừ đi 1 ngay : " << n;
    return 0;
}