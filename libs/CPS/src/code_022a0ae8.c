#include "types.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a0a28.h"
#include "code_02078944.h"
#include "code_020779a0.h"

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

struct Unkov004_022b304c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

extern struct Unkov004_022b304c_2 data_ov004_022b304c;
extern struct Unkov004_022f2c7c_5 gSendFailed;
s32 func_ov004_022ac748();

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

// non-matching: size, frame: 12 bytes smaller (0x1e8 vs 0x1f4); 93 words differ (first +0x0)
void func_ov004_022a0b44(s32 a0, s32 a1, struct Unkov004_022a0b44 *a2, s32 a3, s32 a4, s32 a5) {
    struct Unkov004_022f2c7c_5 *v23;
    struct Unkov004_022f2c7c_5 *v22;
    struct Unkov004_022f2c7c_5 *v21;
    struct Unkov004_022f2c7c_5 *v20;
    struct Unkov004_022f2c7c_5 *v19;
    struct Unkov004_022f2c7c_5 *v18;
    u32 v17;
    u32 v16;
    u32 v15;
    struct Unkov004_022f2c7c_5 *v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    struct Unkov004_022b304c_2 *v5;
    u32 v4;
    s32 v3;
    s32 v2;
    struct Unkov004_022f2c7c_5 *v1;

    v1 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    v2 = v1->mUnk_58;
    if (v2 != 0) {
        v3 = v1->mUnk_5c;
    }
    if (v2 == 0 || v3 == 0) {
        return;
    }
    v4 = a3 + a5;
    if (v4 < 8) {
        return;
    }
    if (v4 > 0x5e4) {
        return;
    }
    v5 = ((struct Unkov004_022b304c_2 *) &data_ov004_022b304c);
    v6 = v5->mUnk_00;
    v7 = a2->mUnk_00;
    if (v7 == v6) {
        v8 = a2->mUnk_01;
        v9 = v5->mUnk_01;
        if (v8 == v9) {
            v10 = a2->mUnk_02;
            v11 = v5->mUnk_02;
            if (v10 == v11) {
                v12 = a2->mUnk_06;
            }
        }
    }
    if (v7 != v6 || v8 != v9 || v10 != v11 || v12 != 8) {
        return;
    }
    v13 = a2->mUnk_07;
    if (v13 != 0 && v13 != 6) {
        return;
    }
    v14 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    v15 = ((v4 + 9) & ~1) << 0x10;
    v16 = v15 >> 0x10;
    v17 = v14->mUnk_28 + (v15 >> 0x10);
    if (v14->mUnk_28 < v14->mUnk_30 && v14->mUnk_30 <= v17) {
        return;
    }
    v18 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    if (v17 == v18->mUnk_5c) {
        v17 = 0;
        if (v18->mUnk_30 == 0) {
            return;
        }
    } else if (v17 > v18->mUnk_5c) {
        v17 = v16;
        if (v18->mUnk_30 <= v16) {
            return;
        }
    }
    v19 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    if ((u32) (v19->mUnk_28 + v16) > v19->mUnk_5c) {
        if ((u32) (v19->mUnk_5c - v19->mUnk_28) >= 2) {
            *(u16 *) ((u8 *) v2 + v19->mUnk_28) = 0;
        }
        (*(struct Unkov004_022f2c7c_5 *) &gSendFailed).mUnk_28 = 0;
    }
    v20 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    *(u16 *) ((u8 *) v20->mUnk_58 + v20->mUnk_28) = v16;
    ((struct Unkov004_022f2d06_10 * (*) ()) MI_CpuCopy8)(a1, v20->mUnk_58 + v20->mUnk_28 + 2, 6);
    v21 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    ((struct Unkov004_022f2d06_10 * (*) ()) MI_CpuCopy8)(a0, v21->mUnk_58 + v21->mUnk_28 + 8, 6);
    v22 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    ((struct Unkov004_022f2d06_10 * (*) ()) MI_CpuCopy8)(&a2->mUnk_06, v22->mUnk_58 + v22->mUnk_28 + 0xe, a3 - 6);
    if (a4 != 0) {
        if (a5 != 0) {
            v23 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
            ((struct Unkov004_022f2d06_10 * (*) ()) MI_CpuCopy8)(a4, v23->mUnk_58 + v23->mUnk_28 + 8 + a3);
        }
    }
    (*(struct Unkov004_022f2c7c_5 *) &gSendFailed).mUnk_28 = v17;
}

