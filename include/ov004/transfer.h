#pragma once

#include "ov004/edit_keyboard.h"
#include "multiboot.h"
#include "System/types.h"
#include "wm_wireless.h"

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

void SetupTransferCancelled(void);
void LoadTransferCancelledFileAndSetBgCnt(void);
void StartTransferCancelledFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferCancelledFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferCancelled(void);
void UpdateTransferCancelledNop(void);
void StartTransferCancelledFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferCancelledRelease(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferCancelledFrames(void);

void SetupTransferConfirm(void);
void LoadTransferConfirmFileAndSetBgCnt(void);
void StartTransferConfirmFadeIn(void);
void UpdateTransferConfirmFadeIn(void);
void UpdateTransferConfirmMessageIn(void);
void UpdateTransferConfirmMessage(void);
void UpdateTransferConfirmMessageInputNop(void);
void UpdateTransferConfirmMessageNop(void);
void UpdateTransferConfirmMessageClose(void);
void UpdateTransferConfirmFadeOut(void);
void UpdateTransferConfirmRelease(void);
void TransferConfirmCallback(void);

struct TransferConfirmState {
    /* 0 */ u8 mTransferEvent;
    /* 1 */ u8 mShowNext;
};

extern struct TransferConfirmState gTransferConfirmState;

void SetupTransferDone(void);
void SetBgPriorities(void);
void StartTransferDoneFadeIn(void);
void UpdateTransferDoneFadeIn(void);
void UpdateTransferDoneButtonsIn(void);
void UpdateTransferDone(void);
void UpdateTransferDoneInput(void);
void UpdateTransferDoneNop(void);
void UpdateTransferDoneResult(void);
void StartTransferDoneClose(void);
void UpdateTransferDoneFadeOut(void);
void UpdateTransferDonePowerOff(void);

void SetupTransferFailed(void);
void LoadTransferFailedFileAndSetBgCnt(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartTransferFailedFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferFailedFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferFailedButtonsIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferFailed(void);
void UpdateTransferFailedInput(void);
void UpdateTransferFailedNop(void);
void UpdateTransferFailedResult(void);
void StartTransferFailedClose(void);

struct TransferFailedState {
    /* 0 */ u8 mSubScreenShown;
    /* 1 */ u8 mShowNext;
};

extern struct TransferFailedState gTransferFailedState;

void UpdateTransferFailedFadeOut(void);
void UpdateTransferFailedRelease(void);

void SetupTransferNotice(void);
void TransferNoticeSetBgPriorities(void);
void StartTransferNoticeFadeIn(void);
void UpdateTransferNoticeFadeIn(void);
void UpdateTransferNoticeButtonsIn(void);
void UpdateTransferNotice(void);
void UpdateTransferNoticeInput(void);
void UpdateTransferNoticeNop(void);
void UpdateTransferNoticeResult(void);
void StartTransferNoticeClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferNoticeFadeOut(void);
void UpdateTransferNoticeRelease(void);

#ifdef __cplusplus
}
#endif

void SetupTransferProgress(void);
void LoadTransferProgressFileAndSetBgCnt(void);
void StartTransferProgressFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferProgressFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTransferProgress(void);
void UpdateTransferProgressInputNop(void);
void UpdateTransferProgressNop(void);
void StartTransferProgressFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferProgressRelease(void);
void TransferProgressResultCallback(int callbackResult);

#ifdef __cplusplus
}
#endif

// Values of TransferSessionState.mState.
enum {
    TRANSFER_STATE_IDLE = 1,
    TRANSFER_STATE_WH_START,
    TRANSFER_STATE_MULTIBOOT_START,
    TRANSFER_STATE_MULTIBOOT_WAIT,
    TRANSFER_STATE_CHILD_JOINED,
    TRANSFER_STATE_DOWNLOADING,
    TRANSFER_STATE_DATA_CONNECT,
    TRANSFER_STATE_DATA_SHARING,
    TRANSFER_STATE_SHARING_HANDSHAKE_ACKED,
    TRANSFER_STATE_SHARING_BLOCK_ACKED,
    TRANSFER_STATE_FINAL_REPLY,
    TRANSFER_STATE_FINAL_REPLY_DONE,
    TRANSFER_STATE_CHILD_LEFT,
    TRANSFER_STATE_STOP_MULTIBOOT = 16,
    TRANSFER_STATE_STOP_MULTIBOOT_WAIT,
    TRANSFER_STATE_DOWNLOAD_STARTED_NONE,
    TRANSFER_STATE_END_WH_WAIT,
    TRANSFER_STATE_END_WH_DONE,
    TRANSFER_STATE_CLOSE_NO_RESTART_FINALIZE,
    TRANSFER_STATE_CLOSE_NO_RESTART_WAIT,
    TRANSFER_STATE_CLOSE_NO_RESTART_DONE,
    TRANSFER_STATE_CLOSE_RESTARTABLE_FINALIZE,
    TRANSFER_STATE_CLOSE_RESTARTABLE_WAIT,
    TRANSFER_STATE_CLOSE_RESTARTABLE_DONE,
    TRANSFER_STATE_ABORT_FINALIZE,
    TRANSFER_STATE_ABORT_WAIT,
    TRANSFER_STATE_ABORT_DONE,
    TRANSFER_STATE_FINALIZE_ONLY,
    TRANSFER_STATE_ERROR,
    TRANSFER_STATE_STOP_FINALIZE,
    TRANSFER_STATE_STOP_WAIT,
    TRANSFER_STATE_ENDED,
};

