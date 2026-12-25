#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "code_02079c48.h"

struct Unk02015bc4;
struct Unk01ff8050B;
struct Unk02003040B;
struct Unk02006cf8A;
class UnkStruct_02006cf8;
struct Unk02013730;
struct Unk020153d4;
struct Unk020154ec;
struct Unk02015534;
struct Unk02015be8;
struct Unk02015be8B;
struct Unk02015ef4;
struct Unk02015f20Z;
struct Unk02015f6cZ;
struct Unk0201a73cB;
struct Unk0201a8c8B;
struct Unk020a1e78;
struct Unkov003_021159bcA;
struct Unkov003_021159bcB;
struct Unkov009_020d2ae8;
struct Unkov009_020d2ae8B;
struct Unkov009_020d2ae8C;
struct Unkov009_020d2ae8D;

struct Unk02006cf8A {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov009_020d2ae8 *mUnk_08;
    /* 0c */ struct Unkov009_020d2ae8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ struct Unk020a1e78 *mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ struct Unkov003_021159bcA *mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk020154ec {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ void *mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ void *mUnk_b4;
};

struct Unk02015534 {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ void *mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x42];
    /* b4 */ void *mUnk_b4;
    /* b8 */ u8 pad_b8[0x30];
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
    /* ec */ u16 mUnk_ec;
    /* ee */ u16 mUnk_ee;
};

struct Unk02015ef4 {
    /* 00 */ u8 pad_00[0xb4];
    /* b4 */ s32 **mUnk_b4;
};

struct Unk02015f20Z {
    /* 0000 */ s32 pad_00[1115];
    /* 116c */ struct Unk02003040B *mUnk_116c;
};

struct Unk02015f6cZ {
    /* 0000 */ s32 pad_00[1115];
    /* 116c */ struct Unk02003040B *mUnk_116c;
};

class UnkStruct_0201a700 {
public:
    UnkStruct_0201a700();
    virtual ~UnkStruct_0201a700();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7(struct Unk0201a73cB *a1);
    virtual void func_v8() = 0;

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ struct Unk0201a8c8B *mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

class UnkStruct_0201a78c : public UnkStruct_0201a700 {
public:
    UnkStruct_0201a78c();
    virtual ~UnkStruct_0201a78c();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v8();

    /* 34 */ struct Unk0200b300 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

class UnkStruct_0201aa50 : public UnkStruct_0201a700 {
public:
    UnkStruct_0201aa50();
    virtual ~UnkStruct_0201aa50();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v8();

    /* 34 */ struct Unk01ff8050B **mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x8];
    /* 44 */ UnkStruct_02006cf8 *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

class UnkStruct_0201ae68 : public UnkStruct_0201a700 {
public:
    UnkStruct_0201ae68();
    virtual ~UnkStruct_0201ae68();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v8();

    /* 34 */ struct Unk0200b300 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

struct Unkov003_021159bcB {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_021159bcA *mUnk_0c;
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

struct Unkov003_021159bcA {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730 mUnk_b0;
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
    /* 148 */ struct Unkov003_021159bcB mUnk_148;
    /* 1d4 */ struct Unk02006cf8A mUnk_1d4;
};

struct Unkov009_020d2ae8C {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
};

struct Unkov009_020d2ae8 {
    /* 0 */ struct Unkov009_020d2ae8C mUnk_00[1];
};

struct Unkov009_020d2ae8D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x1c];
};

struct Unkov009_020d2ae8B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unkov009_020d2ae8D mUnk_0c[1];
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void func_02015418(struct Unk020153d4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02015534(struct Unk02015534 *a0, s32 a1);
void func_020155d8(struct Unk020154ec *a0);
void func_02015be4(void);
void func_02015be8(struct Unk02015be8 *a0, struct Unk02015be8B *a1, s32 a2);
void func_02015ef4(struct Unk02015ef4 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02015f20(struct Unk02015f20Z *a0, s32 a1);
s32 func_02015f6c(struct Unk02015f6cZ *a0, s32 a1, void *a2);
void func_02016040(void);
void func_0201605c(void);
void func_02016078(void);

struct Unk0201582c;
void func_0201582c(struct Unk0201582c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_02015bc4(struct Unk02015bc4 *a0, s32 a1);

struct Unk02015bfcC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ struct Unk02015bfcC *mUnk_10;
};

struct Unk02015bfc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk02015bfcC *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

struct Unk02015bfcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ fx32 mUnk_08;
    /* 0c */ fx32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};
