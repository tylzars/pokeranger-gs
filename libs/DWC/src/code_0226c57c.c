#include "code_0226c57c.h"
#include "code_0226c980.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02079c48.h"

u32 DWCi_AC_CloseNetwork(u8 *phase);
void func_ov004_0226c7a4(void);
void DWCi_AC_SetPhase(u8 phase);

BOOL DWC_AC_Destroy(void) {
    u8 phase;

    phase = func_ov004_0226c980();
    if (phase == 0 || phase == AC_PHASE_END) {
        func_ov004_0226c7a4();
        return 1;
    }
    DWCi_AC_CloseNetwork(&phase);
    DWCi_AC_SetPhase(phase);
    return 0;
}

void *func_ov004_0226c8c8(u32 name);
void func_ov004_0226c61c(const u8 *a0, const u8 *a1, s32 a2);

s32 func_ov004_0226c5b8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    ACHOLD *v1;

    v1 = func_ov004_0226c8c8(AC_MEM_HOLD);
    if (a3 != 0) {
        MI_CpuCopy8((void *) a3, v1->mUnk_18, 0xa);
    } else {
        MI_CpuFill8(v1->mUnk_18, 0, 0xa);
    }
    v1->mUnk_22 = a4;
    return ((s32(*)()) func_ov004_0226c61c)(a0, a1, a2);
}

void func_ov004_0226c61c(const u8 *a0, const u8 *a1, s32 a2) {
    ACWORK *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov004_0226c8c8(AC_MEM_WORK);
    v1->mConnectType = 1;
    MI_CpuFill8(v1, 0, 0xf0);
    for (v2 = 0; v2 < 0x20; v2++) {
        if (a0[v2] == 0) {
            break;
        }
        v1->mUserInfo[0].mSsids[0][v2] = a0[v2];
    }
    if (a1 == 0 || a2 == 0) {
        v1->mUserInfo[0].mWepMode = 0;
        return;
    }
    if (a2 == 1) {
        v3 = 5;
    } else if (a2 == 2) {
        v3 = 0xd;
    } else {
        v3 = 0x10;
    }
    MI_CpuCopy8(a1, v1->mUserInfo[0].mWepKeys, v3);
    v1->mUserInfo[0].mWepMode = a2;
}

void *func_ov004_0226c8c8(u32 name);

void DWCi_AC_InsertApInfo(int slotIndex, void *info) {
    ACWORK *work;
    work = func_ov004_0226c8c8(AC_MEM_WORK);
    MIi_CpuCopy32(info, &work->mUserInfo[slotIndex], 0xf0);
}

void *DWCi_AC_Alloc(u8 name, u32 size) {
    ACHOLD *hold;
    void *block;
    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    if ((hold->mAllocState & name) == 0) {
        hold->mAllocState = hold->mAllocState | name;
        block = hold->mAlloc(name, size);
        return block;
    }
    return NULL;
}
