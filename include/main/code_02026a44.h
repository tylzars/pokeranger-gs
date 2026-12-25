#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"

class UnkStruct_02023088;
struct Unk02026a44;
struct Unk02026a44B;
struct Unk02026a44Z;
class UnkStruct_020287f4;
struct Unk020291bcB;
struct Unk02029298B;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk02029a60;
struct Unk02030ad0B;
struct Unk02033348B;
struct Unk02033348D;
struct Unk02033348E;
struct Unk02033a30Z;
struct Unk0203d128B;
class CEnvEffectPrimTri;

struct Unk0209745cA {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

extern u8 data_020a3038[];
extern u8 data_020a3270[];
extern const struct Unk0209745cA data_0209745c[];

struct Unk02026a44 {
    /* 00 */ struct Unk02026a44B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
};

struct Unk02026a44B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x9];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x4];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
};

struct Unk02026a44Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02029a60 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[1];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 pad_3c[1];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 pad_43[0x1];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
    /* 48 */ struct Unk02029a60 *mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk02029a60 *mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ struct Unk02029a60 *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u8 pad_66[0x2];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unk0203d030D {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0203d030E {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0203d030F {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0203d030B {
    /* 00 */ struct Unk0203d030E mUnk_00[3];
    /* 0c */ struct Unk0203d030D mUnk_0c[3];
    /* 18 */ struct Unk0203d030F mUnk_18;
};

struct Unk0203d030C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk0203d030B mUnk_10[1];
};

struct Unk02033348B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ struct Unk02033348D *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 pad_43[0x1];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
    /* 48 */ struct Unk0203d030C *mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 *mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unk02033348E {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0x8];
};

struct Unk02033348D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02033348E mUnk_10;
};

struct Unk02033a30Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk0203d128B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ struct Unk0203d030C *mUnk_44;
    /* 48 */ struct Unk0203d030B *mUnk_48;
    /* 4c */ struct Unk0203d030B *mUnk_4c;
    /* 50 */ struct Unk0203d030B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ void *mUnk_58;
    /* 5c */ void *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x8];
    /* 70 */ s32 *mUnk_70;
    /* 74 */ s32 *mUnk_74;
};

class CEnvEffectPrimTri : public CEnvEffectBase {
public:
    void func_02033c28();
    CEnvEffectPrimTri();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v23(s32 a1);
    virtual void func_v27();

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ u16 mUnk_114;
    /* 116 */ u16 mUnk_116;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u8 pad_11e[0x2];
    /* 120 */ s32 mUnk_120;
    /* 124 */ struct Unk02033a30Z mUnk_124;
    /* 12e */ u8 pad_12e[0x6];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ u16 mUnk_144;
    /* 146 */ u16 mUnk_146;
    /* 148 */ struct Unk02030ad0B mUnk_148;
};

class CEnvEffectMorpthPrimTri : public CEnvEffectPrimTri {
public:
    CEnvEffectMorpthPrimTri();
    void func_0203d030();
    void func_0203d128();
    virtual ~CEnvEffectMorpthPrimTri();
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();

    /* 154 */ struct Unk0203d128B mUnk_154;
    /* 1cc */ u8 pad_1cc[0x18];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
};

CEnvEffectPrimTri *func_02026a44(UnkStruct_020287f4 *a0, struct Unk02026a44 *a1);
void func_02026cac(s32 a0, s32 a1, s32 a2, s32 a3);
void func_02026ee0(UnkStruct_020287f4 *p, s32 a1, s32 a2);
