#pragma once

#include "ov004/edit_keyboard_create.h"
#include "multiboot_child_user_queries.h"

// One entry of the transfer session: a code, a value and the payload bytes.
typedef struct TransferSharedEntry {
    /* 00 */ u16 mCode;
    /* 02 */ u16 mValue;
    /* 04 */ u8 mPayload[0x40];
} TransferSharedEntry;

// The session view of the transfer session: its shared entries, block number, channel, state, handshake and multiboot
// game registry.
typedef struct TransferSessionState {
    union {
        /* 000 */ TransferSharedEntry mSendEntryStorage;
        /* 000 */ u8 mSendArea[0x100];
    };
    union {
        /* 100 */ TransferSharedEntry mSharedEntries[2];
        /* 100 */ u8 mSharedArea[0x100];
    };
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
    /* ab0 */ TransferSharedEntry *mSendEntry;
    /* ab4 */ MBGameRegistry mGameRegistry;
    /* af0 */ u8 pad_af0[0x10];
    /* b00 */ u8 mMultiBootParent[4];
} TransferSessionState;

// The transfer session: the session view, the child user, the event callback, step task and event and stop flags.
typedef struct TransferSession {
    /* 00000 */ TransferSessionState mSessionView;
    /* 00b04 */ u8 mMultiBootParentTail[0x1e280 - 0xb04];
    /* 1e280 */ MBUserInfo mChildUser;
    /* 1e296 */ u8 pad_1e296[0x2];
    /* 1e298 */ void (*mCallback)(s32 event);
    /* 1e29c */ TaskEntry *mStepTask;
    /* 1e2a0 */ u8 mEventPending;
    /* 1e2a1 */ u8 mStopRequested;
} TransferSession;

#ifdef __cplusplus
extern "C" {
#endif

extern TransferSession *gTransferSession;

void CreateTransferSession(void (*callback)(s32));
void StartTransferStop(void);
void AdvanceTransferStop(TaskEntry *task, void *arg);
BOOL IsTransferSessionReleased(void);
void SetTransferCallback(void *callback);
void ConfirmTransferUser(void);
MBUserInfo *GetChildUserBuffer(void);
void AdvanceTransferSession(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
