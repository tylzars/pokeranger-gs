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

BOOL SetupStrmPlayers(NNSSndHeap *heap) {
    s32 i;
    s32 j;
    u32 bytes;
    StrmPlayerInfo *info;
    void *memory;
    NNSSndStrmPlayer *player = sStrmPlayer;

    for (i = 0; i < 4; i++, player++) {
        info = GetStrmPlayerInfo(i);
        if (info == 0) {
            continue;
        }
        player->mChannelCapacity = info->mChannelCount;
        for (j = 0; j < info->mChannelCount; j++) {
            player->mPlayerChannelNo[j] = info->mChannelNo[j];
        }
        if (heap == 0) {
            continue;
        }
        bytes = player->mChannelCapacity << 11;
        memory = NNS_SndHeapAlloc(heap, bytes, StrmBufferDisposeCallback, player, 0);
        if (memory == 0) {
            return FALSE;
        }
        ForceStopStrm_(player);
        player->mBuffer = memory;
        player->mBufferSize = bytes;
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

void StartPreparedStrm(NNSSndStrmPlayer **handle) {
    if (GetStrmPlayPositionMs_inline(handle)) {
        (*handle)->mStartFlag = 1;
    }
}

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs) {
    if (!PrepareStrm(handle, playerNo, priority, strmNo, offsetMs)) {
        return FALSE;
    }
    StartPreparedStrm(handle);
    return TRUE;
}

void StopStrmHandle(NNSSndStrmPlayer **handle, s32 fadeSteps) {
    if (GetStrmPlayPositionMs_inline(handle)) {
        StopStrmPlayer(*handle, fadeSteps);
    }
}

void SetStrmHandleChannelPan(NNSSndStrmPlayer **handle, s32 channel, s32 pan) {
    if (GetStrmPlayPositionMs_inline(handle)) {
        SetStrmChannelPan(&(*handle)->mStream, channel, pan);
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

s32 GetStrmPlayPositionMs(NNSSndStrmPlayer **handle) {
    NNSSndStrmPlayer *player;
    u64 position;

    if (!GetStrmPlayPositionMs_inline(handle)) {
        return 0;
    }
    player = *handle;
    position = player->mPlayPosition;
    position *= 1000;
    return position / (u64) player->mSampleRate;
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
        volume = gVolumeDecibelTable[player->mInitVolume];
        volume = gVolumeDecibelTable[player->mVolume] +
                 (gVolumeDecibelTable[NNSi_SndFaderGet(&player->mFader) >> 8] - -volume);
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
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);
void NNSi_SndFaderInit(NNSSndFader *fader);
BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

BOOL PrepareStrmEx(NNSSndStrmPlayer **handle, StrmInfo *info, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs, void (*callback)(...), s32 callbackArg,
                   s32 (*nextCallback)(s32 a, void *b, void *c, s32 d), s32 nextArg) {
    NNSSndStrmPlayer *player;
    s32 format;
    s32 channelCount;

    player = AllocStrmPlayer(handle, playerNo, priority);
    if (player == 0) {
        return FALSE;
    }
    SetStrmSourceFuncs(player, info->mFileId);
    if (!player->mOpenFunc(player, info->mFileId)) {
        FreePlayer(player);
        return FALSE;
    }
    player->mPlayPosition = (u64) player->mSampleRate * offsetMs / 1000;
    if (player->mPlayPosition != 0 && player->mSampleFormat == 2) {
        player->mSkipPending = 1;
    } else {
        player->mSkipPending = 0;
    }
    player->mFinishCounter = 4;
    player->mEndFlag = 0;
    player->mPlayFlag = 0;
    player->mPrepareFlag = 0;
    player->mStartFlag = 0;
    player->mFadeOutFlag = 0;
    player->mCommandCount = 0;
    player->mDataCallback = (void (*)(s32, s32, u8 **, u32, s32, s32)) callback;
    player->mDataCallbackArg = callbackArg;
    player->mNextStrmCallback = nextCallback;
    player->mNextStrmArg = nextArg;
    player->mStrmNo = strmNo;
    player->mAppliedVolume = 0;
    player->mInitVolume = info->mVolume;
    player->mVolume = 0x7f;
    NNSi_SndFaderInit(&player->mFader);
    NNSi_SndFaderSet(&player->mFader, 0x7f00, 1);
    switch (player->mSampleFormat) {
        case 0:
            format = 0;
            break;
        case 1:
        case 2:
            format = 1;
            break;
    }
    channelCount = player->mChannelCount;
    if (info->mFlags & 1) {
        channelCount = 2;
    }
    if (channelCount > player->mChannelCapacity) {
        channelCount = player->mChannelCapacity;
    }
    player->mMonoFlag = channelCount == 1;
    if (!AllocStrmPlayerChannels(player, channelCount, player->mPlayerChannelNo)) {
        player->mCloseFunc(player);
        FreePlayer(player);
        return FALSE;
    }
    if (!SetupStrm(&player->mStream, format, player->mBuffer, player->mBufferSize * channelCount / player->mChannelCapacity, player->mChannelTimer, 4,
                   QueueLoadCommand, player)) {
        FreeChannel(player);
        player->mCloseFunc(player);
        FreePlayer(player);
        return FALSE;
    }
    if (channelCount == 2) {
        SetStrmChannelPan(&player->mStream, 0, 0);
        SetStrmChannelPan(&player->mStream, 1, 0x7f);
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
    if (gStreamWork.mPrepareThread != 0) {
        OS_LockMutex(&gStreamWork.mPrepareThread->mLoadMutex);
    }
    if (player->mPlayFlag) {
        NNS_SndStrmStop(&player->mStream);
    }
    if (player->mActiveFlag) {
        player->mStopFunc(player);
    }
    ShutdownPlayer_(player);
    OS_UnlockMutex(&sStrmThread.mLoadMutex);
    if (gStreamWork.mPrepareThread != 0) {
        OS_UnlockMutex(&gStreamWork.mPrepareThread->mLoadMutex);
    }
}

void ShutdownPlayer_(NNSSndStrmPlayer *player) {
    if (!player->mActiveFlag) {
        return;
    }
    FreeChannel(player);
    player->mCloseFunc(player);
    RemoveCommandByPlayer(&sStrmThread.mCommandList, player);
    if (gStreamWork.mPrepareThread != 0) {
        RemoveCommandByPlayer(&gStreamWork.mPrepareThread->mCommandList, player);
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
