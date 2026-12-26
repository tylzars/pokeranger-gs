#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

// The last access to the non-volatile memory: its result and the address of the settings.
struct DwcNvramState {
    /* 000 */ u16 mResult;
    /* 002 */ u8 pad_002[0x2];
    /* 004 */ s32 mIsDone;
    /* 008 */ s32 mAddress;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct DwcNvramState data_ov004_022ef41c;
#ifdef __cplusplus
}
#endif
