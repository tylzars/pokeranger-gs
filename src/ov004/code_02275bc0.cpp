#include "ov004/code_02288a84_types.h"
#include "types.h"
#include "ov004/code_02275b70.h"
#include "code_02079d64.h"
#include "code_02275a28.h"
#include "ov004/code_0226c000.h"
#include "code_022a9fb4.h"
#include "code_0226c57c.h"
#include "code_020779a0.h"
#include "code_022ac924.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "string.h"
#include "code_0226f19c.h"
#include "code_02275ab8.h"

void func_ov004_02275bc0(void) {
    struct Unkov004_02275b58 *v1;
    struct Unkov004_02275b58 *v2;
    struct DWCACConfig config;

    v1 = data_ov004_022ef470.mUnk_04;
    if (v1) {
        if (v1->mUnk_04 != 1) {
            return;
        }
        MI_CpuFill8(&config, 0, 0xc);
        v2 = data_ov004_022ef470.mUnk_04;
        config.mDmaNo = v2->mUnk_08;
        config.mPowerMode = v2->mUnk_0a;
        config.mAlloc = (SocketAllocFn) DWC_Alloc;
        config.mFree = (SocketFreeFn) DWC_Free;
        v2->mUnk_04 = 2;
        if (DWC_AC_Create(&config) != 0) {
            return;
        }
        DWCi_SetError(9, 0xffff3be9);
        return;
    }
    DWCi_SetError(9, 0xffff3be9);
}

void func_ov004_02275c74(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov004_02275b58 *v1;

    func_ov004_02275bc0();
    v1 = data_ov004_022ef470.mUnk_04;
    if (v1) {
        v1->mUnk_0c = 1;
    }
    if (func_ov004_02275e44() != 2) {
        return;
    }
    func_ov004_0226c5b8(a0, a1, a2, a3, a4);
}

s32 func_ov004_02275cd0(void) {
    struct Unkov004_02275b58 *v1;

    v1 = data_ov004_022ef470.mUnk_04;
    if (!v1) {
        return 0;
    }
    if (v1->mUnk_00 != 0) {
        v1->mUnk_04 = 3;
        func_ov004_02275e44();
        return data_ov004_022ef470.mUnk_04->mUnk_0c != 0;
    }
    return 0;
}

s32 func_ov004_02275d28(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = (s32) data_ov004_022ef470.mUnk_04;
    if (v1 == 0) {
        return (s32) &data_ov004_022ef470;
    }
    v2 = ((struct Unkov004_02275b58 *) v1)->mUnk_10;
    switch (v2) {
        case 1:
            ((struct Unkov004_02275b58 *) v1)->mUnk_00 = 0;
            v3 = func_ov004_0226f830(0);
            data_ov004_022ef470.mUnk_04->mUnk_10 = v3;
            return v3;
        case 2:
            func_ov004_0226fb84();
            v4 = (s32) data_ov004_022ef470.mUnk_04;
            func_ov004_02275c74(
                (s32) ((struct Unkov004_02275b58 *) v4)->mUnk_14, (s32) ((struct Unkov004_02275b58 *) v4)->mUnk_34,
                ((struct Unkov004_02275b58 *) v4)->mUnk_54, (s32) ((struct Unkov004_02275b58 *) v4)->mUnk_58, 8);
            v5 = (s32) data_ov004_022ef470.mUnk_04;
            ((struct Unkov004_02275b58 *) v5)->mUnk_10 = 0;
            return v5;
        case 3:
            func_ov004_0226fb84();
            data_ov004_022ef470.mUnk_04->mUnk_00 = -1;
            v2 = (s32) data_ov004_022ef470.mUnk_04;
            ((struct Unkov004_02275b58 *) v2)->mUnk_0c = 1;
            return v2;
        case 4:
        case 5:
            return v2;
    }
    v6 = ((struct Unkov004_02275b58 *) v1)->mUnk_04;
    if (v6 == 2) {
        v7 = DWC_AC_Process();
        data_ov004_022ef470.mUnk_04->mUnk_00 = v7;
        return v7;
    }
    if (v6 != 4) {
        return v6;
    }
    v8 = ((struct Unkov004_02275b58 *) v1)->mUnk_06;
    if (v8 == 0) {
        return v8;
    }
    v9 = WCM_GetPhase();
    if (v9 == 9) {
        return v9;
    }
    data_ov004_022ef470.mUnk_04->mUnk_06 = 0;
    v10 = (s32) data_ov004_022ef470.mUnk_04;
    ((struct Unkov004_02275b58 *) v10)->mUnk_04 = 6;
    return v10;
}

