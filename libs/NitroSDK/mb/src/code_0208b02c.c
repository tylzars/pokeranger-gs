#include "code_0208b02c.h"
#include "code_020790cc.h"
#include "types.h"
#include "multiboot_communication.h"
#include "code_02085554.h"
#include "processor_interrupt_flags_and_halt.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_02085854.h"
#include "multiboot_cache_and_task_info.h"
#include "code_020876a8.h"
#include "main/code_02089f38.h"
#include "code_020897c0.h"
#include "code_0207b834.h"
#include "code_020858dc.h"
#include "code_0208b770.h"
#include "code_02089e44.h"
#include "code_02085048.h"
#include "code_020792f0.h"
#include "code_02085d68.h"
#include "code_0208a800.h"

s32 MBi_GetBeaconPeriodDispersion(void) {
    u8 macAddress[6];
    u32 byteSum;
    s32 i;

    OS_GetMacAddress(macAddress);
    for (i = 0, byteSum = 0; i < 6; i++) {
        byteSum += macAddress[i];
    }
    byteSum = (byteSum + SYSTEM_WORK_PTR->mVblankCount) * 7;
    return byteSum % 0x14;
}

// non-matching: order
s32 MB_Init(u8 *a0, MBUserInfo *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0208b958B *v1;
    MB_CommPWork *v2;
    u32 v3;
    s32 i;
    u16 v4;
    u16 *v5;
    u16 *v6;
    s32 j;

    if (gWirelessDmaNo.mUnk_0c != NULL && gWirelessDmaNo.mUnk_0c->mIsMbInitialized != 0) {
        return 2;
    }
    v1 = (struct Unk0208b958B *) (((u32) a0 + 31) & ~31);
    v2 = (MB_CommPWork *) (((u32) v1 + sizeof(*v1) + 31) & ~31);
    if (a3 == 0x10000) {
        a3 = WM_GetNextTgid();
    }
    v3 = OS_DisableInterrupts();
    mbi_life_frame.mUnk_06 = 0xffff;
    mbi_life_frame.mUnk_00 = 5;
    mbi_life_frame.mUnk_02 = 40;
    mbi_life_frame.mUnk_04 = 40;
    mbi_life_frame.mUnk_0c = 1;
    gWirelessDmaNo.mUnk_00 = a4;
    gWirelessDmaNo.mUnk_08 = v1;
    gWirelessDmaNo.mUnk_0c = v2;
    MIi_CpuClear32(0, v1, sizeof(struct Unk0208b958B));
    MIi_CpuClear16(0, v2, 0x1340);
    v5 = v1->mUnk_530;
    i = 0;
    if (i < a1->mNameLength) {
        do {
            *v5++ = a1->mName[i];
            i++;
        } while (i < a1->mNameLength);
    }
    v6 = v1->mUnk_538;
    j = 0;
    do {
        v4 = *mbi_life_frame.mUnk_08;
        if (v4 == 0) {
            break;
        }
        mbi_life_frame.mUnk_08++;
        j++;
        *v6 = v4;
        v6++;
    } while (j < 16);
    MI_CpuCopy8(a1, &v2->mUser, sizeof(MBUserInfo));
    if (a1->mNameLength < 10) {
        v2->mUser.mName[a1->mNameLength] = 0;
    }
    v1->mUnk_500 = 0x100;
    v1->mUnk_502 = 8;
    v1->mUnk_518 = 0;
    v1->mUnk_51a = 0;
    v1->mUnk_52c = 1;
    v1->mUnk_504 = (s32) v2->mRecvBuffer;
    v1->mUnk_0e = 0;
    v1->mUnk_12 = 0;
    v1->mUnk_16 = 1;
    v1->mUnk_14 = 0;
    v1->mUnk_08 = a2;
    v1->mUnk_0c = a3;
    v1->mUnk_18 = MBi_GetBeaconPeriodDispersion() + 0xc8;
    v1->mUnk_10 = 15;
    v1->mUnk_50c = 0;
    v1->mUnk_50d = 0;
    v2->mIsMbInitialized = 1;
    v2->mStartMpBusy = 0;
    OS_RestoreInterrupts(v3);
    return 0;
}

