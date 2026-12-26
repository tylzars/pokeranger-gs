#include "code_0226c57c.h"
#include "code_0226c980.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02079c48.h"
#include "ov004/code_0226c000.h"

u32 DWCi_AC_CloseNetwork(u8 *phase);
void DWCi_AC_FreeAll(void);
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
void func_ov004_0226c61c(const u8 *a0, const u8 *a1, s32 a2);

s32 func_ov004_0226c5b8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    ACHOLD *v1;

    v1 = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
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

struct Unkov004_022ef340_4 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

struct Unkov004_0226c740Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ u8 mUnk_08;
};

void *DWCi_AC_GetMemPtr(u32 name);

void func_ov004_0226c740(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_0226c740Z *v1;
    s32 v2;

    v1 = DWCi_AC_GetMemPtr(1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_08;
    if ((v2 & a0) == 0) {
        return;
    }
    v1->mUnk_08 = v2 & ~a0;
    v1->mUnk_04(a0, a1, a2);
    if (a0 == 1) {
        data_ov004_022ef340.mUnk_0c = 0;
    }
}

struct Unkov004_0226c7a4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ u8 mUnk_08;
};

void DWCi_AC_FreeAll(void) {
    struct Unkov004_0226c7a4Z *v1;
    struct Unkov004_0226c7a4Z *v2;
    struct Unkov004_0226c7a4Z *v3;
    struct Unkov004_0226c7a4Z *v4;
    struct Unkov004_0226c7a4Z *v5;
    s32 v6;

    v1 = ((struct Unkov004_0226c7a4Z * (*) ()) DWCi_AC_GetMemPtr)(1);
    if (!v1) {
        return;
    }
    if ((v1->mUnk_08 & 0x10) != 0) {
        v2 = ((struct Unkov004_0226c7a4Z * (*) ()) DWCi_AC_GetMemPtr)(0x10);
        v1->mUnk_08 = v1->mUnk_08 & ~0x10;
        v1->mUnk_04(0x10, v2, 0xd18);
    }
    if ((v1->mUnk_08 & 8) != 0) {
        v3 = ((struct Unkov004_0226c7a4Z * (*) ()) DWCi_AC_GetMemPtr)(8);
        v1->mUnk_08 = v1->mUnk_08 & ~8;
        v1->mUnk_04(8, v3, 0xc);
    }
    if ((v1->mUnk_08 & 4) != 0) {
        v4 = ((struct Unkov004_0226c7a4Z * (*) ()) DWCi_AC_GetMemPtr)(4);
        v1->mUnk_08 = v1->mUnk_08 & ~4;
        v1->mUnk_04(4, v4, 0x58);
    }
    if ((v1->mUnk_08 & 2) != 0) {
        v5 = ((struct Unkov004_0226c7a4Z * (*) ()) DWCi_AC_GetMemPtr)(2);
        v1->mUnk_08 = v1->mUnk_08 & ~2;
        v1->mUnk_04(2, v5, 0x2300);
    }
    v6 = v1->mUnk_08;
    if ((v6 & 1) == 0) {
        return;
    }
    v1->mUnk_08 = v6 & ~1;
    v1->mUnk_04(1, v1, 0x24);
    (*(struct Unkov004_022ef340_4 *) &data_ov004_022ef340).mUnk_0c = 0;
}

void *DWCi_AC_GetMemPtr(u32 name) {
    if (name & 1) {
        return data_ov004_022ef340.mUnk_0c;
    }
    if (name & 2) {
        return data_ov004_022ef340.mUnk_00;
    }
    if (name & 4) {
        return data_ov004_022ef340.mUnk_04;
    }
    if (name & 8) {
        return data_ov004_022ef340.mUnk_08;
    }
    return name & 0x10 ? data_ov004_022ef340.mUnk_10 : 0;
}
