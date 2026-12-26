#pragma once

#include "types.h"

struct Unkov027_020d1004;

struct Unkov027_020d0ddc;

struct Unkov027_020d1004 {
    /* 0 */ void (*mUnk_00)(s32 a0, s32 a1, void *a2, s32 a3);
    /* 4 */ s32 (*mUnk_04)(void);
    /* 8 */ void *(*mUnk_08)(s32 a0, s32 a1, s32 a2);
};

struct Unkov027_020d0ddc {
    /* 00 */ struct Unkov027_020d1004 *mTable;
    /* 04 */ s32 mTableCount;
    /* 08 */ s32 mContext;
    /* 0c */ u8 mReported[8];
    /* 14 */ u8 mUnk_14;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d1004(s32 a0);
void func_ov027_020d107c(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d10c0(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d0ddc *data_ov027_020eac8c;
#ifdef __cplusplus
}
#endif
