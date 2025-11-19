#pragma once
#include "NguoiDung.h"
#include "Diem.h"
#include <vector>
#include <iostream>
using namespace std;

class GiangVien : public NguoiDung {
public:
    GiangVien(string u = "", string p = "") : NguoiDung(u, p) {}

    void nhapDiem(vector<Diem> &dsDiem, string maSV, string maMH, float d) {
        dsDiem.push_back(Diem(maSV, maMH, d));
        cout << "[GV] Đã nhập điểm.\n";
    }

    void suaDiem(vector<Diem> &dsDiem, string maSV, string maMH, float d) {
        for(auto &x : dsDiem) {
            if(x.maSV == maSV && x.maMH == maMH) {
                x.diem = d;
                cout << "[GV] Đã sửa điểm.\n";
                return;
            }
        }
        cout << "Không tìm thấy điểm cần sửa.\n";
    }

    void xuatBangDiem(vector<Diem> &dsDiem) {
        cout << "[GV] Bảng điểm:\n";
        for(auto &x : dsDiem)
            cout << "SV: " << x.maSV << " - MH: " << x.maMH << " - Diem: " << x.diem << endl;
    }
};
