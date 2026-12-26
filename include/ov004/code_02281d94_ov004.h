#pragma once

#include "ov004/code_0227e120.h"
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
    /* 202 */ u16 mUnk_202;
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
    /* aa0 */ void *mUnk_aa0[2];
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
    /* 1e280 */ u8 mChildUser[0x18];
    /* 1e298 */ void (*mCallback)(s32 event);
    /* 1e29c */ TaskEntry *mStepTask;
    /* 1e2a0 */ u8 mEventPending;
    /* 1e2a1 */ u8 mStopRequested;
} ChildWaitSession;

#ifdef __cplusplus
extern "C" {
#endif

extern ChildWaitSessionView *gChildWaitSessionView;

void StartChildWaitStop(void);
void AdvanceChildWaitStop(TaskEntry *task, void *arg);
BOOL IsChildWaitSessionReleased(void);
void SetChildWaitCallback(void *callback);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0208b094.h"

struct MultiBootChildRecord;
struct Unkov004_02294d34;
struct Unkov004_022958c4;
struct WhWork;
struct Unkov004_022f19d0;
struct MultiBootParent;

typedef struct MultiBootChildRecord {
    /* 00 */ MBUserInfo mUserInfo;
    /* 16 */ u8 mMacAddress[0x6];
    /* 1c */ u16 mAid;
} MultiBootChildRecord;

typedef struct Unkov004_02294d34 {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ u16 mUnk_48;
} Unkov004_02294d34;

typedef struct Unkov004_022958c4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x42];
} Unkov004_022958c4;

typedef struct MultiBootParent {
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
} MultiBootParent;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f19d0 {
    /* 00000 */ u8 pad_00[0x100];
    /* 00100 */ struct Unkov004_022958c4 mUnk_100[1];
    /* 00144 */ u16 mUnk_144;
    /* 00146 */ u8 pad_146[0xba];
    /* 00200 */ u16 mUnk_200;
    /* 00202 */ u16 mUnk_202;
    /* 00204 */ u32 mUnk_204;
    /* 00208 */ s32 mUnk_208[254];
    /* 00600 */ struct Unkov004_02294d34 mUnk_600;
    /* 0064a */ u16 mUnk_64a;
    /* 0064c */ u8 mUnk_64c[0x404];
    /* 00a50 */ u8 mUnk_a50[0x40];
    /* 00a90 */ u8 mUnk_a90;
    /* 00a91 */ u8 mUnk_a91;
    /* 00a92 */ u8 mUnk_a92;
    /* 00a93 */ u8 mUnk_a93;
    /* 00a94 */ s32 mUnk_a94;
    /* 00a98 */ u32 mUnk_a98;
    /* 00a9c */ s32 mUnk_a9c;
    /* 00aa0 */ s32 mUnk_aa0;
    /* 00aa4 */ s32 mUnk_aa4;
    /* 00aa8 */ u8 pad_aa8[0x4];
    /* 00aac */ u8 mUnk_aac;
    /* 00aad */ u8 pad_aad[0x3];
    /* 00ab0 */ struct Unkov004_022f19d0 *mUnk_ab0;
    /* 00ab4 */ s32 mUnk_ab4;
    /* 00ab8 */ s32 mUnk_ab8;
    /* 00abc */ s32 mUnk_abc;
    /* 00ac0 */ s32 mUnk_ac0;
    /* 00ac4 */ s32 mUnk_ac4;
    /* 00ac8 */ s32 mUnk_ac8;
    /* 00acc */ u8 mUnk_acc;
    /* 00acd */ u8 pad_acd[0x33];
    /* 00b00 */ struct MultiBootParent mUnk_b00;
    /* 1da80 */ u8 pad_1da80[0x818];
    /* 1e298 */ s32 (*mUnk_1e298)(...);
    /* 1e29c */ TaskEntry *mUnk_1e29c;
    /* 1e2a0 */ u8 mUnk_1e2a0;
    /* 1e2a1 */ u8 mUnk_1e2a1;
} Unkov004_022f19d0;

extern ChildWaitSession *gChildWaitSession;

void CreateChildWaitSession(void (*a0)(s32));

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ConfirmChildWaitUser(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *GetChildUserBuffer(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceChildWaitSession(TaskEntry *a0, void *a1);

#ifdef __cplusplus
}
#endif
