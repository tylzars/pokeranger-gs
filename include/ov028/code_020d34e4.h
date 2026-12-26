#pragma once

struct Unk0201071cF;

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "ov028/code_020d4e70.h"
struct Unkov028_020d36b4;

class IDrawableListener;
struct Unkov028_020d3e2cZ;
struct Unk01ff8050B;
struct Unk020031ac;
class CSkyEnvEffectManage;
struct Unkov028_020d329c;
struct Unkov028_020d38c4Z;
struct Unkov028_020d3a38Z;
struct Unkov028_020d4268Y;
struct Unkov028_020d4268Z;
struct Unkov028_020d5168Y;
struct Unkov028_020d548cY;
struct Unkov028_020d548cZ;
struct Unkov028_020d82a0;

class CDemoObjectManage : public CActorManage {
public:
    CDemoObjectManage() : mUnk_14(-1) {}
    virtual ~CDemoObjectManage() {}
    virtual void func_v6(s32 a1);
    virtual void func_v3();
    virtual CActor *func_v8();
    s32 func_ov028_020d3e2c();
    void *func_ov028_020d41a8(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov028_020d4300(s32 a1, s32 a2, s32 a3, s32 a4);

    /* 14 */ s32 mUnk_14;
};

struct Unkov028_020d5294D;

class CDemoActor : public CActor {
public:
    class CDraw : public CDrawable {
    public:
        CDraw(CActor *a1) : mUnk_0c((struct Unkov028_020d56c4B *) a1) {}
        virtual ~CDraw() {}
        virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 0c */ struct Unkov028_020d56c4B *mUnk_0c;
        /* 10 */ s32 mUnk_10;
        /* 14 */ s32 mUnk_14;
        /* 18 */ struct Unkov028_020d5684B *mUnk_18;
        /* 1c */ s32 mUnk_1c;
    };

    CDemoActor() : mUnk_1d4(1), mUnk_1d8(0), mUnk_1dc(0), mUnk_200(this) {}
    virtual ~CDemoActor() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov028_020d548c(s32 a1);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ CDraw mUnk_200;
};

class CDemoObject : public CDemoActor {
public:
    class CDraw : public CDrawable {
    public:
        CDraw(CActor *a1) : mUnk_0c(a1) {}
        virtual ~CDraw() {}
        virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 0c */ CActor *mUnk_0c;
        /* 10 */ s32 mUnk_10;
        /* 14 */ s32 mUnk_14;
        /* 18 */ struct Unkov028_020d5294D *mUnk_18;
        /* 1c */ s32 mUnk_1c;
        /* 20 */ s32 mUnk_20;
    };

    CDemoObject();
    void func_ov028_020d48e4();
    void func_ov028_020d4a50();
    void func_ov028_020d4b58();
    void func_ov028_020d4e14();
    void func_ov028_020d4e9c();
    void func_ov028_020d4f28();
    void func_ov028_020d5000();
    void func_ov028_020d50ac();
    virtual ~CDemoObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);
    virtual s32 func_v21();
    void func_ov028_020d4e70(s32 a1, s32 a2);
    void func_ov028_020d4efc(s32 a1, s32 a2);
    void func_ov028_020d4f94(s32 a1, s32 a2);
    void func_ov028_020d5168(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov028_020d4788();
    void func_ov028_020d4c90(Unk020031ac *a1, s32 a2, s32 a3);
    void func_ov028_020d4da8(s32 a1, s32 a2);

    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u16 mUnk_228;
    /* 22a */ u16 mUnk_22a;
    /* 22c */ u8 pad_22c[0x224];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ s32 mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s16 mUnk_470;
    /* 472 */ s16 mUnk_472;
    /* 474 */ s16 mUnk_474;
    /* 476 */ s16 mUnk_476;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ CDraw mUnk_49c;
};

void func_ov028_020d5238(CDemoObject::CDraw *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov028_020d5664(CDemoActor::CDraw *a0, s32 a1, s32 a2, s32 a3, struct Unk0201071cF *a4, s32 a5);

struct Unkov028_020d38c4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d3a38Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d4268Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov028_020d4268Z **mUnk_08;
};

struct Unkov028_020d4268Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d5168Y {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[6];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[10];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 pad_224[154];
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
};

struct Unkov028_020d548cY {
    /* 000 */ struct Unkov028_020d548cZ *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[13];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 pad_f0[13];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xae];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov028_020d548cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov028_020d82a0 {
    void func_ov028_020d82a0(s32 a1, s32 a2);
    void func_ov028_020d8324(s32 a1, s32 a2);
    /* 000 */ u8 pad_00[0xa18];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x2];
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ u16 mUnk_a30;
    /* a32 */ u16 mUnk_a32;
    /* a34 */ u16 mUnk_a34;
    /* a36 */ u16 mUnk_a36;
    /* a38 */ u8 pad_a38[0xc];
};

