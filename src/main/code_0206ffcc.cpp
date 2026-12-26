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

void QueueLoadCommand(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5) {
    NNSSndStrmPlayer *v2 = (NNSSndStrmPlayer *) a5;
    struct Unk020702e4 *v1;
    s32 i;
    NNSSndStrmThread *v3;

    if (v2->mCommandCount >= 2) {
        v1 = (struct Unk020702e4 *) NNS_FndGetNextListObject(&sStrmThread.mCommandList, 0);
        while (v1) {
            if ((void *) v1->mPlayer == v2) {
                break;
            }
            v1 = (struct Unk020702e4 *) NNS_FndGetNextListObject(&sStrmThread.mCommandList, v1);
        }
        for (i = 0; i < v1->mChannelCount; i++) {
            MI_CpuFill8(v1->mBuffers[i], 0, v1->mLength);
        }
        NNS_FndRemoveListObject(&sStrmThread.mCommandList, v1);
        v2->mCommandCount--;
        FreeCommandBuffer((LoadCommand *) v1);
    }
    v1 = (struct Unk020702e4 *) AllocLoadCommand();
    v1->mPlayer = (struct Unk020702e4B *) v2;
    v1->mStatus = a0;
    v1->mChannelCount = a1;
    for (i = 0; i < a1; i++) {
        v1->mBuffers[i] = (u8 *) a2[i];
    }
    v1->mLength = a3;
    v3 = &sStrmThread;
    if (a0 == 0 && data_020c5630.mPrepareThread) {
        v3 = data_020c5630.mPrepareThread;
    }
    v2->mCommandCount++;
    NNS_FndAppendListObject(&v3->mCommandList, v1);
    OS_WakeupThread(&v3->mThreadQueue);
}

void SwitchToNextStrm(NNSSndStrmPlayer *a0) {
    struct Unk02010d78 b8;
    struct Unk02010d78 b0;
    s32 *v1;
    u8 v2;
    u16 v3;

    b8.mUnk_00 = a0->mPlayerNo;
    b8.mUnk_04 = a0->mStrmNo;
    b0.mUnk_00 = a0->mStrmNo;
    b0.mUnk_04 = 0;
    if (!a0->mNextStrmCallback(0, &b8, &b0, a0->mNextStrmArg)) {
        return;
    }
    v1 = (s32 *) GetStrmInfo(b0.mUnk_00);
    if (!v1) {
        return;
    }
    v2 = a0->mSampleFormat;
    v3 = a0->mSampleRate;
    a0->mCloseFunc(a0);
    SetStrmSourceFuncs(a0, *v1);
    if (!a0->mOpenFunc(a0, *v1)) {
        return;
    }
    if (v3 != a0->mSampleRate) {
        return;
    }
    if (!v2 && a0->mSampleFormat) {
        return;
    }
    if (v2 && !a0->mSampleFormat) {
        return;
    }
    a0->mStrmNo = b0.mUnk_00;
    a0->mPlayPosition = (u64) a0->mSampleRate * b0.mUnk_04 / 1000;
    if (a0->mPlayPosition != 0 && a0->mSampleFormat == 2) {
        a0->mUnk_110_4 = TRUE;
    } else {
        a0->mUnk_110_4 = FALSE;
    }
    a0->mUnk_110_5 = FALSE;
}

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

void StrmBufferDisposeCallback(void *a0, u32 a1, void *a2, u32 a3) {
    NNSSndStrmPlayer *v1 = (NNSSndStrmPlayer *) a2;

    if (a0 != v1->mBuffer) {
        return;
    }
    StrmBufferDisposeCallback_inline();
    ForceStopStrm_(v1);
    v1->mBuffer = 0;
    v1->mBufferSize = 0;
    v1->mChannelCapacity = 0;
    if (v1->mAllocChannelCount > 0) {
        NNS_SndStrmFreeChannel(&v1->mStream);
        v1->mAllocChannelCount = 0;
    }
    StrmBufferDisposeCallback_inline2();
}
