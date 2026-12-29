#include "access_point_specify_and_memory.h"
#include "access_point_phase_get.h"
#include "cpu_byte_fill_copy.h"
#include "processor_copy_and_fill_loops.h"
#include "ov004/inet_heap.h"
#include "access_point_state.h"
#include "close_network.h"
#include "access_point_manager.h"
#include "access_point_disconnect.h"
#include "nintendo_ssid_check.h"

BOOL DWC_AC_Destroy(void) {
    u8 phase;

    phase = DWCi_AC_GetPhase();
    if (phase == AC_PHASE_NONE || phase == AC_PHASE_END) {
        DWCi_AC_FreeAll();
        return TRUE;
    }
    DWCi_AC_CloseNetwork(&phase);
    DWCi_AC_SetPhase(phase);
    return FALSE;
}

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
    work->mConnectType = AUTO_CONNECT_TYPE_USER_FIRST;
    MI_CpuFill8(work, 0, 0xf0);
    for (i = 0; i < 0x20; i++) {
        if (ssid[i] == 0) {
            break;
        }
        work->mUserInfo[0].mSsids[0][i] = ssid[i];
    }
    if (wepKey == 0 || wepMode == AP_WEP_MODE_NONE) {
        work->mUserInfo[0].mWepMode = AP_WEP_MODE_NONE;
        return;
    }
    if (wepMode == AP_WEP_MODE_KEY_5_BYTES) {
        keyLength = 5;
    } else if (wepMode == AP_WEP_MODE_KEY_13_BYTES) {
        keyLength = 0xd;
    } else {
        keyLength = 0x10;
    }
    MI_CpuCopy8(wepKey, work->mUserInfo[0].mWepKeys, keyLength);
    work->mUserInfo[0].mWepMode = wepMode;
}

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

void DWCi_AC_Free(s32 name, s32 ptr, s32 size) {
    ACHOLD *hold;
    s32 allocState;

    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    if (!hold) {
        return;
    }
    allocState = hold->mAllocState;
    if ((allocState & name) == 0) {
        return;
    }
    hold->mAllocState = allocState & ~name;
    hold->mFree(name, ptr, size);
    if (name == AC_MEM_HOLD) {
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

    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    if (!hold) {
        return;
    }
    if ((hold->mAllocState & AC_MEM_WORK) != 0) {
        work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
        hold->mAllocState = hold->mAllocState & ~AC_MEM_WORK;
        hold->mFree(AC_MEM_WORK, work, 0xd18);
    }
    if ((hold->mAllocState & AC_MEM_NETCHECK) != 0) {
        netcheck = DWCi_AC_GetMemPtr(AC_MEM_NETCHECK);
        hold->mAllocState = hold->mAllocState & ~AC_MEM_NETCHECK;
        hold->mFree(AC_MEM_NETCHECK, netcheck, 0xc);
    }
    if ((hold->mAllocState & AC_MEM_SOC_CONFIG) != 0) {
        socConfig = DWCi_AC_GetMemPtr(AC_MEM_SOC_CONFIG);
        hold->mAllocState = hold->mAllocState & ~AC_MEM_SOC_CONFIG;
        hold->mFree(AC_MEM_SOC_CONFIG, socConfig, 0x58);
    }
    if ((hold->mAllocState & AC_MEM_WCM_BUFFER) != 0) {
        wcmBuffer = DWCi_AC_GetMemPtr(AC_MEM_WCM_BUFFER);
        hold->mAllocState = hold->mAllocState & ~AC_MEM_WCM_BUFFER;
        hold->mFree(AC_MEM_WCM_BUFFER, wcmBuffer, 0x2300);
    }
    allocState = hold->mAllocState;
    if ((allocState & AC_MEM_HOLD) == 0) {
        return;
    }
    hold->mAllocState = allocState & ~AC_MEM_HOLD;
    hold->mFree(AC_MEM_HOLD, hold, 0x24);
    gAutoConnectMemoryBlocks.mHold = 0;
}

void *DWCi_AC_GetMemPtr(u32 name) {
    if (name & AC_MEM_HOLD) {
        return gAutoConnectMemoryBlocks.mHold;
    }
    if (name & AC_MEM_WCM_BUFFER) {
        return gAutoConnectMemoryBlocks.mWcmBuffer;
    }
    if (name & AC_MEM_SOC_CONFIG) {
        return gAutoConnectMemoryBlocks.mSocConfig;
    }
    if (name & AC_MEM_NETCHECK) {
        return gAutoConnectMemoryBlocks.mNetcheckParam;
    }
    return name & AC_MEM_WORK ? gAutoConnectMemoryBlocks.mWork : 0;
}