// The parameters of a transfer session: file paths, game name and introduction text, game id and handshake byte.
typedef struct TransferParams {
    /* 00 */ char *mRomFilePathp;
    /* 04 */ void *mGameNamep;
    /* 08 */ void *mGameIntroductionp;
    /* 0c */ char *mBannerCharFilePathp;
    /* 10 */ char *mBannerPaletteFilePathp;
    /* 14 */ u32 mGgid;
    /* 18 */ u8 mHandshakeByte;
    /* 19 */ u8 pad_19[3];
} TransferParams;

// Calls of the step in TRANSFER_STATE_MULTIBOOT_WAIT needed before a stop request is accepted there.
#define TRANSFER_MULTIBOOT_INIT_FRAME_COUNT 6
extern TransferSessionState *gTransferSessionState;

#ifdef __cplusplus
extern "C" {
#endif

void InitTransferSession(TransferSessionState *session, TransferParams *params);

BOOL StopTransferSession(void);

#ifdef __cplusplus
}
#endif

// Values of TransferSessionState.mRequest.
enum {
    TRANSFER_REQUEST_NONE,
    TRANSFER_REQUEST_START,
    TRANSFER_REQUEST_STOP,
};

#ifdef __cplusplus
extern "C" {
#endif

void ResetTransferSessionState(void);
BOOL StartTransferSession(void);
BOOL StartTransferDownload(void);
void AdvanceTransferState(void);
void GetTransferStateChange(u8 *stateOut, u8 *changedOut);

void *GetTransferChildUser(void);

#ifdef __cplusplus
}
#endif

enum {
    TRANSFER_CODE_NONE = 0,
    TRANSFER_CODE_BLOCK_ACK = 0x10,
    TRANSFER_CODE_BLOCK_ACK_NO_ADVANCE = 0x20,
    TRANSFER_CODE_FINAL_REPLY = 0x40,
    TRANSFER_CODE_CLOSE_NO_RESTART = 0x50,
    TRANSFER_CODE_CLOSE_RESTARTABLE = 0x60,
    TRANSFER_CODE_HANDSHAKE_REQUEST = 0xbc,
    TRANSFER_CODE_HANDSHAKE_ACK = 0xbd,
};

// mStallCount value above which the session aborts, and the number of blocks mBlockNumber counts
// before it wraps (TransferSessionState).
#define TRANSFER_STALL_ABORT_LIMIT 0x1e0

#define TRANSFER_BLOCK_COUNT 0x24

#define MULTIBOOT_PARENT_STATE_ENDED 0

#define MULTIBOOT_PARENT_STATE_INITIALIZED 1

#define MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN 2

#define MULTIBOOT_PARENT_STATE_DOWNLOADING 3

#define MULTIBOOT_PARENT_STATE_BOOTED 5

#define MULTIBOOT_PARENT_STATE_FAILED 7

#define MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING 2

#define MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED 3

#define MULTIBOOT_CHILD_MASK_SEND_COMPLETE 4

enum {
    WIRELESS_CONNECT_MODE_MP = 0,
    WIRELESS_CONNECT_MODE_END_MP_BEFORE_DISCONNECT = 1,
    WIRELESS_CONNECT_MODE_KEY_SHARING = 2,
    WIRELESS_CONNECT_MODE_KEY_SHARING_END_CHECKED = 3,
    WIRELESS_CONNECT_MODE_DATA_SHARING = 4,
    WIRELESS_CONNECT_MODE_END_MP_FIRST_ALSO = 5,
};

static inline TransferSharedEntry *GetTransferSharedEntry(TransferSessionState *session, u32 entryIndex) {
    return &session->mSharedEntries[entryIndex];
}

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceTransferWhStart(void);
void InitTransferMultiBoot(void);
void AdvanceTransferMultiBoot(void);
void StartTransferDataConnect(void);
void AdvanceTransferDataSharing(void);
void AdvanceTransferAfterReply(void);
BOOL EndTransferWh(void);
u32 AcceptMatchingWhChild(WirelessMessage *event);
void ClearTransferSharedEntries(void);
void ExchangeTransferSharedEntries(u16 code, u16 value, u8 *payload);
void ReadTransferReply(void);
u16 GetTransferReplyCode(void);

#ifdef __cplusplus
}
#endif

#define MULTIBOOT_PARENT_STATE_BOOTING 4
#define MULTIBOOT_CHILD_MASK_CONNECTED 0
#define MULTIBOOT_CHILD_MASK_REQUESTED 1
#define MULTIBOOT_CHILD_MASK_BOOTED 5

BOOL TransferWaitPAD_DetectFold(void);
void SetupTransferWait(void);
void LoadTransferWaitFileAndSetBgCnt(void);
void StartTransferWaitFadeIn(void);
void UpdateTransferWaitFadeIn(void);
void UpdateTransferWaitButtonsIn(void);
void UpdateTransferWait(void);
void UpdateTransferWaitInput(void);
void UpdateTransferWaitNop(void);
void UpdateTransferWaitResult(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartTransferWaitClose(void);
void UpdateTransferWaitFadeOut(void);
void UpdateTransferWaitRelease(void);
void TransferWaitResultCallback(int eventCode);

#ifdef __cplusplus
}
#endif

extern u8 gTransferWaitResult;

extern u8 gTransferWarningShowNext;

void SetupTransferWarning(void);
void LoadTransferWarningFileAndSetBgCnt(void);
void StartTransferWarningFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTransferWarningFadeIn(void);

#ifdef __cplusplus
}
#endif

extern u8 gTransferCancelledFrames;

void UpdateTransferWarningButtonsIn(void);
void UpdateTransferWarning(void);
void UpdateTransferWarningInput(void);
void UpdateTransferWarningNop(void);
void UpdateTransferWarningResult(void);
void StartTransferWarningClose(void);
void UpdateTransferWarningFadeOut(void);
void UpdateTransferWarningRelease(void);
