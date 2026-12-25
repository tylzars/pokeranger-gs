#pragma once

#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_020596a0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020eb56c.h"
#include "types.h"
#include "main/code_02052d68.h"

struct Unk02022d24Y;
class UnkStruct_020d3fe4;
class UnkStruct_0211d980;
class UnkStruct_020422a4;
struct NNSG2dBinaryFileHeader;
class UnkStruct_020fb120;
class UnkStruct_020ed9e8;

class UnkStruct_02001f84 {
public:
    virtual ~UnkStruct_02001f84();
};

class UnkStruct_02002078 : public UnkStruct_02001f84 {
public:
    UnkStruct_02002078();
    virtual ~UnkStruct_02002078();
    virtual s32 func_v2();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct NNSG2dBinaryFileHeader *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_02021698 : public UnkStruct_02002078 {
public:
    UnkStruct_02021698();
    virtual ~UnkStruct_02021698();
    virtual s32 func_v2();
};

class UnkStruct_0200e470 {
public:
    UnkStruct_0200e470() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_18(0), mUnk_34(0) {}
    virtual ~UnkStruct_0200e470();
    BOOL func_ov002_02115438_inline() {
        return mUnk_14 != 0 || mUnk_34 != 0;
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ UnkStruct_02002078 mUnk_1c;
    /* 34 */ s32 mUnk_34;
};

struct UnkStruct_020fb4f0B;
struct UnkStruct_0200c704;
struct UnkStruct_0200cdcc;
struct UnkStruct_020f8854;
struct Unk02010668;
struct Unkov002_020f9f3cB;

class UnkStruct_0200921c;
class UnkStruct_020a2310;
class UnkStruct_020eb9ec;
class UnkStruct_020f98c4;
struct Unk020d4140B;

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

class UnkStruct_020f63c8 : public UnkStruct_020103f4, public UnkStruct_0212404c {
public:
    UnkStruct_020f63c8();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7();
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(struct Unk020031ac *a1);
    virtual void func_v15(s32 a1);
    virtual void func_v16();
    virtual void func_v17(s32 a1);
    virtual s32 func_v18();
    virtual void func_v20();
    virtual void func_v22(struct Unk020031ac a1);
    virtual void func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();

