#include "unk_plain_types.h"
#include "code_0206f624.h"
#include "main/code_0206ffcc.h"
#include "code_0206df9c.h"
#include "main/code_020702e4.h"
#include "code_0206ff10.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "code_02077e40.h"
#include "code_020680f0.h"
#include "code_0206ffa0.h"
#include "sound_archive_stream.h"
#include "sound_stream_control.h"

static inline void StrmBufferDisposeCallback_inline(void) {
    OS_LockMutex(&sStrmThread.mLoadMutex);
    if (data_020c5630.mPrepareThread) {
        OS_LockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
}

static inline void StrmBufferDisposeCallback_inline2(void) {
    OS_UnlockMutex(&sStrmThread.mLoadMutex);
    if (data_020c5630.mPrepareThread) {
        OS_UnlockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
}

void StrmBufferDisposeCallback(void *memory, u32 size, void *playerArg, u32 unused) {
    NNSSndStrmPlayer *player = (NNSSndStrmPlayer *) playerArg;

    if (memory != player->mBuffer) {
        return;
    }
    StrmBufferDisposeCallback_inline();
    ForceStopStrm_(player);
    player->mBuffer = NULL;
    player->mBufferSize = 0;
    player->mChannelCapacity = 0;
    if (player->mAllocChannelCount > 0) {
        NNS_SndStrmFreeChannel(&player->mStream);
        player->mAllocChannelCount = 0;
    }
    StrmBufferDisposeCallback_inline2();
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
    if (status == STRM_STATUS_SETUP && data_020c5630.mPrepareThread) {
        worker = data_020c5630.mPrepareThread;
    }
    player->mCommandCount++;
    NNS_FndAppendListObject(&worker->mCommandList, command);
    OS_WakeupThread(&worker->mThreadQueue);
}

void SwitchToNextStrm(NNSSndStrmPlayer *player) {
    struct Unk02010d78 current;
    struct Unk02010d78 next;
    s32 *info;
    u8 format;
    u16 sampleRate;

    current.mUnk_00 = player->mPlayerNo;
    current.mUnk_04 = player->mStrmNo;
    next.mUnk_00 = player->mStrmNo;
    next.mUnk_04 = 0;
    if (!player->mNextStrmCallback(0, &current, &next, player->mNextStrmArg)) {
        return;
    }
    info = (s32 *) GetStrmInfo(next.mUnk_00);
    if (!info) {
        return;
    }
    format = player->mSampleFormat;
    sampleRate = player->mSampleRate;
    player->mCloseFunc(player);
    SetStrmSourceFuncs(player, *info);
    if (!player->mOpenFunc(player, *info)) {
        return;
    }
    if (sampleRate != player->mSampleRate) {
        return;
    }
    if (!format && player->mSampleFormat) {
        return;
    }
    if (format && !player->mSampleFormat) {
        return;
    }
    player->mStrmNo = next.mUnk_00;
    player->mPlayPosition = (u64) player->mSampleRate * next.mUnk_04 / 1000;
    if (player->mPlayPosition != 0 && player->mSampleFormat == 2) {
        player->mSkipPending = TRUE;
    } else {
        player->mSkipPending = FALSE;
    }
    player->mEndFlag = FALSE;
}
