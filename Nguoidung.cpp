#pragma once
#include <iostream>
#include <string>
using namespace std;

class NguoiDung {
protected:
    string tenDangNhap;
    string matKhau;

public:
    NguoiDung() {}
    NguoiDung(string u, string p) : tenDangNhap(u), matKhau(p) {}

    bool dangNhap(string u, string p) {
        return (u == tenDangNhap && p == matKhau);
    }

    string layTenDangNhap() { return tenDangNhap; }
};
