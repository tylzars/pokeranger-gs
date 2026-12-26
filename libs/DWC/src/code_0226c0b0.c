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

struct Unkov004_022ef340 data_ov004_022ef340;

s32 func_ov004_0226c0b0(struct Unk0226c0a4 *a0) {
    struct ApInfo apInfo;

    switch (a0->mUnk_00) {
        case 0:
            if (func_ov004_0226c040(a0) == 3) {
                return 1;
            }
            DWC_InitInet(&a0->mUnk_04);
            DWC_SetAuthServer(2);
            func_ov004_02275bc0();
            a0->mUnk_00 = 1;
            break;
        case 1:
            func_ov004_02275d28();
            func_ov004_02275e44();
            if (func_ov004_02275cd0() == 0) {
                break;
            }
            a0->mUnk_00 = 2;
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
void *_Z13func_020010ecii();
void _Z13func_02001124Pv();
s32 RunMainLoop();

void *func_ov004_0226c184(s32 a0, s32 a1, s32 a2) {
    OSIntrMode v1;
    void *v2;

    v1 = OS_DisableInterrupts();
    v2 = (void *) _ZN5CHeap7func_v1Eii(&data_ov004_022b32b8, a1, a2);
    OS_RestoreInterrupts(v1);
    return v2;
}

void func_ov004_0226c1c0(s32 a0, struct Unk02000e68 *a1) {
    _ZN5CHeap13func_02000e38EPv(&data_ov004_022b32b8, a1);
}

void func_ov004_0226c1d4(u8 *a0) {
    void *v1;

    v1 = _Z13func_020010ecii(0x40000, 4);
    RunMainLoop(v1, func_ov004_0226c208(), 0);
    _Z13func_02001124Pv(v1);
}

s32 func_ov004_0226c208(void) {
    return 1;
}

s32 DWC_AC_Create(struct DWCACConfig *config) {
    ACHOLD *v1;
    ACWORK *v2;
    struct DWCACConfig *v3;
    s32 v4;

    data_ov004_022ef340.mUnk_0c = (struct Unkov004_0226c210B *) config->mAlloc(1, 0x24);
    MIi_CpuClear32(0, data_ov004_022ef340.mUnk_0c, 0x24);
    v1 = (ACHOLD *) data_ov004_022ef340.mUnk_0c;
    v1->mAlloc = config->mAlloc;
    v1->mFree = config->mFree;
    v1->mPhase = 1;
    v1->mEndSequence = 1;
    v1->mAllocState = 1;
    data_ov004_022ef340.mUnk_10 = DWCi_AC_Alloc(0x10, 0xd18);
    data_ov004_022ef340.mUnk_00 = DWCi_AC_Alloc(2, 0x2300);
    data_ov004_022ef340.mUnk_04 = DWCi_AC_Alloc(4, 0x58);
    data_ov004_022ef340.mUnk_08 = DWCi_AC_Alloc(8, 0xc);
    MIi_CpuClear32(0, data_ov004_022ef340.mUnk_10, 0xd18);
    MIi_CpuClear32(0, data_ov004_022ef340.mUnk_00, 0x2300);
    MIi_CpuClear32(0, data_ov004_022ef340.mUnk_04, 0x58);
    MIi_CpuClear32(0, data_ov004_022ef340.mUnk_08, 0xc);
    v2 = (ACWORK *) data_ov004_022ef340.mUnk_10;
    v2->mDmaNo = config->mDmaNo;
    v2->mPowerMode = config->mPowerMode;
    v3 = (struct DWCACConfig *) data_ov004_022ef340.mUnk_08;
    v3->mAlloc = config->mAlloc;
    v3->mFree = config->mFree;
    *(s32 *) &v3->mDmaNo = 0;
    v2->mConnectType = config->mConnectType;
    v2->mSkipNetCheck = config->mSkipNetCheck;
    ReadNvramFirstThreeEntries(v2->mUserInfo);
    v4 = WCM_Init((WCMWork *) data_ov004_022ef340.mUnk_00, 0x2300);
    if (v4 == 1 || v4 > 4) {
        DWCi_AC_FreeAll();
        return 0;
    }
    return 1;
}
