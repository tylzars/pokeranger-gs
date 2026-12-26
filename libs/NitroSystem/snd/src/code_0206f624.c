#include "code_0206f624.h"
#include "code_0206e5a0.h"
#include "sound_archive_stream_player.h"
#include "code_0206df9c.h"
#include "code_0206d794.h"
#include "types.h"
#include "code_0206d6b8.h"
#include "code_02070d74.h"
#include "sound_fader.h"
#include "sound_stream_control.h"
#include "code_0206fe40.h"
#include "code_020680f0.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"

void *GetStrmPlayerInfo(s32 a0);

BOOL SetupStrmPlayers(NNSSndHeap *v1) {
    s32 i;
    s32 j;
    u32 v2;
    StrmPlayerInfo *v3;
    void *v4;
    NNSSndStrmPlayer *v5 = sStrmPlayer;

    for (i = 0; i < 4; i++, v5++) {
        v3 = GetStrmPlayerInfo(i);
        if (v3 == 0) {
            continue;
        }
        v5->mChannelCapacity = v3->mChannelCount;
        for (j = 0; j < v3->mChannelCount; j++) {
            v5->mPlayerChannelNo[j] = v3->mChannelNo[j];
        }
        if (v1 == 0) {
            continue;
        }
        v2 = v5->mChannelCapacity << 11;
        v4 = NNS_SndHeapAlloc(v1, v2, StrmBufferDisposeCallback, v5, 0);
        if (v4 == 0) {
            return FALSE;
        }
        ForceStopStrm_(v5);
        v5->mBuffer = v4;
        v5->mBufferSize = v2;
    }
    return TRUE;
}

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs) {
    StrmInfo *info = GetStrmInfo(strmNo);

    if (info == 0) {
        return FALSE;
    }
    if (priority < 0) {
        priority = info->mPriority;
    }
    if (playerNo < 0) {
        playerNo = info->mPlayerNo;
    }
    return PrepareStrmEx(handle, info, playerNo, priority, strmNo, offsetMs, 0, 0, 0, 0);
}

void StartPreparedStrm(NNSSndStrmPlayer **v1) {
    if (GetStrmPlayPositionMs_inline(v1)) {
        (*v1)->mStartFlag = 1;
    }
}

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);
void StartPreparedStrm(NNSSndStrmPlayer **handle);

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs) {
    if (!PrepareStrm(handle, playerNo, priority, strmNo, offsetMs)) {
        return FALSE;
    }
    StartPreparedStrm(handle);
    return TRUE;
}

void StopStrmPlayer(NNSSndStrmPlayer *v1, s32 a1);

void StopStrmHandle(NNSSndStrmPlayer **v1, s32 a1) {
    if (GetStrmPlayPositionMs_inline(v1)) {
        StopStrmPlayer(*v1, a1);
    }
}

void SetStrmHandleChannelPan(NNSSndStrmPlayer **v1, s32 a1, s32 a2) {
    if (GetStrmPlayPositionMs_inline(v1)) {
        SetStrmChannelPan(&(*v1)->mStream, a1, a2);
    }
}

void InitStrmHandle(NNSSndStrmPlayer **handle) {
    *handle = 0;
}

#include "data_020a0dbc.h"

void ReleaseStrmHandle(NNSSndStrmPlayer **handle) {
    NNSSndStrmPlayer *player = *handle;

    if (player != 0) {
        player->mHandle = 0;
        *handle = 0;
    }
}

s32 GetStrmPlayPositionMs(NNSSndStrmPlayer **v1) {
    NNSSndStrmPlayer *v2;
    u64 v3;

    if (!GetStrmPlayPositionMs_inline(v1)) {
        return 0;
    }
    v2 = *v1;
    v3 = v2->mPlayPosition;
    v3 *= 1000;
    return v3 / (u64) v2->mSampleRate;
}

