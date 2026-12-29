#pragma once

#include "System/types.h"
#include "wm_wireless.h"
#include "sound_sequence_players.h"
#include "sequence_player.h"
#include "sound_archive.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void BankDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void WaveArcDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
}
#endif

struct CaptureWork;

struct CaptureMessageQueue {
    /* 00 */ OSMessageQueue mQueue;
    /* 20 */ void *mMessages[8];
};

// State of the capture effect.
typedef struct CaptureParam {
    /* 00 */ s32 mActiveFlag;
    /* 04 */ s32 mType;
    /* 08 */ s32 mFormat;
    /* 0c */ void *mBufferL;
    /* 10 */ void *mBufferR;
    /* 14 */ u32 mBufLen;
    /* 18 */ s32 mBlockSize;
    /* 1c */ u32 mCurBuffer;
    /* 20 */ u32 mChBitMask;
    /* 24 */ s32 mPlayChBitMask;
    /* 28 */ u32 mCapBitMask;
    /* 2c */ s32 mAlarmNo;
    /* 30 */ s32 mInterval;
    /* 34 */ void *mCallback;
    /* 38 */ void *mCallbackArg;
    /* 3c */ NNSSndFader mFader;
    /* 4c */ s32 mFadeOutFlag;
    /* 50 */ s32 mVolume;
} CaptureParam;

// The capture state, followed by the rest of its block.
struct CaptureWork {
    /* 000 */ CaptureParam mParam;
    /* 054 */ u8 pad_54[0x560];
};

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_SndCaptureInit(void);
void NNSi_SndCaptureMain(void);
void NNSi_SndCaptureStop(void);
void NNSi_SndCaptureBeginSleep(void);
void NNSi_SndCaptureEndSleep(void);

void EndSleep(void *arg);

NNSSndSeqData *LoadSeq(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
NNSSndSeqArc *LoadSeqArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDBankData *LoadBank(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDWaveArc *LoadWaveArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);

#ifdef __cplusplus
}
#endif

// A sound command: mNext, its id mId and four arguments mArg; the free list, the list waiting to be sent and the sent
// lists are chained through mNext.
typedef struct SNDCommand {
    /* 00 */ struct SNDCommand *mNext;
    /* 04 */ u32 mId;
    /* 08 */ u32 mArg[4];
} SNDCommand;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndMain(void);
void BeginSleep(void *arg);

void NNSi_SndInitResourceMgr(void);

#ifdef __cplusplus
}
#endif

struct SndSystemWork;

struct SndSystemWork {
    /* 00 */ s8 mCurDriverInfo;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mDriverInfoFirstFlag;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mInitialized;
    /* 10 */ PMSleepCallbackInfo mPreSleepCallback;
    /* 1c */ PMSleepCallbackInfo mPostSleepCallback;
    /* 40 */ u8 mDriverInfo[2][0x11e0] __attribute__((aligned(32)));
};

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndInit(void);

#ifdef __cplusplus
}
#endif
