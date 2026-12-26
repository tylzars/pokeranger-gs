#pragma once

#include "ov004/child_wait_session_object.h"
#include "types.h"
#include "code_02085794.h"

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

#ifdef __cplusplus
extern "C" {
#endif

static inline ChildWaitSharedEntry *GetChildWaitSharedEntry(ChildWaitSessionView *session, u32 entryIndex) {
    return &session->mSharedEntries[entryIndex];
}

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
