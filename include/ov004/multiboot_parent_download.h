#pragma once

#include "types.h"
#include "code_02087454.h"
#include "ov004/code_02292d30_types.h"

#ifdef __cplusplus
extern "C" {
#endif
void InitMultiBootParentComm(u32 ggid, u32 tgid);

void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel);

void StartMultiBootDownloads(void);
BOOL AreMultiBootChildrenBootable(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
void StartMultiBootBootRequests(void);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
void StartMultiBootEndToIdle(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
u16 GetMultiBootParentState(void);
void *GetMultiBootChildRecord(u32 aid);
u16 GetMultiBootChildMask(u32 maskIndex);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
u16 GetChildAidByMacAddress(u8 *macAddress);
#ifdef __cplusplus
}
#endif

// Values GetMultiBootChildState returns, in the order it tests the child masks.
#define MULTIBOOT_CHILD_STATE_NOT_CONNECTED 0
#define MULTIBOOT_CHILD_STATE_REQUESTED 2
#define MULTIBOOT_CHILD_STATE_DOWNLOAD_PENDING 3
#define MULTIBOOT_CHILD_STATE_DOWNLOAD_STARTED 4
#define MULTIBOOT_CHILD_STATE_SEND_COMPLETE 5
#define MULTIBOOT_CHILD_STATE_CONNECTED 1
#define MULTIBOOT_CHILD_STATE_BOOTED 6
// The second argument of MB_CommResponseRequest: refuse the child, accept it, start sending the program, boot it.
#define MULTIBOOT_RESPONSE_REFUSE 0
#define MULTIBOOT_RESPONSE_ACCEPT 1
#define MULTIBOOT_RESPONSE_SEND 2
#define MULTIBOOT_RESPONSE_BOOT 3
struct MultiBootChildEvent;
struct MultiBootParent;
typedef struct MultiBootParentHeader {
    /* 0 */ u16 mStateAndMasks[7];
} MultiBootParentHeader;
struct MultiBootChildRecord {
    /* 00 */ MBUserInfo mUserInfo;
    /* 16 */ u8 mMacAddress[0x6];
    /* 1c */ u16 mAid;
};
struct MultiBootParent {
    /* 00000 */ u16 mState;
    /* 00002 */ u16 mConnectedMask;
    /* 00004 */ u16 mRequestedMask;
    /* 00006 */ u16 mDownloadPendingMask;
    /* 00008 */ u16 mDownloadStartedMask;
    /* 0000a */ u16 mSendCompleteMask;
    /* 0000c */ u16 mBootedMask;
    /* 0000e */ struct MultiBootChildRecord mRecords[1];
    /* 0002c */ SegmentBuffer mSegmentBuffer;
    /* 00288 */ u8 pad_288[0xfdb8];
    /* 10040 */ u8 mCommWork[0xb100];
    /* 1b140 */ u8 *mMultiBootWorkPointer;
    /* 1b144 */ SegmentBuffer *mFileBuffer;
    /* 1b148 */ u8 pad_1b148[0x18];
    /* 1b160 */ struct WhWork mWhWork;
};
struct MultiBootChildEvent {
    /* 0 */ u16 mErrorCode;
    /* 2 */ u8 pad_02[0x8];
    /* a */ u8 mMacAddress0;
    /* b */ u8 mMacAddress1;
    /* c */ u8 mMacAddress2;
    /* d */ u8 mMacAddress3;
    /* e */ u8 mMacAddress4;
    /* f */ u8 mMacAddress5;
};
extern struct MultiBootParent *gMultiBootParent;
BOOL RegisterMultiBootFile(MBGameRegistry *gameRegistry);
void AcceptMultiBootChildRequest(s32 aid);
void KickMultiBootChild(s32 aid);
void StartMultiBootChildDownload(s32 aid);
#define MULTIBOOT_PARENT_STATE_ENDING 6
struct MultiBootChildEvent;
void FinishMultiBootIfAllBooted(void);
void MultiBootParentStateCallback(s32 aid, s32 code, struct MultiBootChildEvent *event);
void SetMultiBootParentState(u16 state);
s32 GetMultiBootChildState(s32 aid);
