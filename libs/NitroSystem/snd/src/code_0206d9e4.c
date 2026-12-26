#include "code_0206d9e4.h"
#include "cache_flush_and_invalidate.h"
#include "code_02070d74.h"
#include "code_02077c6c.h"
#include "code_0207a7c0.h"
#include "code_0207aaf8.h"
#include "mi_memory.h"
#include "code_0206c928.h"
#include "sound_fader.h"

s32 data_020c4ff4[2];
struct CaptureMessageQueue data_020c4ffc;
struct CaptureWork data_020c503c;
void NNS_SndUnlockChannel(u32 channels);
void NNS_SndFreeAlarm(s32 alarm);

void NNSi_SndCaptureInit(void) {
    data_020c4ff4[0] = 0;
    data_020c503c.mParam.mActiveFlag = 0;
}

void NNSi_SndCaptureMain(void) {
    CaptureParam *v1;
    s32 v2;
    s32 v3;

    v1 = &data_020c503c.mParam;
    if (data_020c503c.mParam.mActiveFlag == 0) {
        return;
    }
    if (v1->mType != 0) {
        return;
    }
    NNSi_SndFaderUpdate(&v1->mFader);
    if (v1->mFadeOutFlag != 0 && (v2 = NNSi_SndFaderIsFinished(&v1->mFader)) != 0) {
        NNSi_SndCaptureStop();
        return;
    }
    v3 = NNSi_SndFaderGet(&v1->mFader) >> 8;
    if (v3 == v1->mVolume) {
        return;
    }
    SND_SetChannelVolume(v1->mPlayChBitMask, v3, 0);
    v1->mVolume = v3;
}

void NNSi_SndCaptureStop(void) {
    CaptureParam *v1;
    s32 v2;
    u32 v3;

    v1 = &data_020c503c.mParam;
    if (data_020c503c.mParam.mActiveFlag == 0) {
        return;
    }
    v2 = v1->mAlarmNo >= 0;
    SND_StopTimer(v1->mPlayChBitMask, v1->mCapBitMask, v2 != 0 ? 1 << v1->mAlarmNo : 0, 0);
    if (v2 != 0) {
        v3 = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(v3);
        while (OS_ReceiveMessage(&data_020c4ffc.mQueue, 0, 0) != 0) {
        }
    }
    if (v1->mCapBitMask != 0) {
        NNS_SndUnlockCapture(v1->mCapBitMask);
    }
    if (v1->mChBitMask != 0) {
        NNS_SndUnlockChannel(v1->mChBitMask);
    }
    if (v2 != 0) {
        NNS_SndFreeAlarm(v1->mAlarmNo);
    }
    if (v1->mType == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    v1->mActiveFlag = 0;
}

void NNSi_SndCaptureBeginSleep(void) {
    CaptureParam *v1;
    u32 v2;

    v1 = &data_020c503c.mParam;
    if (data_020c503c.mParam.mActiveFlag == 0) {
        return;
    }
    SND_StopTimer(v1->mPlayChBitMask, v1->mCapBitMask, v1->mAlarmNo >= 0 ? 1 << v1->mAlarmNo : 0, 0);
    v2 = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(v2);
}

void NNSi_SndCaptureEndSleep(void) {
    CaptureParam *v1;

    v1 = &data_020c503c.mParam;
    if (data_020c503c.mParam.mActiveFlag == 0) {
        return;
    }
    v1->mCurBuffer = 0;
    MIi_CpuClear32(0, v1->mBufferL, v1->mBufLen);
    MIi_CpuClear32(0, v1->mBufferR, v1->mBufLen);
    DC_FlushRange(v1->mBufferL, v1->mBufLen);
    DC_FlushRange(v1->mBufferR, v1->mBufLen);
    SND_StartTimer(v1->mPlayChBitMask, v1->mCapBitMask, v1->mAlarmNo >= 0 ? 1 << v1->mAlarmNo : 0, 0);
}