// non-matching: order: 1 word differs (first +0x2c)
struct Unkov004_022f2c7c_5 *func_ov004_022a0d38(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov004_022f2c7c_5 *v1;
    struct Unkov004_022f2c7c_5 *v2;

    ((s32(*)()) func_ov004_022a0b44)(a0, a1, a2, a3, 0, 0);
    v1 = ((struct Unkov004_022f2c7c_5 *) &gSendFailed);
    if (v1->mUnk_54 == 0) {
        return v1;
    }
    v2 = ((struct Unkov004_022f2c7c_5 * (*) ()) OS_IsThreadTerminated)(v1->mUnk_54);
    if (v2) {
        return v2;
    }
    return ((struct Unkov004_022f2c7c_5 * (*) ())
                OS_WakeupThreadDirect)((*(struct Unkov004_022f2c7c_5 *) &gSendFailed).mUnk_54);
}

struct Unkov004_022a0d90Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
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

// non-matching: order: 4 words differ (first +0xc)
void func_ov004_022a0e50(void) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    *(u16 *) &gSendFailed.mUnk_30 =
        *(u16 *) &gSendFailed.mUnk_30 + *(u16 *) ((u8 *) gSendFailed.mUnk_58 + gSendFailed.mUnk_30);
    if (gSendFailed.mUnk_30 >= gSendFailed.mUnk_5c) {
        gSendFailed.mUnk_30 = 0;
    }
    OS_RestoreInterrupts(v1);
}

extern u8 CPSMyMac[];
extern u8 data_ov004_022b3044[];
extern u8 data_ov004_022f2cfc[];
extern u8 data_ov004_022f2d06[];
s32 func_ov004_022a09ec();

// non-matching: size: 28 bytes larger (0xec vs 0xd0); 42 words differ (first +0x4)
s32 func_ov004_022a0e94(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s64 v6;

    v1 = ((s32(*)()) OS_DisableInterrupts)();
    v2 = 0;
    switch (a0) {
        case 0x7f000001:
            break;
        default:
            v3 = *(s32 *) ((u8 *) ((u8 *) &gSendFailed) + 0x50);
            break;
    }
    if (a0 == 0x7f000001 || a0 == v3) {
        v2 = (s32) CPSMyMac;
    } else if (func_ov004_022a09ec(a0) == 0 && ((s32(*)()) is_multicast)(a0) == 0) {
        v4 = (s32) data_ov004_022f2cfc;
        v5 = 0;
        while (a0 != *(s32 *) ((u8 *) v4)) {
            v5++;
            v4 += 0xc;
            if (v5 < 8) {
                continue;
            }
            ((s32(*)()) OS_RestoreInterrupts)(v1);
            return v2;
        }
        v6 = ((s64(*)()) OS_GetTick)();
        *(u16 *) ((u8 *) data_ov004_022f2d06 + v5 * 0xc) = (s32) (v6 >> 16);
        v2 = v5 * 0xc + (s32) data_ov004_022f2cfc + 4;
    } else {
        v2 = (s32) data_ov004_022b3044;
    }
    ((s32(*)()) OS_RestoreInterrupts)(v1);
    return v2;
}

struct Unkov004_022f3164_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x4];
};

struct Unkov004_022a0f64Z {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022a0f64Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x1];
    /* 0f */ u8 mUnk_0f;
};