// non-matching: regs, sched
s32 func_ov004_02275e44(void) {
    struct Unkov004_02275b58 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_02275b58 *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = data_ov004_022ef470.mUnk_04;
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_10;
    switch (v2) {
        case 1:
            return 2;
        case 2:
            return 2;
        case 3:
            func_ov004_02275d28();
            DWCi_SetError(5, data_ov004_022ef470.mUnk_00);
            data_ov004_022ef470.mUnk_04->mUnk_04 = 7;
            data_ov004_022ef470.mUnk_04->mUnk_10 = 4;
            return 7;
        case 4:
            return 7;
        case 5:
            return 5;
    }
    v3 = v1->mUnk_04;
    if (v3 == 1) {
        return v3;
    }
    v4 = DWC_AC_GetStatus();
    if (v4 == 5) {
        data_ov004_022ef470.mUnk_04->mUnk_04 = 4;
        data_ov004_022ef470.mUnk_04->mUnk_06 = 1;
        data_ov004_022ef470.mUnk_04->mUnk_0c = 1;
        return 4;
    }
    if (v4 < 0) {
        if (v4 >= -0xa) {
            data_ov004_022ef470.mUnk_04->mUnk_0c = 1;
            DWCi_SetError(9, 0xffff3be9);
            data_ov004_022ef470.mUnk_04->mUnk_04 = 8;
            return 8;
        }
        v5 = data_ov004_022ef470.mUnk_04;
        if ((data_ov004_022ef470.mUnk_04)->mUnk_0c == 0) {
            v6 = v5->mUnk_08;
            v7 = func_ov004_022a5314();
            data_ov004_022ef470.mUnk_00 = v4;
            func_ov004_02276018();
            DWC_InitInetEx(v5, v6, 1, (u16) v7);
            func_ov004_0226f7c0(data_ov004_022ef470.mUnk_04->mUnk_14, 1);
            data_ov004_022ef470.mUnk_04->mUnk_10 = 1;
            data_ov004_022ef470.mUnk_04->mUnk_00 = 0;
            return 2;
        }
        v8 = data_ov004_022ef470.mUnk_00;
        if (v8 < v4) {
            v4 = v8;
        }
        DWCi_SetError(5, v4);
        data_ov004_022ef470.mUnk_04->mUnk_04 = 7;
        return 7;
    }
    return 2;
}

void func_ov004_02276018(void) {
    struct Unkov004_02275b58 *v1;
    u32 v2;

    v1 = data_ov004_022ef470.mUnk_04;
    if (!v1) {
        return;
    }
    if (v1->mUnk_04 == 1) {
        if (v1->mUnk_10 == 1) {
            v2 = (s32) func_ov004_0226fb68();
            do {
                v2 = func_ov004_0226f830(v2) - 2;
            } while (v2 > 2);
            func_ov004_0226fb84();
        }
        data_ov004_022ef470.mUnk_04 = 0;
        return;
    }
    while (DWC_AC_Destroy() == 0) {
        OS_Sleep(0xa);
    }
    data_ov004_022ef470.mUnk_04 = 0;
}

