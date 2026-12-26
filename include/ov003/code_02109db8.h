#pragma once

#include "types.h"
#include "ov003/code_020feb94.h"

class CSkyActor;

struct Unk01ff8050B;
struct Unk0207178c;
class CSkyEnemyObject;
struct Unkov003_021007a8;
struct Unkov003_0210a16c_2;
struct Unkov003_0210a704;
struct Unkov003_0210a74cW;
struct Unkov003_0210a74cX;
class CSkyActor;
struct Unkov003_0210a658Y;
struct Unkov003_0210a67cY;
struct Unkov003_0210a90cZ;
struct Unkov003_0211e4dc;

struct Unkov003_0210a658Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0210a67cY {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0210a90cZ {
    /* 000 */ s32 pad_00[134];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ void *mUnk_224;
};

void func_ov003_0210a90c(struct Unkov003_0210a90cZ *a0, struct Unkov003_0211e4dc *a1, s32 a2, s32 a3, s32 a4);
void func_ov003_0210a74c(CSkyActor *a0, struct Unkov003_0210a74cX *a1, Unkov003_0210a74cX *a2);
