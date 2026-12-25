#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unkov003_020fc130;
struct Unkov003_020fc6b8W;
struct Unk0200b874;
class CCaptureContext;
struct Unkov003_020d2284;
struct Unkov003_020f92a4Y;
struct Unkov003_020f92a4Z;
struct Unkov003_020f953cY;
struct Unkov003_020fc174B;
struct Unkov003_020fc174E;
struct Unkov003_020fc174F;
struct Unkov003_020fd260;

struct Unkov003_020fd49cZ;
struct Unkov003_020fd4e0Z;
class UnkStruct_020fc174 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual u32 func_v2();
    virtual void func_v3(u8 a1);
    virtual u32 func_v4();

    /* 004 */ u8 pad_04[0x154];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

class CCaptureCheckReleaseState : public CCaptureState {
public:
    CCaptureCheckReleaseState();
    ~CCaptureCheckReleaseState();
    s32 func_ov003_020fc174(struct Unkov003_020fc174B *a1, s32 a2, struct Unkov003_0211df3c *a3, u8 *a4);
    s32 func_ov003_020fc6b8(struct Unkov003_020fc174B *a1);
    s32 func_ov003_020fc9fc();
    virtual void func_v0(CCaptureContext *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ CActorManage mUnk_1c;
    /* 30 */ CActor *mUnk_30;
    /* 34 */ CActor *mUnk_34;
    /* 38 */ struct Unkov003_020fc174E *mUnk_38;
    /* 3c */ struct Unkov003_020fc174F *mUnk_3c;
};

class CCaptureIntrusionState : public CCaptureState {
public:
    CCaptureIntrusionState();
    struct Unkov003_020fd260 *func_ov003_020fcc84();
    void func_ov003_020fcd44(s32 a1);
    s32 func_ov003_020fcd54(CCaptureContext *a1, s32 a2, struct Unkov003_0211df3c *a3, u8 *a4);
    virtual void func_v0(CCaptureContext *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
    s32 func_ov003_020fd49c(struct Unkov003_020fd49cZ *a1);
    s32 func_ov003_020fd4e0(struct Unkov003_020fd4e0Z *a1);

    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unkov003_020fd260 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020fc174C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020fc174B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unkov003_020fc174C *mUnk_08;
};

struct Unkov003_020fc174E {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x32];
    /* 40 */ u8 mUnk_40[4];
};

struct Unkov003_020fc174F {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
};

struct Unkov003_020f92a4Y {
    /* 000 */ s32 pad_00[132];
    /* 210 */ struct Unkov003_020f92a4Z *mUnk_210;
};

struct Unkov003_020f92a4Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020fd260 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020f92a4Y *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200b874 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

extern u8 data_ov003_0211c504[];
extern u8 data_ov003_0211c558[];

s32 func_ov003_020fc6b8(struct Unkov003_020fc6b8W *a0);
s32 func_ov003_020fc9fc(struct Unkov003_020fc130 *a0);
void func_ov003_020fcbec(CCaptureIntrusionState *a0);