void NNSi_SndArcStrmMain(void) {
    s32 i;
    s32 volume;
    NNSSndStrmPlayer *player;

    for (i = 0, player = sStrmPlayer; i < 4; i++, player++) {
        if (!player->mActiveFlag) {
            continue;
        }
        if (player->mFinishCounter == 0) {
            ForceStopStrm_(player);
            continue;
        }
        if (player->mStartFlag && player->mPrepareFlag != 0) {
            NNS_SndStrmStart(&player->mStream);
            player->mPlayFlag = TRUE;
            player->mStartFlag = FALSE;
        }
        if (!player->mPlayFlag) {
            continue;
        }
        NNSi_SndFaderUpdate(&player->mFader);
        volume = data_020a0ebc[player->mInitVolume];
        volume = data_020a0ebc[player->mVolume] + (data_020a0ebc[NNSi_SndFaderGet(&player->mFader) >> 8] - -volume);
        if (volume != player->mAppliedVolume) {
            NNS_SndStrmSetVolume(&player->mStream, volume);
            player->mAppliedVolume = volume;
        }
        if (player->mFadeOutFlag && NNSi_SndFaderIsFinished(&player->mFader) != 0) {
            ForceStopStrm_(player);
        }
    }
}

NNSSndStrmPlayer *AllocStrmPlayer(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority) {
    NNSSndStrmPlayer *player;

    if (*handle != 0) {
        ReleaseStrmHandle(handle);
    }
    player = &sStrmPlayer[playerNo];
    if (player->mBuffer == 0) {
        return 0;
    }
    if (player->mActiveFlag) {
        if (priority < player->mPrio) {
            return 0;
        }
        ForceStopStrm_(player);
    }
    player->mPrio = priority;
    player->mActiveFlag = 1;
    player->mHandle = handle;
    *handle = player;
    return player;
}

void FreePlayer(NNSSndStrmPlayer *player) {
    if (player->mHandle != 0) {
        *player->mHandle = 0;
        player->mHandle = 0;
    }
    player->mActiveFlag = 0;
    player->mStartFlag = 0;
    player->mPlayFlag = 0;
}

BOOL AllocStrmChannels(NNSSndStrm *stream, s32 count, u8 *channels);
void RemoveCommandByPlayer(NNSFndList *commandList, NNSSndStrmPlayer *player);
void FreePlayer(NNSSndStrmPlayer *player);
void FreeChannel(NNSSndStrmPlayer *a);
void NNS_SndStrmStop(NNSSndStrm *stream);
void OS_UnlockMutex(OSMutex *mutex);
void OS_LockMutex(OSMutex *mutex);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);
NNSSndStrmPlayer *AllocStrmPlayer(NNSSndStrmPlayer **v1, s32 v2, s32 v3);
void SetStrmSourceFuncs(NNSSndStrmPlayer *a0, s32 a1);
void QueueLoadCommand(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5);
void NNSi_SndFaderInit(NNSSndFader *fader);
void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value);
BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

BOOL PrepareStrmEx(NNSSndStrmPlayer **v1, StrmInfo *a1, s32 v2, s32 v3, s32 v4, u32 v5, void (*a6)(...), s32 a7,
                   s32 (*a8)(s32 a, void *b, void *c, s32 d), s32 a9) {
    NNSSndStrmPlayer *v6;
    s32 v7;
    s32 v8;

    v6 = AllocStrmPlayer(v1, v2, v3);
    if (v6 == 0) {
        return FALSE;
    }
    SetStrmSourceFuncs(v6, a1->mFileId);
    if (!v6->mOpenFunc(v6, a1->mFileId)) {
        FreePlayer(v6);
        return FALSE;
    }
    v6->mPlayPosition = (u64) v6->mSampleRate * v5 / 1000;
    if (v6->mPlayPosition != 0 && v6->mSampleFormat == 2) {
        v6->mUnk_110_4 = 1;
    } else {
        v6->mUnk_110_4 = 0;
    }
    v6->mFinishCounter = 4;
    v6->mUnk_110_5 = 0;
    v6->mPlayFlag = 0;
    v6->mPrepareFlag = 0;
    v6->mStartFlag = 0;
    v6->mFadeOutFlag = 0;
    v6->mCommandCount = 0;
    v6->mDataCallback = (void (*)(s32, s32, u8 **, u32, s32, s32)) a6;
    v6->mDataCallbackArg = a7;
    v6->mNextStrmCallback = a8;
    v6->mNextStrmArg = a9;
    v6->mStrmNo = v4;
    v6->mAppliedVolume = 0;
    v6->mInitVolume = a1->mVolume;
    v6->mVolume = 0x7f;
    NNSi_SndFaderInit(&v6->mFader);
    NNSi_SndFaderSet(&v6->mFader, 0x7f00, 1);
    switch (v6->mSampleFormat) {
        case 0:
            v7 = 0;
            break;
        case 1:
        case 2:
            v7 = 1;
            break;
    }
    v8 = v6->mChannelCount;
    if (a1->mFlags & 1) {
        v8 = 2;
    }
    if (v8 > v6->mChannelCapacity) {
        v8 = v6->mChannelCapacity;
    }
    v6->mUnk_110_6 = v8 == 1;
    if (!AllocStrmPlayerChannels(v6, v8, v6->mPlayerChannelNo)) {
        v6->mCloseFunc(v6);
        FreePlayer(v6);
        return FALSE;
    }
    if (!SetupStrm(&v6->mStream, v7, v6->mBuffer, v6->mBufferSize * v8 / v6->mChannelCapacity, v6->mChannelTimer, 4,
                   QueueLoadCommand, v6)) {
        FreeChannel(v6);
        v6->mCloseFunc(v6);
        FreePlayer(v6);
        return FALSE;
    }
    if (v8 == 2) {
        SetStrmChannelPan(&v6->mStream, 0, 0);
        SetStrmChannelPan(&v6->mStream, 1, 0x7f);
    }
    return TRUE;
}

