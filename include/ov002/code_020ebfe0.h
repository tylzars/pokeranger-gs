#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d3a54.h"

class CFieldPartyNpc;

struct Unkov002_020ec2b4_9;
struct Unkov002_020ec788Y;
struct Unkov002_020ec788Z;
struct Unkov002_020ecc38;
struct Unkov002_020ecc58;

struct Unkov002_020ec788Y {
    /* 000 */ s32 pad_00[66];
    /* 108 */ struct Unkov002_020ec788Z *mUnk_108;
};

struct Unkov002_020ec788Z {
    /* 000 */ s32 pad_00[77];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
};

struct Unkov002_020ecc38 {
    Unkov002_020ecc38();
    ~Unkov002_020ecc38();
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020ecc58 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

void func_ov002_020ebfe0(void *a0, struct UnkS32x4 *a1, struct UnkS32x2 *a2,
                         struct UnkS32x2 *a3, s32 a4, s32 a5, s32 a6);
void func_ov002_020ec2b4(struct Unkov002_020ec5d8Z *a0, struct UnkS32x2 *a1);
void func_ov002_020ec3c4(struct Unkov002_020ec2b4_9 *a0, struct UnkS32x4 *a1, struct UnkS32x2 *a2,
                         struct UnkS32x2 *a3);
Unk020031ac *func_ov002_020ec5a4(s32 a0, CFieldPartyNpc *a1);
s32 func_ov002_020ec788(struct Unkov002_020ec788Y *a0);
void func_ov002_020ecc58(struct Unkov002_020ecc58 *a0, s32 a1);

struct Unkov002_020ec5d8Z {
    /* 000 */ struct UnkS32x2 mUnk_00[32];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ CFieldPartyNpc *mUnk_108;
    /* 10c */ CFieldPartyNpc *mUnk_10c;
    /* 110 */ struct UnkS32x2 mUnk_110;
};

s32 func_ov002_020ec5d8(struct Unkov002_020ec5d8Z *a0, CFieldPartyNpc *a1, s32 a2);
