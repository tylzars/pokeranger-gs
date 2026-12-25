#pragma once

#include "types.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"

struct Unk02012e70_13;
struct Unk0205ae88Z;
struct Unkov002_020d8568Z;
struct Unkov002_020db044Y;
struct Unkov002_020db044Z;
struct Unkov002_020db114Y;
struct Unkov002_020db114Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020db5b4Z;
struct Unkov002_020dfaa8Y;
struct Unkov002_02115a64B;

struct Unk0205ae88Z {
    /* 0000 */ u8 pad_00[0x2d3a];
    /* 2d3a */ u8 mUnk_2d3a;
};

struct Unk020daeacA {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x2c];
    /* 70 */ s32 mUnk_70;
};

class UnkStruct_020db3f4 : public UnkStruct_02120e4c {
public:
    UnkStruct_020db3f4();
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(s32 a1);
    void func_v0(struct Unkov002_020dfaa8Y *a1);

    /* 4 */ struct Unkov002_02115a64B *mUnk_04;
};

class UnkStruct_020db624 : public UnkStruct_020db3f4 {
public:
    UnkStruct_020db624();
    ~UnkStruct_020db624();
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v2(UnkStruct_020d3fe4 *a1);
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 8 */ UnkStruct_02124524 mUnk_08;
};

struct Unkov002_020db044Y {
    /* 0 */ struct Unkov002_020db044Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020db044Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

struct Unkov002_020db114Y {
    /* 0 */ struct Unkov002_020db114Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020db114Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

struct Unkov002_020db5b4Y {
    /* 0000 */ s32 pad_00[67];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ s32 pad_110[1921];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 pad_1f1c[154];
    /* 2184 */ struct Unkov002_020db5b4Z *mUnk_2184;
};

struct Unkov002_020db5b4Z {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
};

struct Unkov002_020dfaa8Y {
    /* 0000 */ s32 pad_00[1991];
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[17];
    /* 1f64 */ s32 mUnk_1f64;
};

void func_ov002_020db248(struct Unk02012e70_13 *a0, UnkStruct_02051784 *a1, s32 a2);
void func_ov002_020db310(struct Unk02012e70_13 *a0, UnkStruct_02051784 *a1, s32 a2);
void func_ov002_020db374(struct Unk02012e70_13 *a0, s32 a1, s32 a2);
