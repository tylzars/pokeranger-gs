#pragma once

#include "types.h"

struct Unk020c6894;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c6894 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern struct Unk020c6894 sTickState;

u32 OS_IsTickAvailable(void);

#ifdef __cplusplus
}
#endif
