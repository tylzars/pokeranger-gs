#include "types.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a0a28.h"
#include "code_02078944.h"
#include "code_020779a0.h"
#include "code_022a0ae8.h"

s32 func_ov004_022a0988(s32 a0);

struct Unkov004_022f2d06_10 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_10 *mUnk_08;
};

struct Unkov004_022f2c7c_5 {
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
    /* 028 */ volatile u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ volatile u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ struct OSThread *volatile mUnk_54;
    /* 058 */ u8 *mUnk_58;
    /* 05c */ volatile u32 mUnk_5c;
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

struct Unkov004_022b304c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

extern struct Unkov004_022b304c_2 data_ov004_022b304c;
extern struct Unkov004_022f2c7c_5 gSendFailed;
s32 func_ov004_022ac748();

u8 data_ov004_022b3044[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

void func_ov004_022a0ae8(s32 a0, s32 a1, s32 a2, s32 a3) {
    MI_CpuCopy8(&data_ov004_022b304c, a0 + 6, 6);
    gSendFailed.mUnk_00 = func_ov004_022ac748(a0, a0 + 6, a1 - 6, a2, a3) < 0;
}

struct Unkov004_022a0b44 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x3];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

void func_ov004_022a0b44(const void *a0, const void *a1, u8 *a2, u32 a3, void *a4, u32 a5) {
    u32 v5;
    u32 v4;
    u16 v3;
    u32 v2;
    u8 *v1;

    v1 = gSendFailed.mUnk_58;
    if (v1 == 0) {
        return;
    }
    v2 = gSendFailed.mUnk_5c;
    if (v2 == 0) {
        return;
    }
    v5 = a3 + a5;
    if (v5 < 8 || v5 > 0x5e4) {
        return;
    }
    if (a2[0] != data_ov004_022b304c.mUnk_00 || a2[1] != data_ov004_022b304c.mUnk_01 ||
        a2[2] != data_ov004_022b304c.mUnk_02 || a2[6] != 8) {
        return;
    }
    if (a2[7] != 0 && a2[7] != 6) {
        return;
    }
    v3 = (v5 + 9) & ~1;
    v4 = gSendFailed.mUnk_28 + v3;
    if (gSendFailed.mUnk_28 < gSendFailed.mUnk_30 && gSendFailed.mUnk_30 <= v4) {
        return;
    }
    if (v4 == gSendFailed.mUnk_5c) {
        v4 = 0;
        if (gSendFailed.mUnk_30 == 0) {
            return;
        }
    } else if (v4 > gSendFailed.mUnk_5c) {
        v4 = v3;
        if (gSendFailed.mUnk_30 <= v3) {
            return;
        }
    }
    if (gSendFailed.mUnk_28 + v3 > gSendFailed.mUnk_5c) {
        if (gSendFailed.mUnk_5c - gSendFailed.mUnk_28 >= 2) {
            *(u16 *) (v1 + gSendFailed.mUnk_28) = 0;
        }
        gSendFailed.mUnk_28 = 0;
    }
    *(u16 *) (gSendFailed.mUnk_58 + gSendFailed.mUnk_28) = v3;
    MI_CpuCopy8(a1, gSendFailed.mUnk_58 + gSendFailed.mUnk_28 + 2, 6);
    MI_CpuCopy8(a0, gSendFailed.mUnk_58 + gSendFailed.mUnk_28 + 8, 6);
    MI_CpuCopy8(a2 + 6, gSendFailed.mUnk_58 + gSendFailed.mUnk_28 + 0xe, a3 - 6);
    if (a4 != 0 && a5 != 0) {
        MI_CpuCopy8(a4, gSendFailed.mUnk_58 + gSendFailed.mUnk_28 + 8 + a3, a5);
    }
    gSendFailed.mUnk_28 = v4;
}

void func_ov004_022a0d38(void *a0, void *a1, void *a2, u16 a3) {
    func_ov004_022a0b44(a0, a1, a2, a3, 0, 0);
    if (gSendFailed.mUnk_54 == 0) {
        return;
    }
    if (OS_IsThreadTerminated(gSendFailed.mUnk_54) == 0) {
        OS_WakeupThreadDirect(gSendFailed.mUnk_54);
    }
}

struct Unkov004_022a0d90Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct OSThread *mUnk_04;
};

