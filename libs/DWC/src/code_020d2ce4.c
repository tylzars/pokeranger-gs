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
void *AllocMemory(s32 size, s32 alignment);

s32 LoopForever(s32 unused) {
    while (TRUE) {
    }
}

s32 CreateTransferWork(s32 allocate, s32 bufferSize) {
    s32 isReused;
    s32 playerCount;
    struct SessionCommWork *work;
    struct SessionCommWork *largeWork;
    struct SessionCommWork *largeParentWork;
    struct SessionCommWork *smallWork;
    struct SessionCommWork *smallParentWork;
    s32 i;

    isReused = 0;
    gTransferState.mUpdated = isReused;
    if (allocate != 0) {
        playerCount = GetModeMaxEntry((u16) GetSessionMode()) + 1;
        if (gTransferState.mWork) {
            return 1;
        }
        CreateSyncWork(isReused);
        work = AllocMemory(0x688, 4);
        gTransferState.mWork = work;
        MI_CpuFill8(work, isReused, sizeof(*work));
        gTransferState.mWork->mRingSize = bufferSize + 0x40;
        gTransferState.mWork->mRelayState = isReused;
        gTransferState.mWork->mUnused67a = 0x1b;
        gTransferState.mWork->mParentRecvRingData = AllocMemory(gTransferState.mWork->mRingSize << 1, 4);
        gTransferState.mWork->mCommandBuf = AllocMemory(gTransferState.mWork->mRingSize, 4);
        gTransferState.mWork->mRecvRingData = AllocMemory(playerCount * gTransferState.mWork->mRingSize, 4);
        gTransferState.mWork->mRelayRingData = AllocMemory(playerCount * gTransferState.mWork->mRingSize, 4);
        if (GetSessionMode() == 0xa) {
            largeWork = gTransferState.mWork;
            InitCommandQueue(&largeWork->mSendQueue, 0x64, &largeWork->mSendRing);
            largeParentWork = gTransferState.mWork;
            InitCommandQueue(&largeParentWork->mParentSendQueue, 0x320, &largeParentWork->mParentSendRing);
        } else {
            smallWork = gTransferState.mWork;
            InitCommandQueue(&smallWork->mSendQueue, 0x14, &smallWork->mSendRing);
            smallParentWork = gTransferState.mWork;
            InitCommandQueue(&smallParentWork->mParentSendQueue, 0x118, &smallParentWork->mParentSendRing);
        }
    } else {
        isReused = 1;
    }
    i = 0;
    gTransferState.mWork->mConnectedBitmap = i;
    do {
        gTransferState.mWork->mSkipFirst[8 + i] = 0xff;
        i++;
    } while (i < 4);
    if (isReused == 0) {
        InitTransferBuffers();
    }
    SeedRandomFromClock(&gTransferState.mWork->mRand);
    gTransferState.mWork->mUnused683 = 0;
    return 1;
}

struct SessionCommGlobals gTransferState;
