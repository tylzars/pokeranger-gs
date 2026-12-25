#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206d068.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206df9c.h"
#include "code_0206e190.h"
#include "code_0206e820.h"

typedef struct SNDInstPos {
    /* 00 */ u32 mPrgNo;
    /* 04 */ u32 mIndex;
} SNDInstPos;

typedef struct SNDInstData {
    /* 00 */ u8 mType;
    /* 02 */ UnsignedHalfwordPair mWave;
    /* 06 */ UnsignedHalfwordPair mKeyAndEnvelope;
    /* 0a */ u16 mReleaseAndPan;
} SNDInstData;

// Entry of a sequence archive: where the sequence data starts and its playback settings.
typedef struct NNSSndSeqArcSeqInfo {
    /* 00 */ u32 mOffset;
    /* 04 */ NNSSndSeqParam mParam;
} NNSSndSeqArcSeqInfo;

#ifdef __cplusplus
extern "C" {
#endif

void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SingleWaveDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
BOOL LoadSingleWave(SNDWaveArc *waveArc, s32 waveNo, u32 fileId, NNSSndHeap *heap);
BOOL LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, s32 waveArcNo, u32 fileId, NNSSndHeap *heap);
BOOL NNS_SndArcPlayerSetup(NNSSndHeap *heap);
BOOL NNS_SndArcPlayerStartSeq(NNSSndSeqPlayer **handle, s32 seqNo);
BOOL NNS_SndArcPlayerStartSeqArc(NNSSndSeqPlayer **handle, u32 seqArcNo, u32 index);
BOOL StartSeq(void *handle, s32 playerNo, s32 bankNo, s32 playerPrio, NNSSndArcSeqInfo *info, s32 seqNo);
s32 StartSeqArc(void *handle, s32 playerNo, u32 bankNo, s32 playerPrio, NNSSndSeqArcSeqInfo *sound,
                NNSSndSeqArc *seqArc, s32 seqArcNo, s32 index);

#ifdef __cplusplus
}
#endif