u32 MBi_IsCommSizeValid(u32 sendDataSize, u32 receiveDataSize, u32 maxChildren) {
    s32 totalSize;
    if (sendDataSize > 0x1fe || sendDataSize < 0xe4) {
        return 0;
    }
    if (receiveDataSize > 0x10 || receiveDataSize < 8) {
        return 0;
    }
    totalSize = (sendDataSize + 0x26) * 4 + 0x14a + maxChildren * ((receiveDataSize + 0x20) * 4 + 0x70);
    if (totalSize < 0x15e0) {
        return 1;
    }
    return 0;
}

struct Unk0208a800B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02086830_2 {
    /* 000 */ u8 pad_00[0x1f];
    /* 01f */ u8 mUnk_1f[0x7ef];
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u8 pad_810[0x6];
    /* 816 */ u16 mUnk_816;
    /* 818 */ u8 pad_818[0x4];
    /* 81c */ u16 mUnk_81c;
};

struct Unk0208a800G_2 {
    /* 00 */ u8 pad_00[0x10];
};

struct Unk0208a800F {
    /* 00 */ struct Unk0208a800G_2 mUnk_00;
};

struct Unk0208a800C_2 {
    /* 000 */ u8 mUnk_00[0xca];
    /* 0ca */ u8 mUnk_ca;
    /* 0cb */ u8 mUnk_cb;
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 mUnk_cd;
    /* 0ce */ u8 mUnk_ce;
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 pad_d0[0x26];
    /* 0f6 */ u16 mUnk_f6;
    /* 0f8 */ struct Unk0208a800F mUnk_f8;
    /* 108 */ u8 pad_108[0x78];
};

struct Unkov027_020eaa60_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u16 mUnk_16;
    /* 0018 */ u16 mUnk_18;
    /* 001a */ u8 pad_1a[0x18];
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u16 mUnk_36;
    /* 0038 */ u8 pad_38[0x8];
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 (*mUnk_4c)();
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u16 mUnk_5e;
    /* 0060 */ u16 mUnk_60;
    /* 0062 */ u8 pad_62[0x3de];
    /* 0440 */ struct Unk0208a800B_2 mUnk_440;
    /* 0441 */ u8 pad_441[0xbf];
    /* 0500 */ u16 mUnk_500;
    /* 0502 */ u16 mUnk_502;
    /* 0504 */ struct Unk0208b094B *mUnk_504;
    /* 0508 */ s32 (*mUnk_508)();
    /* 050c */ u8 mUnk_50c;
    /* 050d */ u8 mUnk_50d;
    /* 050e */ u8 pad_50e[0xa];
    /* 0518 */ u16 mUnk_518;
    /* 051a */ u16 mUnk_51a;
    /* 051c */ s32 (*mUnk_51c)();
    /* 0520 */ u16 *mUnk_520;
    /* 0524 */ u16 mUnk_524;
    /* 0526 */ u16 mUnk_526;
    /* 0528 */ u16 mUnk_528;
    /* 052a */ u16 mUnk_52a;
    /* 052c */ u16 mUnk_52c;
    /* 052e */ u8 pad_52e[0x2];
    /* 0530 */ u16 mUnk_530;
    /* 0532 */ u8 pad_532[0x6];
    /* 0538 */ u16 mUnk_538;
    /* 053a */ u8 pad_53a[0xe];
    /* 0548 */ u16 mUnk_548;
    /* 054a */ u8 pad_54a[0x96];
    /* 05e0 */ u16 mUnk_5e0;
    /* 05e2 */ u16 mUnk_5e2;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ s32 mUnk_5e8;
    /* 05ec */ s32 mUnk_5ec;
    /* 05f0 */ u8 pad_5f0[0x10];
    /* 0600 */ struct Unk0208a800C_2 mUnk_600;
    /* 0780 */ u8 pad_780[0x800];
    /* 0f80 */ u8 mUnk_f80[0xe0];
    /* 1060 */ u8 mUnk_1060[0x240];
    /* 12a0 */ s32 mUnk_12a0;
    /* 12a4 */ s32 mUnk_12a4;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnk_13a8;
    /* 13ac */ s32 (*mUnk_13ac)();
    /* 13b0 */ s32 mUnk_13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mUnk_13c0[0x20];
    /* 13e0 */ u8 mUnk_13e0[0xa20];
    /* 1e00 */ struct Unk02086830_2 mUnk_1e00;
    /* 261e */ u8 pad_261e[0x2];
};

