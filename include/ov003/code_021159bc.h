#pragma once

#include "types.h"
#include "main/code_02010000.h"

struct R02104bf0 {
    s32 x, y, w, h;
};
struct Unkov003_02115d3c_2;
struct Unkov003_02115bac;
struct Unkov003_02115bac_3;
struct Unkov003_02115e80;
struct Unkov003_02115eacZ;
struct Unkov003_02100de4_2;

struct Unkov003_02115f94 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unkov003_02115bac *mUnk_0c;
};

struct Unkov003_02115e80 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02115eacZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0211644cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0211644c {
    s32 func_ov003_0211644c(s32 a1, Unkov003_0211644cB *a2);
    void func_ov003_021165e8(s32 a1, R02104bf0 a2, s32 a3, s32 a4);
    void func_ov003_02116654(s32 a1, Vec3 a2, s32 a3, s32 a4);
    void func_ov003_021166b8(s32 a1, s32 a2, s32 a3);

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ u8 mUnk_2c[0x24];
    /* 050 */ u8 mUnk_50[0x200];
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
};

struct Unkov003_0211617c {
    Unkov003_0211617c();
    ~Unkov003_0211617c();
    void func_ov003_021161a0(s32 a1);
    void func_ov003_021161e0();
    void func_ov003_0211621c();
    void func_ov003_02116228(struct Unkov003_02100de4_2 *a1);
    s32 func_ov003_021162cc(s32 a1, R02104bf0 a2, s32 a3, s32 a4);
    s32 func_ov003_02116348(s32 a1, Vec3 a2, s32 a3, s32 a4);
    s32 func_ov003_021163c4(s32 a1, s32 a2, s32 a3);

    /* 0 */ s32 mUnk_00;
    /* 4 */ Unkov003_0211644c *mUnk_04;
};

void func_ov003_021163f4(s32 a0);
void func_ov003_02116448(void);
extern const s16 data_ov003_0211983c[];
void func_ov003_02115f94(struct Unkov003_02115f94 *a0);
