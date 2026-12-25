#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"

struct Unkov003_020d2a30_22;
struct Unkov003_020d39bc;
struct Unkov003_020d3394_2;
struct Unk01ff8050B;
struct Unk02013730;
struct Unk020291bcB;
struct Unk020524c8A;
struct Unk020a1e78;
struct Unk020a82a8;
class UnkStruct_020dcfc4;
class UnkStruct_020e71e0;
class UnkStruct_ov003_020dcc84;
struct Unkov003_020d2284;
struct Unkov003_020d32dcZ;
struct Unkov003_020d3394;
struct Unkov003_020d3474Z;
struct Unkov003_020d37d0Z;
struct Unkov003_020d5830;
struct Unkov003_020dcb58A;
struct Unkov003_020dce30;
struct Unkov003_020dce30B;
struct Unkov003_020dce30C;
struct Unkov003_020e0c80Z;
struct Unkov003_020e16d0Y;
struct Unkov003_020e7488C;
struct Unkov003_020e7488D;
struct Unkov003_020e7934C;
struct Unkov003_020e926c;
struct Unkov003_0211e228;

struct Unk020524c8A {
    /* 00 */ struct Unk020a82a8 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk020a1e78 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0xd];
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

struct Unk020a82a8 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 (*mUnk_0c)(...);
};

class UnkStruct_020dcfc4 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020dcfc4();
    virtual ~UnkStruct_020dcfc4() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
};

class UnkStruct_020e71e0 : public UnkStruct_020a29a4 {
public:
    s32 func_ov003_020e7380(struct Unkov003_020e16d0Y *a1);
    UnkStruct_020e71e0();
    virtual ~UnkStruct_020e71e0();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov003_020e7488C *mUnk_10;
    /* 14 */ struct Unkov003_020e7488D *mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
};

class UnkStruct_ov003_020dcc84 : public UnkStruct_020a29a4 {
public:
    UnkStruct_ov003_020dcc84();
    virtual ~UnkStruct_ov003_020dcc84() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unkov003_020e7934C *mUnk_28;
};

struct Unkov003_020d32dcZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020d3394 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x1e];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ struct Unkov003_020d5830 *mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x18];
    /* 0cc */ UnkStruct_020a4b80 mUnk_cc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
};

struct Unkov003_020d3474Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020d37d0Z {
    /* 000 */ s32 pad_00[51];
    /* 0cc */ u8 mUnk_cc[0x4];
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 pad_d4[73];
    /* 1f8 */ u16 mUnk_1f8;
    /* 1fa */ u8 mUnk_1fa;
    /* 1fb */ u8 mUnk_1fb;
    /* 1fc */ u8 mUnk_1fc;
    /* 1fd */ u8 pad_1fd[0x1];
    /* 1fe */ u16 mUnk_1fe;
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020d5830 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x1d0];
    /* 3a8 */ u8 mUnk_3a8[0x4];
};

struct Unkov003_020e926c {
    /* 000 */ u8 mUnk_00[0xf4];
    /* 0f4 */ struct Unk020a1e78 *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x8];
    /* 110 */ u8 mUnk_110[0xb0c];
    /* c1c */ s32 mUnk_c1c;
    /* c20 */ u8 pad_c20[0x4];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x2c];
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ u8 pad_c5c[0xc];
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020dce30C {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020dce30B *mUnk_0c;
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

struct Unkov003_020dce30B {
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
    /* 148 */ struct Unkov003_020dce30C mUnk_148;
};

struct Unkov003_020dce30 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unkov003_020dce30B mUnk_10;
    /* 1e4 */ struct Unk020a1e78 *mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x8];
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ u8 pad_1fc[0x4];
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020dcb58A {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x155];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x6];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ u8 mUnk_164[0xc];
    /* 0170 */ struct Unk020524c8A mUnk_170;
    /* 01d4 */ UnkStruct_020e71e0 mUnk_1d4;
    /* 0210 */ UnkStruct_ov003_020dcc84 mUnk_210;
    /* 023c */ u8 pad_23c[0x4];
    /* 0240 */ u8 mUnk_240[0x24fc];
    /* 273c */ struct Unkov003_020e926c mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ u8 pad_33b0[0xc];
    /* 33bc */ u8 mUnk_33bc[0x1d4];
    /* 3590 */ u8 mUnk_3590[0x1d4];
    /* 3764 */ u8 mUnk_3764[0x1d4];
    /* 3938 */ u8 mUnk_3938[0x1d4];
    /* 3b0c */ u8 mUnk_3b0c[0x1d4];
    /* 3ce0 */ u8 mUnk_3ce0[0x1d4];
    /* 3eb4 */ u8 mUnk_3eb4[0x1d4];
    /* 4088 */ struct Unkov003_020dce30 mUnk_4088;
    /* 428c */ struct Unkov003_020dce30 mUnk_428c;
    /* 4490 */ UnkStruct_020dcfc4 mUnk_4490;
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
};

extern UnkStruct_020a4b80 data_020b7b38;
extern u8 data_ov003_0211df3c[];
extern struct Unkov003_0211e228 data_ov003_021222c0;

void func_ov003_020d3254(s32 a0);
void func_ov003_020d3394(struct Unkov003_020d3394_2 *a0);
void func_ov003_020d3470(struct Unkov003_020d3394 *a0);
void func_ov003_020d351c(UnkStruct_ov003_0211aa30 *a0, s32 a1);
void func_ov003_020d3724(void *a0, s32 a1);
void func_ov003_020d37a4(struct Unkov003_020d2284 *a0, s32 a1, void *a2);
void func_ov003_020d37d0(struct Unkov003_020d37d0Z *a0);
s32 func_ov003_020d382c(UnkStruct_ov003_0211aa30 *a0);
s32 func_ov003_020d39bc(struct Unkov003_020d39bc *a0);
s32 func_ov003_020d3a14(struct Unkov003_020d2284 *a0);
void func_ov003_020d38b8(UnkStruct_ov003_0211aa30 *a0);
void func_ov003_020d3a5c(UnkStruct_ov003_0211aa30 *a0);
s32 func_ov003_020d3ca4(struct Unkov003_020d2284 *a0);
s32 func_ov003_020d3d80(struct Unkov003_020d2a30_22 *a0, s32 a1);

class UnkStruct_ov003_020d3254 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12(s32 a1, s32 a2);
};

struct Unkov003_020d3254A {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
};

struct Unkov003_020d3254B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov003_020d3254C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020d3254A mUnk_04[4];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020d3254B mUnk_20[1];
};

struct Unkov003_020d3254D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10[1];
};