struct Unk020cf500_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020eaa60_2 *mUnk_08;
    /* 0c */ struct Unk0208b454 *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ struct Unk0208a800B_2 *mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 mUnk_2b;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
};

struct Unk0208b094B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0208b454 {
    /* 0000 */ u8 pad_00[0x400];
    /* 0400 */ struct Unk0208b094B_2 mUnk_400;
    /* 0401 */ u8 pad_401[0xeff];
    /* 1300 */ u8 mUnk_1300[0x2];
    /* 1302 */ u16 mUnk_1302[10];
    /* 1316 */ u16 mUnk_1316;
    /* 1318 */ s32 mUnk_1318;
    /* 131c */ s32 mUnk_131c;
    /* 1320 */ s32 mUnk_1320;
    /* 1324 */ u8 pad_1324[0x1c];
    /* 1340 */ u8 mUnk_1340[0x1a4];
    /* 14e4 */ s32 mUnk_14e4;
    /* 14e8 */ s32 mUnk_14e8[15];
    /* 1524 */ u8 mUnk_1524;
    /* 1525 */ u8 pad_1525[0x13];
    /* 1538 */ u8 mUnk_1538[0x21c];
    /* 1754 */ u8 mUnk_1754[0x34];
    /* 1788 */ u8 mUnk_1788[0x5d40];
    /* 74c8 */ s32 mUnk_74c8;
    /* 74cc */ u8 pad_74cc[0x853];
    /* 7d1f */ u8 mUnk_7d1f[0x4];
};

void MBi_SetMaxScanTime(u16 a0);

s32 MB_SetParentCommParam(u16 a0, u16 a1) {
    u32 e;

    e = OS_DisableInterrupts();
    if (gWirelessDmaNo.mUnk_08->mUnk_50d) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    if (!MBi_IsCommSizeValid(a0, 8, a1)) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    gWirelessDmaNo.mUnk_08->mUnk_10 = a1;
    gWirelessDmaNo.mUnk_08->mUnk_500 = a0;
    gWirelessDmaNo.mUnk_08->mUnk_502 = 8;
    OS_RestoreInterrupts(e);
    return 1;
}

s32 MBi_StartCommon(void) {
    s32 r;

    gWirelessDmaNo.mUnk_08->mUnk_528 = 0;
    gWirelessDmaNo.mUnk_08->mUnk_52a = 0;
    gWirelessDmaNo.mUnk_08->mUnk_526 = 0;
    gWirelessDmaNo.mUnk_08->mUnk_538[8] = 0;
    MBi_SetMaxScanTime(0xa);
    if (gWirelessDmaNo.mUnk_0c->mIsStartedEx == 0) {
        do {
            r = WM_Initialize(gWirelessDmaNo.mUnk_04, (WirelessMessageCallback) gWirelessDmaNo.mUnk_08->mUnk_508,
                              gWirelessDmaNo.mUnk_00);
        } while (r == 4);
        if (r != 2) {
            return 8;
        }
        WM_SetIndCallback((WirelessMessageCallback) gWirelessDmaNo.mUnk_08->mUnk_508);
        gWirelessDmaNo.mUnk_08->mUnk_50d = 1;
        return 0;
    }
    WM_SetIndCallback((WirelessMessageCallback) gWirelessDmaNo.mUnk_08->mUnk_508);
    gWirelessDmaNo.mUnk_08->mUnk_50d = 1;
    MBi_OnInitializeDone();
    return 0;
}

