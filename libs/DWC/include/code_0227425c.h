#pragma once

#include "types.h"
#include "code_0226c57c.h"

struct Unkov004_02274360B;

struct Unkov004_02274360B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadNvramFirstThreeEntries(DWCMemPage *buffer);

#ifdef __cplusplus
}
#endif
