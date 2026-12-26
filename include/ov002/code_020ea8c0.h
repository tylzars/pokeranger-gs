#pragma once

#include "types.h"

class CActorManage;
class CFieldPartyManage;
struct Unk020031ac;
struct Unk020031ac;
struct CFieldActorManage;
struct Unkov002_020eb1e8Z;
struct Unkov002_020eb058Z;
struct Unk02012f04B;
class CFieldPartyManage;
struct UnkStruct_020eb058;

struct Unkov002_020eab28Y {
    BOOL func_ov002_020eab28_inline() {
        return mUnk_04 >= 0;
    }

    /* 0 */ struct Unk02012f04B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020eab28Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern const s32 data_ov002_0211fa88[];
extern const struct Unkov002_020eab28Z data_ov002_0211faa4[7];

s32 func_ov002_020ea8c0(CActorManage *a0, s32 a1, s32 a2);
void func_ov002_020eb058(CFieldPartyManage *a0, s32 a1, s32 a2);
void func_ov002_020eab1c(CFieldPartyManage *a0, s32 a1);
s32 func_ov002_020eb1e8(CFieldPartyManage *a0);

struct Unkov002_020eaec8Y;
struct Unkov002_020eaec8Z;
s32 func_ov002_020eaec8(CFieldPartyManage *a0, struct Unk020031ac *a1, struct Unk020031ac *a2, s32 a3,
                        struct Unk020031ac *a4, s32 a5);
void func_ov002_020eb454(struct CFieldActorManage *a0, struct Unk020031ac *a1);
