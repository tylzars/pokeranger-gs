#pragma once

#include "types.h"
#include "main/code_02013b3c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_0210ff64.h"

struct Unk01ff8050B;
struct Unk020031ac;
struct Unk02022d24Y;
class UnkStruct_020422a4;
class UnkStruct_0210b420;
class UnkStruct_02121a5c;
class UnkStruct_020fb120;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020fe6f8Z;
struct Unkov002_020ff504Z;
struct Unkov002_020ff558Y;
struct Unkov002_020ff558Z;
struct Unkov002_020ff5c4Y;
struct Unkov002_020ff5c4Z;
struct Unkov002_020ff9a8Y;
struct Unkov002_020ff9a8Z;
struct Unkov002_020ffa38X;
struct Unkov002_020ffa38Y;
struct Unkov002_020ffa38Z;
struct Unkov002_0210c080Z;
struct Unkov002_0210c0a4Z;
struct Unkov002_0210c0c0Z;
struct Unkov002_0210c0dcZ;
struct Unkov002_0210c150Z;
struct Unkov002_0210c1c4Z;
struct Unkov002_0210c1e8Z;
struct Unkov002_0210c204Z;
struct Unkov002_0210c220Z;
struct Unkov002_0210dc74Z;
struct Unkov002_0210e664Z;
struct Unkov002_02114490Z;
struct Unkov002_020f51d0D;

class UnkStruct_0210bba4 : public UnkStruct_020db3f4 {
public:
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v2(UnkStruct_020d3fe4 *a1);
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 08 */ UnkStruct_0212511c mUnk_08;
    /* 88 */ u8 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

class UnkStruct_0204ba58 {
public:
    UnkStruct_0204ba58();
    virtual void func_v0(s32 a);
    void func_0204baec(struct UnkStruct_020dad98 *a);
    void func_0204bb00(s32 a, s32 b);
    void func_0204bb5c();
    void func_0204bbf4();

    /* 04 */ u8 pad_04[0x2c];
};

class UnkStruct_0204c1c8 {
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
    void func_0204c16c(s32 a, s32 b);
    void func_0204c1c8();
    void func_0204c244();

