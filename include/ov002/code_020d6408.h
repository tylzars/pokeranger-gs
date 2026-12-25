#pragma once

#include "main/code_02009000.h"
#include "main/code_02010000.h"
#include "main/code_02023f64.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"

struct UnkStruct_02002150 {
    UnkStruct_02002150();
    virtual ~UnkStruct_02002150();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
};

struct UnkStruct_02021698 : public UnkStruct_02002150 {
    UnkStruct_02021698();
    virtual ~UnkStruct_02021698();
};

struct UnkStruct_0200e724 {
    UnkStruct_0200e724() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_18(0), mUnk_34(0) {}
    virtual void func_v0();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct UnkStruct_02002150 mUnk_1c;
    /* 34 */ s32 mUnk_34;
};

struct UnkStruct_020fb4f0B;
struct UnkStruct_0200c704;
struct UnkStruct_0200cdcc;
struct UnkStruct_020f8854;
struct Unk02010668;

class UnkStruct_020103f4D {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
};

class UnkStruct_02051784 {
public:
    virtual ~UnkStruct_02051784();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10(struct Unk020031ac *a);
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17(s32 a);
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22(s32 a, s32 b, s32 c);

    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
};

class UnkStruct_020f63c8 : public UnkStruct_020103f4 {
public:
    virtual ~UnkStruct_020f63c8();
    virtual void func_v22(struct Unk020031ac a);
    virtual void func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();

    void func_ov002_020f79e4(s32 a, s32 b);
    void func_ov002_020e71a8_inline(s32 a) {
        mUnk_7c4 = a;
        mUnk_7c8 = a;
    }

    /* 1d4 */ u8 pad_1d4[0x3dc];
    /* 5b0 */ UnkStruct_02051784 *mUnk_5b0[4];
    /* 5c0 */ s32 mUnk_5c0[4];
    /* 5d0 */ s32 mUnk_5d0[4];
    /* 5e0 */ UnkStruct_020103f4D mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x1d8];
    /* 7bc */ u16 mUnk_7bc;
    /* 7be */ u8 pad_7be[0x6];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ struct Unk020031ac mUnk_7cc;
    /* 7d4 */ u8 pad_7d4[0x8];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 pad_7e4[0x10];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x8];
    /* 800 */ s32 mUnk_800;
    /* 804 */ u8 pad_804[0x34];
    /* 838 */ Unk0205f25c *mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x1e];
    /* 85c */ u16 mUnk_85c;
    /* 85e */ u8 pad_85e[0x2];
    /* 860 */ s32 mUnk_860;
    /* 864 */ struct UnkStruct_020fb4f0B *mUnk_864;
    /* 868 */ u8 pad_868[0x8];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x1];
    /* 875 */ u8 mUnk_875;
    /* 876 */ u8 pad_876[0x2];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0xa6];
    /* 920 */ Unk0205f2b4 *mUnk_920;
    /* 924 */ u8 pad_924[0x60];
};

class UnkStruct_020ffee4 : public UnkStruct_020f63c8 {
public:
    virtual ~UnkStruct_020ffee4();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
};

class UnkStruct_020ed510 : public UnkStruct_020f63c8 {
public:
    virtual ~UnkStruct_020ed510();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v37();
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v45();
    virtual void func_v46();
    virtual void func_v47();
    virtual void func_v48(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
};

struct UnkStruct_02052d68 {
    /* 00 */ u8 pad_00[0x17];
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x3f4];
};

struct UnkStruct_020ffd3c {
    UnkStruct_020ffd3c();

    /* 00 */ u8 pad_00[0x8];
};

