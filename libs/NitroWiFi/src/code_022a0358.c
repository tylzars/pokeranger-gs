#include "types.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "thread_sync_and_console_info.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "https_session_upkeep.h"
#include "code_0207781c.h"
#include "code_020779a0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207755c.h"
#include "code_022a0358.h"
#include "code_02077350.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "card_rom_backup_access.h"
#include "code_022a32a0.h"
#include "code_022a3e64.h"

struct Unkov004_022a0358Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

s32 func_ov004_022a0394();

u8 data_ov004_022f3cc0[2048];

s32 func_ov004_022a0358(s32 a0, s32 a1) {
    struct Unkov004_022a0358Z *v1;

    v1 = ((struct Unkov004_022a0358Z * (*) ()) func_ov004_0229dc6c)(func_ov004_022a0394, a0, 1);
    if (!v1) {
        return -0x21;
    }
    v1->mUnk_10 = a1;
    return ((s32(*)()) SOCLi_ExecCommandPacketInRecvPipe)(a0, v1);
}

struct Unkov004_022a0394 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022a0394B *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unkov004_022a0394B {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ struct Unkov004_022a0394C *mUnk_64;
    /* 68 */ u8 pad_68[0xb];
    /* 73 */ u8 mUnk_73;
};

struct Unk020cfca8_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_5 *mUnk_10;
    /* 14 */ struct Unk020cfca8_5 *mUnk_14;
};

struct Unkov004_022a0394C {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ struct Unkov004_022a0394D *mUnk_c4;
    /* c8 */ u8 pad_c8[0x18];
    /* e0 */ struct Unk020cfca8_5 mUnk_e0;
};

struct Unkov004_022a0394D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov004_022a80ac();

s32 func_ov004_022a0394(struct Unkov004_022a0394 *a0) {
    struct Unkov004_022a0394B *v1;
    struct Unkov004_022a0394C *v2;
    struct Unkov004_022a0394D *v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = v1->mUnk_64;
    v3 = v2->mUnk_c4;
    ((s32(*)()) OS_LockMutex)(&v2->mUnk_e0);
    v4 = a0->mUnk_10;
    if (v4 != 0) {
        v3->mUnk_0c = v4;
        func_ov004_022a80ac(1);
        v1->mUnk_73 = 4;
    } else {
        v1->mUnk_73 = 0;
        func_ov004_022a80ac(0);
        v3->mUnk_0c = 0;
    }
    ((s32(*)()) OS_UnlockMutex)(&v2->mUnk_e0);
    return 0;
}

struct Unkov004_022a03f8S {
    /* 00 */ struct OSThread *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
};

struct Unkov004_022a03f8T {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a03f8T *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022a03f8S *mUnk_a4;
};

struct Unkov004_022a03f8I {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov004_022a03f8T *mUnk_08;
};

struct Unkov004_022a03f8F {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2e];
    /* 34 */ void *mUnk_34;
};

struct Unkov004_022f2c7c_3;
extern struct Unkov004_022a03f8I OSi_ThreadInfo;
extern u8 data_ov004_022f2cfc[];
extern struct Unkov004_022a03f8F data_ov004_022f2fa4[];

struct Unkov004_022f2c7c_3 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ void *(*mUnk_14)(u32 size);
    /* 018 */ void (*mUnk_18)(void);
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ void (*mUnk_40)(void *block);
    /* 044 */ s32 mUnk_44;
    /* 048 */ u32 (*mUnk_48)(void);
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 *mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u64 mUnk_68[3];
};

extern struct Unkov004_022f2c7c_3 gSendFailed;

