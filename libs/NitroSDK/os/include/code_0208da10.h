#pragma once

#include "types.h"

struct Unk0208da10;

struct Unk0208da10 {
    /* 0 */ void (*mUnk_00)(void);
    /* 4 */ void (*mUnk_04)(void);
    /* 8 */ volatile s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unk0208da10 data_020cfb50;

s32 func_0208da10(void);
s32 func_0208da34(s32 a0);

#ifdef __cplusplus
}
#endif
