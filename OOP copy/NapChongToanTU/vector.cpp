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