// non-matching: sched: the store of the reason comes after the compare instead of before it (3 words, first +0x10)
void func_ov004_022a03f8(u32 a0) {
    BOOL v1;
    struct Unkov004_022a03f8T *v2;
    struct Unkov004_022a03f8S *v3;
    s32 i;

    v1 = gSendFailed.mUnk_50 != 0;
    gSendFailed.mUnk_0c = a0;
    gSendFailed.mUnk_50 = 0;
    gSendFailed.mUnk_1c = 0;
    gSendFailed.mUnk_2c = 0;
    gSendFailed.mUnk_60 = 0;
    gSendFailed.mUnk_64 = 0;
    gSendFailed.mUnk_20 = 0;
    if (!v1) {
        return;
    }
    MI_CpuFill8(data_ov004_022f2cfc, 0, 0x60);
    for (v2 = OSi_ThreadInfo.mUnk_08; v2 != NULL; v2 = v2->mUnk_68) {
        v3 = v2->mUnk_a4;
        if (v3 != NULL && v3->mUnk_00 != NULL) {
            if (v3->mUnk_08 != 10 && v3->mUnk_08 != 11) {
                v3->mUnk_08 = 0;
            }
            if (v3->mUnk_04 != 0) {
                v3->mUnk_04 = 0;
                OS_WakeupThreadDirect(v3->mUnk_00);
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (data_ov004_022f2fa4[i].mUnk_04 != 0) {
            gSendFailed.mUnk_40(data_ov004_022f2fa4[i].mUnk_34);
            data_ov004_022f2fa4[i].mUnk_04 = 0;
        }
    }
    CPSi_SslCleanup();
}

void func_ov004_022a04fc(void) {
    s32 v1;

    v1 = (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_24;
    if (v1 == 0) {
        ((s32(*)()) func_0207781c)();
        return;
    }
    ((s32(*)()) func_020779a0)(v1);
}

void func_ov004_022a0524(void) {}

s32 func_ov004_022a0528(void) {
    return 1;
}

extern u8 data_ov004_022f2e24[];
extern u8 data_ov004_022f3cc0[];
extern u8 gRandomByteStateMixed[];
extern u8 CPSMyMac[];
extern u32 data_ov004_022b3040;
struct Unk020c6594_5;
extern struct Unk020c6594_5 gTcpipThread;

void func_ov004_022a0530(struct Unk022a0530 *a0) {
    func_02000b9c(BuildInfo.mSsl + 0xc);
    if (a0->mUnk_14 != 0) {
        gSendFailed.mUnk_68[0] = a0->mUnk_14;
        gSendFailed.mUnk_68[1] = 0x5d588b656c078965ULL;
        gSendFailed.mUnk_68[2] = 0x269ec3;
    } else {
        gSendFailed.mUnk_68[0] = OS_GetTick();
        gSendFailed.mUnk_68[1] = 0x5d588b656c078965ULL;
        gSendFailed.mUnk_68[2] = 0x269ec3;
    }
    if (a0->mUnk_04 != 0 && a0->mUnk_08 != 0) {
        gSendFailed.mUnk_14 = (void *(*) (u32)) a0->mUnk_04;
        gSendFailed.mUnk_40 = (void (*)(void *)) a0->mUnk_08;
    } else {
        gSendFailed.mUnk_14 = (void *(*) (u32)) func_ov004_022a0524;
        gSendFailed.mUnk_40 = (void (*)(void *)) func_ov004_022a0524;
    }
    gSendFailed.mUnk_10 = a0->mUnk_00;
    if (a0->mUnk_24 != 0) {
        gSendFailed.mUnk_02 = a0->mUnk_24;
    } else {
        gSendFailed.mUnk_02 = 0x5b4;
    }
    gSendFailed.mUnk_34 = a0->mUnk_28;
    gSendFailed.mUnk_24 = a0->mUnk_2c;
    if (a0->mUnk_0c != 0) {
        gSendFailed.mUnk_18 = (void (*)(void)) a0->mUnk_0c;
    } else {
        gSendFailed.mUnk_18 = func_ov004_022a0524;
    }
    if (a0->mUnk_10 != 0) {
        gSendFailed.mUnk_48 = (u32 (*)(void)) a0->mUnk_10;
    } else {
        gSendFailed.mUnk_48 = (u32 (*)(void)) func_ov004_022a0528;
    }
    gSendFailed.mUnk_58 = (u8 *) a0->mUnk_1c;
    gSendFailed.mUnk_5c = a0->mUnk_20;
    gSendFailed.mUnk_30 = 0;
    gSendFailed.mUnk_28 = 0;
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    gSendFailed.mUnk_08 = (u32) ((gSendFailed.mUnk_68[0] >> 32) * 0xf88 >> 32) + 0x400;
    OS_GetMacAddress(CPSMyMac);
    gSendFailed.mUnk_01 = 0;
    OS_CreateThread((OSThread *) &gTcpipThread, (void (*)(void *)) tcpip, 0, gRandomByteStateMixed, 0x800,
                    data_ov004_022b3040);
    OS_CreateThread((OSThread *) data_ov004_022f2e24, (void (*)(void *)) func_ov004_022a3f04, 0, data_ov004_022f3cc0,
                    0x800, data_ov004_022b3040);
    OS_WakeupThreadDirect((OSThread *) &gTcpipThread);
    OS_WakeupThreadDirect((OSThread *) data_ov004_022f2e24);
}

s32 func_ov004_022a076c(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = ((s32(*)()) OS_DisableInterrupts)();
    v2 = ((s32(*)()) OS_IsThreadTerminated)(data_ov004_022f2e24);
    if (v2 == 0) {
        v3 = (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_44;
        if (v3 == 0) {
            (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_44 = 1;
            ((s32(*)()) OS_WakeupThreadDirect)(data_ov004_022f2e24);
        }
    }
    ((s32(*)()) OS_RestoreInterrupts)(v1);
    return v2;
}

void func_ov004_022a07bc(s32 (*a0)()) {
    (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_3c = a0;
}

struct Unk02077058_4 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4 {
    /* 00 */ struct Unk0208bdf4 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_5 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_5 *mUnk_7c;
    /* 80 */ struct Unk020c6594_5 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_4 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4 mUnk_c4;
};

extern struct Unk020c6594_5 gTcpipThread;

void func_ov004_022a07cc(void) {
    ((s32(*)()) func_ov004_022a076c)();
    ((s32(*)()) OS_JoinThread)(((u8 *) &data_ov004_022f2e24));
    ((s32(*)()) func_0207755c)(&gTcpipThread);
    (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_54 = 0;
    ((s32(*)()) func_ov004_022a03f8)(0);
    (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_58 = 0;
    (*(struct Unkov004_022f2c7c_3 *) &gSendFailed).mUnk_5c = 0;
}
