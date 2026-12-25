#pragma once

#include "types.h"

#define CARTRIDGE_NO_ID_HALFWORD 0xffff
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96

typedef struct CTRDGWork {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 init;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 (*cb)(void);
} CTRDGWork;

#ifdef __cplusplus
extern "C" {
#endif

extern CTRDGWork data_020cf560;

void CTRDGi_PulledOutCallback(int tag, u32 data, BOOL err);
void CTRDG_TerminateForPulledOut(void);

#ifdef __cplusplus
}
#endif
