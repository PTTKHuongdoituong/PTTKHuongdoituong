#pragma once
#include "Admin.h"
#include "GiangVien.h"
#include "SinhVien.h"
#include "Diem.h"
#include "MonHoc.h"
#include <vector>
#include <iostream>
using namespace std;

class QuanLyHeThong {
public:
    Admin admin = Admin("admin","123");
    GiangVien gv = GiangVien("gv","123");
    SinhVien sv = SinhVien("sv","123","S001");

    vector<MonHoc> dsMonHoc;
    vector<Diem> dsDiem;

    void menuAdmin() {
        int c;
        do {
            cout << "\n--- MENU ADMIN ---\n";
            cout << "1. Tạo tài khoản\n2. Xóa tài khoản\n3. Phân quyền\n";
            cout << "4. Sao lưu\n5. Duyệt bảng điểm\n6. Cảnh báo học sinh yếu\n0. Thoát\nChọn: ";
            cin >> c;

            switch(c) {
                case 1: admin.taoTaiKhoan(); break;
                case 2: admin.xoaTaiKhoan(); break;
                case 3: admin.phanQuyen(); break;
                case 4: admin.saoLuu(); break;
                case 5: admin.duyetBangDiem(); break;
                case 6: admin.canhBaoHocSinhYeu(); break;
            }
        } while(c != 0);
    }

    void menuGiangVien() {
        int c;
        do {
            cout << "\n--- MENU GIẢNG VIÊN ---\n";
            cout << "1. Nhập điểm\n2. Sửa điểm\n3. Xuất bảng điểm\n0. Thoát\nChọn: ";
            cin >> c;

            if(c==1) {
                string mSV, mMH;
                float d;
                cout << "Mã SV: "; cin >> mSV;
                cout << "Mã MH: "; cin >> mMH;
                cout << "Điểm: "; cin >> d;
                gv.nhapDiem(dsDiem, mSV, mMH, d);
            } else if(c==2) {
                string mSV, mMH;
                float d;
                cout << "Mã SV: "; cin >> mSV;
                cout << "Mã MH: "; cin >> mMH;
                cout << "Điểm mới: "; cin >> d;
                gv.suaDiem(dsDiem, mSV, mMH, d);
            } else if(c==3) gv.xuatBangDiem(dsDiem);
        } while(c!=0);
    }

    void menuSinhVien() {
        int c;
        do {
            cout << "\n--- MENU SINH VIÊN ---\n";
            cout << "1. Xem điểm\n2. Xem lịch sử\n3. Tra cứu môn học\n0. Thoát\nChọn: ";
            cin >> c;

            if(c==1) sv.xemDiem(dsDiem);
            else if(c==2) sv.xemLichSu();
            else if(c==3) {
                string key;
                cout << "Từ khóa môn học: "; cin >> key;
                sv.traCuuMonHoc(dsMonHoc,key);
            }
        } while(c!=0);
    }

    void dangNhap() {
        string u,p;
        cout << "Tên đăng nhập: "; cin >> u;
        cout << "Mật khẩu: "; cin >> p;

        if(admin.dangNhap(u,p)) {
            cout << "\n--> Đăng nhập Admin thành công!\n";
            menuAdmin();
        } else if(gv.dangNhap(u,p)) {
            cout << "\n--> Đăng nhập Giảng viên thành công!\n";
            menuGiangVien();
        } else if(sv.dangNhap(u,p)) {
            cout << "\n--> Đăng nhập Sinh viên thành công!\n";
            menuSinhVien();
        } else cout << "\nSai thông tin đăng nhập!\n";
    }
};
