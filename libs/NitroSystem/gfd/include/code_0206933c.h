#pragma once

#include "types.h"
#include "code_0206934c.h"
#include "code_02069444.h"
#include "code_020694a0.h"

struct Unk02069360;
struct Unk02069464;
struct Unk020694ecB;
struct Unk020c221c;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02069360 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02069464 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ struct Unk02069464 *mUnk_0c;
};

struct Unk020694ecB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ struct Unk020694ecB *mUnk_08;
    /* c */ struct Unk020694ecB *mUnk_0c;
};

struct Unk020c221c {
    /* 00 */ struct Unk020694ecB *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

s32 func_0206933c(void);
s32 func_02069360(struct Unk020c221c *a0, struct Unk020694ecB **a1, struct Unk02069360 *a2);
void func_02069494(struct Unk020c221c *a0);

#ifdef __cplusplus
}
#endif
