#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Date {
    int day, month, year;
};

struct HangHoa {
    string ma;
    string ten;
    Date ngayXuat;
    double gia;
};

void nhap1Hang(HangHoa &h) {
    cout << "Nhap ma hang hoa: ";
    cin >> h.ma;

    cin.ignore(); 
    cout << "Nhap ten hang hoa: ";
    getline(cin, h.ten);

string date;
    cout << "Nhap ngay xuat (dd/mm/yyyy): ";
    cin >> date;

    int d1 = date.find('/');
    int d2 = date.rfind('/');

    h.ngayXuat.day   = stoi(date.substr(0, d1));
    h.ngayXuat.month = stoi(date.substr(d1 + 1, d2 - d1 - 1));
    h.ngayXuat.year  = stoi(date.substr(d2 + 1));

    cout << "Nhap gia xuat (trieu dong): ";
    cin >> h.gia;
}

void nhapMang(HangHoa a[], int n) {
    cout << "\n=== NHAP DANH SACH HANG HOA ===\n";
    for (int i = 0; i < n; i++) {
        cout << "\n--- Hang hoa thu " << i + 1 << " ---\n";
        nhap1Hang(a[i]);
    }
}

void xuat1Hang(const HangHoa &h) {
    cout << left << setw(10) << h.ma
         << setw(20) << h.ten
         << h.ngayXuat.day << "/" << h.ngayXuat.month << "/" << h.ngayXuat.year << "   "
         << h.gia << " trieu" << endl;
}

void xuatMang(HangHoa a[], int n) {
    cout << "\n=== DANH SACH HANG HOA ===\n";
    for (int i = 0; i < n; i++) xuat1Hang(a[i]);
}

void selectionSort(HangHoa a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_pos = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j].gia < a[min_pos].gia)
                min_pos = j;
        }
        HangHoa tmp = a[i];
        a[i] = a[min_pos];
        a[min_pos] = tmp;
    }
}

int partitionQS(HangHoa a[], int low, int high) {
    double pivot = a[high].gia;
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j].gia < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}

void quickSort(HangHoa a[], int low, int high) {
    if (low < high) {
        int pi = partitionQS(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int binarySearch(HangHoa a[], int n, double x, int &posLeft, int &posRight) {
    int left = 0, right = n - 1;
    posLeft = posRight = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid].gia == x) {
            int i = mid;
            while (i >= 0 && a[i].gia == x) i--;
            posLeft = i + 1;

            int j = mid;
            while (j < n && a[j].gia == x) j++;
            posRight = j - 1;

            return 1;
        }

        if (a[mid].gia < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return 0;
}

int main() {
    int n;
    cout << "Nhap so luong hang hoa: ";
    cin >> n;

    HangHoa a[100];

    nhapMang(a, n);
    xuatMang(a, n);

    cout << "\n=== SAP XEP THEO SELECTION SORT ===\n";
    selectionSort(a, n);
    xuatMang(a, n);

    cout << "\n=== SAP XEP LAI BANG QUICKSORT ===\n";
    quickSort(a, 0, n - 1);
    xuatMang(a, n);

    double X;
    cout << "\nNhap gia X de tim kiem: ";
    cin >> X;

    int L, R;
    if (binarySearch(a, n, X, L, R)) {
        cout << "\nCac hang hoa co gia = " << X << ":\n";
        for (int i = L; i <= R; i++) {
            xuat1Hang(a[i]);
        }
    } else {
        cout << "\nKhong co hang hoa nao co gia " << X << endl;
    }

    return 0;
}
