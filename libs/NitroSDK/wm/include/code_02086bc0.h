#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085048.h"
#include "code_02086c98.h"

typedef struct {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0xe];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ void *mUnk_20;
} Unk02086bc0;

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingSetDataCallback(Unk02086bc0 *callback);

#ifdef __cplusplus
}
#endif
