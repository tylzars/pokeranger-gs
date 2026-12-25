#pragma once

#include "types.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"

struct Unk02054900;
struct Unk02054900B;
class UnkStruct_02054900;
class UnkStruct_02054900B;
struct Unk02054cbcU;
struct Unk02054cbcV;
struct Unk02054cbcW;
struct Unk02054cbcX;
struct Unk02054cbcY;
struct Unk02054cbcZ;
struct Unk02054e98S;
struct Unk02054e98T;
struct Unk02054e98U;
struct Unk02054e98V;
struct Unk02054e98W;
struct Unk02054e98X;
struct Unk02054e98Y;
struct Unk02054e98Z;
struct Unk02054e98_108;
struct Unk02054fc4Z;
struct Unk02054fe4S;
struct Unk02054fe4T;
struct Unk02054fe4U;
struct Unk02054fe4V;
struct Unk02054fe4W;
struct Unk02054fe4X;
struct Unk02054fe4Y;
struct Unk02054fe4Z;
struct Unk02054fe4_108;
struct Unk02054fe4_109;
struct Unk02055154U;
struct Unk02055154V;
struct Unk02055154W;
struct Unk02055154X;
struct Unk02055154Y;
struct Unk02055154Z;
struct Unk020551f0T;
struct Unk020551f0U;
struct Unk020551f0V;
struct Unk020551f0W;
struct Unk020551f0X;
struct Unk020551f0Y;
struct Unk020551f0Z;
struct Unk020555d0_110;
struct Unk020570ecU;
struct Unk020570ecW;
struct Unk02055f40V;
struct Unk02055f40W;
struct Unk02055f40X;
struct Unk02055f40Y;
struct Unk02055f40Z;
struct Unk020560d4V;
struct Unk020560d4W;
struct Unk020560d4X;
struct Unk020560d4Y;
struct Unk020560d4Z;

struct Unk02054cbcU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02054cbcV {
    /* 000 */ struct Unk02054cbcX *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x16];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02054cbcW *mUnk_180;
    /* 184 */ s32 pad_184[3];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ void *mUnk_198;
};

struct Unk02054cbcW {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
};

