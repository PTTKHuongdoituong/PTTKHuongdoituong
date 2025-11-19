#include "QuanLyHeThong.h"

int main() {
    QuanLyHeThong qlhs;

    // Thêm vài môn học mẫu
    qlhs.dsMonHoc.push_back(MonHoc("M001","Toán"));
    qlhs.dsMonHoc.push_back(MonHoc("M002","Lý"));
    qlhs.dsMonHoc.push_back(MonHoc("M003","Hóa"));

    qlhs.dangNhap();

    return 0;
}
