#include <iostream>
using namespace std;
class Array
{
private:
    int *value;
    int n;

public:
    Array()
    {
        n = 0;
        value = NULL;
    }
    /// ////
    Array(int n)
    {
        this->n = n;
        if (this->n > 0)
        {
            value = new int[this->n];
            for (int i = 0; i < this->n; i++)
            {
                value[i] = 0;
            }
        }
        else
        {
            n = 0;
            value = NULL;
        }
    }

    ////////
    ~Array()
    {
        if (value != NULL)
        {
            value = NULL;
            delete[] value;
        }
        n = 0;
    };
    /// /////
    void nhap()
    {
        cout << " nhap n : ";
        cin >> n;
        value = new int[n];
        for (int i = 0; i < n; i++)
        {
            cout << " value [ " << i << " ] =";
            cin >> value[i];
        }
    }
    ///////
    void xuat()
    {
        for (int i = 0; i < n; i++)
        {
            cout << value[i] << " ";
        }
        cout << endl;
    }
};
int main()
{
    Array a(50);
    a.xuat();
    cout << endl;
    cout << " cap phat va nhap gtri cho tung phan tu !" << endl;
    a.nhap();
    a.xuat();
    return 0;
}