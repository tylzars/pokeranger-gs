#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_02100188Y;
class UnkStruct_020f80d0;
struct Unkov002_020ffb2c_2;

struct Unk02021700B;
struct Unkov002_020ffa8cY;
struct Unkov002_020ffa8cZ;
struct Unkov002_020ffd3c;
struct Unkov002_0210026cT;
struct Unkov002_0210026cU;
struct Unkov002_0210026cV;
struct Unkov002_0210026cW;
struct Unkov002_0210026cX;
struct Unkov002_0210026cY;
struct Unkov002_0210026cZ;
struct Unkov002_02100678Y;
struct Unkov002_02100678Z;

class UnkStruct_021243b8 : public UnkStruct_02012934 {
public:
    using UnkStruct_02012764::func_v3;
    virtual ~UnkStruct_021243b8();
    virtual void func_v3();
};

struct Unkov002_020ffa8cY {
    /* 000 */ struct Unkov002_020ffa8cZ *mUnk_00;
    /* 004 */ s32 pad_04[746];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u16 mUnk_bb4;
};

struct Unkov002_020ffa8cZ {
    /* 00 */ s32 pad_00[48];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_0210026cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0210026cU {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov002_0210026cV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0210026cW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0210026cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0210026cY {
    /* 000 */ struct Unkov002_0210026cZ *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[458];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[11];
    /* 828 */ s32 mUnk_828;
};

struct Unkov002_0210026cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02100678Y {
    /* 000 */ struct Unkov002_02100678Z *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unkov002_02100678Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern UnkStruct_020f80d0 data_ov002_02129914;

void func_ov002_020ffa8c(struct Unkov002_020ffa8cY *a0, s32 a1);
s32 func_ov002_020ffbb0(s32 a0);
s32 func_ov002_020ffbc8(s32 a0);
s32 func_ov002_020ffc84(s32 a0, s32 a1, s32 a2);
struct Unk02021700B *func_ov002_020ffd3c(struct Unkov002_020ffd3c *a0, s32 a1);
void func_ov002_0210026c(struct Unkov002_0210026cY *a0, s32 a1, struct Unkov002_0210026cX *a2, s32 a3, s32 a4, s32 a5);
s32 func_ov002_021005e0(void *a0);
void func_ov002_02100678(struct Unkov002_02100678Y *a0);

void func_ov002_020ffb2c(struct Unkov002_020ffb2c_2 *a0);
struct Unkov002_020ffae4_8;
s32 func_ov002_020ffbe0(struct Unkov002_020ffae4_8 *a0);
void func_ov002_02100188(struct Unkov002_02100188Y *a0, s32 a1);

struct UnkStruct_020ffbc8 {
    UnkStruct_020ffbc8();
    ~UnkStruct_020ffbc8();

    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_02021698 mUnk_04;
};
