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

class UnkStruct_020eef28 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020eef28();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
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

s32 func_ov002_020eef88(struct Unkov002_020eef88Z *a0);
s32 func_ov002_020eefd0(struct Unkov002_020eefd0Z *a0);
s32 func_ov002_020ef020(struct Unkov002_020ef020Z *a0);
s32 func_ov002_020ef070(struct Unkov002_020ef070Z *a0);
void func_ov002_020ef144(s32 a0, s32 a1);

struct Unkov002_020eef28_4;
struct Unkov002_020eef28_4 *func_ov002_020eef28(struct Unkov002_020eef28_4 *a0);
