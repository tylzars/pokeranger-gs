#include "types.h"

struct Unk020846d0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk020846d0Y {
    /* 000 */ s32 pad_00[64];
    /* 100 */ struct Unk020846d0Z mUnk_100;
};

struct Unk020846d0X {
    /* 000 */ s32 pad_00[512];
    /* 800 */ struct Unk020846d0Y mUnk_800;
};

struct Unk020846d0W {
    /* 000 */ s32 pad_00[192];
    /* 300 */ struct Unk020846d0X mUnk_300;
};

struct Unk020846d0V {
    /* 000 */ struct Unk020846d0W *mUnk_00;
    /* 004 */ struct Unk020846d0X *mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ struct Unk020846d0Y *mUnk_0c;
    /* 010 */ struct Unk020846d0Z *mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 pad_16[0xb6];
    /* 0cc */ s32 mUnk_cc[16];
    /* 10c */ s32 mUnk_10c[16];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ u16 mUnk_150;
    /* 152 */ u8 pad_152[0xae];
    /* 200 */ struct Unk020846d0W mUnk_200;
};

struct Unk020846d0U {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xfe];
};

struct Unk020846d0T {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020846d0V *mUnk_04;
};

extern u8 bufMsgQ[];
extern u8 data_020c8f48[];
extern struct Unk020846d0U data_020c8fc0[];
extern struct Unk020846d0T wmInitialized;
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts();
s32 func_0207b828();
s32 PXI_IsCallbackReady();
s32 DC_InvalidateRange();
s32 MI_DmaFill32();
s32 WmClearFifoRecvFlag();
s32 OS_InitMessageQueue();
s32 DC_StoreRange();
s32 OS_SendMessage();
s32 PXI_SetFifoRecvCallback();
s32 func_02084bb8();

// non-matching: frame, pool, regs, order: 50 words differ (first +0x0)
s32 func_020846d0(struct Unk020846d0V *a0, u32 a1, s32 a2) {
    s32 v1;
    struct Unk020846d0V *v2;
    struct Unk020846d0V *v3;
    struct Unk020846d0V *v4;
    s32 v5;
    s32 v6;

    v1 = OS_DisableInterrupts();
    if (wmInitialized.mUnk_00 != 0) {
        OS_RestoreInterrupts(v1);
        return 3;
    }
    if (!a0) {
        OS_RestoreInterrupts(v1);
        return 6;
    }
    if (a1 > 3) {
        OS_RestoreInterrupts(v1);
        return 6;
    }
    if (((s32) a0 & 0x1f) != 0) {
        OS_RestoreInterrupts(v1);
        return 6;
    }
    func_0207b828();
    if (PXI_IsCallbackReady(0xa, 1) == 0) {
        OS_RestoreInterrupts(v1);
        return 4;
    }
    DC_InvalidateRange(a0, a2);
    MI_DmaFill32(a1, a0, 0, a2);
    wmInitialized.mUnk_04 = a0;
    a0->mUnk_00 = &a0->mUnk_200;
    v2 = wmInitialized.mUnk_04;
    v2->mUnk_04 = &v2->mUnk_00->mUnk_300;
    v3 = wmInitialized.mUnk_04;
    v3->mUnk_0c = &v3->mUnk_04->mUnk_800;
    v4 = wmInitialized.mUnk_04;
    v4->mUnk_10 = &v4->mUnk_0c->mUnk_100;
    WmClearFifoRecvFlag();
    v5 = 0;
    wmInitialized.mUnk_04->mUnk_14 = a1;
    wmInitialized.mUnk_04->mUnk_14c = v5;
    wmInitialized.mUnk_04->mUnk_150 = v5;
    while (v5 < 0x10) {
        wmInitialized.mUnk_04->mUnk_cc[v5] = 0;
        wmInitialized.mUnk_04->mUnk_10c[v5] = 0;
        v5++;
    }
    OS_InitMessageQueue(bufMsgQ, data_020c8f48, 0xa);
    for (v6 = 0; v6 < 0xa; v6++) {
        data_020c8fc0[v6].mUnk_00 = 0x8000;
        DC_StoreRange(&data_020c8fc0[v6], 2);
        OS_SendMessage(bufMsgQ, &data_020c8fc0[v6], 1);
    }
    PXI_SetFifoRecvCallback(0xa, func_02084bb8);
    wmInitialized.mUnk_00 = 1;
    OS_RestoreInterrupts(v1);
    return 0;
}
