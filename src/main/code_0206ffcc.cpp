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

void func_02070068(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5) {
    NNSSndStrmPlayer *v2 = (NNSSndStrmPlayer *) a5;
    struct Unk020702e4 *v1;
    s32 i;
    NNSSndStrmThread *v3;

    if (v2->mCommandCount >= 2) {
        v1 = (struct Unk020702e4 *) NNS_FndGetNextListObject(&data_020c57e0.mCommandList, 0);
        while (v1) {
            if ((void *) v1->mPlayer == v2) {
                break;
            }
            v1 = (struct Unk020702e4 *) NNS_FndGetNextListObject(&data_020c57e0.mCommandList, v1);
        }
        for (i = 0; i < v1->mChannelCount; i++) {
            MI_CpuFill8(v1->mBuffers[i], 0, v1->mLength);
        }
        NNS_FndRemoveListObject(&data_020c57e0.mCommandList, v1);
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
    v3 = &data_020c57e0;
    if (a0 == 0 && data_020c5630.mPrepareThread) {
        v3 = data_020c5630.mPrepareThread;
    }
    v2->mCommandCount++;
    NNS_FndAppendListObject(&v3->mCommandList, v1);
    OS_WakeupThread(&v3->mThreadQueue);
}

void func_020701a0(NNSSndStrmPlayer *a0) {
    struct Unk020701a0Z b8;
    struct Unk020701a0Z b0;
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
    v1 = (s32 *) func_0206e12c(b0.mUnk_00);
    if (!v1) {
        return;
    }
    v2 = a0->mSampleFormat;
    v3 = a0->mSampleRate;
    a0->mCloseFunc(a0);
    func_02070b0c(a0, *v1);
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

static inline void func_0206ffcc_inline(void) {
    OS_LockMutex(&data_020c57e0.mLoadMutex);
    if (data_020c5630.mPrepareThread) {
        OS_LockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
}

static inline void func_0206ffcc_inline2(void) {
    OS_UnlockMutex(&data_020c57e0.mLoadMutex);
    if (data_020c5630.mPrepareThread) {
        OS_UnlockMutex(&data_020c5630.mPrepareThread->mLoadMutex);
    }
}

void func_0206ffcc(void *a0, u32 a1, void *a2, u32 a3) {
    NNSSndStrmPlayer *v1 = (NNSSndStrmPlayer *) a2;

    if (a0 != v1->mBuffer) {
        return;
    }
    func_0206ffcc_inline();
    func_0206fce8(v1);
    v1->mBuffer = 0;
    v1->mBufferSize = 0;
    v1->mChannelCapacity = 0;
    if (v1->mAllocChannelCount > 0) {
        NNS_SndStrmFreeChannel(&v1->mStream);
        v1->mAllocChannelCount = 0;
    }
    func_0206ffcc_inline2();
}