// non-matching: order: 11 words differ (first +0x48)
void func_ov004_022a0f64(u32 a0) {
    u32 v1;
    u16 v2;
    u16 v3;
    u16 v4;
    u16 v5;
    struct Unkov004_022a0f64Z sp16;
    struct Unkov004_022a0f64Y sp6;
    u8 sp0[6];

    ((s32(*)()) MI_CpuFill8)(sp0, 0, 0x2a);
    ((s32(*)()) MI_CpuFill8)(sp0, 0xff, 6);
    ((struct Unkov004_022f2d06_10 * (*) ()) MI_CpuCopy8)(((struct Unkov004_022f3164_3 *) &CPSMyMac), &sp6, 6);
    sp6.mUnk_09 = 1;
    sp6.mUnk_06 = 0x608;
    sp6.mUnk_0f = 1;
    sp6.mUnk_0a = 8;
    sp6.mUnk_0c = 0x406;
    ((struct Unkov004_022f2d06_10 * (*) ()) MI_CpuCopy8)(((struct Unkov004_022f3164_3 *) &CPSMyMac), &sp16, 6);
    v1 = (*(struct Unkov004_022f2c7c_5 *) &gSendFailed).mUnk_50;
    v2 = a0 >> 0x10;
    v3 = a0;
    v4 = v1 >> 0x10;
    v5 = v1;
    sp16.mUnk_06 = (v4 << 8) | (v4 >> 8);
    sp16.mUnk_08 = (v5 << 8) | (v5 >> 8);
    sp16.mUnk_10 = (v2 << 8) | (v2 >> 8);
    sp16.mUnk_12 = (v3 << 8) | (v3 >> 8);
    ((s32(*)()) func_ov004_022a0ae8)(sp0, 0x2a, 0, 0);
}

struct Unkov004_022f3164_3 *func_ov004_022a1060(s32 a0) {
    u32 v1;
    u32 v2;
    struct Unkov004_022f3164_3 *v3;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov004_022a0f64(a0);
        for (v2 = 0; v2 < 0x14; v2++) {
            if (gSendFailed.mUnk_50 == 0) {
                return 0;
            }
            func_020779a0(0x64);
            v3 = func_ov004_022a0e94(a0);
            if (v3) {
                return v3;
            }
        }
    }
    return 0;
}

s32 func_ov004_022a0988();

// non-matching: size: 8 bytes larger (0x144 vs 0x13c); 43 words differ (first +0x8)
s32 func_ov004_022a10d0(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    u16 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;

    v1 = a0;
    if (a1 != 0x7f000001) {
        a0 = (s32) ((u8 *) &gSendFailed);
        a0 = *(s32 *) ((u8 *) a0 + 0x50);
    }
    if (a1 == 0x7f000001 || a1 == a0) {
        return a0;
    }
    v2 = func_ov004_022a0988(a1);
    if (v2 == 0) {
        return v2;
    }
    v3 = ((s32(*)()) is_multicast)(a1);
    if (v3 != 0) {
        return v3;
    }
    v4 = ((s64(*)()) OS_GetTick)();
    v5 = (s32) ((u8 *) &data_ov004_022f2cfc);
    v6 = (s32) (v4 >> 16);
    v7 = 0;
    do {
        v8 = *(s32 *) ((u8 *) v5);
        if (a1 == v8) {
            *(u16 *) ((u8 *) ((u8 *) &data_ov004_022f2d06) + v7 * 0xc) = v6;
            return ((s32(*)()) MI_CpuCopy8)(v1, v7 * 0xc + (s32) ((u8 *) &data_ov004_022f2cfc) + 4, 6);
        }
        v7++;
        v5 += 0xc;
    } while (v7 < 8);
    if (a2 == 0) {
        return v8;
    }
    v9 = 0;
    v10 = (s32) ((u8 *) &data_ov004_022f2cfc);
    v11 = 0;
    for (v12 = 0; v12 < 8; v12++) {
        if (*(s32 *) ((u8 *) v10) == 0) {
            v11 = v12;
            break;
        }
        v13 = *(u16 *) ((u8 *) v10 + 0xa);
        v10 += 0xc;
        v14 = v6 - v13 << 0x10;
        if (v9 < v14 >> 0x10) {
            v11 = v12;
            v9 = (u32) v14 >> 0x10;
        }
    }
    *(s32 *) ((u8 *) ((u8 *) &data_ov004_022f2cfc) + v11 * 0xc) = a1;
    ((s32(*)()) MI_CpuCopy8)(v1, v11 * 0xc + (s32) ((u8 *) &data_ov004_022f2cfc) + 4, 6);
    *(u16 *) ((u8 *) ((u8 *) &data_ov004_022f2d06) + v11 * 0xc) = v6;
    return (s32) ((u8 *) &data_ov004_022f2d06);
}
