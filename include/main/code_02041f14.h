#pragma once

#include "types.h"
#include "code_02085554.h"
#include "main/code_020422a4.h"

struct Unk0202272c;
struct Unk02041f84Z;
struct Unk02042074;
struct Unk02044664Z;
struct Unk0204b68c;
struct Unk020b8cc0;
struct Unkov002_02117438;

struct Unk02041f84Z {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

struct Unk02042074 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
    /* 8 */ u8 mUnk_08;
};

struct Unk0204b68c {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020b8cc0 {
    /* 000 */ u8 pad_00[0xa18];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ u8 pad_a1c[0x18];
    /* a34 */ s32 mUnk_a34;
    /* a38 */ u8 pad_a38[0x78];
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ u8 pad_ab8[0x143];
    /* bfb */ u8 mUnk_bfb;
    /* bfc */ u8 pad_bfc[0x8];
    /* c04 */ s32 mUnk_c04;
    /* c08 */ u8 pad_c08[0x18];
    /* c20 */ s32 mUnk_c20;
    /* c24 */ u8 mUnk_c24;
    /* c25 */ u8 pad_c25[0xba];
    /* cdf */ u8 mUnk_cdf;
    /* ce0 */ u8 pad_ce0[0x17];
    /* cf7 */ s8 mUnk_cf7;
};

struct UnkStruct_020420f8 {
    UnkStruct_020420f8();
    ~UnkStruct_020420f8();

    /* 0 */ u8 pad_00[0x2];
};

class UnkStruct_02044d90 {
public:
    UnkStruct_02044d90();
    virtual ~UnkStruct_02044d90();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7(s32 a1);
    virtual s32 func_v8(u8 *a1);
    virtual void func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual s32 func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual s32 func_v15();
    virtual s32 func_v16();
    virtual s32 func_v17();
    virtual s32 func_v18(s32 a1);

    /* 4 */ UnkStruct_020420f8 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

class UnkStruct_02042108 : public UnkStruct_02044d90 {
public:
    UnkStruct_02042108();
    virtual ~UnkStruct_02042108();
    virtual void func_v6();
    virtual s32 func_v10();
    virtual s32 func_v18(s32 a1);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual UserGameInfo *func_v22(s32 a1);
    virtual s32 func_v23();
    virtual void func_v24(s32 a1);
    virtual void func_v25();
    virtual s32 func_v26();
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual s32 func_v29();
    virtual void func_v30(s32 a1, s32 a2);
    virtual s32 func_v31(s32 a1);
    virtual s32 func_v32(s32 a1);
    virtual s32 func_v33();
    virtual s32 func_v34();

    /* 00c */ u8 pad_0c[0xf0];
    /* 0fc */ UnkStruct_0204b7b4 mUnk_fc;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
};

struct Unkov002_02117438 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

extern u8 data_020b7c78[];
extern u8 data_020b7ca4[];
extern struct Unk020b8cc0 data_020b8cc0;

void func_02041f14(s32 a0, s32 a1);
void func_02041f4c(s32 a0);
void *func_02041f5c(s32 a0, s32 a1);
s32 func_02041f6c(s32 a0);
s32 func_02041f84(s32 a0, s32 a1);
void func_02042030(u8 *a0);
void func_02042034(void *a0);
void func_02042040(u8 *a0);
void *func_02042074(void *a0, s32 a1);
struct Unk02042074 *func_02042080(struct Unk0202272c *a0, s32 a1, s32 a2);
void **func_020420e4(void **a0);
s32 func_02042100(u8 *a0);
s32 func_02042298(void);
