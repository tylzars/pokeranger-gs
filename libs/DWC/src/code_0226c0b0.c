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
#include "code_020d0ddc.h"
#include "ov004/application.h"
#include "main/alloc_memory.h"
#include "code_0226e88c.h"
#include "access_point_manager.h"

struct AutoConnectMemoryBlocks gAutoConnectMemoryBlocks;

s32 UpdateInetConnect(struct InetConnect *work) {
    struct ApInfo apInfo;

    switch (work->mState) {
        case INET_CONNECT_STEP_START:
            if (InitDwcAndHeap(work) == 3) {
                return 1;
            }
            DWC_InitInet(&work->mInetControl);
            DWC_SetAuthServer(DWC_AUTH_SERVER_PRODUCTION);
            DWC_ConnectInetAsync();
            work->mState = INET_CONNECT_STEP_CONNECTING;
            break;
        case INET_CONNECT_STEP_CONNECTING:
            DWC_ProcessInet();
            DWC_GetInetStatus();
            if (DWC_CheckInet() == 0) {
                break;
            }
            work->mState = INET_CONNECT_STEP_CHECK_STATUS;
        case INET_CONNECT_STEP_CHECK_STATUS:
            switch (DWC_GetInetStatus()) {
                case INET_STATE_ERROR:
                    return 2;
                case INET_STATE_FATAL_ERROR:
                    return 2;
                case INET_STATE_CONNECTED:
                    ReadApInfo(&apInfo);
                    return 0;
            }
            break;
    }
    return 3;
}

s32 _ZN5CHeap5AllocEii();
s32 _ZN5CHeap4FreeEPv(void *heap, void *block);

void *AllocDwcMemory(s32 name, s32 size, s32 align) {
    OSIntrMode intrMode;
    void *block;

    intrMode = OS_DisableInterrupts();
    block = (void *) _ZN5CHeap5AllocEii(&gInetHeap, size, align);
    OS_RestoreInterrupts(intrMode);
    return block;
}

void FreeDwcMemory(s32 name, void *block) {
    _ZN5CHeap4FreeEPv(&gInetHeap, block);
}

void RunMainLoopWithBuffer(struct InetConnect *unused) {
    void *buffer;

    buffer = AllocMemory(0x40000, 4);
    RunMainLoop(buffer, GetMainLoopLanguageIndex(), 0);
    FreeMemory(buffer);
}

s32 GetMainLoopLanguageIndex(void) {
    return 1;
}

s32 DWC_AC_Create(struct DWCACConfig *config) {
    ACHOLD *hold;
    ACWORK *work;
    DWCNetcheckParam *netCheckParam;
    s32 result;

    gAutoConnectMemoryBlocks.mHold = config->mAlloc(1, 0x24);
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mHold, sizeof(*gAutoConnectMemoryBlocks.mHold));
    hold = gAutoConnectMemoryBlocks.mHold;
    hold->mAlloc = config->mAlloc;
    hold->mFree = config->mFree;
    hold->mPhase = AC_PHASE_START;
    hold->mEndSequence = AC_PHASE_START;
    hold->mAllocState = AC_MEM_HOLD;
    gAutoConnectMemoryBlocks.mWork = DWCi_AC_Alloc(AC_MEM_WORK, sizeof(*gAutoConnectMemoryBlocks.mWork));
    gAutoConnectMemoryBlocks.mWcmBuffer =
        DWCi_AC_Alloc(AC_MEM_WCM_BUFFER, sizeof(*gAutoConnectMemoryBlocks.mWcmBuffer));
    gAutoConnectMemoryBlocks.mSocConfig =
        DWCi_AC_Alloc(AC_MEM_SOC_CONFIG, sizeof(*gAutoConnectMemoryBlocks.mSocConfig));
    gAutoConnectMemoryBlocks.mNetcheckParam =
        DWCi_AC_Alloc(AC_MEM_NETCHECK, sizeof(*gAutoConnectMemoryBlocks.mNetcheckParam));
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mWork, sizeof(*gAutoConnectMemoryBlocks.mWork));
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mWcmBuffer, sizeof(*gAutoConnectMemoryBlocks.mWcmBuffer));
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mSocConfig, sizeof(*gAutoConnectMemoryBlocks.mSocConfig));
    MIi_CpuClear32(0, gAutoConnectMemoryBlocks.mNetcheckParam, sizeof(*gAutoConnectMemoryBlocks.mNetcheckParam));
    work = gAutoConnectMemoryBlocks.mWork;
    work->mDmaNo = config->mDmaNo;
    work->mPowerMode = config->mPowerMode;
    netCheckParam = gAutoConnectMemoryBlocks.mNetcheckParam;
    netCheckParam->mAlloc = (void *(*) (char *, s32)) config->mAlloc;
    netCheckParam->mFree = (void (*)(char *, void *, s32)) config->mFree;
    netCheckParam->mBmworkarea = 0;
    work->mConnectType = config->mConnectType;
    work->mSkipNetCheck = config->mSkipNetCheck;
    ReadNvramFirstThreeEntries(work->mUserInfo);
    result = WCM_Init(gAutoConnectMemoryBlocks.mWcmBuffer, 0x2300);
    if (result == 1 || result > 4) {
        DWCi_AC_FreeAll();
        return 0;
    }
    return 1;
}
