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

struct AutoConnectMemoryBlocks data_ov004_022ef340;

s32 UpdateInetConnect(struct InetConnect *work) {
    struct ApInfo apInfo;

    switch (work->mState) {
        case 0:
            if (func_ov004_0226c040(work) == 3) {
                return 1;
            }
            DWC_InitInet(&work->mInetControl);
            DWC_SetAuthServer(2);
            func_ov004_02275bc0();
            work->mState = 1;
            break;
        case 1:
            func_ov004_02275d28();
            func_ov004_02275e44();
            if (func_ov004_02275cd0() == 0) {
                break;
            }
            work->mState = 2;
        case 2:
            switch (func_ov004_02275e44()) {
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

s32 _ZN5CHeap7func_v1Eii();
s32 _ZN5CHeap13func_02000e38EPv(void *heap, void *a1);
void *func_020010ec();
void func_02001124();
s32 RunMainLoop();

void *AllocDwcMemory(s32 name, s32 size, s32 align) {
    OSIntrMode v1;
    void *v2;

    v1 = OS_DisableInterrupts();
    v2 = (void *) _ZN5CHeap7func_v1Eii(&data_ov004_022b32b8, size, align);
    OS_RestoreInterrupts(v1);
    return v2;
}

void FreeDwcMemory(s32 a0, struct Unk02000e68 *a1) {
    _ZN5CHeap13func_02000e38EPv(&data_ov004_022b32b8, a1);
}

void RunMainLoopWithBuffer(struct InetConnect *a0) {
    void *v1;

    v1 = func_020010ec(0x40000, 4);
    RunMainLoop(v1, GetMainLoopLanguageIndex(), 0);
    func_02001124(v1);
}

s32 GetMainLoopLanguageIndex(void) {
    return 1;
}

s32 DWC_AC_Create(struct DWCACConfig *config) {
    ACHOLD *v1;
    ACWORK *v2;
    DWCNetcheckParam *v3;
    s32 v4;

    data_ov004_022ef340.mHold = config->mAlloc(1, 0x24);
    MIi_CpuClear32(0, data_ov004_022ef340.mHold, 0x24);
    v1 = data_ov004_022ef340.mHold;
    v1->mAlloc = config->mAlloc;
    v1->mFree = config->mFree;
    v1->mPhase = 1;
    v1->mEndSequence = 1;
    v1->mAllocState = 1;
    data_ov004_022ef340.mWork = DWCi_AC_Alloc(0x10, 0xd18);
    data_ov004_022ef340.mWcmBuffer = DWCi_AC_Alloc(2, 0x2300);
    data_ov004_022ef340.mSocConfig = DWCi_AC_Alloc(4, 0x58);
    data_ov004_022ef340.mNetcheckParam = DWCi_AC_Alloc(8, 0xc);
    MIi_CpuClear32(0, data_ov004_022ef340.mWork, 0xd18);
    MIi_CpuClear32(0, data_ov004_022ef340.mWcmBuffer, 0x2300);
    MIi_CpuClear32(0, data_ov004_022ef340.mSocConfig, 0x58);
    MIi_CpuClear32(0, data_ov004_022ef340.mNetcheckParam, 0xc);
    v2 = data_ov004_022ef340.mWork;
    v2->mDmaNo = config->mDmaNo;
    v2->mPowerMode = config->mPowerMode;
    v3 = data_ov004_022ef340.mNetcheckParam;
    v3->mAlloc = (void *(*) (char *, s32)) config->mAlloc;
    v3->mFree = (void (*)(char *, void *, s32)) config->mFree;
    v3->mBmworkarea = 0;
    v2->mConnectType = config->mConnectType;
    v2->mSkipNetCheck = config->mSkipNetCheck;
    ReadNvramFirstThreeEntries(v2->mUserInfo);
    v4 = WCM_Init(data_ov004_022ef340.mWcmBuffer, 0x2300);
    if (v4 == 1 || v4 > 4) {
        DWCi_AC_FreeAll();
        return 0;
    }
    return 1;
}
