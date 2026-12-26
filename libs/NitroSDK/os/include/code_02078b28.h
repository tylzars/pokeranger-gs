#pragma once

#include "types.h"
#include "code_02078ce0.h"
#include "code_02078b38.h"

struct Unk02078a5c;
struct VAlarmState;
struct Unk020c68a4;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c68a4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unk02078a5c *mUnk_04;
    /* 8 */ struct VAlarmState *mUnk_08;
};

u32 OS_IsAlarmAvailable(void);

#ifdef __cplusplus
}
#endif
