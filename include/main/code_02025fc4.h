#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"

struct Unk02026704X_2;
struct Unk02026704Y_2;
struct Unk02026044_2;
struct Unk020b6468_17;
class UnkStruct_020103f4;

struct Unk01ff8050B;
struct Unk02026704Y;
struct Unk02026a20;
class UnkStruct_020287f4;
struct Unk020291bcB;
struct Unk02029298B;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk020293ecB;
struct Unk0202ba6cW;
struct Unk0202bd34B;
struct Unk02030500B;
struct Unk020305c4;
struct Unk020305c4B;
struct Unk0203068c;
struct Unk02030ad0;
struct Unk02030ad0B;
struct Unk02030fe4;
struct Unk02031304;
struct Unk02033348B;

struct Unk020268d4 : public Unk020270cc {
    Unk020268d4() {
        s32 i;
        mUnk_00 = 0;
        mUnk_04 = 0;
        mUnk_10 = 0;
        mUnk_14 = 0;
        mUnk_84 = 0;
        mUnk_28 = 0;
        for (i = 0; i < 4; i++) {
            mUnk_2c[i] = 0;
            mUnk_3c[i] = 0;
            mUnk_50[i] = 0;
            mUnk_60[i] = 0;
        }
        mUnk_88 = 0x7fff;
    }
};

void func_02025fc4(struct Unk020b6468_17 *a0, s32 a1, s32 a2, s32 a3);
s32 func_020268d4(s32 a0, struct Unk020268d4 *a1, s32 a2, s32 a3);

struct Unk02029298B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020292c4B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020292c4C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020293ecB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02030500B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x28];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0203068c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020305c4B {
    /* 00 */ struct Unk0203068c mUnk_00;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02030ad0B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk02030fe4 {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e;
};

struct Unk02031304 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class UnkStruct_0202f6d4 : public UnkStruct_0202902c {
public:
    UnkStruct_0202f6d4();
    void func_020300d0(UnkStruct_02023088 *a1);
    virtual ~UnkStruct_0202f6d4();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v10(struct Unk0202ba6cW *a1, s32 a2);
    virtual void func_v11(struct Unk0202bd34B *a1);
    virtual void func_v12(s32 a1);
    virtual void func_v13(s32 a1);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21(struct Unk02030500B *a1);

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ s32 mUnk_120;
    /* 124 */ UnkStruct_020103f4 *mUnk_124;
    /* 128 */ struct Unk02030ad0 *mUnk_128;
    /* 12c */ struct Unk020305c4 *mUnk_12c;
    /* 130 */ struct Unk020305c4 *mUnk_130;
    /* 134 */ u8 pad_134[0xc];
    /* 140 */ struct Unk020305c4 *mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030fe4 mUnk_174;
    /* 184 */ struct Unk020305c4B mUnk_184;
    /* 1c4 */ struct Unk02030ad0B mUnk_1c4;
    /* 1d0 */ struct Unk02031304 mUnk_1d0;
};

void func_02026044(struct Unk02026044_2 *a0, s32 a1, s32 a2, s32 a3);
void func_020260d0(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
void func_0202623c(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02026408(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
void func_02026428(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
void func_02026448(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
void func_02026468(struct Unk020b6468_17 *a0, s32 a1, s32 a2, s32 a3);
void func_020266bc(UnkStruct_020287f4 *a0, s32 a1, s32 a2);
void func_020266dc(UnkStruct_020287f4 *a0, s32 a1, s32 a2);
void func_02026704(struct Unk02026704X_2 *a0, struct Unk02026704Y_2 *a1, struct Unk02026704Y *a2, void *a3);
s32 func_020267c4(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
void func_02026850(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02026a20(void *a0, struct Unk02026a20 *a1);
