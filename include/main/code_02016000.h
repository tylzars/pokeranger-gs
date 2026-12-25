#pragma once

#include "types.h"

struct Unk0200ac1c;
struct Unk02018cb0Z;
void *func_02001164(s32 a);
void func_0200119c(void *a);

class UnkStruct_02016094 {
public:
    UnkStruct_02016094();
    ~UnkStruct_02016094();
    void func_0201620c(s32 a1, s32 a2);
    void func_02016704(s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6);
    void func_02016750(s32 a1, s32 a2, const char *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    void func_02016840(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02016878(s32 a1, s32 a2, s32 a3);
    void func_02016900(s32 a1, s32 a2);
    s32 func_0201692c(s32 a1);
    void func_02016c84(s32 a1, s32 a2, s32 a3);
    void func_02016d6c(s32 a1, s32 a2, s32 a3);
    void func_02016dfc(s32 a1, s32 a2, s32 a3);
    void func_02016e40(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02016f68(s32 a1, s32 a2, Unk02018cb0Z *a3, s32 a4);
    void func_02016fb8(s32 a1, s32 a2, s32 a3);
    void func_0201734c(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02017408(s32 a1, s32 a2);
    s32 func_020174a8(s32 a1, s32 a2);
    void func_02017548(s32 a1, s32 a2);
    void func_020175b4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    s32 func_02017a6c(s32 a1);
    void func_02017b80(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                       s32 a12);
    void func_02017c1c(s32 a1);
    void func_02017c30(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_02017c64(s32 a1);
    s32 func_02017cc0();
    void func_02017d00(s32 a1, s32 a2);
    s32 func_02017d1c();
    s32 func_02017d3c();
    void func_02017f4c(s32 a1);
    void func_02018354(s32 a1, u32 a2, u32 a3, u32 a4, s32 a5, s32 a6, s32 a7);
    BOOL func_0201849c();
    Unk02018cb0Z *func_02018cb0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    BOOL func_02018fc4();
    void func_02019218(s32 a1, Unk02018cb0Z *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

    inline void func_ov016_020d0b0c_inline3(s32 a, s32 b, s32 c, s32 d) {
        s32 e = func_02017408(a, b);
        s32 f = func_020174a8(a, b);
        f += d;
        func_0201734c(a, b, e + c, f);
    }
    static void *operator new(unsigned long a1) {
        return func_02001164(a1);
    }
    static void operator delete(void *a1) {
        func_0200119c(a1);
    }
    void func_02016e8c(s32 a1, s32 a2);
    void func_02016ed0(s32 a1, s32 a2);

    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ u8 pad_278[0x4];
    /* 027c */ u8 mUnk_27c[0x210c];
};