void StopStrmPlayer(NNSSndStrmPlayer *player, s32 fadeSteps) {
    if (!player->mPlayFlag) {
        ForceStopStrm_(player);
        return;
    }
    if (fadeSteps == 0) {
        ForceStopStrm_(player);
        return;
    }
    NNSi_SndFaderSet(&player->mFader, 0, fadeSteps);
    player->mFadeOutFlag = 1;
    player->mPrio = 0;
}

void ForceStopStrm_(NNSSndStrmPlayer *player) {
    OS_LockMutex(&sStrmThread.mLoadMutex);
    if (data_020c5630.mPrepareThread != 0) {
        OS_LockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
    if (player->mPlayFlag) {
        NNS_SndStrmStop(&player->mStream);
    }
    if (player->mActiveFlag) {
        player->mStopFunc(player);
    }
    ShutdownPlayer_(player);
    OS_UnlockMutex(&sStrmThread.mLoadMutex);
    if (data_020c5630.mPrepareThread != 0) {
        OS_UnlockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
}

void ShutdownPlayer_(NNSSndStrmPlayer *player) {
    if (!player->mActiveFlag) {
        return;
    }
    FreeChannel(player);
    player->mCloseFunc(player);
    RemoveCommandByPlayer(&sStrmThread.mCommandList, player);
    if (data_020c5630.mPrepareThread != 0) {
        RemoveCommandByPlayer(&data_020c5630.mPrepareThread->mCommandList, player);
    }
    FreePlayer(player);
}

BOOL AllocStrmPlayerChannels(NNSSndStrmPlayer *player, s32 channelCount, u8 *channels) {
    if (player->mAllocChannelCount == 0) {
        if (AllocStrmChannels(&player->mStream, channelCount, channels) == 0) {
            return FALSE;
        }
    }
    player->mAllocChannelCount++;
    return TRUE;
}

void FreeChannel(NNSSndStrmPlayer *player) {
    if (player->mAllocChannelCount == 0) {
        return;
    }
    player->mAllocChannelCount--;
    if (player->mAllocChannelCount != 0) {
        return;
    }
    NNS_SndStrmFreeChannel(&player->mStream);
}

void StartStrmThread(NNSSndStrmThread *worker, u32 priority) {
    OS_CreateThread(&worker->mThread, StrmWorkerLoop, worker, &worker->mThreadQueue, 0x400, priority);
    NNS_FndInitList(&worker->mCommandList, 0);
    OS_InitMutex(&worker->mLoadMutex);
    worker->mThreadQueue.mHead = worker->mThreadQueue.mTail = 0;
    OS_WakeupThreadDirect(&worker->mThread);
}