class UnkStruct_020f97d4 : public UnkStruct_020f63c8 {
public:
    virtual ~UnkStruct_020f97d4();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, struct Unk02010668 *f, s32 g);
    virtual void func_v35();
    virtual void func_v36(s32 a);

    void func_ov002_020f99b4();
    void func_ov002_020f9ff8();

    /* 0984 */ u8 pad_984[0x118];
    /* 0a9c */ struct UnkStruct_020ffd3c *mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x104];
    /* 0ba4 */ s32 mUnk_ba4;
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x14];
    /* 0bc0 */ s32 mUnk_bc0;
    /* 0bc4 */ u8 pad_bc4[0xd];
    /* 0bd1 */ u8 mUnk_bd1;
    /* 0bd2 */ u8 pad_bd2[0x36];
    /* 0c08 */ struct UnkStruct_02052d68 mUnk_c08;
    /* 1014 */ u16 mUnk_1014;
    /* 1016 */ u16 mUnk_1016;
    /* 1018 */ u16 mUnk_1018;
    /* 101a */ u16 mUnk_101a;
    /* 101c */ u16 mUnk_101c;
};

struct UnkStruct_02106564 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unk020d6408D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct UnkStruct_0201461c {
    UnkStruct_0201461c();

    /* 0000 */ u8 pad_00[0x3c];
    /* 003c */ struct Unk020d6408D *mUnk_3c;
    /* 0040 */ u8 pad_40[0x113c];
};

struct UnkStruct_020dabec {
    UnkStruct_020dabec();

    /* 00 */ u8 pad_00[0x28];
};

struct Unk020d6408K {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct UnkStruct_0200d080 {
    UnkStruct_0200d080();

    /* 00 */ struct Unk020031ac mUnk_00;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct UnkStruct_020d3894 : public UnkStruct_0200d080 {
    UnkStruct_020d3894() : mUnk_14(NULL), mUnk_38(0), mUnk_3c(0), mUnk_40(0), mUnk_44(0), mUnk_48(0x100000) {}

    /* 14 */ UnkStruct_020103f4 *mUnk_14;
    /* 18 */ u8 pad_18[0x1c];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unk020d6408K mUnk_4c;
};

struct Unk020d6408H {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x1];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct Unk020d6408E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020d6408H *mUnk_08;
};

struct Unk020d6408I {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
};

struct Unk020d6408J {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020d6408I *mUnk_08;
};

struct UnkStruct_020ea1a0 {
    UnkStruct_020ea1a0();

    /* 000 */ u8 pad_00[0xb20];
};

struct UnkStruct_020ea39c {
    void func_ov002_020ea39c(UnkStruct_020103f4 *a);
};

struct UnkStruct_0203f8b4 {
    UnkStruct_0203f8b4();

    /* 00 */ u8 pad_00[0x24];
};

struct UnkStruct_02105938 {
    UnkStruct_02105938();

    /* 00 */ u8 pad_00[0x8];
};

struct UnkStruct_0205a4dc;

struct UnkStruct_02105a74 {
    void func_ov002_02105abc();
    void func_ov002_02105b14();

    /* 00 */ struct UnkStruct_02021698 mUnk_00;
    /* 18 */ u8 pad_18[0x124];
};

class UnkStruct_020522c0 : public UnkStruct_02012764 {
public:
    virtual ~UnkStruct_020522c0();
    virtual void func_v8();
    virtual UnkStruct_02051784 *func_v9(s32 a);
};

class UnkStruct_020db248 : public UnkStruct_020522c0 {
public:
    UnkStruct_020db248();
    virtual ~UnkStruct_020db248();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7();
    virtual UnkStruct_02051784 *func_v9(s32 a);

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x14];
};

struct UnkStruct_020f6224 {
    UnkStruct_020f6224() : mUnk_00(0), mUnk_04(0), mUnk_08(0), mUnk_24(NULL) {}

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct UnkStruct_02002150 mUnk_0c;
    /* 24 */ struct Unk02010668 *mUnk_24;
    /* 28 */ u8 pad_28[0x1c];
};

struct UnkStruct_02012934 {
    UnkStruct_020103f4 *func_02012dd0(u32 a);

    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
};

struct UnkStruct_020ed510B : public UnkStruct_02012934 {
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk020d6408F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk020d6408G {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x7];
    /* 08 */ struct Unk020031ac mUnk_08;
    /* 10 */ u8 pad_10[0x30];
    /* 40 */ struct Unk020d6408F *mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ s8 mUnk_59;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x5];
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 pad_7c[0x2c];
    /* a8 */ s32 mUnk_a8;
};

