#include "types.h"

struct Unk020846d0S {
    /* 000 */ u8 pad_00[0x19c];
};

struct Unk020846d0V {
    /* 000 */ u32 mUnk_000;
    /* 004 */ struct Unk020846d0S *st;
    /* 008 */ u8 mUnk_008[4];
    /* 00c */ void *mUnk_00c;
    /* 010 */ void *mUnk_010;
    /* 014 */ u16 mUnk_014;
    /* 016 */ u16 mUnk_016;
    /* 018 */ s32 cbTable[0x2c];
    /* 0c8 */ s32 mUnk_0c8;
    /* 0cc */ s32 indCb[16];
    /* 10c */ void *indArg[16];
    /* 14c */ u32 bitmap;
    /* 150 */ u16 mUnk_150;
};

struct Unk020846d0T {
    /* 00 */ u16 init;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020846d0V *work;
};

extern u8 bufMsgQ[];
extern u8 data_020c8f48[];
extern u16 data_020c8fc0[10][0x80] __attribute__((aligned(32)));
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

u8 data_020c8f48[40];

s32 func_020846d0(struct Unk020846d0V *a0, u16 a1, u32 a2) {
    u32 e;
    int j;
    int i;

    e = OS_DisableInterrupts();
    if (wmInitialized.init != 0) {
        OS_RestoreInterrupts(e);
        return 3;
    }
    if (a0 == 0) {
        OS_RestoreInterrupts(e);
        return 6;
    }
    if (a1 > 3) {
        OS_RestoreInterrupts(e);
        return 6;
    }
    if (((u32) a0 & 0x1f) != 0) {
        OS_RestoreInterrupts(e);
        return 6;
    }
    func_0207b828();
    if (PXI_IsCallbackReady(0xa, 1) == 0) {
        OS_RestoreInterrupts(e);
        return 4;
    }
    DC_InvalidateRange(a0, a2);
    MI_DmaFill32(a1, a0, 0, a2);
    wmInitialized.work = a0;
    ((struct Unk020846d0V *) a0)->mUnk_000 = (u32) a0 + 0x200;
    wmInitialized.work->st = (struct Unk020846d0S *) (wmInitialized.work->mUnk_000 + 0x300);
    wmInitialized.work->mUnk_00c = (u8 *) wmInitialized.work->st + 0x800;
    wmInitialized.work->mUnk_010 = (u8 *) wmInitialized.work->mUnk_00c + 0x100;
    WmClearFifoRecvFlag();
    wmInitialized.work->mUnk_014 = a1;
    wmInitialized.work->bitmap = 0;
    wmInitialized.work->mUnk_150 = 0;
    for (i = 0; i < 16; i++) {
        wmInitialized.work->indCb[i] = 0;
        wmInitialized.work->indArg[i] = 0;
    }
    OS_InitMessageQueue(&bufMsgQ, data_020c8f48, 10);
    for (j = 0; j < 10; j++) {
        data_020c8fc0[j][0] = 0x8000;
        DC_StoreRange(data_020c8fc0[j], 2);
        OS_SendMessage(&bufMsgQ, data_020c8fc0[j], 1);
    }
    PXI_SetFifoRecvCallback(0xa, func_02084bb8);
    wmInitialized.init = 1;
    OS_RestoreInterrupts(e);
    return 0;
}