s32 func_ov004_022760a4(void) {
    struct Unkov004_02275b58 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_ov004_022ef470.mUnk_04;
    if (!v1) {
        return 1;
    }
    v2 = v1->mUnk_04;
    if (v2 == 8) {
        return 1;
    }
    if (v2 == 1) {
        v3 = v1->mUnk_10;
        if (v3 == 1) {
            func_ov004_0226fb68();
            data_ov004_022ef470.mUnk_04->mUnk_10 = 5;
            return 0;
        }
        if (v3 == 5) {
            v4 = func_ov004_0226f830(v3);
            if (v4 == 1) {
                return 0;
            }
            if ((u32) (v4 - 2) <= 2) {
                func_ov004_0226fb84();
            }
        }
        data_ov004_022ef470.mUnk_04 = 0;
        return 1;
    }
    v1->mUnk_04 = 5;
    if (DWC_AC_Destroy() == 0) {
        return 0;
    }
    data_ov004_022ef470.mUnk_04 = 0;
    return 1;
}

s32 func_ov004_02276168(void) {
    struct Unkov004_02275b58 *v1;

    v1 = data_ov004_022ef470.mUnk_04;
    if (v1 && v1->mUnk_04 == 6) {
        return 1;
    }
    return 0;
}

s32 func_ov004_02276194(void) {
    return WCM_GetLinkLevel();
}

static inline BOOL IsDigit(u8 chr) {
    return chr >= 0x30 && chr <= 0x39;
}

BOOL ReadApInfo(struct ApInfo *apInfo) {
    s32 interrupts;
    u8 *macAddress;
    s32 apType;
    void *essid;
    u16 essidLength;
    u8 postalCode[10];

    MI_CpuFill8(apInfo, 0, 0x3c);
    apInfo->mPostalCodeDigit = 0xff;
    if (func_ov004_02275e44() != 4) {
        return FALSE;
    }
    apInfo->mApType = func_ov004_0226c4f4();
    if (apInfo->mApType == 0xff || apInfo->mApType > 99) {
        apInfo->mApType = 99;
        return FALSE;
    }
    interrupts = OS_DisableInterrupts();
    macAddress = WCM_GetApMacAddress();
    DC_InvalidateRange(macAddress, 6);
    if (!macAddress) {
        OS_RestoreInterrupts(interrupts);
        return FALSE;
    }
    MI_CpuCopy8(macAddress, apInfo->mMacAddress, 6);
    apType = apInfo->mApType;
    if (apType >= 0 && apType < 3) {
        essid = WCM_GetApEssid(&essidLength);
        DC_InvalidateRange(essid, 0x20);
        if (!essid) {
            OS_RestoreInterrupts(interrupts);
            return FALSE;
        }
        MI_CpuCopy8(essid, apInfo->mEssid, essidLength);
    }
    OS_RestoreInterrupts(interrupts);
    if (func_ov004_0226c524(postalCode) != 0) {
        apInfo->mPostalCodeDigit = IsDigit(postalCode[0]) ? postalCode[0] - '0' : 0xff;
        MI_CpuCopy8(&postalCode[1], apInfo->mPostalCodeRest, 9);
    } else {
        apInfo->mPostalCodeDigit = 0xff;
    }
    return TRUE;
}

BOOL ReportIfDisconnected(void) {
    u32 apType;

    func_ov004_02275d28();
    if (func_ov004_02276168() != 0) {
        apType = func_ov004_0226c4f4();
        if (apType == 0xff || apType > 0x63) {
            apType = 0x63;
        }
        if (WCM_GetPhase() == 0xb) {
            DWCi_SetError(9, 0xffff298c - apType);
        } else {
            DWCi_SetError(8, 0xffff2d10 - apType);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL StartServiceLocate(char *serviceCode, void *result) {
    s32 started;

    if (CreateSvcLoc((void *(*) (char *, s32)) DWC_Alloc, (void (*)(char *, void *, s32)) DWC_Free) == 0) {
        return FALSE;
    }
    started = strlen(serviceCode) == 0 ? StartSvcLocRequest("0000", result) : StartSvcLocRequest(serviceCode, result);
    if (started != 0) {
        return TRUE;
    }
    ReleaseSvcLoc();
    return FALSE;
}

s32 UpdateServiceLocate(void) {
    s32 v1;

    v1 = UpdateSvcLoc();
    if ((u32) (v1 - 3) <= 2) {
        ReleaseSvcLoc();
    }
    return v1;
}
