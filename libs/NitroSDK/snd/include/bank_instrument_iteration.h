#pragma once

#include "System/types.h"
#include "sequence_player_control.h"
#include "sound_archive_sequence_start.h"

// SNDInstData.mType: what kind of instrument a sound bank entry is
#define SND_INST_DRUM_SET 16
#define SND_INST_KEY_SPLIT 17
// A simple instrument: mWave, mKeyAndEnvelope and mReleaseAndPan, copied unchanged.
typedef struct InstSimple {
    /* 00 */ UnsignedHalfwordPair mWave;
    /* 04 */ UnsignedHalfwordPair mKeyAndEnvelope;
    /* 08 */ u16 mReleaseAndPan;
} InstSimple;

// The lowest and highest key (their difference plus one entries follow), then the entries.
typedef struct InstDrumSet {
    /* 00 */ u8 mMin;
    /* 01 */ u8 mMax;
    /* 02 */ SNDInstData mInstOffset[1];
} InstDrumSet;

#define KEY_SPLIT_ENTRY_COUNT 8

// Eight keys (0 for an unused entry), then the entries.
typedef struct InstKeySplit {
    /* 00 */ u8 mKey[KEY_SPLIT_ENTRY_COUNT];
    /* 08 */ SNDInstData mInstOffset[1];
} InstKeySplit;

#ifdef __cplusplus
extern "C" {
#endif

u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);

#ifdef __cplusplus
}
#endif
