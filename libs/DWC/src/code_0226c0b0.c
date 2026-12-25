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


// non-matching: regs: the state read for the switch is in r0, not r1, 4 words differ
s32 func_ov004_0226c0b0(struct Unk0226c0a4 *a0) {
    u8 b0[60];

    switch (a0->mUnk_00) {
        case 0:
            if (func_ov004_0226c040() == 3) {
                return 1;
            }
            DWC_InitInet(&a0->mUnk_04);
            func_ov004_02275b70(2);
            ((void (*)()) func_ov004_02275bc0)();
            a0->mUnk_00 = 1;
            break;
        case 1:
            ((void (*)()) func_ov004_02275d28)();
            ((void (*)()) func_ov004_02275e44)();
            if (((s32(*)()) func_ov004_02275cd0)() == 0) {
                break;
            }
            a0->mUnk_00 = 2;
        case 2:
            switch (((s32(*)()) func_ov004_02275e44)()) {
                case 7:
                    return 2;
                case 8:
                    return 2;
                case 4:
                    ((void (*)(u8 *)) func_ov004_022761a0)(b0);
                    return 0;
            }
            break;
    }
    return 3;
}

s32 _ZN18UnkStruct_02000d587func_v1Eii();
s32 _Z13func_02000e38P18UnkStruct_02000d58Pv();
void *_Z13func_020010ecii();
void _Z13func_02001124Pv();
s32 _Z19func_ov004_022816a0Pvii();

void *func_ov004_0226c184(s32 a0, s32 a1, s32 a2) {
    OSIntrMode v1;
    void *v2;

    v1 = OS_DisableInterrupts();
    v2 = (void *) _ZN18UnkStruct_02000d587func_v1Eii(&data_ov004_022b32b8, a1, a2);
    OS_RestoreInterrupts(v1);
    return v2;
}

void func_ov004_0226c1c0(s32 a0, struct Unk02000e68 *a1) {
    _Z13func_02000e38P18UnkStruct_02000d58Pv(&data_ov004_022b32b8, a1);
}

void func_ov004_0226c1d4(u8 *a0) {
    void *v1;

    v1 = _Z13func_020010ecii(0x40000, 4);
    _Z19func_ov004_022816a0Pvii(v1, func_ov004_0226c208(), 0);
    _Z13func_02001124Pv(v1);
}

s32 func_ov004_0226c208(void) {
    return 1;
}

s32 func_ov004_0226c210(struct Unkov004_0226c210 *a0) {
    ACHOLD *v1;
    ACWORK *v2;
    struct Unkov004_0226c210 *v3;
    s32 v4;

    data_ov004_022ef340.mUnk_0c = (struct Unkov004_0226c210B *) a0->mUnk_00(1, 0x24);
    func_02079c2c(0, data_ov004_022ef340.mUnk_0c, 0x24);
    v1 = (ACHOLD *) data_ov004_022ef340.mUnk_0c;
    v1->mAlloc = (SocketAllocFn) a0->mUnk_00;
    v1->mFree = (SocketFreeFn) a0->mUnk_04;
    v1->mPhase = 1;
    v1->mEndSequence = 1;
    v1->mAllocState = 1;
    data_ov004_022ef340.mUnk_10 = DWCi_AC_Alloc(0x10, 0xd18);
    data_ov004_022ef340.mUnk_00 = DWCi_AC_Alloc(2, 0x2300);
    data_ov004_022ef340.mUnk_04 = DWCi_AC_Alloc(4, 0x58);
    data_ov004_022ef340.mUnk_08 = DWCi_AC_Alloc(8, 0xc);
    func_02079c2c(0, data_ov004_022ef340.mUnk_10, 0xd18);
    func_02079c2c(0, data_ov004_022ef340.mUnk_00, 0x2300);
    func_02079c2c(0, data_ov004_022ef340.mUnk_04, 0x58);
    func_02079c2c(0, data_ov004_022ef340.mUnk_08, 0xc);
    v2 = (ACWORK *) data_ov004_022ef340.mUnk_10;
    v2->mDmaNo = a0->mUnk_08;
    v2->mPowerMode = a0->mUnk_09;
    v3 = (struct Unkov004_0226c210 *) data_ov004_022ef340.mUnk_08;
    v3->mUnk_00 = a0->mUnk_00;
    v3->mUnk_04 = a0->mUnk_04;
    *(s32 *) &v3->mUnk_08 = 0;
    v2->mConnectType = a0->mUnk_0a;
    v2->mSkipNetCheck = a0->mUnk_0b;
    func_ov004_0227425c(v2->mUserInfo);
    v4 = WCM_Init((WCMWork *) data_ov004_022ef340.mUnk_00, 0x2300);
    if (v4 == 1 || v4 > 4) {
        func_ov004_0226c7a4();
        return 0;
    }
    return 1;
}
