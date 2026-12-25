#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unk01ff8050B;
struct Unk0200b874;
struct Unk0200b95c;
class CCaptureIntrusionState;
class CCaptureDataChangeState;
class UnkStruct_ov003_0211aa30;
struct Unkov003_020d2284;
struct Unkov003_020f91e0;
struct Unkov003_020f8eacT;
struct Unkov003_020f953cY;
struct Unkov003_020fd240;
struct Unkov003_020fd260;
struct Unkov003_020fd260_2;
struct Unkov003_020fd454;
struct Unkov003_020fd49cZ;
struct Unkov003_020fd4e0Z;

class CCaptureDataChangeState : public CCaptureState {
public:
    CCaptureDataChangeState();
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
};

struct Unkov003_020f91e0 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unk01ff8050B *mUnk_210;
};

struct Unkov003_020fd240 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_020fd454 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk0200b95c *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ u8 mUnk_20[0x4];
};

struct Unkov003_020fd49cZ {
    /* 00 */ u8 pad_00[0x33];
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 mUnk_34;
};

struct Unkov003_020fd4e0Z {
    /* 00 */ u8 pad_00[0x33];
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 mUnk_34;
};

void func_ov003_020fd240(struct Unkov003_020fd240 *a0);
void func_ov003_020fd260(struct Unkov003_020fd260 *a0, struct Unkov003_020f8eacT *a1, s32 a2, struct Unk0200b874 *a3,
                         Unk020031ac a4, Unk020031ac a5);
void func_ov003_020fd2c8(struct Unkov003_020fd260_2 *a0, s32 a1);
s32 func_ov003_020fd2b4(s32 *a0);
void func_ov003_020fd36c(struct Unkov003_020fd260_2 *a0);
void func_ov003_020fd454(struct Unkov003_020fd454 *a0);
void func_ov003_020fd494(struct Unkov003_020fd260 *a0, s32 a1);
s32 func_ov003_020fd49c(CCaptureIntrusionState *a0, struct Unkov003_020fd49cZ *a1);
s32 func_ov003_020fd4e0(CCaptureIntrusionState *a0, struct Unkov003_020fd4e0Z *a1);
s32 func_ov003_020fd550(CCaptureDataChangeState *a0, UnkStruct_ov003_0211aa30 *a1);
