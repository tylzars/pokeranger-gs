#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "sound_archive_stream.h"

union DecoderStateView {
    /* 0 */ u16 mHalves[2];
};

typedef enum StreamCallbackFormat {
    STREAM_FORMAT_8BIT,
    STREAM_FORMAT_16BIT,
} StreamCallbackFormat;
// NNSSndStrmPlayer mSampleFormat
#define STRM_SAMPLE_8BIT 0
#define STRM_SAMPLE_16BIT 1
#define STRM_SAMPLE_4BIT 2
// LoadCommand.mStatus of the first fill, before the stream starts
#define STRM_STATUS_SETUP 0

extern const s8 sStepIndexDeltas[];
extern const s16 sStepSizes[];
extern OSMutex sDecodeMutex;

void ExecLoadCommand(LoadCommand *command);

void SwitchToNextStrm(NNSSndStrmPlayer *player);
