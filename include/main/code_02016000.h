#pragma once

#include "types.h"
#include "main/code_0200ab40.h"

struct Unk0200ac1c;
struct Unk02018cb0Z;
void *operator new(unsigned long a);
void func_0200119c(void *a);

struct UnkStruct_02016148B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x10];
};

struct UnkStruct_02016148 {
    UnkStruct_02016148();
    ~UnkStruct_02016148();

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ struct UnkStruct_0200ab40 mUnk_08[8];
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ struct UnkStruct_0200ab40 mUnk_3d8[24];
    /* 0f18 */ s32 mUnk_f18[24];
    /* 0f78 */ s32 mUnk_f78[24];
    /* 0fd8 */ s32 mUnk_fd8;
    /* 0fdc */ s32 mUnk_fdc;
    /* 0fe0 */ s32 mUnk_fe0;
    /* 0fe4 */ struct UnkStruct_02016148B mUnk_fe4[4];
};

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
        return ::operator new(a1);
    }
    static void operator delete(void *a1) {
        func_0200119c(a1);
    }
    void func_02016e8c(s32 a1, s32 a2);
    void func_02016ed0(s32 a1, s32 a2);

    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ u8 pad_278[0x4];
    /* 027c */ struct UnkStruct_02016148 mUnk_27c[2];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 pad_2368[0x20];
};
