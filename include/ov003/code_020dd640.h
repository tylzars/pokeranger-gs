#pragma once

#include "types.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e91e8_ov003.h"

struct Unkov003_020de054_7;
struct Unkov003_020dd790_4;
struct Unkov003_020dd104;
struct Unk01ff8050B;
struct Unk02010668;
struct Unk0205b08c;
struct Unk0205b1f8;
struct Unk020a1e78;
struct Unk020bd31c;
class UnkStruct_020dcb58;
class UnkStruct_020e5298;
class UnkStruct_020e71e0;
struct Unkov003_020de69c;
struct Unkov003_020e0990;
struct Unkov003_020e0a44;
struct Unkov003_020e16d0Y;
struct Unkov003_020e21c8D;
struct Unkov003_020e2ec4Y;
union Unkov003_020e3874;
struct Unkov003_020e6fb0;
struct Unkov003_020e78a0;
struct Unkov003_020e92ac;
struct Unkov003_020e9580D;
struct Unkov003_020ea02cB;
struct Unkov003_020ead48;
struct Unkov003_020eae54;
struct Unkov003_020eb4f4;
struct Vec3;
struct Unk020031ac;

struct Unkov003_020e6fb0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk01ff8050B *mUnk_10;
};

struct Unkov003_020e2ec4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unkov003_020de69c {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x1d4];
};

struct Unkov003_020dcc80 {
    Unkov003_020dcc80();

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020dcb58 : public UnkStruct_020dcc70 {
public:
    void func_ov003_020de234();
    void func_ov003_020de400();
    void func_ov003_020de60c();
    void func_ov003_020deff8(s32 a1);
    void func_ov003_020df100(s32 a1);
    void func_ov003_020df904(s32 a1);
    void func_ov003_020dfb58(s32 a1, s32 a2, s32 a3);
    void func_ov003_020e00f8(s32 a1);
    void func_ov003_020e0990();
    s32 func_ov003_020e0bac();
    s32 func_ov003_020e0dac();
    s32 func_ov003_020e0e54();
    s32 func_ov003_020e1a78(struct Vec3 *a1);
    s32 func_ov003_020e1af8(void *a1, s32 a2);
    s32 func_ov003_020e1c74();
    void func_ov003_020e20c0(void *a1, s32 a2, s32 a3, s32 a4, u8 a5);
    void func_ov003_020e21c8(struct Unk020031ac *a1, UnkStruct_020e71e0 *a2, s32 a3, u16 a4, s32 a5, u8 a6);
    void func_ov003_020e22d4();
    s32 func_ov003_020e2380();
    s32 func_ov003_020e29a8(s32 a1, s32 a2);
    void func_ov003_020e2f94(s32 a1);
    void func_ov003_020e34f8();
    s32 func_ov003_020e3874(s32 a1, union Unkov003_020e3874 *a2);
    void func_ov003_020e3fb4(union Unkov003_020e3874 *a1);
    void func_ov003_020e413c(union Unkov003_020e3874 *a1);
    void func_ov003_020e433c(union Unkov003_020e3874 *a1);
    void func_ov003_020e53e0(struct Unk02010668 *a1);
    s32 func_ov003_020e5c58(struct Vec3 *a1);
    s32 func_ov003_020e5cec(void *a1, s32 a2);
    s32 func_ov003_020e5dec();
    s32 func_ov003_020e93ac(s32 a1);
    s32 func_ov003_020e9718();
    void func_ov003_020e9740();
    UnkStruct_020dcb58();
    virtual ~UnkStruct_020dcb58();
    virtual void func_v10(s32 a1);
    virtual void func_v11(s32 a1);
    virtual void func_v12(s32 a1, s32 a2);
    virtual s32 func_v13(s32 a1, s32 a2);
    virtual void func_v14();
    virtual s32 func_v15();
    virtual s32 func_v16();

    /* 0010 */ struct Unkov003_020e21c8D *mUnk_10;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 mUnk_15;
    /* 0016 */ u8 pad_16[0x1];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 pad_1d[0x2];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x64];
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ struct Unkov003_020e2ec4Y mUnk_9c;
    /* 00a4 */ u8 pad_a4[0x3c];
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u8 pad_e4[0x3];
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 pad_e8[0x1];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 pad_ea[0x2];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x44];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u32 mUnk_144;
    /* 0148 */ s32 mUnk_148;
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ u8 pad_150[0x8];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ UnkStruct_020dcb58 *mUnk_160;
    /* 0164 */ Unkov003_020dcc80 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ UnkStruct_020e5298 mUnk_170;
    /* 01d4 */ UnkStruct_020e71e0 mUnk_1d4;
    /* 0210 */ UnkStruct_ov003_020dcc84 mUnk_210;
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 mUnk_23e;
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ UnkStruct_ov003_020dccac mUnk_240[20];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mUnk_2724;
    /* 2728 */ s32 mUnk_2728;
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e92ac mUnk_273c;
    /* 33a8 */ struct Unk0205b1f8 *mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020da888 *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ UnkStruct_020103f4 mUnk_33bc;
    /* 3590 */ UnkStruct_020103f4 mUnk_3590;
    /* 3764 */ UnkStruct_020103f4 mUnk_3764;
    /* 3938 */ UnkStruct_020103f4 mUnk_3938;
    /* 3b0c */ UnkStruct_020103f4 mUnk_3b0c;
    /* 3ce0 */ UnkStruct_020103f4 mUnk_3ce0;
    /* 3eb4 */ UnkStruct_020103f4 mUnk_3eb4;
    /* 4088 */ UnkStruct_020dce30 mUnk_4088;
    /* 428c */ UnkStruct_020dce30 mUnk_428c;
    /* 4490 */ UnkStruct_020dcfc4 mUnk_4490;
    /* 44b0 */ struct Unk0205b08c *mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
    /* 44b8 */ u8 mUnk_44b8;
    /* 44b9 */ u8 pad_44b9[0x3];
    /* 44bc */ struct Unk020bd31c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_0211e230 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ UnkStruct_ov003_0211aa30 *mUnk_44c8;
};

class UnkStruct_0211d910 : public UnkStruct_020dcb58 {
public:
    UnkStruct_0211d910() {}
    virtual ~UnkStruct_0211d910();
    virtual void func_v10(s32 a1);
    virtual s32 func_v13(s32 a1, s32 a2);
    virtual s32 func_v15();
    virtual s32 func_v16();
};

struct Unkov003_020e0990 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x2];
    /* 9 */ u8 mUnk_09;
};

struct Unkov003_020e0a44 {
    /* 0000 */ u8 pad_00[0x33b0];
    /* 33b0 */ s32 mUnk_33b0;
};

struct Unkov003_020e9580D {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u8 mUnk_0c;
};

struct Unkov003_020ea02cB {
    /* 00 */ u8 pad_00[0x4d];
    /* 4d */ u8 mUnk_4d;
};

struct Unkov003_020eae54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2a];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov003_020eb4f4 {
    /* 0000 */ u8 pad_00[0x1a];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x13d];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x3252];
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
};

void func_ov003_020dd640(struct Unkov003_020dd104 *a0);
void func_ov003_020dd8c8(struct Unkov003_020dd790_4 *a0);
void func_ov003_020dde30(struct Unkov003_020dd790_4 *a0);
s32 func_ov003_020ddf6c(struct Unkov003_020dd790_4 *a0);
void func_ov003_020de054(struct Unkov003_020de054_7 *a0);
