#pragma once
#include "NguoiDung.h"
#include "Diem.h"
#include "MonHoc.h"
#include <vector>
#include <iostream>
using namespace std;

class SinhVien : public NguoiDung {
public:
    string maSV;

    SinhVien(string u = "", string p = "", string ma = "") : NguoiDung(u, p), maSV(ma) {}

    void xemDiem(vector<Diem> &dsDiem) {
        cout << "[SV] Điểm của bạn:\n";
        for(auto &x : dsDiem)
            if(x.maSV == maSV)
                cout << "MH: " << x.maMH << " - Diem: " << x.diem << endl;
    }

    void xemLichSu() { cout << "[SV] Xem lịch sử học tập.\n"; }

    void traCuuMonHoc(vector<MonHoc> &dsMH, string key) {
        cout << "[SV] Kết quả tra cứu:\n";
        for(auto &x : dsMH)
            if(x.tenMH.find(key) != string::npos)
                cout << "MH: " << x.maMH << " - Ten: " << x.tenMH << endl;
    }
};
