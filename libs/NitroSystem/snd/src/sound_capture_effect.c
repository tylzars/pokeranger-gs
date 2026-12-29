#include "sound_capture_effect.h"
#include "cache_flush_and_invalidate.h"
#include "sound_fader_target_value.h"
#include "blocking_message_queue.h"
#include "track_and_channel_commands.h"
#include "sound_command_queue.h"
#include "mi_memory.h"
#include "channel_and_alarm_locks.h"
#include "sound_fader.h"

s32 sCaptureClearedWord[2];
struct CaptureMessageQueue gCaptureMessageQueue;
struct CaptureWork gCaptureWork;

void NNSi_SndCaptureInit(void) {
    sCaptureClearedWord[0] = 0;
    gCaptureWork.mParam.mActiveFlag = 0;
}

void NNSi_SndCaptureMain(void) {
    CaptureParam *capture;
    s32 isFinished;
    s32 volume;

    capture = &gCaptureWork.mParam;
    if (gCaptureWork.mParam.mActiveFlag == 0) {
        return;
    }
    if (capture->mType != 0) {
        return;
    }
    NNSi_SndFaderUpdate(&capture->mFader);
    if (capture->mFadeOutFlag != 0 && (isFinished = NNSi_SndFaderIsFinished(&capture->mFader)) != 0) {
        NNSi_SndCaptureStop();
        return;
    }
    volume = NNSi_SndFaderGet(&capture->mFader) >> 8;
    if (volume == capture->mVolume) {
        return;
    }
    SND_SetChannelVolume(capture->mPlayChBitMask, volume, 0);
    capture->mVolume = volume;
}

void NNSi_SndCaptureStop(void) {
    CaptureParam *capture;
    s32 hasAlarm;
    u32 tag;

    capture = &gCaptureWork.mParam;
    if (gCaptureWork.mParam.mActiveFlag == 0) {
        return;
    }
    hasAlarm = capture->mAlarmNo >= 0;
    SND_StopTimer(capture->mPlayChBitMask, capture->mCapBitMask, hasAlarm != 0 ? 1 << capture->mAlarmNo : 0, 0);
    if (hasAlarm != 0) {
        tag = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(tag);
        while (OS_ReceiveMessage(&gCaptureMessageQueue.mQueue, 0, 0) != 0) {
        }
    }
    if (capture->mCapBitMask != 0) {
        NNS_SndUnlockCapture(capture->mCapBitMask);
    }
    if (capture->mChBitMask != 0) {
        NNS_SndUnlockChannel(capture->mChBitMask);
    }
    if (hasAlarm != 0) {
        NNS_SndFreeAlarm(capture->mAlarmNo);
    }
    if (capture->mType == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    capture->mActiveFlag = 0;
}

void NNSi_SndCaptureBeginSleep(void) {
    CaptureParam *capture;
    u32 tag;

    capture = &gCaptureWork.mParam;
    if (gCaptureWork.mParam.mActiveFlag == 0) {
        return;
    }
    SND_StopTimer(capture->mPlayChBitMask, capture->mCapBitMask, capture->mAlarmNo >= 0 ? 1 << capture->mAlarmNo : 0,
                  0);
    tag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(tag);
}

void NNSi_SndCaptureEndSleep(void) {
    CaptureParam *capture;

    capture = &gCaptureWork.mParam;
    if (gCaptureWork.mParam.mActiveFlag == 0) {
        return;
    }
    capture->mCurBuffer = 0;
    MIi_CpuClear32(0, capture->mBufferL, capture->mBufLen);
    MIi_CpuClear32(0, capture->mBufferR, capture->mBufLen);
    DC_FlushRange(capture->mBufferL, capture->mBufLen);
    DC_FlushRange(capture->mBufferR, capture->mBufLen);
    SND_StartTimer(capture->mPlayChBitMask, capture->mCapBitMask, capture->mAlarmNo >= 0 ? 1 << capture->mAlarmNo : 0,
                   0);
}