    void func_ov002_020ebef0(char *a1);
    void func_ov002_02106158(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov002_020f7724(s32 a1, s32 a2);
    void func_ov002_020f7764(s32 a1, s32 a2);
    void func_ov002_020f79e4(s32 a1, s32 a2);
    void func_ov002_020d4140_inline(s32 a1, s32 a2) {
        mUnk_7b4 = a1;
        mUnk_7b5 = a2;
    }
    BOOL func_ov002_020e9be0_inline(u32 a1) {
        return (mUnk_7dc & a1) != 0;
    }
    void func_ov002_020e71a8_inline(s32 a1) {
        mUnk_7c4 = a1;
        mUnk_7c8 = a1;
    }

    /* 1d8 */ UnkStruct_0204f158 mUnk_1d8;
    /* 5b0 */ UnkStruct_02051784 *mUnk_5b0[4];
    /* 5c0 */ s32 mUnk_5c0[4];
    /* 5d0 */ s32 mUnk_5d0[4];
    /* 5e0 */ UnkStruct_020103f4 mUnk_5e0;
    /* 7b4 */ s8 mUnk_7b4;
    /* 7b5 */ s8 mUnk_7b5;
    /* 7b6 */ u16 mUnk_7b6;
    /* 7b8 */ u8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ u16 mUnk_7ba;
    /* 7bc */ u16 mUnk_7bc;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ struct UnkStruct_020d3894 *mUnk_7c0;
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ struct Unk020031ac mUnk_7cc;
    /* 7d4 */ u8 pad_7d4[0x6];
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 pad_7e4[0x8];
    /* 7ec */ u16 mUnk_7ec;
    /* 7ee */ u16 mUnk_7ee;
};

class UnkStruct_020ffee4 : public UnkStruct_020f63c8, public UnkStruct_02120e2c {
public:
    using UnkStruct_020f63c8::func_v5;
    UnkStruct_020ffee4();
    void func_ov002_021005e0();
    void func_ov002_02100c18();
    void func_ov002_02100c6c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
    void func_ov002_0210107c();
    void func_ov002_021010e4();
    void func_ov002_02100188(s32 a1);
    virtual ~UnkStruct_020ffee4();
    virtual s32 func_v2(s32 a1);
    virtual s32 func_v24();
    virtual s32 func_v25();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(UnkStruct_020d3fe4 *a1);
    virtual s32 func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    virtual void func_v35();

    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
    /* 804 */ u8 pad_804[0x18];
    /* 81c */ struct Unk02010668 *mUnk_81c;
    /* 820 */ struct Unk02010668 *mUnk_820;
    /* 824 */ struct Unk02010668 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ u8 pad_830[0x4];
    /* 834 */ struct Unk020031ac mUnk_834;
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ s32 mUnk_840;
    /* 844 */ u16 mUnk_844;
    /* 846 */ u8 pad_846[0x2];
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ u8 pad_850[0x20];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
    /* 888 */ UnkStruct_020a2310 *mUnk_888;
    /* 88c */ UnkStruct_020a2310 *mUnk_88c;
};

class UnkStruct_02105db8 : public UnkStruct_020f63c8, public UnkStruct_02120e2c {
public:
    using UnkStruct_020f63c8::func_v5;
    void func_ov002_021063d8(UnkStruct_020d3fe4 *a1);
    virtual ~UnkStruct_02105db8();
    virtual s32 func_v2(s32 a1);
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(UnkStruct_020d3fe4 *a1);

    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s16 mUnk_7fc;
    /* 7fe */ s16 mUnk_7fe;
    /* 800 */ s16 mUnk_800;
    /* 802 */ s16 mUnk_802;
    /* 804 */ s32 mUnk_804;
    /* 808 */ u8 pad_808[0xc];
    /* 814 */ s32 mUnk_814;
    /* 818 */ u8 pad_818[0x4];
    /* 81c */ u8 mUnk_81c[0x4];
    /* 820 */ void *mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ s32 mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0xa6];
    /* 8e4 */ char mUnk_8e4[0x20];
    /* 904 */ u8 pad_904[0x80];
};

class UnkStruct_020eb9ec : public UnkStruct_02105db8 {
public:
    UnkStruct_020eb9ec();
    void func_ov002_020eb798(void *a1);
    virtual ~UnkStruct_020eb9ec();
    virtual s32 func_v2(s32 a1);
    virtual void func_v4();
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);