s32 MBi_StartParentCore(u16 a0) {
    u32 e;
    s32 r;
    s32 i;
    struct MB_CommPWork *p;
    MBParentStateCallback cb;
    struct Unk0208b958B *q;

    e = OS_DisableInterrupts();
    gWirelessDmaNo.mUnk_08->mUnk_32 = a0;
    p = gWirelessDmaNo.mUnk_0c;
    gWirelessDmaNo.mUnk_04 = (void *) (((u32) p + 0x7d1f) & ~0x1f);
    cb = p->mParentCallback;
    MIi_CpuClear16(0, p->mChildUser, 0x69c0);
    MB_CommSetParentStateCallback(cb);
    gWirelessDmaNo.mUnk_0c->mBlockSizeMax = gWirelessDmaNo.mUnk_08->mUnk_500 - 6;
    MBi_SetChildMPMaxSize(gWirelessDmaNo.mUnk_08->mUnk_502);
    MBi_SetParentPieceBuffer(&gWirelessDmaNo.mUnk_0c->mReqDataBuf);
    i = 0;
    do {
        gWirelessDmaNo.mUnk_0c->mPCommState[i] = 0;
        gWirelessDmaNo.mUnk_0c->mChildEntryIndex[i] = -1;
        i++;
    } while (i < 15);
    gWirelessDmaNo.mUnk_0c->mEntryCount = 0;
    MIi_CpuClear16(0, gWirelessDmaNo.mUnk_0c->mUnk_1788, 0x5d40);
    MI_CpuFill8(gWirelessDmaNo.mUnk_0c->mReq2child, 0, sizeof(gWirelessDmaNo.mUnk_0c->mReq2child));
    gWirelessDmaNo.mUnk_08->mUnk_524 = 1;
    gWirelessDmaNo.mUnk_08->mUnk_51c = (void (*)(u32, void *)) MBi_CommParentCallback;
    gWirelessDmaNo.mUnk_08->mUnk_508 = (WirelessMessageCallback) MBi_ParentCallback;
    q = gWirelessDmaNo.mUnk_08;
    q->mUnk_34 = q->mUnk_500;
    q = gWirelessDmaNo.mUnk_08;
    q->mUnk_518 = (q->mUnk_34 + 0x23) & ~0x1f;
    q = gWirelessDmaNo.mUnk_08;
    q->mUnk_36 = q->mUnk_502;
    q = gWirelessDmaNo.mUnk_08;
    q->mUnk_51a = (((q->mUnk_36 + 0xe) * 15 + 0x29) & ~0x1f) << 1;
    MB_InitSendGameInfoStatus();
    r = MBi_StartCommon();
    OS_RestoreInterrupts(e);
    gWirelessDmaNo.mUnk_0c->mUseWvrFlag = PXI_IsCallbackReady(0xf, 1);
    return r;
}

s32 MB_StartParentFromIdle(u16 a0) {
    gWirelessDmaNo.mUnk_0c->mIsStartedEx = 1;
    return MBi_StartParentCore(a0);
}

s32 MBi_CallReset(void) {
    s32 r;

    r = WM_Reset(gWirelessDmaNo.mUnk_08->mUnk_508);
    MBi_CheckWmErrcode(1, r);
    if (r == 2) {
        r = 0;
    }
    return r;
}

void MBi_OnReset(void) {
    MBi_CallReset();
}

s32 MBi_IsTaskAvailable();

s32 MBi_CommEnd(void) {
    u32 e;
    s32 r;

    r = 1;
    e = OS_DisableInterrupts();
    if (!gWirelessDmaNo.mUnk_08->mUnk_50d) {
        ReportMbEnded(0);
    } else if (!gWirelessDmaNo.mUnk_08->mUnk_526) {
        gWirelessDmaNo.mUnk_08->mUnk_5e4 = 0;
        gWirelessDmaNo.mUnk_08->mUnk_526 = 1;
        if (MBi_IsTaskAvailable()) {
            MBi_EndTaskThread(MBi_OnReset);
            r = 0;
        } else {
            r = MBi_CallReset();
        }
    }
    OS_RestoreInterrupts(e);
    return r;
}