struct Unk020d1cecA {
    Unk020d1cecA() {
        mUnk_00_0 = 0;
        mUnk_00_1 = 0;
        mUnk_00_2 = 0;
        mUnk_00_3 = 0;
        mUnk_00_4 = 0;
        mUnk_00_5 = 0;
        mUnk_00_6 = 0;
        mUnk_00_7 = 0;
    }

    /* 00 */ u32 mUnk_00_0 : 1;
    /* 00 */ u32 mUnk_00_1 : 1;
    /* 00 */ u32 mUnk_00_2 : 1;
    /* 00 */ u32 mUnk_00_3 : 1;
    /* 00 */ u32 mUnk_00_4 : 1;
    /* 00 */ u32 mUnk_00_5 : 1;
    /* 00 */ u32 mUnk_00_6 : 1;
    /* 00 */ u32 mUnk_00_7 : 1;
    /* 00 */ u32 mUnk_00_8 : 24;
};

class UnkStruct_020d3fe4 {
public:
    UnkStruct_020d3fe4();
    void func_ov002_020d6408(struct Unk020d6408G *a, s32 b, s32 c);
    virtual ~UnkStruct_020d3fe4();
    virtual void func_v2(s32 a);
    virtual void func_v3();
    virtual void func_v4(s32 a, void *b);
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7(s32 a, s32 b, s32 c);
    virtual void func_v8(s32 a, s32 b, s32 c, u16 d);
    virtual void func_v9(void *a);
    virtual void func_v10();
    virtual UnkStruct_020f63c8 *func_v11(s32 a);
    virtual s32 func_v12(s32 a);
    virtual struct UnkStruct_020ea39c *func_v13(s32 a);
    virtual void *func_v14(s32 a);
    virtual void *func_v15();
    virtual s32 func_v16();
    virtual void func_v17();
    virtual s32 func_v18();
    virtual s32 func_v19();
    virtual s32 func_v20();
    virtual s32 func_v21(s32 a);
    virtual s32 func_v22(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual void func_v25(s32 a, s32 b);
    virtual void func_v26(s32 a, s32 b);
    virtual void func_v27(s32 a);
    virtual void func_v28();
    virtual s32 func_v29();
    virtual s32 func_v30();
    virtual struct Unk020d6408G *func_v31();
    virtual s32 func_v32(s32 a);
    virtual s32 func_v33();
    virtual void *func_v34();
    virtual void func_v35(s32 a);

    void func_ov002_020d3f9c();
    void func_ov002_020d8568(char *a, BOOL b, s32 c);
    void func_ov002_020d9f5c(BOOL a);
    s32 func_ov002_020da130(s32 a);
    s32 func_ov002_020da178();
    void *func_ov002_020da190(s32 a);
    s32 func_ov002_020da32c();
    s32 func_ov002_020da3fc(s32 a);
    void func_ov002_020da68c();

    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct UnkStruct_020d3894 mUnk_b0;
    /* 010c */ u8 pad_10c[0x14];
    /* 0120 */ struct Unk020031ac mUnk_120;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ struct UnkStruct_020ea1a0 mUnk_130;
    /* 0c50 */ struct UnkStruct_0201461c mUnk_c50;
    /* 1dcc */ struct UnkStruct_020dabec mUnk_1dcc;
    /* 1df4 */ struct UnkStruct_020f8854 *mUnk_1df4;
    /* 1df8 */ s32 mUnk_1df8;
    /* 1dfc */ struct UnkStruct_0200e724 mUnk_1dfc;
    /* 1e34 */ struct UnkStruct_0200e724 mUnk_1e34;
    /* 1e6c */ struct UnkStruct_0200e724 mUnk_1e6c;
    /* 1ea4 */ struct UnkStruct_0200e724 mUnk_1ea4;
    /* 1edc */ struct UnkStruct_0200e724 mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 mUnk_1f20;
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ u8 pad_1f28[0x4];
    /* 1f2c */ s32 mUnk_1f2c;
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 mUnk_1f34;
    /* 1f38 */ struct UnkStruct_02012934 *mUnk_1f38;
    /* 1f3c */ struct UnkStruct_020ed510B *mUnk_1f3c;
    /* 1f40 */ struct UnkStruct_02012934 *mUnk_1f40;
    /* 1f44 */ struct UnkStruct_02012934 *mUnk_1f44;
    /* 1f48 */ struct UnkStruct_02106564 *mUnk_1f48;
    /* 1f4c */ struct UnkStruct_02002150 mUnk_1f4c;
    /* 1f64 */ u8 pad_1f64[0x10];
    /* 1f74 */ struct UnkStruct_0203f8b4 mUnk_1f74;
    /* 1f98 */ struct UnkStruct_02105938 mUnk_1f98;
    /* 1fa0 */ struct UnkStruct_02021698 mUnk_1fa0;
    /* 1fb8 */ struct UnkStruct_02021698 mUnk_1fb8;
    /* 1fd0 */ struct UnkStruct_02021698 mUnk_1fd0;
    /* 1fe8 */ struct UnkStruct_02021698 mUnk_1fe8;
    /* 2000 */ struct UnkStruct_02021698 mUnk_2000;
    /* 2018 */ struct UnkStruct_02021698 mUnk_2018;
    /* 2030 */ struct UnkStruct_02021698 mUnk_2030;
    /* 2048 */ struct UnkStruct_02105a74 mUnk_2048;
    /* 2184 */ struct UnkStruct_0205a4dc *mUnk_2184;
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ u8 mUnk_218c[0x20];
    /* 21ac */ u8 pad_21ac[0x10];
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 mUnk_21c0;
    /* 21c4 */ u8 pad_21c4[0x1c];
    /* 21e0 */ struct UnkStruct_020f6224 mUnk_21e0;
    /* 2224 */ u8 pad_2224[0x40];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ u8 pad_2268[0x40];
    /* 22a8 */ s32 mUnk_22a8;
    /* 22ac */ s32 mUnk_22ac;
    /* 22b0 */ u8 pad_22b0[0x4];
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u16 mUnk_22ba;
    /* 22bc */ struct UnkStruct_020ffd3c mUnk_22bc;
    /* 22c4 */ struct UnkStruct_0200e724 mUnk_22c4;
    /* 22fc */ UnkStruct_020db248 mUnk_22fc;
    /* 2334 */ struct Unk020d1cecA mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x28];
    /* 2370 */ s32 mUnk_2370;
    /* 2374 */ s32 mUnk_2374;
    /* 2378 */ u8 pad_2378[0x4];
};

