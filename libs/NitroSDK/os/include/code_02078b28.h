#pragma once

#include "types.h"
#include "code_02078ce0.h"

struct Unk02078a5c;
struct Unk02078ce0B;
struct Unk020c68a4;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c68a4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unk02078a5c *mUnk_04;
    /* 8 */ struct Unk02078ce0B *mUnk_08;
};

extern struct Unk020c68a4 sAlarmQueue;

u32 func_02078b28(void);

#ifdef __cplusplus
}
#endif
