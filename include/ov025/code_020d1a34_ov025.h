#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"
#include "main/code_0204f000.h"
#include "ov002/code_020d6408_types.h"

struct Unkov025_020d25f8_2;
struct Unkov025_020d24b4Y;
struct Unkov025_020d2060_2;
struct Unkov025_020d1f4c;
struct Unkov025_020d1bf4;
struct Unkov025_020d1bf4B;
struct Unk020031ac;

class UnkStruct_ov025_020d2a84 : public UnkStruct_020103f4 {
public:
    UnkStruct_ov025_020d2a84() : mUnk_1d4(1), mUnk_1d8(0), mUnk_1dc(0) {}
    virtual ~UnkStruct_ov025_020d2a84() {}
    virtual void func_v2(s32 a1);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x8];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
};

class UnkStruct_ov025_020d15fc : public UnkStruct_ov025_020d2a84 {
public:
    UnkStruct_ov025_020d15fc();
    void func_ov025_020d18c8();
    void func_ov025_020d1a34();
    void func_ov025_020d1ad0();
    void func_ov025_020d1d78();
    void func_ov025_020d1e00();
    void func_ov025_020d1e8c();
    virtual ~UnkStruct_ov025_020d15fc();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);

    /* 200 */ UnkStruct_0204f158 mUnk_200;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ struct Unk02065940 mUnk_5e4;
    /* 608 */ u8 mUnk_608[0x200];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 mUnk_810;
    /* 814 */ s32 mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s16 mUnk_828;
    /* 82a */ s16 mUnk_82a;
    /* 82c */ s16 mUnk_82c;
    /* 82e */ s16 mUnk_82e;
};

struct Unkov025_020d2454 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov025_020d1fc8 {
    Unkov025_020d1fc8();
    ~Unkov025_020d1fc8();

    /* 00 */ struct Unkov025_020d2454 mUnk_00[4];
    /* b0 */ s32 mUnk_b0;
};

struct Unkov025_020d25f8 {
    Unkov025_020d25f8();
    ~Unkov025_020d25f8();

    /* 000 */ UnkStruct_02021698 mUnk_00;
    /* 018 */ UnkStruct_02021698 mUnk_18;
    /* 030 */ struct Unk02065940 mUnk_30;
    /* 054 */ u8 mUnk_54[0x200];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x10];
};

extern u8 data_ov025_020d2adc[];
extern s8 data_ov025_020d2ae4[];

void func_ov025_020d1bf4(struct Unkov025_020d1bf4 *a0, struct Unkov025_020d1bf4B *a1, s32 a2, s32 a3);
void func_ov025_020d1d0c(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2);
void func_ov025_020d1d50(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2);
void func_ov025_020d1dd4(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2);
void func_ov025_020d1e60(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2);
void func_ov025_020d1f4c(struct Unkov025_020d1f4c *a0, s32 a1);
void func_ov025_020d1ff0(struct Unkov025_020d1fc8 *a0);
void func_ov025_020d2028(struct Unkov025_020d1fc8 *a0);
void func_ov025_020d205c(struct Unkov025_020d1fc8 *a0);
void func_ov025_020d2060(struct Unkov025_020d2060_2 *a0);
void func_ov025_020d2168(struct Unkov025_020d1fc8 *a0);
void func_ov025_020d21f8(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3);
void func_ov025_020d2454(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3);
void func_ov025_020d2470(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_ov025_020d24b4(s32 a0, struct Unkov025_020d24b4Y *a1, s32 a2, s32 a3);
void func_ov025_020d253c(s32 a0, s32 a1);
void func_ov025_020d2570(struct Unkov025_020d25f8 *a0);
void func_ov025_020d257c(struct Unkov025_020d25f8 *a0);
void func_ov025_020d25c8(struct Unkov025_020d25f8 *a0, s8 *a1);
s32 func_ov025_020d25f8(struct Unkov025_020d25f8_2 *a0);