struct Unkov004_022a0d90Y {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[1];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[8];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

extern struct Unkov004_022a0d90Z OSi_ThreadInfo;

s32 func_ov004_022a0d90(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = OS_DisableInterrupts();
    while (gSendFailed.mUnk_30 == gSendFailed.mUnk_28) {
        gSendFailed.mUnk_54 = OSi_ThreadInfo.mUnk_04;
        OS_SleepThread(0);
        gSendFailed.mUnk_54 = 0;
    }
    OS_RestoreInterrupts(v1);
    v2 = gSendFailed.mUnk_58;
    do {
        if ((u32) (gSendFailed.mUnk_5c - gSendFailed.mUnk_30) < 2) {
            gSendFailed.mUnk_30 = 0;
        }
        v3 = *(u16 *) ((u8 *) v2 + gSendFailed.mUnk_30);
        if (v3 == 0) {
            gSendFailed.mUnk_30 = 0;
            continue;
        }
    } while (v3 == 0);
    *a0 = v3 - 2;
    return gSendFailed.mUnk_58 + gSendFailed.mUnk_30 + 2;
}

void func_ov004_022a0e50(void) {
    u32 v1;

    v1 = OS_DisableInterrupts();
    gSendFailed.mUnk_30 = gSendFailed.mUnk_30 + *(u16 *) (gSendFailed.mUnk_58 + gSendFailed.mUnk_30);
    if (gSendFailed.mUnk_30 >= gSendFailed.mUnk_5c) {
        gSendFailed.mUnk_30 = 0;
    }
    OS_RestoreInterrupts(v1);
}

extern u8 CPSMyMac[];
extern u8 data_ov004_022b3044[];
struct Unkov004_022f2cfc {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u8 mUnk_04[6];
    /* a */ u16 mUnk_0a;
};

extern struct Unkov004_022f2cfc data_ov004_022f2cfc[];
s32 func_ov004_022a09ec();

u8 *func_ov004_022a0e94(u32 a0) {
    u32 v1;
    u32 v3;
    u8 *v2;
    u16 v4;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    if (a0 == 0x7f000001 || a0 == gSendFailed.mUnk_50) {
        v2 = CPSMyMac;
    } else if (func_ov004_022a09ec(a0) != 0 || is_multicast(a0) != 0) {
        v2 = data_ov004_022b3044;
    } else {
        for (v3 = 0; v3 < 8; v3++) {
            if (a0 == data_ov004_022f2cfc[v3].mUnk_00) {
                v4 = OS_GetTick() >> 16;
                data_ov004_022f2cfc[v3].mUnk_0a = v4;
                v2 = data_ov004_022f2cfc[v3].mUnk_04;
                break;
            }
        }
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

struct Unkov004_022a0f64 {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u8 mUnk_06[6];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16[6];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 mUnk_20[6];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
};

void func_ov004_022a0f64(u32 a0) {
    struct Unkov004_022a0f64 v1;
    u32 v2;

    MI_CpuFill8(&v1, 0, sizeof(v1));
    MI_CpuFill8(&v1, 0xff, 6);
    MI_CpuCopy8(CPSMyMac, v1.mUnk_06, 6);
    v1.mUnk_0c = 0x608;
    v1.mUnk_0f = 1;
    v1.mUnk_10 = 8;
    v1.mUnk_12 = 0x406;
    v1.mUnk_15 = 1;
    MI_CpuCopy8(CPSMyMac, v1.mUnk_16, 6);
    v2 = gSendFailed.mUnk_50;
    v1.mUnk_1c = ((u16) (v2 >> 16) >> 8) | ((u16) (v2 >> 16) << 8);
    v1.mUnk_1e = ((u16) v2 >> 8) | ((u16) v2 << 8);
    v1.mUnk_26 = ((u16) (a0 >> 16) >> 8) | ((u16) (a0 >> 16) << 8);
    v1.mUnk_28 = ((u16) a0 >> 8) | ((u16) a0 << 8);
    func_ov004_022a0ae8(&v1, 0x2a, 0, 0);
}

u8 *func_ov004_022a1060(u32 a0) {
    u32 v1;
    u32 v2;
    u8 *v3;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov004_022a0f64(a0);
        for (v2 = 0; v2 < 0x14; v2++) {
            if (gSendFailed.mUnk_50 == 0) {
                return 0;
            }
            func_020779a0(0x64);
            v3 = func_ov004_022a0e94(a0);
            if (v3 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void func_ov004_022a10d0(u8 *a0, u32 a1, u32 a2) {
    u16 v1;
    u32 v3;
    u16 v2;
    u32 v4;
    struct Unkov004_022f2cfc *v5;

    if (a1 == 0x7f000001 || a1 == gSendFailed.mUnk_50 || func_ov004_022a0988(a1) == 0 || is_multicast(a1) != 0) {
        return;
    }
    v1 = OS_GetTick() >> 16;
    for (v4 = 0; v4 < 8; v4++) {
        if (a1 == data_ov004_022f2cfc[v4].mUnk_00) {
            data_ov004_022f2cfc[v4].mUnk_0a = v1;
            MI_CpuCopy8(a0, data_ov004_022f2cfc[v4].mUnk_04, 6);
            return;
        }
    }
    if (a2 != 0) {
        v2 = 0;
        v3 = 0;
        for (v4 = 0, v5 = data_ov004_022f2cfc; v4 < 8; v4++) {
            if (v5->mUnk_00 == 0) {
                v3 = v4;
                break;
            }
            if ((s16) (v1 - v5->mUnk_0a) > v2) {
                v2 = v1 - v5->mUnk_0a;
                v3 = v4;
            }
            v5++;
        }
        data_ov004_022f2cfc[v3].mUnk_00 = a1;
        MI_CpuCopy8(a0, data_ov004_022f2cfc[v3].mUnk_04, 6);
        data_ov004_022f2cfc[v3].mUnk_0a = v1;
    }
}
