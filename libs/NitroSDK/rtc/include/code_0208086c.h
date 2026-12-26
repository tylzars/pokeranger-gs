#pragma once

#include "types.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "ov004/code_020808dc.h"
#include "mic.h"
#include "code_02080800.h"

struct Unk02080a74;
struct Unk020811d4;
#ifdef __cplusplus
extern "C" {
#endif

struct Unk02080a74 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020811d4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

s32 func_0208086c(struct Unk020811d4 *a0, s32 (*a1)(...), s32 a2);
s32 func_02080914(struct Unk020811d4 *a0, s32 (*a1)(...), s32 a2);
s32 func_020809c0(struct Unk020811d4 *a0, struct Unk02080a74 *a1, s32 (*a2)(...), s32 a3);
s32 GetDateAndTime(struct Unk020811d4 *a0, struct Unk02080a74 *a1);

#ifdef __cplusplus
}
#endif
