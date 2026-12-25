#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206df9c.h"

// Player entry of the info block: playable sequences, allocatable channels and heap size.
typedef struct NNSSndArcPlayerInfo {
    /* 00 */ u8 mSeqMax;
    /* 02 */ u16 mAllocChBitFlag;
    /* 04 */ u32 mHeapSize;
} NNSSndArcPlayerInfo;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArcPlayerInfo *NNS_SndArcGetPlayerInfo(s32 playerNo);

#ifdef __cplusplus
}
#endif
