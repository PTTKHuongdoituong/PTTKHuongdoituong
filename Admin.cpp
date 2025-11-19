#pragma once
#include "NguoiDung.h"
#include <iostream>
using namespace std;

class Admin : public NguoiDung {
public:
    Admin(string u = "", string p = "") : NguoiDung(u, p) {}

    void taoTaiKhoan() { cout << "[Admin] Tạo tài khoản mới.\n"; }
    void xoaTaiKhoan() { cout << "[Admin] Xóa tài khoản.\n"; }
    void phanQuyen() { cout << "[Admin] Phân quyền người dùng.\n"; }
    void saoLuu() { cout << "[Admin] Sao lưu hệ thống.\n"; }
    void duyetBangDiem() { cout << "[Admin] Duyệt bảng điểm.\n"; }
    void canhBaoHocSinhYeu() { cout << "[Admin] Cảnh báo học sinh yếu.\n"; }
};
