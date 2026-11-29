#include <iostream>
#include <iomanip>
using namespace std;
class Monhoc
{
private:
    string tenmh;
    int sotin;
    double diem;

public:
    void nhap()
    {
        cout << " Ten mon hoc :";
        cin >> ws;
        getline(cin, tenmh);
        cout << " so tin :";
        cin >> sotin;
        cout << " diem :";
        cin >> diem;
        cin.ignore();
    }
    void xuat()
    {
        cout << left << setw(40) << tenmh << setw(25) << sotin << setw(25) << diem << endl;
    }
    double getdiem()
    {
        return diem;
    }
    double gettin()
    {
        return sotin;
    }
};

class Sinhvien
{
private:
    string masv;
    string tensv;
    string lop;
    int khoa;
    Monhoc *dsmonhoc;
    int n;

public:
    void nhap()
    {
        cout << " ma sinh vien : ";
        getline(cin, masv);
        cout << " Ten sinh vien : ";
        getline(cin, tensv);
        cout << " Lớp : ";
        getline(cin, lop);
        cout << " Khoá :";
        cin >> khoa;
        cout << " so luong mon hoc :";
        cin >> n;
        dsmonhoc = new Monhoc[n];
        for (int i = 0; i < n; i++)
        {
            cout << " => Nhap Thong Tin Mon Thu " << i + 1 << endl;
            dsmonhoc[i].nhap();
        }
    }
    void xuat()
    {
        cout << "=========================== Phiếu Báo Điểm ===========================" << endl;
        cout << masv << "    ||    " << tensv << "    ||     " << lop << "    ||    " << khoa << endl;
        cout << "======================================================================" << endl;
        cout << left << setw(40) << " Ten MH " << setw(25) << " So tin " << setw(25) << " Diem " << endl;
        double A = 0;
        int B = 0;

        for (int i = 0; i < n; i++)
        {
            dsmonhoc[i].xuat();
            A += (dsmonhoc[i].getdiem() * dsmonhoc[i].gettin());
            B += dsmonhoc[i].gettin();
        }
        cout << right << setw(35) << " Điêmt Trung Bình : " << A / B << endl;

        // Tên môn học lớn hơn 3
    }
    void monhoctinlonhon3()
    {
        cout << "========================== Môn học tín lớn hơn 3 ==========================" << endl;
        bool count = false;
        cout << left << setw(40) << " Ten MH " << setw(25) << " So tin " << setw(25) << " Diem " << endl;
        for (int i = 0; i < n; i++)
        {
            if (dsmonhoc[i].gettin() > 3)
            {
                dsmonhoc[i].xuat();
                count = true;
            }
        }
        if (count == false)
        {
            cout << " Khong co mon hoc nao co tin lon hon 3 !" << endl;
        }
        cout << "===========================================================================" << endl;
    }
    void chenmonhoc(Monhoc mhnew, int vtchen)
    {
        int index = vtchen - 1;
        if (index < 0 || index > n)
        {
            cout << " Chen Khong hop le !" << endl;
            return;
        }
        Monhoc *temp = new Monhoc[n + 1];
        for (int i = 0; i < index; i++)
        {
            temp[i] = dsmonhoc[i];
        }
        temp[index] = mhnew;
        for (int i = index; i < n; i++)
        {
            temp[i + 1] = dsmonhoc[i];
        }
        delete[] dsmonhoc;
        dsmonhoc = temp;
        n++;
    }
};
int main()
{
    Sinhvien a;
    a.nhap();
    a.xuat();
    a.monhoctinlonhon3();
    Monhoc mhnew;
    mhnew.nhap();
    int vtchen;
    cout << " vi tri chen mon hoc moi : ";
    cin >> vtchen;
    cin.ignore();
    cout << "============================= Chen mon hoc ============================= " << endl;
    a.chenmonhoc(mhnew, vtchen);
    a.xuat();
    return 0;
}