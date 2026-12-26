#pragma once

#include "ov004/child_wait_session_object.h"
#include "types.h"
#include "code_02085794.h"

// Values of ChildWaitSessionView.mState.
enum {
    CHILD_WAIT_STATE_IDLE = 1,
    CHILD_WAIT_STATE_WH_START,
    CHILD_WAIT_STATE_MULTIBOOT_START,
    CHILD_WAIT_STATE_MULTIBOOT_WAIT,
    CHILD_WAIT_STATE_CHILD_JOINED,
    CHILD_WAIT_STATE_DOWNLOADING,
    CHILD_WAIT_STATE_DATA_CONNECT,
    CHILD_WAIT_STATE_DATA_SHARING,
    CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED,
    CHILD_WAIT_STATE_SHARING_BLOCK_ACKED,
    CHILD_WAIT_STATE_FINAL_REPLY,
    CHILD_WAIT_STATE_FINAL_REPLY_DONE,
    CHILD_WAIT_STATE_CHILD_LEFT,
    CHILD_WAIT_STATE_STOP_MULTIBOOT = 16,
    CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT,
    CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE,
    CHILD_WAIT_STATE_END_WH_WAIT,
    CHILD_WAIT_STATE_END_WH_DONE,
    CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE,
    CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT,
    CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE,
    CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE,
    CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT,
    CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE,
    CHILD_WAIT_STATE_ABORT_FINALIZE,
    CHILD_WAIT_STATE_ABORT_WAIT,
    CHILD_WAIT_STATE_ABORT_DONE,
    CHILD_WAIT_STATE_FINALIZE_ONLY,
    CHILD_WAIT_STATE_ERROR,
    CHILD_WAIT_STATE_STOP_FINALIZE,
    CHILD_WAIT_STATE_STOP_WAIT,
    CHILD_WAIT_STATE_ENDED,
};

// The parameters of a child wait session: file paths, game name and introduction text, game id and handshake byte.
typedef struct ChildWaitParams {
    /* 00 */ char *mRomFilePathp;
    /* 04 */ void *mGameNamep;
    /* 08 */ void *mGameIntroductionp;
    /* 0c */ char *mBannerCharFilePathp;
    /* 10 */ char *mBannerPaletteFilePathp;
    /* 14 */ u32 mGgid;
    /* 18 */ u8 mHandshakeByte;
    /* 19 */ u8 pad_19[3];
} ChildWaitParams;

// Calls of the step in CHILD_WAIT_STATE_MULTIBOOT_WAIT needed before a stop request is accepted there.
#define CHILD_WAIT_MULTIBOOT_INIT_FRAME_COUNT 6
extern ChildWaitSessionView *gChildWaitSessionView;

#ifdef __cplusplus
extern "C" {
#endif

void InitChildWaitSession(ChildWaitSessionView *session, ChildWaitParams *params);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL StopChildWaitSession(void);

#ifdef __cplusplus
}
#endif

// Values of ChildWaitSessionView.mRequest.
enum {
    CHILD_WAIT_REQUEST_NONE,
    CHILD_WAIT_REQUEST_START,
    CHILD_WAIT_REQUEST_STOP,
};

#ifdef __cplusplus
extern "C" {
#endif

void ResetChildWaitSessionState(void);
BOOL StartChildWaitSession(void);
BOOL StartChildWaitDownload(void);
void AdvanceChildWaitState(void);
void GetChildWaitStateChange(u8 *stateOut, u8 *changedOut);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void *GetChildWaitChildUser(void);

#ifdef __cplusplus
}
#endif

enum {
    CHILD_WAIT_CODE_NONE = 0,
    CHILD_WAIT_CODE_BLOCK_ACK = 0x10,
    CHILD_WAIT_CODE_BLOCK_ACK_NO_ADVANCE = 0x20,
    CHILD_WAIT_CODE_FINAL_REPLY = 0x40,
    CHILD_WAIT_CODE_CLOSE_NO_RESTART = 0x50,
    CHILD_WAIT_CODE_CLOSE_RESTARTABLE = 0x60,
    CHILD_WAIT_CODE_HANDSHAKE_REQUEST = 0xbc,
    CHILD_WAIT_CODE_HANDSHAKE_ACK = 0xbd,
};

// mStallCount value above which the session aborts, and the number of blocks mBlockNumber counts
// before it wraps (ChildWaitSessionView).
#define CHILD_WAIT_STALL_ABORT_LIMIT 0x1e0

#define CHILD_WAIT_BLOCK_COUNT 0x24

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

static inline ChildWaitSharedEntry *GetChildWaitSharedEntry(ChildWaitSessionView *session, u32 entryIndex) {
    return &session->mSharedEntries[entryIndex];
}

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceChildWaitWhStart(void);
void InitChildWaitMultiBoot(void);
void AdvanceChildWaitMultiBoot(void);
void StartChildWaitDataConnect(void);
void AdvanceChildWaitDataSharing(void);
void AdvanceChildWaitAfterReply(void);
BOOL EndChildWaitWh(void);
u32 AcceptMatchingWhChild(WirelessMessage *event);
void ClearChildWaitSharedEntries(void);
void ExchangeChildWaitSharedEntries(u16 code, u16 value, u8 *payload);
void ReadChildWaitReply(void);
u16 GetChildWaitReplyCode(void);

#ifdef __cplusplus
}
#endif

#define MULTIBOOT_PARENT_STATE_BOOTING 4
#define MULTIBOOT_CHILD_MASK_CONNECTED 0
#define MULTIBOOT_CHILD_MASK_REQUESTED 1
#define MULTIBOOT_CHILD_MASK_BOOTED 5
