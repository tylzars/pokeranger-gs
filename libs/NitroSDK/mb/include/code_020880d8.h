#pragma once

#include "types.h"
#include "code_02087454.h"

typedef struct ParentMessage {
    /* 0 */ u8 mKind;
    /* 1 */ u8 mPad1;
    /* 2 */ u16 mFid;
    /* 4 */ u16 mSeqno;
} ParentMessage;

#ifdef __cplusplus
extern "C" {
#endif

int MBi_CommParentSendMsg(u8 messageKind, u32 childMask);

#ifdef __cplusplus
}
#endif
