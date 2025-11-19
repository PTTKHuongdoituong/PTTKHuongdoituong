#pragma once
#include <string>
using namespace std;

class Diem {
public:
    string maSV;
    string maMH;
    float diem;

    Diem(string sv = "", string mh = "", float d = 0)
        : maSV(sv), maMH(mh), diem(d) {}
};
