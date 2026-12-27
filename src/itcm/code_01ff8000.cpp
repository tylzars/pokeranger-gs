#include "itcm/code_01ff8000.h"
#include "code_020798e8.h"
#include "code_02079a8c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_copy_fill_wait.h"

CDLChainProcessor gDLChainProcessor;

void SendDisplayList(struct CommandListBuffer *list, s32 callbackArg, s32 offset, s32 useFast) {
    if (useFast != 0) {
        MI_SendGXCommandAsyncFast(3, list->mBuffer + offset, list->mListSize - (offset << 2),
                                  (void (*)(u32)) NotifyDisplayListSent, callbackArg);
        return;
    }
    MI_SendGXCommandAsync(3, (s32) list->mBuffer, list->mListSize - (offset << 2), (s32(*)()) NotifyDisplayListSent,
                          callbackArg);
}

void NotifyDisplayListSent(s32 (***listener)(...)) {
    if (!listener) {
        return;
    }
    (*(*listener))(listener);
}

void CDLChainProcessor::SendCurrentList(s32 async) {
    struct DLChainEntry *entry;
    struct CommandListBuffer *list;
    struct DLChainCallback *callback;

    entry = mCurrentEntry;
    if (entry == NULL || entry->mKind == 0) {
        return;
    }
    if (entry->mKind != 1) {
        return;
    }
    list = entry->mList;
    if (list == NULL) {
        return;
    }
    callback = mCallback;
    if (callback != NULL) {
        callback->mFuncs[0](callback, entry->mCallbackArg);
    }
    if (async != 0) {
        SendDisplayList(list, (s32) this, mSendStartWord, 1);
        return;
    }
    list->Send(0);
}

void CDLChainProcessor::AdvanceChain() {
    s32 count;
    s32 remaining;

    count = mEntriesRemaining;
    if (count == 0) {
        return;
    }
    remaining = count - 1;
    mEntriesRemaining = remaining;
    if (remaining == 0) {
        mUnused18 = 0;
        return;
    }
    mCurrentEntry = mCurrentEntry + 1;
    SendCurrentList(1);
}

void CDLChainProcessor::OnDrawDone() {
    AdvanceChain();
}