    /* 984 */ u8 pad_984[0x98];
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ u8 pad_a24[0x4];
};

class UnkStruct_02105020 : public UnkStruct_0205a4dc, public UnkStruct_02120e2c, public UnkStruct_02120df4 {
public:
    UnkStruct_02105020();
    virtual void func_v0(s32 a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(UnkStruct_020d3fe4 *a1);
    virtual s32 func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v1(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v2(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v3(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v4(UnkStruct_020d3fe4 *a1, u16 a2);

    /* 2dcc */ u8 mUnk_2dcc[0x14];
    /* 2de0 */ u8 mUnk_2de0[0x10];
    /* 2df0 */ s32 mUnk_2df0;
};

struct UnkStruct_020ffd3c {
    UnkStruct_020ffd3c();

    /* 00 */ u8 pad_00[0x8];
};

struct Unkov002_020fe7dcC {
    /* 0 */ u8 pad_00[0x28];
};

struct Unkov002_020fe7dcB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

class UnkStruct_020f97d4 : public UnkStruct_020f63c8, public UnkStruct_02120e2c {
public:
    void func_ov002_020f99b4();
    void func_ov002_020f9ff8();
    void func_ov002_020fa138(s32 a1);
    void func_ov002_020fa14c(s32 a1);
    void func_ov002_020fa160(s32 a1);
    void func_ov002_020fa338(s32 a1);
    void func_ov002_020fa5ac(s32 a1);
    virtual ~UnkStruct_020f97d4();
    virtual s32 func_v2(s32 a1);
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(struct Unk020031ac *a1);
    virtual Unk020031ac *func_v11();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20();
    virtual void func_v22(struct Unk020031ac a1);
    virtual void func_v23();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(UnkStruct_020d3fe4 *a1);
    virtual void func_v0(UnkStruct_020f63c8 *a1, s32 a2);
    virtual void func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct Unk02010668 *a6, s32 a7);
    virtual void func_v35();
    virtual void func_v36(s32 a1);
    virtual void func_v37(struct Unkov002_020f9f3cB *a1, s32 a2);
    virtual s32 func_v38();
    virtual void func_v39();

    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u8 pad_7fc[0x4];
    /* 0800 */ s32 mUnk_800;
    /* 0804 */ struct UnkStruct_020ea134 *mUnk_804;
    /* 0808 */ u8 pad_808[0x4];
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ u8 pad_810[0x4];
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 pad_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unk0205f25c *mUnk_838;
    /* 083c */ u16 mUnk_83c;
    /* 083e */ u8 pad_83e[0x1e];
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 pad_85e[0x2];
    /* 0860 */ u32 mUnk_860_0 : 1;
    /* 0860 */ u32 mUnk_860_1 : 1;
    /* 0860 */ u32 mUnk_860_2 : 1;
    /* 0860 */ u32 mUnk_860_3 : 1;
    /* 0860 */ u32 mUnk_860_4 : 28;
    /* 0864 */ struct UnkStruct_020fb4f0B *mUnk_864;
    /* 0868 */ u8 pad_868[0x8];
    /* 0870 */ s32 mUnk_870;
    /* 0874 */ u8 pad_874[0x1];
    /* 0875 */ u8 mUnk_875;
    /* 0876 */ u16 mUnk_876;
    /* 0878 */ u16 mUnk_878;
    /* 087a */ u8 pad_87a[0xa6];
    /* 0920 */ struct Unk0205f2b4 *mUnk_920;
    /* 0924 */ u8 pad_924[0x4];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ u8 pad_92c[0x54];
    /* 0980 */ u8 mUnk_980;
    /* 0981 */ u8 pad_981[0x11b];
    /* 0a9c */ struct UnkStruct_020ffd3c *mUnk_a9c;
    /* 0aa0 */ struct Unkov002_020fe7dcB mUnk_aa0;
    /* 0aa2 */ u8 pad_aa2[0x102];
    /* 0ba4 */ s32 mUnk_ba4;
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u16 mUnk_bb4;
    /* 0bb6 */ u16 mUnk_bb6;
    /* 0bb8 */ u16 mUnk_bb8;
    /* 0bba */ u8 pad_bba[0x2];
    /* 0bbc */ s32 mUnk_bbc;
    /* 0bc0 */ s32 mUnk_bc0;
    /* 0bc4 */ s8 mUnk_bc4;
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ s8 mUnk_bd1;
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x2];
    /* 0bd8 */ struct Unkov002_020fe7dcC mUnk_bd8;
    /* 0c00 */ s8 mUnk_c00;
    /* 0c01 */ u8 pad_c01[0x3];
    /* 0c04 */ s32 mUnk_c04;
    /* 0c08 */ UnkStruct_02052d68 mUnk_c08;
    /* 1014 */ u16 mUnk_1014;
    /* 1016 */ u16 mUnk_1016;
    /* 1018 */ u16 mUnk_1018;
    /* 101a */ u16 mUnk_101a;
    /* 101c */ u16 mUnk_101c;
};

class UnkStruct_02106564 {
public:
    void func_ov002_02106860();
    void func_ov002_02106884();
    void func_ov002_02106b74();
    s32 func_ov002_02106ca0();
    virtual ~UnkStruct_02106564();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov002_02106884B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_020dabec : public UnkStruct_020a29a4 {
public:
    UnkStruct_020dabec();
    void func_ov002_020dac24(s32 a1);
    void func_ov002_020daca0();
    virtual ~UnkStruct_020dabec();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020d6408D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct UnkStruct_0201461c {
    UnkStruct_0201461c();
    s32 func_0200d1d4(s32 a1);
    void func_0201461c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    s32 func_0201489c(s32 a1, s32 a2);
    void func_02014944(s32 a1, s32 a2);
    void func_02015258(s32 a1, s32 a2, s32 a3);
    void func_020153b8(s32 a1, s32 a2, s32 a3);
    void func_0201582c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_02016020(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov002_02105590 *mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk01ff8050B **mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ u32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ struct Unk020d6408D *mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ s32 mUnk_5c;
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ u16 mUnk_64;
    /* 0066 */ u16 mUnk_66;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ void *mUnk_6c;
    /* 0070 */ u16 mUnk_70;
    /* 0072 */ u8 pad_72[0x2];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ s32 mUnk_78;
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ s32 mUnk_8c;
    /* 0090 */ s32 mUnk_90;
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ s32 mUnk_98;
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ s32 mUnk_a0;
    /* 00a4 */ s32 mUnk_a4;
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x8];
    /* 00b4 */ s32 *mUnk_b4;
    /* 00b8 */ u8 mUnk_b8[0x32];
    /* 00ea */ u16 mUnk_ea;
    /* 00ec */ u16 mUnk_ec;
    /* 00ee */ u16 mUnk_ee;
    /* 00f0 */ u8 pad_f0[0x108c];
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
    void func_ov002_020d37a8();
    UnkStruct_020d3894() : mUnk_14(NULL), mUnk_38(0), mUnk_3c(0), mUnk_40(0, 0), mUnk_48(0x100000) {}

    /* 14 */ UnkStruct_020103f4 *mUnk_14;
    /* 18 */ u8 pad_18[0x1c];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk020031acB mUnk_40;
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
    ~UnkStruct_020ea1a0();

    /* 000 */ u8 pad_00[0xb20];
};

struct UnkStruct_020ea134 {
    void func_ov002_020d8cf8_inline(s32 a, s32 b) {
        mUnk_138.mUnk_00 = a;
        mUnk_138.mUnk_04 = b;
    }
    void func_ov002_020d8cf8_inline2(s32 a, s32 b) {
        mUnk_08.mUnk_00 = a;
        mUnk_08.mUnk_04 = b;
    }

    void func_ov002_020eab28_inline(s32 a, s32 b) {
        mUnk_124.mUnk_00 = a;
        mUnk_124.mUnk_04 = b;
    }

    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unk020031ac mUnk_08;
    /* 010 */ u8 pad_10[0x114];
    /* 124 */ struct Unk020031ac mUnk_124;
    /* 12c */ u8 pad_12c[0xc];
    /* 138 */ struct Unk020031ac mUnk_138;
    /* 140 */ s32 mUnk_140;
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

    /* 00 */ UnkStruct_02021698 mUnk_00;
    /* 18 */ u8 pad_18[0x124];
};

class UnkStruct_020522c0 : public UnkStruct_02012764 {
public:
    virtual ~UnkStruct_020522c0();
    virtual s32 func_v8();
    virtual UnkStruct_02051784 *func_v9(s32 a1);
};

class UnkStruct_020db248 : public UnkStruct_020522c0 {
public:
    UnkStruct_020db248();
    virtual ~UnkStruct_020db248();
    virtual void func_v3(s32 a);
    virtual s32 func_02012868();
    virtual void func_v6(s32 a);
    virtual void func_v3();
    virtual UnkStruct_02051784 *func_v9(s32 a);

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct UnkStruct_020f6224 {
    UnkStruct_020f6224() : mUnk_00(0), mUnk_04(0), mUnk_08(0), mUnk_24(NULL) {}

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ UnkStruct_02002078 mUnk_0c;
    /* 24 */ struct Unk02010668 *mUnk_24;
    /* 28 */ u8 pad_28[0x1c];
};

struct UnkStruct_02012934 : public UnkStruct_02012764 {
    void func_02012d00(s32 a);
    UnkStruct_020103f4 *func_02012dd0(u32 a);
    UnkStruct_020103f4 *func_02012de8(u32 a);
};

struct UnkStruct_02012f04 {
    UnkStruct_02012f04(struct UnkStruct_02012934 *a);
    UnkStruct_020103f4 *func_02012f54();

    /* 0 */ struct UnkStruct_02012934 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct UnkStruct_020eb058 : public UnkStruct_02012934 {
    /* 14 */ s32 mUnk_14;
};

extern struct UnkStruct_020eb058 data_ov002_0212981c;

struct UnkStruct_020ed510B : public UnkStruct_02012934 {
    void func_ov002_020ed6c0(s32 a, class UnkStruct_020d3fe4 *b, UnkStruct_020422a4 *c);
    void func_ov002_020ed750(s32 a, class UnkStruct_020d3fe4 *b, UnkStruct_020422a4 *c);

    /* 14 */ s32 mUnk_14;
};

struct Unk020d6408F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk020d6408L {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x7];
    /* 08 */ struct Unk020031ac mUnk_08;
};

struct Unk020d6408G {
    /* 00 */ union {
        struct {
            /* 00 */ u8 mUnk_00;
            /* 01 */ u8 pad_01[0x7];
            /* 08 */ struct Unk020031ac mUnk_08;
        };
        struct Unk020d6408L mUnk_00_a[4];
    };
    /* 40 */ struct Unk020d6408F *mUnk_40;
    /* 44 */ s32 mUnk_44;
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
    /* 76 */ u8 pad_76[0x4];
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 pad_7c[0x4];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x27];
    /* a8 */ s32 mUnk_a8;
};

struct Unk020d4140B {
    /* 00 */ s32 mUnk_00[12];
};

struct UnkStruct_020dad98 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ struct Unk02010668 *mUnk_38;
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

struct Unkov002_020d3fe4E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04_0 : 1;
};

class UnkStruct_020d3fe4 {
public:
    UnkStruct_020d3fe4();
    void func_ov002_020d6408(struct Unk020d6408G *a, s32 b, s32 c);
    virtual ~UnkStruct_020d3fe4();
    virtual void func_v2(struct Unk020d6408G *a);
    virtual void func_v3();
    virtual void func_v4(s32 a, UnkStruct_020422a4 *b);
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7(s32 a, s32 b, s32 c);
    virtual void func_v8(s32 a, s32 b, s32 c, u16 d, s32 e);
    virtual void func_v9(struct Unk02022d24Y *a);
    virtual void func_v10();
    virtual UnkStruct_020ffee4 *func_v11(s32 a);
    virtual s32 func_v12(s32 a);
    virtual struct UnkStruct_020ea39c *func_v13(s32 a);
    virtual void *func_v14(s32 a);
    virtual UnkStruct_020fb120 *func_v15();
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
    virtual UnkStruct_020fb120 *func_v34();
    virtual void func_v35(s32 a);

    void func_ov002_020da31c();
    void func_ov002_020d3f9c();
    void func_ov002_020d4140(struct Unk020d6408G *a);
    void func_ov002_020d4ae8(struct Unk020d4140B *a);
    void func_ov002_020d5920(s32 a);
    s8 *func_ov002_020d85b0();
    void func_ov002_020d85bc();
    void func_ov002_020d85e8(s32 a);
    void func_ov002_020d8698(s32 a);
    UnkStruct_020a2310 *func_ov002_020da3d8();
    UnkStruct_020a2310 *func_ov002_020da3f0();
    void func_ov002_020d8568(char *a, BOOL b, s32 c);
    void func_ov002_020d9f5c(BOOL a);
    void func_ov002_020d8cf8(s32 a, s32 b);
    s32 func_ov002_020da124();
    s32 func_ov002_020da130(s32 a);
    s32 func_ov002_020da150(s32 a);
    s32 func_ov002_020da180(s32 a);
    UnkStruct_020f63c8 *func_ov002_020da1b0(s32 a);
    s32 func_ov002_020d94d0();
    s32 func_ov002_020da3e4();
    s32 func_ov002_020da418(s32 a);
    s32 func_ov002_020da178();
    void *func_ov002_020da190(s32 a);
    s32 func_ov002_020da32c();
    s32 func_ov002_020da3fc(s32 a);
    void func_ov002_020da68c();

    void func_ov002_020dfacc_inline(s32 a, s32 b) {
        mUnk_1f18 = a;
        mUnk_1f1c = b;
    }

    void func_ov002_020f09e0_inline(u16 a, s16 b, s16 c, s16 d, u16 e) {
        mUnk_1f68 = a;
        mUnk_1f6a = b;
        mUnk_1f6c = c;
        mUnk_1f6e = d;
        mUnk_1f70 = e;
    }

    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct UnkStruct_020d3894 mUnk_b0;
    /* 010c */ u8 pad_10c[0x14];
    /* 0120 */ struct Unk020031ac mUnk_120;
    /* 0128 */ UnkStruct_020ffee4 *mUnk_128;
    /* 012c */ UnkStruct_020f97d4 *mUnk_12c;
    /* 0130 */ struct UnkStruct_020ea1a0 mUnk_130;
    /* 0c50 */ struct UnkStruct_0201461c mUnk_c50;
    /* 1dcc */ UnkStruct_020dabec mUnk_1dcc;
    /* 1df4 */ struct UnkStruct_020f8854 *mUnk_1df4;
    /* 1df8 */ class UnkStruct_020dbab8 *mUnk_1df8;
    /* 1dfc */ struct UnkStruct_0200e470 mUnk_1dfc;
    /* 1e34 */ struct UnkStruct_0200e470 mUnk_1e34;
    /* 1e6c */ struct UnkStruct_0200e470 mUnk_1e6c;
    /* 1ea4 */ struct UnkStruct_0200e470 mUnk_1ea4;
    /* 1edc */ struct UnkStruct_0200e470 mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ UnkStruct_020103f4 *mUnk_1f20;
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ s32 mUnk_1f28;
    /* 1f2c */ s32 mUnk_1f2c;
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 mUnk_1f34;
    /* 1f38 */ struct UnkStruct_02012934 *mUnk_1f38;
    /* 1f3c */ struct UnkStruct_020ed510B *mUnk_1f3c;
    /* 1f40 */ struct UnkStruct_02012934 *mUnk_1f40;
    /* 1f44 */ struct UnkStruct_02012934 *mUnk_1f44;
    /* 1f48 */ UnkStruct_02106564 *mUnk_1f48;
    /* 1f4c */ UnkStruct_02002078 mUnk_1f4c;
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ s16 mUnk_1f6c;
    /* 1f6e */ s16 mUnk_1f6e;
    /* 1f70 */ u16 mUnk_1f70;
    /* 1f72 */ u8 pad_1f72[0x2];
    /* 1f74 */ struct UnkStruct_0203f8b4 mUnk_1f74;
    /* 1f98 */ struct UnkStruct_02105938 mUnk_1f98;
    /* 1fa0 */ UnkStruct_02021698 mUnk_1fa0;
    /* 1fb8 */ UnkStruct_02021698 mUnk_1fb8;
    /* 1fd0 */ UnkStruct_02021698 mUnk_1fd0;
    /* 1fe8 */ UnkStruct_02021698 mUnk_1fe8;
    /* 2000 */ UnkStruct_02021698 mUnk_2000;
    /* 2018 */ UnkStruct_02021698 mUnk_2018;
    /* 2030 */ UnkStruct_02021698 mUnk_2030;
    /* 2048 */ struct UnkStruct_02105a74 mUnk_2048;
    /* 2184 */ struct UnkStruct_0205a4dc *mUnk_2184;
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ u8 mUnk_218c[0x20];
    /* 21ac */ s32 mUnk_21ac;
    /* 21b0 */ s32 mUnk_21b0;
    /* 21b4 */ s32 mUnk_21b4;
    /* 21b8 */ s32 mUnk_21b8;
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 mUnk_21c0;
    /* 21c4 */ s32 mUnk_21c4;
    /* 21c8 */ s32 mUnk_21c8;
    /* 21cc */ s32 mUnk_21cc;
    /* 21d0 */ s32 mUnk_21d0;
    /* 21d4 */ s32 mUnk_21d4;
    /* 21d8 */ s32 mUnk_21d8;
    /* 21dc */ u8 pad_21dc[0x4];
    /* 21e0 */ struct UnkStruct_020f6224 mUnk_21e0;
    /* 2224 */ struct Unkov002_020d3fe4E mUnk_2224[8];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ struct Unkov002_020d3fe4E mUnk_2268[8];
    /* 22a8 */ s32 mUnk_22a8;
    /* 22ac */ s32 mUnk_22ac;
    /* 22b0 */ u8 pad_22b0[0x4];
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u16 mUnk_22ba;
    /* 22bc */ struct UnkStruct_020ffd3c mUnk_22bc;
    /* 22c4 */ UnkStruct_0200e470 mUnk_22c4;
    /* 22fc */ UnkStruct_020db248 mUnk_22fc;
    /* 2334 */ struct Unk020d1cecA mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ void *mUnk_2348;
    /* 234c */ UnkStruct_020f98c4 *mUnk_234c;
    /* 2350 */ UnkStruct_020eb9ec *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ UnkStruct_020a2310 *mUnk_235c;
    /* 2360 */ UnkStruct_020a2310 *mUnk_2360;
    /* 2364 */ UnkStruct_020a2310 *mUnk_2364;
    /* 2368 */ UnkStruct_020a2310 *mUnk_2368;
    /* 236c */ UnkStruct_020a2310 **mUnk_236c;
    /* 2370 */ void *mUnk_2370;
    /* 2374 */ void *mUnk_2374;
    /* 2378 */ UnkStruct_0200921c *mUnk_2378;
};

inline UnkStruct_020d3fe4::UnkStruct_020d3fe4()
    : mUnk_128(0), mUnk_1df4(0), mUnk_1df8(0), mUnk_1f14(0), mUnk_1f18(0), mUnk_1f20(0), mUnk_1f24(-1), mUnk_1f2c(-1),
      mUnk_1f38(0), mUnk_1f3c(0), mUnk_1f40(0), mUnk_1f44(0), mUnk_2184(0), mUnk_2188(-1), mUnk_21bc(1), mUnk_2264(0),
      mUnk_22a8(0), mUnk_2338(0), mUnk_233c(0), mUnk_2340(0), mUnk_2344(0), mUnk_2370(0), mUnk_2374(0) {
    for (s32 i = 0; i < 32; i++) {
        mUnk_218c[i] = 0;
    }
}

struct Unk020f88acC;

class UnkStruct_020f80d0 {
public:
    BOOL func_ov002_020f80d0(const struct Unk020f88acC *a, s32 b, s32 c, Unk020031ac *d, Unk020031ac *e, s32 *f);
    void func_ov002_020f8558();

    /* 0 */ s32 mUnk_00;
};
