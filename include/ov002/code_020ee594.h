#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ee09c;
struct Unkov002_020eef88Z;
struct Unkov002_020eefd0Z;
struct Unkov002_020ef020Z;
struct Unkov002_020ef070Z;

struct Unkov002_020dd0dc;

struct Unkov002_020ee594B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020dd0dc *mUnk_08;
    /* 0c */ struct Unkov002_020dd0dc *mUnk_0c;
};

class CFieldTargetObjectSwitchOnce : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchOnce();
    virtual ~CFieldTargetObjectSwitchOnce();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    void func_ov002_020ef150(struct Unkov002_020ef150B *a1);
};

struct Unkov002_020eddf0Z {
    /* 00 */ s32 pad_00[52];
    /* d0 */ s32 (*mUnk_d0)(...);
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020ede30Z {
    /* 00 */ s32 pad_00[52];
    /* d0 */ s32 (*mUnk_d0)(...);
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020eef88Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020eefd0Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020ef020Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020ef070Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020eef28_4;
