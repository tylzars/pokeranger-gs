#pragma once

#include "types.h"

struct Unk02023088_7;
struct Unk02023a98;
struct Unk020b6468_11;
class UnkStruct_02023088;
class UnkStruct_020287f4;
struct Unk020232c8_2;
struct Unk0202ef24V;
struct Unk020268d4;
struct Unk0202f1a4E;
struct Unk0202f5f4;

struct Unk0202f1a4E {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
};

class CEnvEffectEmitterBase {
public:
    CEnvEffectEmitterBase();
    virtual ~CEnvEffectEmitterBase();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual void func_v4(struct Unk0202ef24V *a1);
    virtual void func_v5(class UnkStruct_02023088 *a1, struct Unk020268d4 *a2);
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v8();
    virtual void func_v9() = 0;
    virtual void func_v10() = 0;
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual void func_v15(s32 a1);
    virtual void func_v16(s32 a1);
    virtual void func_v17();
    virtual void func_v18(s32 a1, s32 a2, s32 a3);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0202f1a4E mUnk_2c;
    /* 48 */ u8 pad_48[0x10];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x6];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0xc];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ struct Unk0202f5f4 *mUnk_a8;
    /* ac */ u8 pad_ac[0xc];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ u8 pad_c0[0x8];
    /* c8 */ u16 mUnk_c8;
    /* ca */ u8 pad_ca[0x2];
};

struct Unk02096c58 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern const struct Unk02096c58 data_02096c58[];
extern const struct Unk02096c58 data_02096c6a[];
extern const struct Unk02096c58 data_02096c76[];
extern const struct Unk02096c58 data_02096c82[];
extern const struct Unk02096c58 data_02096cac[];

void func_02023108(struct Unk020b6468_11 *a0);
s32 func_02023608(UnkStruct_020287f4 *a0, s32 a1, s32 a2);
s32 func_02023648(UnkStruct_020287f4 *a0, s32 a1);
void func_020232c8(struct Unk020232c8_2 *a0, s32 a1);
s32 func_020237f0(UnkStruct_020287f4 *a0, UnkStruct_02023088 *a1);
s32 func_020237fc(struct Unk020b6468_11 *a0, UnkStruct_02023088 *a1);
struct Unk020232c8_2;
struct Unk0202359cZ;
void func_0202359c(struct Unk0202359cZ *a0);
s32 func_02023a98(struct Unk02023a98 *a0, struct Unk02023088_7 *a1);

struct Unk0209704c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
};

extern const struct Unk0209704c data_0209704c[130];
