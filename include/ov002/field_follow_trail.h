#pragma once

#include "types.h"
#include "main/code_02013730.h"

class CFieldActor;
struct Unk020031ac;
struct UnkS32x4;

// The ring of points a follower walks, with its target, its leader and the offset from the target
class CFieldFollowTrail {
public:
    ~CFieldFollowTrail() {}
    void func_ov002_020ebfe0(struct Unk020031ac *a1, struct Unk020031ac *a2, struct Unk020031ac *a3, s32 a4, s32 a5,
                             s32 a6);
    void func_ov002_020ec2b4(struct Unk020031ac *a1);
    void func_ov002_020ec3c4(struct Unk020031ac *a1, struct Unk020031ac *a2, struct Unk020031ac *a3);
    Unk020031ac *func_ov002_020ec5a4(CFieldActor *a1);
    s32 func_ov002_020ec5d8(CFieldActor *a1, s32 a2);
    s32 func_ov002_020ec788();

    /* 000 */ Unk020031ac mUnk_00[32];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ CFieldActor *mUnk_108;
    /* 10c */ CFieldActor *mUnk_10c;
    /* 110 */ Unk020031ac mUnk_110;
};
