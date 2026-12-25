#include "code_0208b2e8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208b278.h"
#include "code_02085854.h"
#include "mi_memory.h"
#include "code_0208bfb8.h"
#include "code_02079d64.h"
#include "code_020876a8.h"
#include "main/code_02089f38.h"
#include "code_020897c0.h"
#include "code_0207b834.h"
#include "code_020858dc.h"
#include "code_0208b770.h"
#include "multiboot_cache_and_task_info.h"
#include "code_0208b958.h"
#include "code_02089e44.h"
#include "code_02085048.h"
#include "code_020792f0.h"
#include "code_02085d68.h"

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

void func_0208b8fc(u16 a0);

s32 func_0208b2e8(u16 a0, u16 a1) {
    u32 e;

    e = OS_DisableInterrupts();
    if (data_020cf500.mUnk_08->mUnk_50d) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    if (!MBi_IsCommSizeValid(a0, 8, a1)) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    data_020cf500.mUnk_08->mUnk_10 = a1;
    data_020cf500.mUnk_08->mUnk_500 = a0;
    data_020cf500.mUnk_08->mUnk_502 = 8;
    OS_RestoreInterrupts(e);
    return 1;
}

s32 func_0208b380(void) {
    s32 r;

    data_020cf500.mUnk_08->mUnk_528 = 0;
    data_020cf500.mUnk_08->mUnk_52a = 0;
    data_020cf500.mUnk_08->mUnk_526 = 0;
    data_020cf500.mUnk_08->mUnk_538[8] = 0;
    func_0208b8fc(0xa);
    if (data_020cf500.mUnk_0c->mIsStartedEx == 0) {
        do {
            r = func_02085854(data_020cf500.mUnk_04, (s32(*)(...)) data_020cf500.mUnk_08->mUnk_508,
                              data_020cf500.mUnk_00);
        } while (r == 4);
        if (r != 2) {
            return 8;
        }
        WM_SetIndCallback((WirelessMessageCallback) data_020cf500.mUnk_08->mUnk_508);
        data_020cf500.mUnk_08->mUnk_50d = 1;
        return 0;
    }
    WM_SetIndCallback((WirelessMessageCallback) data_020cf500.mUnk_08->mUnk_508);
    data_020cf500.mUnk_08->mUnk_50d = 1;
    func_02089ea4();
    return 0;
}

s32 func_0208b454(u16 a0) {
    u32 e;
    s32 r;
    s32 i;
    struct MB_CommPWork *p;
    MBParentStateCallback cb;
    struct Unk0208b958B *q;

    e = OS_DisableInterrupts();
    data_020cf500.mUnk_08->mUnk_32 = a0;
    p = data_020cf500.mUnk_0c;
    data_020cf500.mUnk_04 = (void *) (((u32) p + 0x7d1f) & ~0x1f);
    cb = p->mParentCallback;
    MIi_CpuClear16(0, p->mChildUser, 0x69c0);
    MB_CommSetParentStateCallback(cb);
    data_020cf500.mUnk_0c->mBlockSizeMax = data_020cf500.mUnk_08->mUnk_500 - 6;
    func_0208bfb8(data_020cf500.mUnk_08->mUnk_502);
    func_0208bfe8(&data_020cf500.mUnk_0c->mReqDataBuf);
    i = 0;
    do {
        data_020cf500.mUnk_0c->mPCommState[i] = 0;
        data_020cf500.mUnk_0c->mChildEntryIndex[i] = -1;
        i++;
    } while (i < 15);
    data_020cf500.mUnk_0c->mEntryCount = 0;
    MIi_CpuClear16(0, data_020cf500.mUnk_0c->mUnk_1788, 0x5d40);
    MI_CpuFill8(data_020cf500.mUnk_0c->mReq2child, 0, sizeof(data_020cf500.mUnk_0c->mReq2child));
    data_020cf500.mUnk_08->mUnk_524 = 1;
    data_020cf500.mUnk_08->mUnk_51c = (void (*)(u32, void *)) MBi_CommParentCallback;
    data_020cf500.mUnk_08->mUnk_508 = (WMCallback) func_02089f38;
    q = data_020cf500.mUnk_08;
    q->mUnk_34 = q->mUnk_500;
    q = data_020cf500.mUnk_08;
    q->mUnk_518 = (q->mUnk_34 + 0x23) & ~0x1f;
    q = data_020cf500.mUnk_08;
    q->mUnk_36 = q->mUnk_502;
    q = data_020cf500.mUnk_08;
    q->mUnk_51a = (((q->mUnk_36 + 0xe) * 15 + 0x29) & ~0x1f) << 1;
    func_02089804();
    r = func_0208b380();
    OS_RestoreInterrupts(e);
    data_020cf500.mUnk_0c->mUseWvrFlag = PXI_IsCallbackReady(0xf, 1);
    return r;
}

