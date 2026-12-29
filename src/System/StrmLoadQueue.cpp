#include "System/unk_plain_types.h"
#include "sound_archive_stream_player.h"
#include "System/StrmLoadQueue.h"
#include "sound_archive_info_and_file_lookup.h"
#include "System/StrmLoadCommand.h"
#include "cpu_byte_fill_copy.h"
#include "thread_join_sleep_and_wake.h"
#include "sound_stream_command_free.h"
#include "mutex_lock_and_unlock.h"
#include "stream_load_command_alloc.h"

static inline void LockLoadMutexes(void) {
    OS_LockMutex(&sStrmThread.mLoadMutex);
    if (gStreamWork.mPrepareThread) {
        OS_LockMutex(&gStreamWork.mPrepareThread->mLoadMutex);
    }
}

static inline void UnlockLoadMutexes(void) {
    OS_UnlockMutex(&sStrmThread.mLoadMutex);
    if (gStreamWork.mPrepareThread) {
        OS_UnlockMutex(&gStreamWork.mPrepareThread->mLoadMutex);
    }
}

void StrmBufferDisposeCallback(void *memory, u32 size, void *playerArg, u32 unused) {
    NNSSndStrmPlayer *player = (NNSSndStrmPlayer *) playerArg;

    if (memory != player->mBuffer) {
        return;
    }
    LockLoadMutexes();
    ForceStopStrm_(player);
    player->mBuffer = NULL;
    player->mBufferSize = 0;
    player->mChannelCapacity = 0;
    if (player->mAllocChannelCount > 0) {
        NNS_SndStrmFreeChannel(&player->mStream);
        player->mAllocChannelCount = 0;
    }
    UnlockLoadMutexes();
}

void QueueLoadCommand(s32 status, s32 channelCount, void *buffers[], u32 length, u32 format, void *playerArg) {
    NNSSndStrmPlayer *player = (NNSSndStrmPlayer *) playerArg;
    LoadCommand *command;
    s32 i;
    NNSSndStrmThread *worker;

    if (player->mCommandCount >= 2) {
        command = (LoadCommand *) NNS_FndGetNextListObject(&sStrmThread.mCommandList, NULL);
        while (command) {
            if (command->mPlayer == player) {
                break;
            }
            command = (LoadCommand *) NNS_FndGetNextListObject(&sStrmThread.mCommandList, command);
        }
        for (i = 0; i < command->mChannelCount; i++) {
            MI_CpuFill8(command->mBuffers[i], 0, command->mLength);
        }
        NNS_FndRemoveListObject(&sStrmThread.mCommandList, command);
        player->mCommandCount--;
        FreeCommandBuffer(command);
    }
    command = AllocLoadCommand();
    command->mPlayer = player;
    command->mStatus = status;
    command->mChannelCount = channelCount;
    for (i = 0; i < channelCount; i++) {
        command->mBuffers[i] = (u8 *) buffers[i];
    }
    command->mLength = length;
    worker = &sStrmThread;
    if (status == STRM_STATUS_SETUP && gStreamWork.mPrepareThread) {
        worker = gStreamWork.mPrepareThread;
    }
    player->mCommandCount++;
    NNS_FndAppendListObject(&worker->mCommandList, command);
    OS_WakeupThread(&worker->mThreadQueue);
}

void SwitchToNextStrm(NNSSndStrmPlayer *player) {
    struct CurrentStrmParam current;
    struct NextStrmParam next;
    StrmInfo *info;
    u8 format;
    u16 sampleRate;

    current.mPlayerNo = player->mPlayerNo;
    current.mStrmNo = player->mStrmNo;
    next.mStrmNo = player->mStrmNo;
    next.mOffsetMs = 0;
    if (!player->mNextStrmCallback(0, &current, &next, player->mNextStrmArg)) {
        return;
    }
    info = GetStrmInfo(next.mStrmNo);
    if (!info) {
        return;
    }
    format = player->mHeader.mSampleFormat;
    sampleRate = player->mHeader.mSampleRate;
    player->mCloseFunc(player);
    SetStrmSourceFuncs(player, info->mFileId);
    if (!player->mOpenFunc(player, info->mFileId)) {
        return;
    }
    if (sampleRate != player->mHeader.mSampleRate) {
        return;
    }
    if (!format && player->mHeader.mSampleFormat) {
        return;
    }
    if (format && !player->mHeader.mSampleFormat) {
        return;
    }
    player->mStrmNo = next.mStrmNo;
    player->mPlayPosition = (u64) player->mHeader.mSampleRate * next.mOffsetMs / 1000;
    if (player->mPlayPosition != 0 && player->mHeader.mSampleFormat == STRM_SAMPLE_4BIT) {
        player->mSkipPending = TRUE;
    } else {
        player->mSkipPending = FALSE;
    }
    player->mEndFlag = FALSE;
}
