#include <iostream>
#include <fstream>
using namespace std;

class Mang
{
private:
    float *value;
    int n;

public:
    Mang()
    {
        value = NULL;
        n = 0;
    }
    ~Mang()
    {
        if (value != NULL)
        {
            delete[] value;
        }
    }
    Mang &operator++()
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (value[i] > value[j])
                {
                    swap(value[i], value[j]);
                }
            }
        }
        return *this;
    }
    Mang &operator--()
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (value[i] < value[j])
                {
                    swap(value[i], value[j]);
                }
            }
        }
        return *this;
    }
    friend istream &operator>>(istream &is, Mang &a)
    {
        cout << "=> Nhap kich thuoc mang :";
        is >> a.n;
        cout << endl;
        a.value = new float[a.n];
        for (int i = 0; i < a.n; i++)
        {
            cout << "value [" << i << "] =";
            is >> a.value[i];
        }
        return is;
    }
    friend ostream &operator<<(ostream &os, const Mang &a)
    {

        os << a.n << endl;
        for (int i = 0; i < a.n; i++)
        {
            os << a.value[i] << " ";
        }
        return os;
    }
};
int main()
{
    fstream f("mang.txt");
    Mang x;
    cin >> x;
    cout << "\n=== Xuat ===" << endl;
    cout << x << endl;
    f << x << endl;
    cout << "<> Mang Tang Dan :" << ++x << endl;
    f << "<> Mang Tang Dan :" << ++x << endl;
    cout << "<> Mang Giam Dan :" << --x << endl;
    f << "<> Mang Giam Dan :" << --x << endl;
    f.close();
    return 0;
}