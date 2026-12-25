#pragma once

#include "types.h"
#include "code_020680f0.h"

struct Unk0206ff10Y;
struct Unk0206ff10Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0206ff10Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0206ff10Z *mUnk_08;
};

struct Unk0206ff10Z {
    /* 000 */ s32 pad_00[71];
    /* 11c */ s32 mUnk_11c;
};

struct Unk0206ff10Y *func_0206ff10(NNSFndList *a0);
void *AllocLoadCommand(void);

#ifdef __cplusplus
}
#endif
