#pragma once

#include "types.h"

struct Unk02081684;
struct Unk02081684B;
struct Unk02081844;
struct Unk02081844C;
struct Unk02082198B;
struct Unk02082678Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02082198B {
    /* 0 */ struct Unk02081684B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02082678Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

s32 func_02082198(struct Unk02081684 **a0, s32 *a1, s32 a2, s32 a3, struct Unk02081684B *a4, struct Unk02082198B *a5,
                  s32 a6);
s32 func_02082678(u16 *a0, s32 *a1, s32 a2, struct Unk02082678Z **a3);
s32 func_02082730(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5, struct Unk02081844C *a6);
s32 func_020827bc(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5, struct Unk02081844C *a6);
s32 func_02082964(u16 *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5, struct Unk02081844C *a6);

#ifdef __cplusplus
}
#endif
