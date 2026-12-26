#pragma once

#include "types.h"

struct Unk02095268;

struct Unk02095268 {
    /* 0 */ s32 (*mTerminateHandler)(...);
    /* 4 */ s32 (*mUnk_04)(...);
};

#ifdef __cplusplus
extern "C" {
#endif

s32 CallTerminateHandler(void);

#ifdef __cplusplus
}
#endif
