#pragma once

#include "ov004/transfer_session_object.h"
#include "wireless_power_requests.h"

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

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
