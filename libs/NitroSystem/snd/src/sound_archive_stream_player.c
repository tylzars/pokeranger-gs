#include "sound_archive_stream_player.h"
#include "sound_heap_alloc_and_save_state.h"
#include "sound_archive_info_and_file_lookup.h"
#include "sound_stream_channel_pan.h"
#include "sound_fader_target_value.h"
#include "sound_fader.h"
#include "thread_create_and_exit.h"
#include "thread_join_sleep_and_wake.h"
#include "mutex_lock_and_unlock.h"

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
    if (IsStrmHandleValid(handle)) {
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
    if (IsStrmHandleValid(handle)) {
        StopStrmPlayer(*handle, fadeSteps);
    }
}

void SetStrmHandleChannelPan(NNSSndStrmPlayer **handle, s32 channel, s32 pan) {
    if (IsStrmHandleValid(handle)) {
        SetStrmChannelPan(&(*handle)->mStream, channel, pan);
    }
}

void InitStrmHandle(NNSSndStrmPlayer **handle) {
    *handle = 0;
}

#include "pitch_and_volume_tables.h"
#include "sound_stream_setup.h"
#include "sound_fader_init_and_set.h"
#include "sound_stream_channels_and_buffers.h"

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

    if (!IsStrmHandleValid(handle)) {
        return 0;
    }
    player = *handle;
    position = player->mPlayPosition;
    position *= 1000;
    return position / (u64) player->mHeader.mSampleRate;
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

BOOL PrepareStrmEx(NNSSndStrmPlayer **handle, StrmInfo *info, s32 playerNo, s32 priority, s32 strmNo, u32 offsetMs,
                   void (*callback)(...), s32 callbackArg,
                   s32 (*nextCallback)(s32 status, void *current, void *next, s32 userArg), s32 nextArg) {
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
    player->mPlayPosition = (u64) player->mHeader.mSampleRate * offsetMs / 1000;
    if (player->mPlayPosition != 0 && player->mHeader.mSampleFormat == SND_WAVE_FORMAT_ENCODED) {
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
    switch (player->mHeader.mSampleFormat) {
        case SND_WAVE_FORMAT_PCM8:
            format = SND_WAVE_FORMAT_PCM8;
            break;
        case SND_WAVE_FORMAT_PCM16:
        case SND_WAVE_FORMAT_ENCODED:
            format = SND_WAVE_FORMAT_PCM16;
            break;
    }
    channelCount = player->mHeader.mChannelCount;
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
    if (!SetupStrm(&player->mStream, format, player->mBuffer,
                   player->mBufferSize * channelCount / player->mChannelCapacity, player->mHeader.mChannelTimer, 4,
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
