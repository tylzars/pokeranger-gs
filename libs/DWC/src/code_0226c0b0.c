#include "types.h"
#include "code_02078944.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0227425c.h"
#include "code_022a9fb4.h"
#include "mi_memory.h"
#include "code_02275b70.h"
#include "internet_connection.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_0226c000.h"
#include "code_0226e88c.h"
#include "code_022ab20c.h"

struct AutoConnectMemoryBlocks gAutoConnectMemoryBlocks;

s32 UpdateInetConnect(struct InetConnect *work) {
    struct ApInfo apInfo;

    switch (work->mState) {
        case 0:
            if (InitDwcAndHeap(work) == 3) {
                return 1;
            }
            DWC_InitInet(&work->mInetControl);
            DWC_SetAuthServer(2);
            DWC_ConnectInetAsync();
            work->mState = 1;
            break;
        case 1:
            DWC_ProcessInet();
            DWC_GetInetStatus();
            if (DWC_CheckInet() == 0) {
                break;
            }
            work->mState = 2;
        case 2:
            switch (DWC_GetInetStatus()) {
                case 7:
                    return 2;
                case 8:
                    return 2;
                case 4:
                    ReadApInfo(&apInfo);
                    return 0;
            }
            break;
    }
    return 3;
}

s32 _ZN5CHeap5AllocEii();
s32 _ZN5CHeap4FreeEPv(void *heap, void *a1);
void *AllocMemory();
void FreeMemory();
s32 RunMainLoop();

void *AllocDwcMemory(s32 name, s32 size, s32 align) {
    OSIntrMode v1;
    void *v2;

    v1 = OS_DisableInterrupts();
    v2 = (void *) _ZN5CHeap5AllocEii(&gInetHeap, size, align);
    OS_RestoreInterrupts(v1);
    return v2;
}

void FreeDwcMemory(s32 a0, void *a1) {
    _ZN5CHeap4FreeEPv(&gInetHeap, a1);
}

void RunMainLoopWithBuffer(struct InetConnect *a0) {
    void *v1;

    v1 = AllocMemory(0x40000, 4);
    RunMainLoop(v1, GetMainLoopLanguageIndex(), 0);
    FreeMemory(v1);
}

s32 GetMainLoopLanguageIndex(void) {
    return 1;
}

s32 DWC_AC_Create(struct DWCACConfig *config) {
    ACHOLD *v1;
    ACWORK *v2;
    DWCNetcheckParam *v3;
    s32 v4;

    gAutoConnectMemoryBlocks.mHold = config->mAlloc(1, 0x24);
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mHold, 0x24);
    v1 = gAutoConnectMemoryBlocks.mHold;
    v1->mAlloc = config->mAlloc;
    v1->mFree = config->mFree;
    v1->mPhase = 1;
    v1->mEndSequence = 1;
    v1->mAllocState = 1;
    gAutoConnectMemoryBlocks.mWork = DWCi_AC_Alloc(0x10, 0xd18);
    gAutoConnectMemoryBlocks.mWcmBuffer = DWCi_AC_Alloc(2, 0x2300);
    gAutoConnectMemoryBlocks.mSocConfig = DWCi_AC_Alloc(4, 0x58);
    gAutoConnectMemoryBlocks.mNetcheckParam = DWCi_AC_Alloc(8, 0xc);
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mWork, 0xd18);
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mWcmBuffer, 0x2300);
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mSocConfig, 0x58);
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mNetcheckParam, 0xc);
    v2 = gAutoConnectMemoryBlocks.mWork;
    v2->mDmaNo = config->mDmaNo;
    v2->mPowerMode = config->mPowerMode;
    v3 = gAutoConnectMemoryBlocks.mNetcheckParam;
    v3->mAlloc = (void *(*) (char *, s32)) config->mAlloc;
    v3->mFree = (void (*)(char *, void *, s32)) config->mFree;
    v3->mBmworkarea = 0;
    v2->mConnectType = config->mConnectType;
    v2->mSkipNetCheck = config->mSkipNetCheck;
    ReadNvramFirstThreeEntries(v2->mUserInfo);
    v4 = WCM_Init(gAutoConnectMemoryBlocks.mWcmBuffer, 0x2300);
    if (v4 == 1 || v4 > 4) {
        DWCi_AC_FreeAll();
        return 0;
    }
    return 1;
}
