#include "code_0226c57c.h"
#include "code_0226c980.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02079c48.h"
#include "ov004/code_0226c000.h"

u32 DWCi_AC_CloseNetwork(u8 *phase);
void DWCi_AC_SetPhase(u8 phase);

BOOL DWC_AC_Destroy(void) {
    u8 phase;

    phase = DWCi_AC_GetPhase();
    if (phase == 0 || phase == AC_PHASE_END) {
        DWCi_AC_FreeAll();
        return TRUE;
    }
    DWCi_AC_CloseNetwork(&phase);
    DWCi_AC_SetPhase(phase);
    return FALSE;
}

void *DWCi_AC_GetMemPtr(u32 name);
void SetSpecifiedAp(const u8 *a0, const u8 *a1, s32 a2);

s32 SetSpecifiedApWithPostalCode(s32 ssid, s32 wepKey, s32 wepMode, s32 postalCode, s32 apType) {
    ACHOLD *v1;

    v1 = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    if (postalCode != 0) {
        MI_CpuCopy8((void *) postalCode, v1->mPostalCode, 0xa);
    } else {
        MI_CpuFill8(v1->mPostalCode, 0, 0xa);
    }
    v1->mSpecifiedApType = apType;
    return ((s32(*)()) SetSpecifiedAp)(ssid, wepKey, wepMode);
}

void SetSpecifiedAp(const u8 *a0, const u8 *a1, s32 a2) {
    ACWORK *v1;
    s32 v2;
    s32 v3;

    v1 = DWCi_AC_GetMemPtr(AC_MEM_WORK);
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

void *DWCi_AC_GetMemPtr(u32 name);

void DWCi_AC_InsertApInfo(int slotIndex, void *info) {
    ACWORK *work;
    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    MIi_CpuCopy32(info, &work->mUserInfo[slotIndex], 0xf0);
}

void *DWCi_AC_Alloc(u8 name, u32 size) {
    ACHOLD *hold;
    void *block;
    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    if ((hold->mAllocState & name) == 0) {
        hold->mAllocState = hold->mAllocState | name;
        block = hold->mAlloc(name, size);
        return block;
    }
    return NULL;
}

void *DWCi_AC_GetMemPtr(u32 name);

void DWCi_AC_Free(s32 a0, s32 a1, s32 a2) {
    ACHOLD *v1;
    s32 v2;

    v1 = DWCi_AC_GetMemPtr(1);
    if (!v1) {
        return;
    }
    v2 = v1->mAllocState;
    if ((v2 & a0) == 0) {
        return;
    }
    v1->mAllocState = v2 & ~a0;
    v1->mFree(a0, a1, a2);
    if (a0 == 1) {
        gAutoConnectMemoryBlocks.mHold = 0;
    }
}

void DWCi_AC_FreeAll(void) {
    ACHOLD *v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    s32 v6;

    v1 = DWCi_AC_GetMemPtr(1);
    if (!v1) {
        return;
    }
    if ((v1->mAllocState & 0x10) != 0) {
        v2 = DWCi_AC_GetMemPtr(0x10);
        v1->mAllocState = v1->mAllocState & ~0x10;
        v1->mFree(0x10, v2, 0xd18);
    }
    if ((v1->mAllocState & 8) != 0) {
        v3 = DWCi_AC_GetMemPtr(8);
        v1->mAllocState = v1->mAllocState & ~8;
        v1->mFree(8, v3, 0xc);
    }
    if ((v1->mAllocState & 4) != 0) {
        v4 = DWCi_AC_GetMemPtr(4);
        v1->mAllocState = v1->mAllocState & ~4;
        v1->mFree(4, v4, 0x58);
    }
    if ((v1->mAllocState & 2) != 0) {
        v5 = DWCi_AC_GetMemPtr(2);
        v1->mAllocState = v1->mAllocState & ~2;
        v1->mFree(2, v5, 0x2300);
    }
    v6 = v1->mAllocState;
    if ((v6 & 1) == 0) {
        return;
    }
    v1->mAllocState = v6 & ~1;
    v1->mFree(1, v1, 0x24);
    gAutoConnectMemoryBlocks.mHold = 0;
}

void *DWCi_AC_GetMemPtr(u32 name) {
    if (name & 1) {
        return gAutoConnectMemoryBlocks.mHold;
    }
    if (name & 2) {
        return gAutoConnectMemoryBlocks.mWcmBuffer;
    }
    if (name & 4) {
        return gAutoConnectMemoryBlocks.mSocConfig;
    }
    if (name & 8) {
        return gAutoConnectMemoryBlocks.mNetcheckParam;
    }
    return name & 0x10 ? gAutoConnectMemoryBlocks.mWork : 0;
}
