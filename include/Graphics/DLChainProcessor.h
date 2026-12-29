#pragma once

#include "System/types.h"

struct CommandListBuffer;
class CDLChainProcessor;

struct DLChainEntry {
    /* 0 */ s32 mKind;
    /* 4 */ struct CommandListBuffer *mList;
    /* 8 */ s32 pad_08[1];
    /* c */ s32 mCallbackArg;
};

struct DLChainCallback {
    /* 0 */ s32 (**mFuncs)(...);
};

void SendDisplayList(struct CommandListBuffer *list, s32 callbackArg, s32 offset, s32 useFast);
void NotifyDisplayListSent(s32 (***listener)(...));