    /* 04 */ struct Unkov002_020f51d0D *mUnk_04;
};

class UnkStruct_0210cd90 : public UnkStruct_020d3fe4 {
public:
    UnkStruct_0210cd90() {
        mUnk_5698 = NULL;
        mUnk_2434 = NULL;
        mUnk_569c = NULL;
        mUnk_237c = NULL;
    }
    s32 func_ov002_0210f358(s32 a1);
    void func_ov002_0210f8fc(s32 a1, s32 a2);
    void func_ov002_0210fa18();
    void func_ov002_021100d8(s32 a1);
    BOOL func_ov002_0211050c(Unk020031ac a1, s32 a2, s32 a3);
    void func_ov002_0210ff64(u16 a1, u16 a2, s32 a3);
    virtual ~UnkStruct_0210cd90();
    virtual void func_v2(struct Unk020d6408G *a1);
    virtual void func_v3();
    virtual void func_v4(s32 a1, UnkStruct_020422a4 *a2);
    virtual void func_v5();
    virtual void func_v7(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(struct Unk02022d24Y *a1);
    virtual void func_v10();
    virtual UnkStruct_020ffee4 *func_v11(s32 a1);
    virtual s32 func_v12(s32 a1);
    virtual struct UnkStruct_020ea39c *func_v13(s32 a1);
    virtual void *func_v14(s32 a1);
    virtual void func_v17();
    virtual s32 func_v18();
    virtual s32 func_v19();
    virtual s32 func_v20();
    virtual s32 func_v21(s32 a1);
    virtual s32 func_v22(s32 a1);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual void func_v25(s32 a1, s32 a2);
    virtual void func_v26(s32 a1, s32 a2);
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual s32 func_v29();
    virtual struct Unk020d6408G *func_v31();
    virtual s32 func_v32(s32 a1);
    virtual s32 func_v33();
    virtual UnkStruct_020fb120 *func_v34();
    virtual void func_v35(s32 a1);
    virtual void func_v36(s32 a1);
    virtual s32 func_v37();
    virtual void func_v38(s32 a1);
    virtual UnkStruct_0210b420 *func_v39(s32 a1);
    virtual void func_v40(s32 a1, s32 a2);
    virtual s32 func_v41(s32 a1);
    virtual void func_v42(struct Unkov002_02114490Z **a1, s32 a2);

    /* 237c */ struct UnkStruct_02012934 *mUnk_237c;
    /* 2380 */ u8 mUnk_2380;
    /* 2381 */ u8 pad_2381[0x3];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ s32 mUnk_2388;
    /* 238c */ u8 pad_238c[0x10];
    /* 239c */ u16 mUnk_239c;
    /* 239e */ u16 mUnk_239e;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 pad_23b0[0x84];
    /* 2434 */ UnkStruct_0204c1c8 *mUnk_2434;
    /* 2438 */ struct UnkStruct_020ea1a0 mUnk_2438[4];
    /* 50b8 */ UnkStruct_02121764 mUnk_50b8[4];
    /* 5168 */ UnkStruct_0210b44c mUnk_5168[4];
    /* 5698 */ UnkStruct_02121a5c *mUnk_5698;
    /* 569c */ UnkStruct_0204ba58 *mUnk_569c;
    /* 56a0 */ UnkStruct_02021698 mUnk_56a0;
};

class UnkStruct_0210c978;

class UnkStruct_02124f90 : public UnkStruct_021243b8 {
public:
    void func_ov002_0210c334(s32 a1, UnkStruct_020422a4 *a2);
    void func_ov002_0210c444(s32 a1, UnkStruct_020422a4 *a2);
    void func_ov002_0210c978(s32 a1, UnkStruct_0210c978 *a2, s32 a3);
    virtual ~UnkStruct_02124f90();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();
    virtual void func_v9(s32 a1, UnkStruct_020422a4 *a2);
};

struct Unkov002_020ff504Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[6];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 pad_34[35];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_020ff558Y {
    /* 000 */ struct Unkov002_020ff558Z *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[13];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 pad_f0[443];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[11];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov002_020ff558Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[42];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_020ff5c4Y {
    /* 000 */ struct Unkov002_020ff5c4Z *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[13];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 pad_f0[443];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[11];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov002_020ff5c4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[42];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_020ff9a8Y {
    /* 000 */ struct Unkov002_020ff9a8Z *mUnk_00;
    /* 004 */ s32 pad_04[748];
    /* bb4 */ u16 mUnk_bb4;
};

struct Unkov002_020ff9a8Z {
    /* 00 */ s32 pad_00[48];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_020ffa38X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020ffa38Y {
    /* 000 */ struct Unkov002_020ffa38Z *mUnk_00;
    /* 004 */ s32 pad_04[746];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
};

struct Unkov002_020ffa38Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[36];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_0210c080Z {
    /* 0000 */ s32 pad_00[1033];
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x1];
    /* 1026 */ u16 mUnk_1026;
};

struct Unkov002_0210c0a4Z {
    /* 0000 */ s32 pad_00[1033];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c0c0Z {
    /* 0000 */ s32 pad_00[1033];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c0dcZ {
    /* 0000 */ s32 pad_00[753];
    /* 0bc4 */ u8 mUnk_bc4;
    /* 0bc5 */ u8 pad_bc5[0x45f];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c150Z {
    /* 0000 */ s32 pad_00[753];
    /* 0bc4 */ u8 mUnk_bc4;
    /* 0bc5 */ u8 pad_bc5[0x45f];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c1c4Z {
    /* 0000 */ s32 pad_00[753];
    /* 0bc4 */ u8 mUnk_bc4;
    /* 0bc5 */ u8 pad_bc5[0x45f];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c1e8Z {
    /* 0000 */ s32 pad_00[1033];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c204Z {
    /* 0000 */ s32 pad_00[1033];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_0210c220Z {
    /* 0000 */ s32 pad_00[1033];
    /* 1024 */ u8 mUnk_1024;
};

extern UnkStruct_02124f90 data_ov002_0212c838;
class UnkStruct_0210bcb4 {
public:
    UnkStruct_0210bcb4();
    ~UnkStruct_0210bcb4();
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08[0x80];
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
    /* 8c */ s32 mUnk_8c;
};

void func_ov002_0210c048(struct Unkov002_020fe6f8Z *a0, s32 a1);
void func_ov002_0210c080(struct Unkov002_0210c080Z *a0, s32 a1);
void func_ov002_0210c0a4(struct Unkov002_0210c0a4Z *a0, s32 a1);
void func_ov002_0210c0c0(struct Unkov002_0210c0c0Z *a0, s32 a1, s32 a2);
void func_ov002_0210c0dc(struct Unkov002_0210c0dcZ *a0, s32 a1);
void func_ov002_0210c150(struct Unkov002_0210c150Z *a0, s32 a1);
void func_ov002_0210c1c4(struct Unkov002_0210c1c4Z *a0, s32 a1);
void func_ov002_0210c1e8(struct Unkov002_0210c1e8Z *a0, struct Unkov002_020ffa38X *a1);
void func_ov002_0210c204(struct Unkov002_0210c204Z *a0, s32 a1);
void func_ov002_0210c220(struct Unkov002_0210c220Z *a0, s32 a1);
void func_ov002_0210c23c(void *a0);
void func_ov002_0210c29c(void);
