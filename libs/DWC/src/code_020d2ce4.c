#include "types.h"
#include "ov027/code_020d26dc.h"
#include "ov027/code_020d0d58.h"
#include "code_020d2c04.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_020d2f00.h"
#include "code_020d5344.h"
#include "code_020d261c.h"

s32 LoopForever(s32 a0) {
    while (TRUE) {
    }
}

void *func_020010ec(s32 a0, s32 a1);

s32 CreateTransferWork(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct SessionCommWork *v3;
    struct SessionCommWork *v4;
    struct SessionCommWork *v5;
    struct SessionCommWork *v6;
    struct SessionCommWork *v7;
    s32 v8;

    v1 = 0;
    gTransferState.mUpdated = v1;
    if (a0 != 0) {
        v2 = GetModeMaxEntry((u16) GetSessionMode()) + 1;
        if (gTransferState.mWork) {
            return 1;
        }
        CreateSyncWork(v1);
        v3 = func_020010ec(0x688, 4);
        gTransferState.mWork = v3;
        MI_CpuFill8(v3, v1, 0x688);
        gTransferState.mWork->mRingSize = a1 + 0x40;
        gTransferState.mWork->mRelayState = v1;
        gTransferState.mWork->mUnk_67a = 0x1b;
        gTransferState.mWork->mParentRecvRingData = func_020010ec(gTransferState.mWork->mRingSize << 1, 4);
        gTransferState.mWork->mCommandBuf = func_020010ec(gTransferState.mWork->mRingSize, 4);
        gTransferState.mWork->mRecvRingData = func_020010ec(v2 * gTransferState.mWork->mRingSize, 4);
        gTransferState.mWork->mRelayRingData = func_020010ec(v2 * gTransferState.mWork->mRingSize, 4);
        if (GetSessionMode() == 0xa) {
            v4 = gTransferState.mWork;
            InitCommandQueue(&v4->mSendQueue, 0x64, &v4->mSendRing);
            v5 = gTransferState.mWork;
            InitCommandQueue(&v5->mParentSendQueue, 0x320, &v5->mParentSendRing);
        } else {
            v6 = gTransferState.mWork;
            InitCommandQueue(&v6->mSendQueue, 0x14, &v6->mSendRing);
            v7 = gTransferState.mWork;
            InitCommandQueue(&v7->mParentSendQueue, 0x118, &v7->mParentSendRing);
        }
    } else {
        v1 = 1;
    }
    v8 = 0;
    gTransferState.mWork->mConnectedBitmap = v8;
    do {
        gTransferState.mWork->mSkipFirst[8 + v8] = 0xff;
        v8++;
    } while (v8 < 4);
    if (v1 == 0) {
        func_ov027_020d2f00();
    }
    SeedRandomFromClock(&gTransferState.mWork->mRand);
    gTransferState.mWork->mUnk_683 = 0;
    return 1;
}

struct SessionCommGlobals gTransferState;
