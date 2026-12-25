#pragma once

#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unkov003_020d2a30_8;
struct Unkov003_020fb218;
class CCaptureResultState;
class CCaptureAddBrowserState;
class UnkStruct_ov003_0211aa30;
struct Unkov003_020d2284;
struct Unkov003_020f953cY;
struct Unkov003_020fb8a8B;
struct Unkov003_020fb8a8C;
struct Unkov003_0211df3c;

class CCaptureAddBrowserState : public CCaptureState {
public:
    CCaptureAddBrowserState();
    ~CCaptureAddBrowserState();
    void func_ov003_020fb8a8_inline(u8 a1) {
        mUnk_04 = a1;
        mUnk_06 = 0;
    }
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 008 */ void *mUnk_08;
    /* 00c */ struct Unkov003_020fb8a8C *mUnk_0c;
    /* 010 */ u8 mUnk_10;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ UnkStruct_0200ab40 mUnk_1c;
    /* 094 */ CG2DCell mUnk_94;
    /* 11c */ COBJText *mUnk_11c;
};

struct Unkov003_020fb8a8B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov003_020fb8a8C {
    /* 00 */ s16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

class UnkStruct_020fb8a8 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(void *a1, s32 a2);
};

struct Unk02013730_21 {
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
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov026_020dcfac_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov028_020dd188_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov028_020dd188_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x44];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_21 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov026_020dcfac_3 mUnk_148;
};

struct Unkov003_020fb758 {
    Unkov003_020fb758();
    ~Unkov003_020fb758();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ u8 mUnk_1c[0x78];
    /* 94 */ struct Unkov028_020dd188_2 mUnk_94;
};

struct Unk020a1e78_5 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov003_020fbf78 {
    Unkov003_020fbf78();
    ~Unkov003_020fbf78();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ struct Unk020a1e78_5 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

extern u8 data_ov003_0211c494[];
extern u8 data_ov003_0211c4e8[];

s32 func_ov003_020fb8a8(CCaptureAddBrowserState *a0, struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3,
                        struct Unkov003_020fb8a8B *a4);

void func_ov003_020fb4a8(struct Unkov003_020fb218 *a0);
void func_ov003_020fb5f8(struct Unkov003_020fb218 *a0, struct Unkov003_020d2a30_8 *a1);