s32 MB_StartParentFromIdle(u16 a0) {
    data_020cf500.mUnk_0c->mIsStartedEx = 1;
    return func_0208b454(a0);
}

s32 func_0208b65c(void) {
    s32 r;

    r = WM_Reset(data_020cf500.mUnk_08->mUnk_508);
    func_0208bae0(1, r);
    if (r == 2) {
        r = 0;
    }
    return r;
}

void func_0208b694(void) {
    func_0208b65c();
}

s32 func_0208bdc4();

s32 func_0208b6a0(void) {
    u32 e;
    s32 r;

    r = 1;
    e = OS_DisableInterrupts();
    if (!data_020cf500.mUnk_08->mUnk_50d) {
        func_02089ef4(0);
    } else if (!data_020cf500.mUnk_08->mUnk_526) {
        data_020cf500.mUnk_08->mUnk_5e4 = 0;
        data_020cf500.mUnk_08->mUnk_526 = 1;
        if (func_0208bdc4()) {
            MBi_EndTaskThread(func_0208b694);
            r = 0;
        } else {
            r = func_0208b65c();
        }
    }
    OS_RestoreInterrupts(e);
    return r;
}

// non-matching: regs, sched: ldr r3 at +0x7c vs ldr ip; from +0x98 registers r6, r7, r2, ip vs r3, r2, r7, lr; sub for
// -1 at +0xec vs at +0xdc
void MB_EndToIdle(void) {
    u32 v1;

    v1 = OS_DisableInterrupts();
    if (data_020cf500.mUnk_0c->mIsStartedEx == 0) {
        func_020793c0();
    }
    func_0208b6a0();
    OS_RestoreInterrupts(v1);
}

void func_0208b770(u32 a0) {
    u32 i;
    s32 n;
    u32 v1;
    u8 f;
    u16 v4;
    u32 v5;

    WM_Disconnect((WMCallback) func_02089f38, a0);
    if (a0 == 0 || a0 >= 16) {
        return;
    }
    i = a0 - 1;
    data_020cf500.mUnk_0c->mChildversion[i] = 0;
    MI_CpuFill8(&data_020cf500.mUnk_0c->mChildggid[i], 0, sizeof(u32));
    MI_CpuFill8(&data_020cf500.mUnk_0c->mChildUser[i], 0, sizeof(MBUserInfo));
    MBi_ClearParentPieceBuffer(a0);
    data_020cf500.mUnk_0c->mReq2child[i] = 0;
    n = data_020cf500.mUnk_0c->mChildEntryIndex[i];
    if (n != -1) {
        s32 v7;
        const s32 v8 = -1;

        f = (u8) n;
        v7 = 1;
        v5 = ~(v7 << a0);
        v4 = data_020cf500.mUnk_0c->mUnk_1788[f].mUnk_5c6;
        data_020cf500.mUnk_0c->mUnk_1788[f].mUnk_5c6 = v4 & v5;
        data_020cf500.mUnk_0c->mUnk_1788[f].mUnk_5c8 = data_020cf500.mUnk_0c->mUnk_1788[f].mUnk_5c8 | v7 << a0;
        data_020cf500.mUnk_0c->mChildEntryIndex[a0 - 1] = v8;
        v4 = data_020cf500.mUnk_0c->mUnk_1788[f].mUnk_5c4;
        data_020cf500.mUnk_0c->mUnk_1788[f].mUnk_5c4 = v4 & v5;
    }
    v1 = 1 << a0;
    if (data_020cf500.mUnk_0c->mChildEntryBmp & v1) {
        data_020cf500.mUnk_0c->mChildNum--;
        data_020cf500.mUnk_0c->mChildEntryBmp &= ~v1;
    }
    data_020cf500.mUnk_0c->mPCommState[i] = 0;
}

void func_0208b8fc(u16 a0) {
    data_020cf500.mUnk_20.mMaxChannelTime = a0;
}
