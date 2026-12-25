#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "ov027/code_020df994.h"

struct Unkov027_020e3a00;
struct Unk02026704Y;
struct Unkov027_020e3ac0;
struct Unkov027_020e42c0Z;
struct Unkov027_020e4408B;
struct Unkov027_020e4984;

struct Unkov027_020e3a00E {};

struct Unkov027_020e3ac0 {
    Unkov027_020e3ac0(const Unkov027_020e3ac0 &a)
        : mUnk_00(a.mUnk_00), mUnk_04(a.mUnk_04), mUnk_08(a.mUnk_08), mUnk_0c(a.mUnk_0c), mUnk_10(a.mUnk_10) {}
    ~Unkov027_020e3ac0() {}

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020e4408B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020e4984 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020e3ac0 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

/* pairs of a message and the number that goes with it */
extern const s32 data_ov027_020ea35c[66];
extern u32 data_ov027_020eabdc;
extern s32 data_ov027_020eadd4;

void func_ov027_020e4220(struct Unkov027_020e3a00 *a0, s32 a1, s32 a2);
void func_ov027_020e42c0(struct Unkov027_020e42c0Z *a0, s32 a1);
void func_ov027_020e4350(struct Unkov027_020e3a00 *a0, s32 a1);
void func_ov027_020e4408(struct Unkov027_020dfe50 *a0, struct Unkov027_020e4408B *a1, s32 a2);
void func_ov027_020e44a8(struct Unkov027_020dfe50 *a0, u32 a1);
void func_ov027_020e4984(struct Unkov027_020e4984 *a0, s32 a1, struct Unkov027_020e3a00E a2);
struct Unkov027_020dfe50 *func_ov027_020e4a28(struct Unkov027_020dfe50 *a0);
