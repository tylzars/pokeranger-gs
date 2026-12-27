#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "code_02087454.h"

// One entry of the child wait session: a code, a value and the payload bytes.
typedef struct ChildWaitSharedEntry {
    /* 00 */ u16 mCode;
    /* 02 */ u16 mValue;
    /* 04 */ u8 mPayload[0x40];
} ChildWaitSharedEntry;

// The session view of the child wait session: its shared entries, block number, channel, state, handshake and multiboot
// game registry.
typedef struct ChildWaitSessionView {
    /* 000 */ ChildWaitSharedEntry mSendEntryStorage;
    /* 044 */ u8 pad_44[0xbc];
    /* 100 */ ChildWaitSharedEntry mSharedEntries[2];
    /* 188 */ u8 pad_188[0x78];
    /* 200 */ u16 mBlockNumber;
    /* 202 */ u16 mUnused202;
    /* 204 */ u32 mStallCount;
    /* 208 */ u32 mEntryPresent[16];
    /* 248 */ u8 pad_248[0x400];
    /* 648 */ u16 mTgid;
    /* 64a */ u16 mChannel;
    /* 64c */ u8 mNvramEntries[0x404];
    /* a50 */ u8 mApStoreFirstBlockCopy[0x40];
    /* a90 */ u8 mState;
    /* a91 */ u8 mPrevState;
    /* a92 */ u8 mHandshakeByte;
    /* a93 */ u8 mHandshakeDone;
    /* a94 */ u32 mReplyCount;
    /* a98 */ u32 mMultiBootInitFrames;
    /* a9c */ u32 mEndWaitFrames;
    /* aa0 */ void *mRecords[2];
    /* aa8 */ u8 mUnk_aa8[4];
    /* aac */ u8 mRequest;
    /* aad */ u8 mUnk_aad[3];
    /* ab0 */ ChildWaitSharedEntry *mSendEntry;
    /* ab4 */ MBGameRegistry mGameRegistry;
    /* af0 */ u8 pad_af0[0x10];
    /* b00 */ u8 mMultiBootParent[4];
} ChildWaitSessionView;

// The child wait session: the session view, the child user, the event callback, step task and event and stop flags.
typedef struct ChildWaitSession {
    /* 00000 */ ChildWaitSessionView mSessionView;
    /* 00b04 */ u8 mMultiBootParentTail[0x1e280 - 0xb04];
    /* 1e280 */ MBUserInfo mChildUser;
    /* 1e296 */ u8 pad_1e296[0x2];
    /* 1e298 */ void (*mCallback)(s32 event);
    /* 1e29c */ TaskEntry *mStepTask;
    /* 1e2a0 */ u8 mEventPending;
    /* 1e2a1 */ u8 mStopRequested;
} ChildWaitSession;

#ifdef __cplusplus
extern "C" {
#endif

extern ChildWaitSession *gChildWaitSession;

void CreateChildWaitSession(void (*callback)(s32));
void StartChildWaitStop(void);
void AdvanceChildWaitStop(TaskEntry *task, void *arg);
BOOL IsChildWaitSessionReleased(void);
void SetChildWaitCallback(void *callback);
void ConfirmChildWaitUser(void);
MBUserInfo *GetChildUserBuffer(void);
void AdvanceChildWaitSession(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
