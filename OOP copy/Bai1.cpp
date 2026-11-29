#include <iostream>
#include <iomanip>
#include <string.h>

using namespace std;

// 1. Khai bao cau truc du lieu
struct SinhVien
{
    int maSV;
    char hoDem[30];
    char ten[15];
    char gioiTinh[5];
    int namSinh;
    float diemTK;
};

struct Node
{
    SinhVien infor;
    Node *next;
};

typedef Node *TRO;

// 2. Ham khoi tao danh sach rong
void creat(TRO &L)
{
    L = NULL; // Gia tri NULL the hien danh sach rong[cite: 2]
}

// 3. Ham them mot nut vao cuoi danh sach de tao du lieu ban dau
void add(TRO &L, SinhVien elem)
{
    TRO P, Q;
    P = new Node;    // Cap phat bo nho cho Node P[cite: 2]
    P->infor = elem; // Dua du lieu vao Node moi[cite: 2]
    P->next = NULL;  // Node cuoi phai co next = NULL[cite: 2]

    if (L == NULL)
    { // Neu danh sach dang rong
        L = P;
    }
    else
    { // Neu danh sach da co phan tu
        Q = L;
        while (Q->next != NULL)
        { // Tim den Node cuoi cung[cite: 2]
            Q = Q->next;
        }
        Q->next = P; // Noi Node cuoi voi Node moi[cite: 2]
    }
}

// 4. Ham chen mot nut vao sau nut thu 2 (tuc la vi tri thu 3)
void chenVaoViTriThu3(TRO &L, SinhVien elem)
{
    // Kiem tra danh sach co it nhat 2 phan tu khong
    if (L == NULL || L->next == NULL)
    {
        cout << "Danh sach khong du 2 phan tu de chen vao vi tri thu 3!" << endl;
        return;
    }

    TRO Q = L;   // Cho Q tro vao Node dau tien[cite: 2]
    Q = Q->next; // Chuyen Q xuong Node ngay sau no (Node thu 2)[cite: 2] (2)

    TRO P = new Node; // Cap phat bo nho cho Node moi[cite: 2]
    P->infor = elem;  // Dua du lieu vao Node moi[cite: 2]

    P->next = Q->next; // next cua P tro vao node dung sau Q[cite: 2] ()
    Q->next = P;       // next cua Q tro vao P[cite: 2]
}

// 5. Ham duyet va in danh sach ra man hinh
void display(TRO L)
{
    if (L == NULL)
    {
        cout << "Danh sach rong!" << endl;
        return;
    }

    cout << "\n----------------------------------------------------------------------------------\n";
    cout << setw(10) << "Ma SV"
         << setw(20) << "Ho dem"
         << setw(10) << "Ten"
         << setw(10) << "Gioi tinh"
         << setw(10) << "Nam sinh"
         << setw(10) << "Diem TK" << endl;
    cout << "----------------------------------------------------------------------------------\n";

    TRO Q = L; // Cho con tro Q tro vao node dau tien[cite: 2]
    while (Q != NULL)
    { // Neu Q != NULL thi thuc hien hien thi[cite: 2]
        cout << setw(10) << Q->infor.maSV
             << setw(20) << Q->infor.hoDem
             << setw(10) << Q->infor.ten
             << setw(10) << Q->infor.gioiTinh
             << setw(10) << Q->infor.namSinh
             << setw(10) << Q->infor.diemTK << endl;

        Q = Q->next; // Chuyen Q xuong node ngay sau no[cite: 2]
    }
    cout << "----------------------------------------------------------------------------------\n";
}

// ================= HÀM MAIN =================
int main()
{
    TRO L;
    creat(L); // Khoi tao danh sach rong

    // Tao du lieu 5 sinh vien ban dau theo de bai
    SinhVien sv1 = {1001, "Tran Van", "Thanh", "Nam", 1997, 7.5};
    SinhVien sv2 = {1002, "Nguyen Thi", "Hong", "Nu", 1998, 7.2};
    SinhVien sv3 = {1003, "Nguyen Van", "Hung", "Nam", 1996, 6.4};
    SinhVien sv4 = {1004, "Bui Thi", "Bich", "Nu", 1998, 8.6};
    SinhVien sv5 = {1005, "Duong Van", "Giang", "Nam", 1997, 6.8};

    // Them 5 sinh vien nay vao danh sach
    add(L, sv1);
    add(L, sv2);
    add(L, sv3);
    add(L, sv4);
    add(L, sv5);

    cout << "DANH SACH SINH VIEN BAN DAU (5 nguoi):";
    display(L);

    // Sinh vien moi can chen
    SinhVien svMoi = {1006, "Le Thi", "Doan", "Nu", 1998, 7.6};

    cout << "\n=> THUC HIEN CHEN SINH VIEN (1006, Le Thi Doan) VAO VI TRI THU 3...\n";
    chenVaoViTriThu3(L, svMoi);

    cout << "\nDANH SACH SINH VIEN SAU KHI CHEN:";
    display(L);

    return 0;
}