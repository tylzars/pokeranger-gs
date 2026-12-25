#pragma once

#include "types.h"
#include "ov002/code_020da1d0.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_02117324.h"

struct Unkov003_020d2284;
struct Unkov003_0211db2cB;
struct Unkov003_020e94d4X;
struct Unkov003_020e94d4Y;
struct Unkov003_020e94d4Z;
struct Unkov003_0210beb8;
struct Unkov003_02116654;
struct Unkov003_02116774;
struct Unkov003_02116654Z;
struct Unkov003_021166b8;
struct Unkov003_0211671c;

struct Unkov003_0211db2cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_0211db2c : public UnkStruct_ov003_0211aa30 {
public:
    UnkStruct_0211db2c() : mUnk_204(0) {}
    virtual ~UnkStruct_0211db2c();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v5(s32 a1);
    virtual void func_v8();
    virtual void func_v10();

    /* 204 */ s32 mUnk_204;
    /* 208 */ struct Unkov003_0211db2cB mUnk_208[32];
    /* 388 */ UnkStruct_0211754c mUnk_388;
    /* 564 */ UnkStruct_0200e470 mUnk_564;
};

struct Unkov003_020e94d4X {
    /* 000 */ s32 pad_00[775];
    /* c1c */ struct Unkov003_020e94d4Y *mUnk_c1c[15];
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 pad_c5c[3];
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020e94d4Y {
    /* 00 */ struct Unkov003_020e94d4Z *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020e94d4Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

struct Unkov003_0210beb8 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unkov003_02116654 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x238];
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
};

struct Unkov003_02116774B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_02116774C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unkov003_02116774B mUnk_08[8];
};

struct Unkov003_02116774 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ struct Unkov003_02116774C mUnk_14[10];
};

struct Unkov003_02116654Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_0211671c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x6c];
};

extern u8 data_ov003_0211d910[];
extern u8 data_ov003_02126308[];

void func_ov003_02117150(UnkStruct_0211db2c *a0);
void func_ov003_02116654(struct Unkov003_02116654 *a0, s32 a1, struct Unkov003_02116654Z a2);
void func_ov003_021166b8(struct Unkov003_021166b8 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_0211671c(struct Unkov003_0211671c *a0);
void func_ov003_02116a60(s32 a0);
void func_ov003_02117248(struct Unkov003_020d2284 *a0);
void func_ov003_02116774(struct Unkov003_02116774 *a0, s32 a1, s32 a2, s32 a3, s32 a4, Unk020031ac a5);
void func_ov003_02116e04(UnkStruct_0211db2c *a0, s32 a1);
void func_ov003_021170d8(UnkStruct_0211db2c *a0);

struct Unk0211da34E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unk0211da34E data_ov003_0211da34[2];
