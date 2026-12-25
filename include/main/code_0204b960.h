#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_020422a4.h"

struct Unk0204c16c;
struct Unk0204bbf4;
struct Unk0204bb5cY;
struct Unk0204bb00_2;
struct Unk01ff8050B;
struct Unk02016538;
struct Unk02016704;
struct Unk02016fb8X;
struct Unk0201a5f8;
struct Unk0202272c;
struct Unk02046a30;
struct Unk0204b9a8;
struct Unk0204baecZ;
struct Unk0204bb00;
struct Unk0204bf30;
struct Unk0204c1c8;
struct Unk0204c1e4;
struct Unk0204c1fcZ;
struct Unk0204c210;
struct Unk0204c210B;
struct Unk0204c220B;
struct Unk0204c220Z;
struct Unk0204c244;
struct Unk0204c264A;
struct Unk0204e640;
class UnkStruct_020422a4;
class CCommuFieldUpperNormal;
class CCommuFieldUpperMap;

struct Unk0204be18C;
struct UnkStruct_020dad98;

class CCommuIcon {
public:
    CCommuIcon();
    ~CCommuIcon();
    virtual void func_v0(s32 a1);
    void func_0204baec(struct UnkStruct_020dad98 *a);
    void func_0204bb00(s32 a, s32 b);
    void func_0204bb5c();
    void func_0204bbf4();

    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0204be18C **mUnk_08[4];
    /* 18 */ s32 mUnk_18[4];
    /* 28 */ u8 pad_28[0x8];
};

struct Unk0204b9a8 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04[3];
    /* a */ s16 mUnk_0a[1];
};

struct Unk0204baecZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0204bb00 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk01ff8050B **mUnk_08[8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0204bf30 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk01ff8050B **mUnk_08[4];
    /* 18 */ s32 mUnk_18[1];
};

struct Unk0204c1c8 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0204c1e4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0204c1fcZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk0204c210 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk0204c210B *mUnk_04;
};

struct Unk0204c210B {
    /* 00 */ u8 pad_00[0xd8];
    /* d8 */ s32 mUnk_d8;
};

struct Unk0204c220B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk0204c220Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk0204c244 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk01ff8050B **mUnk_04;
};

struct Unk0204c264A {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x290];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 mUnk_2a0[0x64];
    /* 304 */ s32 mUnk_304;
};

class CCommuFieldUpper {
public:
    CCommuFieldUpper();
    virtual ~CCommuFieldUpper();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();

    /* 4 */ struct Unk01ff8050B **mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0204df28 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

class CCommuFieldUpperNormal {
public:
    CCommuFieldUpperNormal();
    s32 func_0204cf2c();
    void func_0204cfb8(s32 a1, s32 a2);
    void func_0204d550();
    void func_0204d668(struct Unk01ff8050B **a1);
    void func_0204da00();
    s32 func_0204da44();
    void func_0204daa0(s32 a1, s32 a2);
    void func_0204dbd0();
    s32 func_0204dc60();
    void func_0204dcd0(s32 a1);
    void func_0204df14(s32 a1, s32 a2, s32 a3);
    void func_0204dfac();
    void func_0204e110(s32 a1, s32 a2, s32 a3);
    void func_0204e1cc(s32 a1, s32 a2);
    void func_0204e2d8(struct Unk01ff8050B **a1);
    void func_0204e45c(UnkStruct_020422a4 *a1);
    virtual void func_v0(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5);
    virtual void func_v1();
    virtual ~CCommuFieldUpperNormal();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12(s32 a1, s32 a2);
    virtual void func_v13(s32 a1);
    void func_0204d638(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_0204de5c(s32 a1);
    s32 func_0204df20();
    void func_0204df28();
    s32 func_0204e0f8(s32 a1);
    void func_0204d88c(s32 a1, s32 a2, s32 a3);
    void func_0204d800(s32 a1, s32 a2, s32 a3);

    /* 004 */ UnkStruct_020422a4 *mUnk_04;
    /* 008 */ struct Unk0201a5f8 *mUnk_08;
    /* 00c */ struct Unk02016fb8X *mUnk_0c[4];
    /* 01c */ struct Unk02016fb8X *mUnk_1c[4];
    /* 02c */ struct Unk02016fb8X *mUnk_2c[4];
    /* 03c */ struct Unk02016fb8X *mUnk_3c[13];
    /* 070 */ struct Unk0204df28 mUnk_70[9];
    /* 0a6 */ struct Unk0204df28 mUnk_a6[8];
    /* 0d6 */ u8 pad_d6[0x2];
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ void *mUnk_e0[4];
    /* 0f0 */ void *mUnk_f0[10];
    /* 118 */ s32 mUnk_118[4];
    /* 128 */ s32 mUnk_128[7];
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 mUnk_149;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ s32 mUnk_14c[4];
    /* 15c */ s32 mUnk_15c[4];
    /* 16c */ struct Unk0204e640 *mUnk_16c;
    /* 170 */ s32 mUnk_170[4];
    /* 180 */ struct Unk02016704 *mUnk_180;
    /* 184 */ u8 mUnk_184[0x118];
    /* 29c */ struct Unk02016704 *mUnk_29c;
    /* 2a0 */ struct Unk0200a910 mUnk_2a0;
    /* 2f8 */ CCommuFieldUpperMap *mUnk_2f8;
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ s32 mUnk_300;
    /* 304 */ s32 mUnk_304;
    /* 308 */ u8 pad_308[0x4];
    /* 30c */ s32 mUnk_30c;
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x8];
};

void func_0204b974(s32 a0, s32 a1);
struct Unk0204b9a8 *func_0204b9a8(struct Unk0202272c *a0, s32 a1);
s32 func_0204b9b4(u8 *a0, s32 a1);
void func_0204baec(struct Unk0204baecZ *a0, s32 a1);
void func_0204bb00(struct Unk0204bb00 *a0, s32 a1, s32 a2);
void func_0204bb14(struct Unk0204bb00_2 *a0);
void func_0204bb5c(struct Unk0204bb5cY *a0);
void func_0204bbf4(struct Unk0204bbf4 *a0);
void func_0204bf30(struct Unk0204bf30 *a0);
void func_0204c16c(struct Unk0204c16c *a0, s32 a1, s32 a2);
void func_0204c1c8(struct Unk0204c1c8 *a0);
void func_0204c1e4(struct Unk0204c1e4 *a0);
s32 func_0204c1fc(struct Unk0204c1fcZ *a0, s32 a1);
void func_0204c210(struct Unk0204c210 *a0, s32 a1);
struct Unk0204c220B *func_0204c220(struct Unk0204c220Z *a0, s32 a1);
void func_0204c234(struct Unk02046a30 *a0, s32 a1);
void func_0204c244(struct Unk0204c244 *a0);

struct Unk020a4cdc;
struct Unk020bcf34;

struct Unk020b99f8 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};