struct Unk020f88acC;

class UnkStruct_020f80d0 {
public:
    BOOL func_ov002_020f80d0(const struct Unk020f88acC *a, s32 b, s32 c, Unk020031ac *d, Unk020031ac *e, s32 *f);
    void func_ov002_020f8558();

    /* 0 */ s32 mUnk_00;
};

class UnkStruct_02002960 {
public:
    virtual void func_v0(struct UnkStruct_02002150 *a, s32 b, s32 c, s32 d);
};

struct UnkStruct_02026ee0;

extern UnkStruct_02002960 *data_020aa2d4;
extern struct UnkStruct_0200c704 data_020ab020;
extern struct UnkStruct_0200cdcc data_020ab240;
extern struct UnkStruct_02026ee0 data_020b6468;
extern const s32 data_ov002_0211f9f0[];
extern UnkStruct_020f80d0 data_ov002_02129914;
extern s32 data_ov002_02129918;
extern UnkStruct_020f80d0 data_ov002_0212991c;

void func_02010668(UnkStruct_020103f4 *a, struct Unk02010668 *b, s32 c);
struct Unk02010668 *func_0200e724(struct UnkStruct_0200e724 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i,
                                  s32 j);
UnkStruct_020103f4 *func_02012934(struct UnkStruct_02012934 *a, void *b, s32 c);
void func_0200119c(void *a);
void func_02002150(struct UnkStruct_02002150 *a);
s32 func_02003234(s32 a);
void func_0200c704(struct UnkStruct_0200c704 *a);
void func_0200cdcc(struct UnkStruct_0200cdcc *a);
struct UnkStruct_020126e4B *func_020126e4(struct UnkStruct_020126e4 *a, s32 b);
void func_0201461c(struct UnkStruct_0201461c *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_02016020(struct UnkStruct_0201461c *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_02023608(struct UnkStruct_02026ee0 *a, s32 b, s32 c);
void func_020261c8(struct UnkStruct_02026ee0 *a, s32 b, s32 c, s32 d);
void func_0203f8b4(struct UnkStruct_0203f8b4 *a, s32 b);
void func_0203f8f4(struct UnkStruct_0203f8b4 *a);
void func_0203fa74(struct UnkStruct_0203f8b4 *a);
void *func_0203fdd8(struct UnkStruct_0203f8b4 *a, s32 b);
void func_02051784(UnkStruct_02051784 *a, s32 b, struct Unk02010668 *c);
void func_02052e78(struct UnkStruct_02052d68 *a, s32 b, struct UnkStruct_0200e724 *c);
void func_02053038(struct UnkStruct_02052d68 *a, s32 b);
void func_02053650(struct UnkStruct_02052d68 *a, struct Unk02010668 *b, s32 c, s32 d);
void func_0205a4dc(struct UnkStruct_0205a4dc *a, s32 b, s32 c);
void func_ov002_020d3894(struct UnkStruct_020d3894 *a, s32 b);
void func_ov002_020db248(UnkStruct_020db248 *a, UnkStruct_02051784 *b, s32 c);
void func_ov002_020db310(UnkStruct_020db248 *a, UnkStruct_02051784 *b, s32 c);
UnkStruct_020ed510 *func_ov002_020ed510(struct UnkStruct_020ed510B *a, s32 b);
void func_ov002_020edf6c(UnkStruct_020ed510 *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_ov002_020f6cf8(UnkStruct_020f63c8 *a);
void func_ov002_020f7794(UnkStruct_020f63c8 *a, s32 b, s32 c);
struct UnkStruct_020f8854 *func_ov002_020f8580(s32 a, s32 b);
void func_ov002_020f8854(struct UnkStruct_020f8854 *a);
void func_ov002_020f9d0c(UnkStruct_020f97d4 *a, s32 b, s32 c, s32 d, s32 e);
void func_ov002_020f9f84(UnkStruct_020f97d4 *a);
void func_ov002_020fa070(UnkStruct_020f97d4 *a, s32 b);
void func_ov002_020fb354(UnkStruct_020f97d4 *a);
void func_ov002_020fb3f8(UnkStruct_020f97d4 *a);
void func_ov002_020fb42c(UnkStruct_020f97d4 *a);
void func_ov002_020fb4f0(UnkStruct_020f97d4 *a, struct UnkStruct_020fb4f0B *b);
void func_ov002_020fba30(UnkStruct_020f97d4 *a);
void func_ov002_020fbab8(UnkStruct_020f97d4 *a);
void func_ov002_020ff26c(UnkStruct_020f97d4 *a, s32 b, s32 c);
struct UnkStruct_020fb4f0B *func_ov002_020ffd3c(struct UnkStruct_020ffd3c *a, s32 b);
void func_ov002_02105938(struct UnkStruct_02105938 *a, s32 b);
void func_ov002_02105978(struct UnkStruct_02105938 *a);
void func_ov002_02105a28(struct UnkStruct_02105938 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov002_02105a74(struct UnkStruct_02105a74 *a, s32 b);
void func_ov002_02106004(UnkStruct_020f63c8 *a);
void func_ov002_021068a8(struct UnkStruct_02106564 *a, s32 b, s32 c, s32 d, s32 e);
