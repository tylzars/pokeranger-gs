#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02087454.h"

typedef struct Unk0208bf70B {
    /* 00 */ OSThread mUnk_00;
    /* c0 */ WorkerTask *mUnk_c0;
    /* c4 */ WorkerTask mUnk_c4;
    /* d4 */ u8 mUnk_d4[0x14];
} Unk0208bf70B;

#ifdef __cplusplus
extern "C" {
#endif

void MBi_EndTaskThread(void (*a)(void));

#ifdef __cplusplus
}
#endif