void MB_EndToIdle(void) {
    u32 v1;

    v1 = OS_DisableInterrupts();
    if (gWirelessDmaNo.mUnk_0c->mIsStartedEx == 0) {
        OS_Terminate();
    }
    MBi_CommEnd();
    OS_RestoreInterrupts(v1);
}

void MB_DisconnectChild(u32 a0) {
    u32 i;
    s32 n;
    u32 v1;
    u8 f;
    u16 v4;
    u32 v5;

    WM_Disconnect((WirelessMessageCallback) MBi_ParentCallback, a0);
    if (a0 == 0 || a0 >= 16) {
        return;
    }
    i = a0 - 1;
    gWirelessDmaNo.mUnk_0c->mChildversion[i] = 0;
    MI_CpuFill8(&gWirelessDmaNo.mUnk_0c->mChildggid[i], 0, sizeof(u32));
    MI_CpuFill8(&gWirelessDmaNo.mUnk_0c->mChildUser[i], 0, sizeof(MBUserInfo));
    MBi_ClearParentPieceBuffer(a0);
    gWirelessDmaNo.mUnk_0c->mReq2child[i] = 0;
    n = gWirelessDmaNo.mUnk_0c->mChildEntryIndex[i];
    if (n != -1) {
        s32 v7;
        const s32 v8 = -1;

        f = (u8) n;
        v7 = 1;
        v5 = ~(v7 << a0);
        v4 = gWirelessDmaNo.mUnk_0c->mUnk_1788[f].mUnk_5c6;
        gWirelessDmaNo.mUnk_0c->mUnk_1788[f].mUnk_5c6 = v4 & v5;
        gWirelessDmaNo.mUnk_0c->mUnk_1788[f].mUnk_5c8 = gWirelessDmaNo.mUnk_0c->mUnk_1788[f].mUnk_5c8 | v7 << a0;
        gWirelessDmaNo.mUnk_0c->mChildEntryIndex[a0 - 1] = v8;
        v4 = gWirelessDmaNo.mUnk_0c->mUnk_1788[f].mUnk_5c4;
        gWirelessDmaNo.mUnk_0c->mUnk_1788[f].mUnk_5c4 = v4 & v5;
    }
    v1 = 1 << a0;
    if (gWirelessDmaNo.mUnk_0c->mChildEntryBmp & v1) {
        gWirelessDmaNo.mUnk_0c->mChildNum--;
        gWirelessDmaNo.mUnk_0c->mChildEntryBmp &= ~v1;
    }
    gWirelessDmaNo.mUnk_0c->mPCommState[i] = 0;
}

void MBi_SetMaxScanTime(u16 a0) {
    gWirelessDmaNo.mUnk_20.mMaxChannelTime = a0;
}

int WM_SetMPDataToPortEx(WMCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port, u16 prio);

s32 MBi_SetMPData(WMCallback callback, void *data, u16 dataSize, u16 unusedValue, u16 childMask) {
    s32 result;

    result = WM_SetMPDataToPortEx(callback, 0, data, dataSize, childMask, 1, 3);
    MBi_CheckWmErrcode(0xf, result);
    return result;
}

int MBi_SendMP(void *data, u32 size, u32 childMask) {
    struct Unk0208b958B *v1;
    s32 v2;
    u16 v3 = size;
    u16 v4 = childMask;

    v1 = gWirelessDmaNo.mUnk_08;
    if (v1->mUnk_528 == 0 || v1->mUnk_526 == 1) {
        return 1;
    }
    switch (v1->mUnk_524) {
        case 1:
            v2 = MBi_SetMPData(v1->mUnk_508, data, v3, v1->mUnk_52c == 0 ? 1000 : 0, v4);
            if (v2 == 2) {
                gWirelessDmaNo.mUnk_08->mUnk_50c = 1;
            }
            return v2 == 2 ? 0 : v2;
        case 2:
            v2 = MBi_SetMPData((WirelessMessageCallback) MBi_ChildCallback, data, v3, 0, v4);
            if (v2 == 2) {
                gWirelessDmaNo.mUnk_08->mUnk_50c = 1;
            }
            return v2 == 2 ? 0 : v2;
    }
    return 1;
}
