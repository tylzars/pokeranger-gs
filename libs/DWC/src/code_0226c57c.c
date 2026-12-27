#include "code_0226c57c.h"
#include "code_0226c980.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02079c48.h"
#include "ov004/code_0226c000.h"
#include "access_point_state.h"
#include "code_0226d6a4.h"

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
void SetSpecifiedAp(const u8 *ssid, const u8 *wepKey, s32 wepMode);

void SetSpecifiedApWithPostalCode(const u8 *ssid, const u8 *wepKey, s32 wepMode, const u8 *postalCode, s32 apType) {
    ACHOLD *hold;

    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    if (postalCode != 0) {
        MI_CpuCopy8(postalCode, hold->mPostalCode, sizeof(hold->mPostalCode));
    } else {
        MI_CpuFill8(hold->mPostalCode, 0, sizeof(hold->mPostalCode));
    }
    hold->mSpecifiedApType = apType;
    SetSpecifiedAp(ssid, wepKey, wepMode);
}

void SetSpecifiedAp(const u8 *ssid, const u8 *wepKey, s32 wepMode) {
    ACWORK *work;
    s32 i;
    s32 keyLength;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    work->mConnectType = 1;
    MI_CpuFill8(work, 0, 0xf0);
    for (i = 0; i < 0x20; i++) {
        if (ssid[i] == 0) {
            break;
        }
        work->mUserInfo[0].mSsids[0][i] = ssid[i];
    }
    if (wepKey == 0 || wepMode == 0) {
        work->mUserInfo[0].mWepMode = 0;
        return;
    }
    if (wepMode == 1) {
        keyLength = 5;
    } else if (wepMode == 2) {
        keyLength = 0xd;
    } else {
        keyLength = 0x10;
    }
    MI_CpuCopy8(wepKey, work->mUserInfo[0].mWepKeys, keyLength);
    work->mUserInfo[0].mWepMode = wepMode;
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

void DWCi_AC_Free(s32 name, s32 ptr, s32 size) {
    ACHOLD *hold;
    s32 allocState;

    hold = DWCi_AC_GetMemPtr(1);
    if (!hold) {
        return;
    }
    allocState = hold->mAllocState;
    if ((allocState & name) == 0) {
        return;
    }
    hold->mAllocState = allocState & ~name;
    hold->mFree(name, ptr, size);
    if (name == 1) {
        gAutoConnectMemoryBlocks.mHold = 0;
    }
}

void DWCi_AC_FreeAll(void) {
    ACHOLD *hold;
    void *work;
    void *netcheck;
    void *socConfig;
    void *wcmBuffer;
    s32 allocState;

    hold = DWCi_AC_GetMemPtr(1);
    if (!hold) {
        return;
    }
    if ((hold->mAllocState & 0x10) != 0) {
        work = DWCi_AC_GetMemPtr(0x10);
        hold->mAllocState = hold->mAllocState & ~0x10;
        hold->mFree(0x10, work, 0xd18);
    }
    if ((hold->mAllocState & 8) != 0) {
        netcheck = DWCi_AC_GetMemPtr(8);
        hold->mAllocState = hold->mAllocState & ~8;
        hold->mFree(8, netcheck, 0xc);
    }
    if ((hold->mAllocState & 4) != 0) {
        socConfig = DWCi_AC_GetMemPtr(4);
        hold->mAllocState = hold->mAllocState & ~4;
        hold->mFree(4, socConfig, 0x58);
    }
    if ((hold->mAllocState & 2) != 0) {
        wcmBuffer = DWCi_AC_GetMemPtr(2);
        hold->mAllocState = hold->mAllocState & ~2;
        hold->mFree(2, wcmBuffer, 0x2300);
    }
    allocState = hold->mAllocState;
    if ((allocState & 1) == 0) {
        return;
    }
    hold->mAllocState = allocState & ~1;
    hold->mFree(1, hold, 0x24);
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