struct Unk02054cbcX {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02054cbcY {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02054cbcZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02054e98S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02054e98T {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02054e98U {
    /* 000 */ struct Unk02054e98X *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x16];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02054e98W *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk02054e98V *mUnk_188;
    /* 18c */ s32 pad_18c[1];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ void *mUnk_198;
};

struct Unk02054e98V {
    /* 000 */ s32 pad_00[73];
    /* 124 */ u16 mUnk_124;
};

struct Unk02054e98W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02054e98X {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02054e98Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02054e98Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02054900B {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02054e98_108 {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct Unk02054900B mUnk_20;
};

struct Unk02054fc4Z {
    /* 000 */ s32 pad_00[96];
    /* 180 */ u16 *mUnk_180;
};

struct Unk02054fe4S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02054fe4T {
    /* 000 */ struct Unk02054fe4Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ s32 pad_30[4];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02054fe4Y *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk02054fe4X *mUnk_188;
    /* 18c */ s32 pad_18c[1];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ struct Unk02054fe4V *mUnk_198;
    /* 19c */ struct Unk02054fe4U *mUnk_19c;
};

struct Unk02054fe4U {
    /* 000 */ s32 pad_00[88];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[27];
};

struct Unk02054fe4V {
    /* 0 */ struct Unk02054fe4W *mUnk_00;
    /* 4 */ s32 pad_04[156];
};

struct Unk02054fe4W {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[12];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02054fe4X {
    /* 000 */ s32 pad_00[73];
    /* 124 */ u16 mUnk_124;
};

struct Unk02054fe4Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
};

struct Unk02054fe4Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02054fe4_108 {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02054fe4_109 {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk02055154U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02055154V {
    /* 000 */ struct Unk02055154X *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x16];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02055154W *mUnk_180;
    /* 184 */ s32 pad_184[3];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ void *mUnk_198;
};

struct Unk02055154W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02055154X {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02055154Y {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02055154Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020551f0T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020551f0U {
    /* 000 */ struct Unk020551f0Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x18];
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk020551f0Y *mUnk_180;
    /* 184 */ s32 pad_184[3];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ struct Unk020551f0W *mUnk_198;
    /* 19c */ struct Unk020551f0V *mUnk_19c;
};

struct Unk020551f0V {
    /* 000 */ s32 pad_00[88];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[27];
};

struct Unk020551f0W {
    /* 0 */ struct Unk020551f0X *mUnk_00;
    /* 4 */ s32 pad_04[156];
};

struct Unk020551f0X {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 pad_28[12];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk020551f0Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk020551f0Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk020555d0_110 {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
};

struct Unk02055f40V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02055f40W {
    /* 000 */ s32 pad_00[25];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x113];
    /* 180 */ struct Unk02055f40Z *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk02055f40X *mUnk_188;
};

struct Unk02055f40X {
    /* 000 */ struct Unk02055f40Y *mUnk_00;
    /* 004 */ s32 pad_04[7];
    /* 020 */ u8 mUnk_20[0xd4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[25];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unk02055f40Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02055f40Z {
    /* 00 */ u8 pad_00[0x19];
    /* 19 */ u8 mUnk_19;
};

struct Unk020560d4V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020560d4W {
    /* 000 */ s32 pad_00[25];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x113];
    /* 180 */ struct Unk020560d4Z *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk020560d4X *mUnk_188;
};

struct Unk020560d4X {
    /* 000 */ struct Unk020560d4Y *mUnk_00;
    /* 004 */ s32 pad_04[7];
    /* 020 */ u8 mUnk_20[0xd4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[25];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unk020560d4Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk020560d4Z {
    /* 00 */ u8 pad_00[0x19];
    /* 19 */ u8 mUnk_19;
};

struct Unk02054900 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_02054900B : public UnkStruct_020507c0 {
public:
    /* 26c */ u8 pad_26c[0x8];
};

class UnkStruct_02054900 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13(UnkStruct_02054900B *a1);
    void func_02054900(s32 a1);

    void func_02054900_inline(s32 a1, u16 a2, s32 a3) {
        mUnk_42 = 1;
        mUnk_24 = a1;
        mUnk_28_0 = a2;
        mUnk_40 = a3;
    }

    void func_02054900_inline2(s32 a1, struct Unk02054900 a2, struct Unk02054900 a3, s32 a4) {
        mUnk_42 = 2;
        mUnk_24 = a1;
        mUnk_28 = a3;
        mUnk_30 = FX_Atan2Idx(a3.mUnk_04 - a2.mUnk_04, a3.mUnk_00 - a2.mUnk_00);
        mUnk_40 = a4;
    }

    void func_02054900_inline3(struct Unk02054900 a1, s32 a2, s32 a3, s32 a4) {
        mUnk_42 = 8;
        mUnk_24 = a1.mUnk_00;
        mUnk_28.mUnk_00 = a1.mUnk_04;
        mUnk_28.mUnk_04 = a2;
        mUnk_30_1 = a3;
        mUnk_34 = a4;
    }

    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xe];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 pad_17[0xd];
    /* 024 */ s32 mUnk_24;
    union {
        /* 028 */ struct Unk02054900 mUnk_28;
        /* 028 */ u16 mUnk_28_0;
    };
    union {
        /* 030 */ u16 mUnk_30;
        /* 030 */ s32 mUnk_30_1;
    };
    /* 034 */ u16 mUnk_34;
    /* 036 */ u8 pad_36[0xa];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x30];
    /* 074 */ struct Unk02054900 mUnk_74;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x100];
    /* 180 */ struct Unk02054cbcW *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ struct Unk02054e98V *mUnk_188;
    /* 18c */ u8 pad_18c[0x4];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ UnkStruct_02054900B *mUnk_198;
    /* 19c */ UnkStruct_020103f4 *mUnk_19c;
};

extern struct Unk020555d0_110 data_0209c49c;

void func_02054830(void *a0, void *a1);
void func_02054900(struct Unk020570ecW *a0, s32 a1);
void func_02054d8c(UnkStruct_02054900 *a0, s32 a1);
void func_020552ac(UnkStruct_02054900 *a0, struct Unk02054900 *a1, s32 a2, s32 a3, s32 a4);
void func_02054cbc(struct Unk02054cbcV *a0, s32 a1);
void func_02054d8c(struct Unk020570ecW *a0, s32 a1);
void func_02054e98(struct Unk02054e98U *a0, s32 a1);
void func_02054fc4(struct Unk02054fc4Z *a0, s32 a1);
void func_02054fe4(struct Unk02054fe4T *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02055154(struct Unk02055154V *a0, struct Unk02055154U *a1);
void func_020551f0(struct Unk020551f0U *a0, struct Unk020551f0T *a1, s32 a2, s32 a3);
void func_020552ac(struct Unk020570ecW *a0, struct Unk020570ecU *a1, s32 a2, s32 a3, s32 a4);