extern struct Unkov028_020d82a0 data_ov028_020dddf8;

s32 func_ov028_020d353c(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3570(s32 *a0);
s32 func_ov028_020d3594(s32 *a0);
s32 func_ov028_020d35c4(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3724(s32 *a0);
s32 func_ov028_020d376c(s32 *a0);
s32 func_ov028_020d37b4(void);
s32 func_ov028_020d382c(s32 *a0);
s32 func_ov028_020d3850(s32 *a0);
s32 func_ov028_020d3874(s32 *a0);
s32 func_ov028_020d389c(s32 *a0);
s32 func_ov028_020d38c4(struct Unkov028_020d38c4Z *a0);
s32 func_ov028_020d38f4(struct Unkov028_020d329c *a0);
s32 func_ov028_020d391c(s32 *a0);
s32 func_ov028_020d3930(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3958(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3990(struct Unkov028_020d329c *a0);
s32 func_ov028_020d39b8(struct Unkov028_020d329c *a0);
s32 func_ov028_020d39f0(s32 *a0);
s32 func_ov028_020d3a18(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3a38(struct Unkov028_020d3a38Z *a0);
void func_ov028_020d3a64(void);
s32 func_ov028_020d3a80(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3acc(s32 *a0);
s32 func_ov028_020d3b04(s32 *a0);
s32 func_ov028_020d3b34(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3bb0(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3bcc(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3bfc(void);
s32 func_ov028_020d3c10(void);
s32 func_ov028_020d3c44(s32 *a0);
s32 func_ov028_020d3c80(s32 *a0);
s32 func_ov028_020d3cc0(s32 *a0);
s32 func_ov028_020d3cdc(s32 *a0);
s32 func_ov028_020d3cf8(s32 *a0);
void func_ov028_020d3d14(s32 *a0);
s32 func_ov028_020d3d2c(s32 *a0);
s32 func_ov028_020d3d48(s32 *a0);
s32 func_ov028_020d3d64(s32 *a0);
s32 func_ov028_020d3d80(s32 *a0);
s32 func_ov028_020d3d9c(s32 *a0);
s32 func_ov028_020d3db8(s32 *a0);
s32 func_ov028_020d3dd4(s32 *a0);
s32 func_ov028_020d3df4(s32 *a0);
s32 func_ov028_020d34e4(struct Unkov028_020d34e4 *a0);
s32 func_ov028_020d35e4(struct Unkov028_020d35e4 *a0);
s32 func_ov028_020d3624(s32 *a0);
s32 func_ov028_020d366c(s32 *a0);
s32 func_ov028_020d36b4(struct Unkov028_020d36b4 *a0);
s32 func_ov028_020d36e8(s32 *a0);
s32 func_ov028_020d37cc(Unkov028_020d36b4 *a0);
s32 func_ov028_020d3c24(Unkov028_020d36b4 *a0);
