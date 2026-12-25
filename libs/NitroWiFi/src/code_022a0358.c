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

struct Unkov004_022a0358Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

s32 func_ov004_022a0394();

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

typedef s32 (*FN)();
extern u8 OSi_ThreadInfo[];
extern u8 data_ov004_022f2cfc[];
extern u8 data_ov004_022f2fa4[];
extern u8 gSendFailed[];

// non-matching: regs, order: 27 words differ (first +0x8)
void func_ov004_022a03f8(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = *(s32 *) ((u8 *) gSendFailed + 0x50);
    *(s32 *) ((u8 *) gSendFailed + 0xc) = a0;
    *(s32 *) ((u8 *) gSendFailed + 0x50) = 0;
    *(s32 *) ((u8 *) gSendFailed + 0x1c) = 0;
    *(s32 *) ((u8 *) gSendFailed + 0x2c) = 0;
    *(s32 *) ((u8 *) gSendFailed + 0x60) = 0;
    *(s32 *) ((u8 *) gSendFailed + 0x64) = 0;
    *(s32 *) ((u8 *) gSendFailed + 0x20) = 0;
    if (v2 == (v1 != 0)) {
        return;
    }
    MI_CpuFill8((s32) data_ov004_022f2cfc, 0, 0x60);
    v2 = *(s32 *) ((u8 *) OSi_ThreadInfo + 8);
    switch (v2) {
        case 0:
            break;
        default:
            do {
                v3 = *(s32 *) ((u8 *) v2 + 0xa4);
                if (v3 != 0 && *(s32 *) ((u8 *) v3) != 0) {
                    v4 = *(u8 *) ((u8 *) v3 + 8);
                    if (v4 != 0xa && v4 != 0xb) {
                        *(u8 *) ((u8 *) v3 + 8) = 0;
                    }
                    if (*(s32 *) ((u8 *) v3 + 4) != 0) {
                        *(s32 *) ((u8 *) v3 + 4) = 0;
                        OS_WakeupThreadDirect(*(s32 *) ((u8 *) v3));
                    }
                }
                v2 = *(s32 *) ((u8 *) v2 + 0x68);
            } while (v2 != 0);
            break;
        case 1:
            break;
    }
    v5 = 0;
    v6 = (s32) data_ov004_022f2fa4;
    for (; v5 < 8; v5++) {
        if (*(u16 *) ((u8 *) v6 + 4) != 0) {
            ((FN) * (s32 *) ((u8 *) gSendFailed + 0x40))(*(s32 *) ((u8 *) v6 + 0x34));
            *(u16 *) ((u8 *) v6 + 4) = 0;
        }
        v6 += 0x38;
    }
    CPSi_SslCleanup();
}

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
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 (*mUnk_18)();
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s64 mUnk_68;
    /* 070 */ s64 mUnk_70;
    /* 078 */ s64 mUnk_78;
    /* 080 */ u8 pad_80[0x9c];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ s32 mUnk_160;
};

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
