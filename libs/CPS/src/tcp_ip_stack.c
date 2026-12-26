#include "types.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "code_02077ebc.h"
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
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_022a6ef0.h"
#include "code_020778f0.h"
#include "code_02274d3c_types.h"
#include "code_022a7bd8.h"
#include "code_022a8074.h"
#include "code_0208e2f0.h"

OSThread data_ov004_022f2e24;

u32 data_ov004_022b3040 = 0x10;

u8 data_ov004_022f3cc0[2048];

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

struct Unkov004_022f2fa4 data_ov004_022f2fa4[8];

// non-matching: sched
void func_ov004_022a03f8(u32 a0) {
    BOOL v1;
    OSThread *v2;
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
    for (v2 = OSi_ThreadInfo.mListHead; v2 != NULL; v2 = v2->mNext) {
        v3 = v2->mUnk_a4[0];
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

    v1 = gSendFailed.mUnk_24;
    if (v1 == 0) {
        func_0207781c();
        return;
    }
    func_020779a0(v1);
}

void func_ov004_022a0524(void) {}

s32 func_ov004_022a0528(void) {
    return 1;
}

extern u8 data_ov004_022f3cc0[];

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
        gSendFailed.mUnk_18 = (void (*)(void)) func_ov004_022a0524;
    }
    if (a0->mUnk_10 != 0) {
        gSendFailed.mUnk_48 = (u32(*)(void)) a0->mUnk_10;
    } else {
        gSendFailed.mUnk_48 = (u32(*)(void)) func_ov004_022a0528;
    }
    gSendFailed.mUnk_58 = (u8 *) a0->mUnk_1c;
    gSendFailed.mUnk_5c = a0->mUnk_20;
    gSendFailed.mUnk_30 = 0;
    gSendFailed.mUnk_28 = 0;
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    gSendFailed.mUnk_08 = (u32) ((gSendFailed.mUnk_68[0] >> 32) * 0xf88 >> 32) + 0x400;
    OS_GetMacAddress(CPSMyMac);
    gSendFailed.mUnk_01 = 0;
    OS_CreateThread((OSThread *) &gTcpipThread, (void (*)(void *)) tcpip, 0, &gRandomByteStateMixed, 0x800,
                    data_ov004_022b3040);
    OS_CreateThread(&data_ov004_022f2e24, (void (*)(void *)) func_ov004_022a3f04, 0, data_ov004_022f3cc0, 0x800,
                    data_ov004_022b3040);
    OS_WakeupThreadDirect((OSThread *) &gTcpipThread);
    OS_WakeupThreadDirect(&data_ov004_022f2e24);
}

s32 func_ov004_022a076c(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = OS_DisableInterrupts();
    v2 = OS_IsThreadTerminated(&data_ov004_022f2e24);
    if (v2 == 0) {
        v3 = gSendFailed.mUnk_44;
        if (v3 == 0) {
            gSendFailed.mUnk_44 = 1;
            OS_WakeupThreadDirect(&data_ov004_022f2e24);
        }
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

void func_ov004_022a07bc(s32 (*a0)()) {
    gSendFailed.mUnk_3c = (void (*)(void)) a0;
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

void func_ov004_022a07cc(void) {
    ((s32(*)()) func_ov004_022a076c)();
    OS_JoinThread(&data_ov004_022f2e24);
    func_0207755c((OSThread *) &gTcpipThread);
    gSendFailed.mUnk_54 = 0;
    ((s32(*)()) func_ov004_022a03f8)(0);
    gSendFailed.mUnk_58 = 0;
    gSendFailed.mUnk_5c = 0;
}

OSThread gTcpipThread;

void func_ov004_022a0814(s32 a0) {
    data_ov004_022b3040 = a0;
    OS_SetThreadPriority(&gTcpipThread, a0);
    OS_SetThreadPriority(&data_ov004_022f2e24, a0);
}

u32 calc_checksum_do(const void *buffer, u32 length, u32 sum) {
    const u8 *bytes = buffer;

    if ((u32) bytes & 1) {
        while (length > 1) {
            sum += (u16) ((bytes[0] << 8) | bytes[1]);
            bytes += 2;
            length -= 2;
        }
    } else {
        u16 word = sum;

        sum = (u16) ((word >> 8) | (word << 8));
        while (length > 1) {
            sum += *(const u16 *) bytes;
            bytes += 2;
            length -= 2;
        }
        sum = ((sum >> 8) & 0x00ff00ff) | ((sum << 8) & 0xff00ff00);
        sum = (sum >> 16) | (sum << 16);
    }
    if (length != 0) {
        sum += *bytes << 8;
    }
    sum = (sum & 0xffff) + (sum >> 16);
    sum += sum >> 16;
    return (u16) sum;
}

u16 invert_checksum(u16 sum) {
    sum ^= 0xffff;
    if (sum == 0) {
        sum = 0xffff;
    }
    return sum;
}

u16 calc_checksum(const void *buffer, u32 length) {
    return invert_checksum(calc_checksum_do(buffer, length, 0));
}

BOOL check_tcpudpsum(const void *buffer, u32 length, const IpHeader *header, u32 sum) {
    sum = calc_checksum_do(buffer, length, sum);
    sum = calc_checksum_do(&header->mSourceAddressHigh, 8, sum);
    sum += length;
    if (sum & 0x10000) {
        sum = (sum + 1) & 0xffff;
    }
    if (sum != 0xffff) {
        return TRUE;
    }
    return FALSE;
}

s32 func_ov004_022a0988(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    v2 = v1 - 2;
    if (a0 != v2) {
        v3 = v1 - 0x81000000;
        if (a0 != v3) {
            v4 = gSendFailed.mUnk_1c;
            if ((a0 & v4) != (gSendFailed.mUnk_50 & v4)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

s32 func_ov004_022a0988(s32 a0);

u32 get_targetip(u32 a0) {
    if (func_ov004_022a0988(a0) == 0) {
        a0 = gSendFailed.mUnk_2c;
    }
    return a0;
}

s32 func_ov004_022a0988(s32 a0);

s32 func_ov004_022a09ec(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (func_ov004_022a0988(a0)) {
        v2 = ~gSendFailed.mUnk_1c;
        if (v2 == (v2 & a0)) {
            v1 = 1;
        }
    }
    return v1;
}

BOOL is_multicast(u32 address) {
    if ((address & 0xf0000000) == 0xe0000000) {
        return TRUE;
    }
    return FALSE;
}

struct Unkov004_022f2d06_22 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_22 *mUnk_08;
};

struct Unkov004_022a24f4_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

s32 func_ov004_022a09ec();

s32 func_ov004_022a0a3c(s32 a0) {
    return gSendFailed.mUnk_50 == 0 || a0 == gSendFailed.mUnk_50 || a0 == 0x7f000001 || func_ov004_022a09ec(a0) != 0 ||
           is_multicast(a0) != 0;
}

BOOL maccmp(const u16 *first, const u16 *second) {
    s32 wordIndex;

    for (wordIndex = 0; wordIndex < 3; wordIndex++) {
        if (*first++ != *second++) {
            return TRUE;
        }
    }
    return FALSE;
}

u8 data_ov004_022b304c[12] = {0xaa, 0xaa, 0x03, 0, 0, 0, 8, 0};

s32 func_ov004_022a0988(s32 a0);

struct Unkov004_022f2d06_10 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_10 *mUnk_08;
};

s32 func_ov004_022ac748();

u8 data_ov004_022b3044[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

void func_ov004_022a0ae8(s32 a0, s32 a1, s32 a2, s32 a3) {
    MI_CpuCopy8(data_ov004_022b304c, a0 + 6, 6);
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
    if (a2[0] != data_ov004_022b304c[0] || a2[1] != data_ov004_022b304c[1] ||
        a2[2] != data_ov004_022b304c[2] || a2[6] != 8) {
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

s32 func_ov004_022a0d90(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = OS_DisableInterrupts();
    while (gSendFailed.mUnk_30 == gSendFailed.mUnk_28) {
        gSendFailed.mUnk_54 = OSi_ThreadInfo.mCurrentThread;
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

extern u8 data_ov004_022b3044[];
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

struct Unkov004_022f2cfc data_ov004_022f2cfc[8];

BOOL is_multicast(u32 address);
u8 *func_ov004_022a1060(u32 address);
u32 get_targetip(u32 a0);
u8 *func_ov004_022a0e94(u32 address);

void send_ether(u8 *header, u32 headerLength, void *body, u32 bodyLength, u32 addressTo, u16 type) {
    u8 *destMac;

    *(u16 *) (header - 2) = (type >> 8) | (type << 8);
    if (is_multicast(addressTo) == FALSE) {
        addressTo = get_targetip(addressTo);
        if (addressTo == 0) {
            return;
        }
        destMac = func_ov004_022a0e94(addressTo);
        if (destMac == NULL) {
            destMac = func_ov004_022a1060(addressTo);
        }
        if (destMac == NULL) {
            return;
        }
        MI_CpuCopy8(destMac, header - 0xe, 6);
    } else {
        header[-0xe] = 1;
        header[-0xd] = 0;
        header[-0xc] = 0x5e;
        header[-0xb] = (addressTo >> 16) & 0x7f;
        header[-0xa] = addressTo >> 8;
        header[-9] = addressTo;
    }
    MI_CpuCopy8(CPSMyMac, header - 8, 6);
    func_ov004_022a0ae8(header - 0xe, headerLength + 0xe, body, bodyLength);
}

u8 CPSMyMac[6];

void func_ov004_022a10d0(u8 *a0, u32 a1, u32 a2);

struct Unkov004_022f2d06_9 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_9 *mUnk_08;
};

struct Unkov004_022a24f4_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void func_ov004_022a0b44(const void *a0, const void *a1, u8 *a2, u32 a3, void *a4, u32 a5);

u8 data_ov004_022f318e[26];

void func_ov004_022a12dc(void *a0, s32 a1, void *a2, s32 a3, u32 a4, s32 a5) {
    IpHeader *v1 = a0;
    u16 v2;
    u32 v3;

    v2 = a1 + 0x14 + a3;
    v1[-1].mTotalLength = (v2 >> 8) | (v2 << 8);
    v2 = a5;
    v1[-1].mFragOffset = (v2 >> 8) | (v2 << 8);
    v1[-1].mChecksum = 0;
    v2 = calc_checksum(v1 - 1, 0x14);
    v1[-1].mChecksum = (v2 >> 8) | (v2 << 8);
    if (a4 != 0x7f000001 && a4 != gSendFailed.mUnk_50) {
        send_ether((u8 *) (v1 - 1), a1 + 0x14, a2, a3, a4, 0x800);
    }
    if (a4 == 0x7f000001 || a4 == gSendFailed.mUnk_50 || is_multicast(a4) != 0) {
        MI_CpuCopy8(data_ov004_022b304c, (u8 *) v1 - 0x1c, 8);
        v3 = OS_DisableInterrupts();
        func_ov004_022a0b44(CPSMyMac, CPSMyMac, (u8 *) v1 - 0x1c, a1 + 0x1c, a2, a3);
        OS_RestoreInterrupts(v3);
    }
}

void func_ov004_022a1404(void *a0, s32 a1, void *a2, u32 a3, u32 a4, u8 a5) {
    u16 v1;
    s32 v2;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u32 v7;
    u8 *v8;
    u32 v9;
    u8 *v10;
    s32 v11;
    IpHeader *v12 = a0;

    v12[-1].mVersionIhl = 0x45;
    v1 = 0;
    v12[-1].mTos = v1;
    gSendFailed.mUnk_06 = gSendFailed.mUnk_06 + 1;
    v2 = gSendFailed.mUnk_06;
    v12[-1].mIdentifier = (v2 >> 8) | (v2 << 8);
    v12[-1].mTtl = 0x80;
    v12[-1].mProtocol = a5;
    v3 = gSendFailed.mUnk_50 >> 0x10;
    v12[-1].mSourceAddressHigh = (v3 >> 8) | (v3 << 8);
    v4 = a4 >> 0x10;
    v5 = gSendFailed.mUnk_50;
    v6 = a4;
    v12[-1].mSourceAddressLow = (v5 >> 8) | (v5 << 8);
    v7 = a1;
    v12[-1].mDestAddressHigh = (v4 >> 8) | (v4 << 8);
    v8 = a2;
    v9 = a3;
    v12[-1].mDestAddressLow = (v6 >> 8) | (v6 << 8);
    if (v7 > 0x5c8) {
        v10 = a0;
        while (v7 > 0x5c8) {
            func_ov004_022a12dc(a0, 0, v10, 0x5c8, a4, v1 | 0x2000);
            v10 += 0x5c8;
            v7 -= 0x5c8;
            v1 += 0xb9;
        }
        if (v7 != 0) {
            if (v9 != 0) {
                func_ov004_022a12dc(a0, 0, v10, v7, a4, v1 | 0x2000);
            } else {
                func_ov004_022a12dc(a0, 0, v10, v7, a4, v1);
            }
            v1 += v7 >> 3;
            v7 = 0;
        }
    }
    if ((v7 + v9) > 0x5c8) {
        do {
            v11 = 0x5c8 - v7;
            func_ov004_022a12dc(a0, v7, v8, v11, a4, v1 | 0x2000);
            v9 -= v11;
            v7 = 0;
            v8 += v11;
            v1 += 0xb9;
        } while (v9 > 0x5c8);
    }
    if (v7 + v9 == 0) {
        return;
    }
    func_ov004_022a12dc(a0, v7, v8, v9, a4, v1);
}

struct Unkov004_022a15fc {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x2c];
    /* 4c */ struct Unkov004_022a15fcB *mUnk_4c;
};

struct Unkov004_022a15fcB {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
};

extern u8 data_ov004_022f318e[];

// non-matching: order
void func_ov004_022a15fc(s32 a0, s32 a1, struct Unkov004_022a15fc *a2) {
    struct Unkov004_022a15fcB *v1;
    u16 v2;
    s32 v3;

    v1 = a2->mUnk_4c;
    v1->mUnk_22 = 8;
    v2 = gSendFailed.mUnk_04;
    v1->mUnk_26 = OSi_ThreadInfo.mCurrentThread;
    a2->mUnk_0a = v2;
    gSendFailed.mUnk_04 = v2 + 1;
    v1->mUnk_28 = v2;
    v1->mUnk_24 = 0;
    v3 = invert_checksum((u16) calc_checksum_do(a0, a1, calc_checksum_do(&v1->mUnk_22, 8, 0)));
    v1->mUnk_24 = (v3 >> 8) | (v3 << 8);
    func_ov004_022a1404(&v1->mUnk_22, 8, a0, a1, a2->mUnk_1c, 1);
}

struct Unkov004_022a16acZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov004_022a16acY {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ struct Unkov004_022a16acZ mUnk_22;
};

struct Unkov004_022a16acP {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov004_022a16acX {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 pad_20[11];
    /* 4c */ struct Unkov004_022a16acY *mUnk_4c;
};

void func_ov004_022a16ac(void *a0, s32 a1, struct Unkov004_022a16acX *a2) {
    u16 v1;
    struct Unkov004_022a16acY *v2;
    struct Unkov004_022a16acZ *v3;
    u16 v4;
    u16 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = gSendFailed.mUnk_50 >> 0x10;
    v2 = a2->mUnk_4c;
    v3 = &v2->mUnk_22;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_00 = (v1 >> 8) | (v1 << 8);
    v4 = gSendFailed.mUnk_50;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_02 = (v4 >> 8) | (v4 << 8);
    v5 = a2->mUnk_1c >> 0x10;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_04 = (v5 >> 8) | (v5 << 8);
    v6 = a1 + 8;
    v7 = a2->mUnk_1c;
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_06 = (v7 >> 8) | (v7 << 8);
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_08 = 0x1100;
    v3->mUnk_04 = (v6 >> 8) | (v6 << 8);
    ((struct Unkov004_022a16acP *) v3)[-1].mUnk_0a = v3->mUnk_04;
    v8 = a2->mUnk_18;
    v3->mUnk_02 = (v8 >> 8) | (v8 << 8);
    v9 = a2->mUnk_0a;
    v2->mUnk_22.mUnk_00 = (v9 >> 8) | (v9 << 8);
    v3->mUnk_06 = 0;
    v10 = invert_checksum(calc_checksum_do(a0, a1, calc_checksum_do((struct Unkov004_022a16acP *) v3 - 1, 0x14, 0)));
    v3->mUnk_06 = (v10 >> 8) | (v10 << 8);
    func_ov004_022a1404(v3, 8, a0, a1, a2->mUnk_1c, 0x11);
}

// non-matching: size, frame
static inline u16 func_ov004_022a17e8_inline(u16 a0) {
    return (a0 >> 8) | (a0 << 8);
}

void func_ov004_022a17e8(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent) {
    u8 *v1;
    u32 v2;
    u32 v3;
    u16 v4;
    u32 v5;

    if (socket->mState == 0) {
        return;
    }
    if ((void *) OSi_ThreadInfo.mCurrentThread == (void *) &gTcpipThread) {
        v1 = data_ov004_022f318e;
    } else {
        v1 = socket->mSendBuffer.mStart + 0x22;
    }
    v2 = flag & 2 ? 0x18 : 0x14;
    v3 = v2 + length;
    *(u16 *) (v1 - 0xc) = func_ov004_022a17e8_inline(gSendFailed.mUnk_50 >> 16);
    *(u16 *) (v1 - 0xa) = func_ov004_022a17e8_inline(gSendFailed.mUnk_50);
    *(u16 *) (v1 - 8) = func_ov004_022a17e8_inline(socket->mRemoteIp >> 16);
    *(u16 *) (v1 - 6) = func_ov004_022a17e8_inline(socket->mRemoteIp);
    *(u16 *) (v1 - 4) = 0x600;
    *(u16 *) (v1 - 2) = func_ov004_022a17e8_inline(v3);
    *(u16 *) v1 = func_ov004_022a17e8_inline(socket->mLocalPort);
    *(u16 *) (v1 + 2) = func_ov004_022a17e8_inline(socket->mRemotePort);
    *(u16 *) (v1 + 4) = func_ov004_022a17e8_inline(socket->mSeqNo >> 16);
    *(u16 *) (v1 + 6) = func_ov004_022a17e8_inline(socket->mSeqNo);
    *(u16 *) (v1 + 8) = func_ov004_022a17e8_inline(socket->mAckNo >> 16);
    *(u16 *) (v1 + 0xa) = func_ov004_022a17e8_inline(socket->mAckNo);
    v1[0xc] = (v2 >> 2) << 4;
    v1[0xd] = flag;
    *(u16 *) (v1 + 0xe) = func_ov004_022a17e8_inline(socket->mReceiveBuffer.mSize - socket->mReceiveBufferLength);
    *(u16 *) (v1 + 0x10) = 0;
    *(u16 *) (v1 + 0x12) = 0;
    if (flag & 2) {
        *(u16 *) (v1 + 0x14) = func_ov004_022a17e8_inline((gSendFailed.mUnk_02 + 0x2040000u) >> 16);
        *(u16 *) (v1 + 0x16) = func_ov004_022a17e8_inline(gSendFailed.mUnk_02 + 0x2040000);
    }
    v5 = calc_checksum_do(v1 - 0xc, v2 + 0xc, 0);
    v4 = invert_checksum((u16) calc_checksum_do(data, length, v5));
    *(u16 *) (v1 + 0x10) = func_ov004_022a17e8_inline(v4);
    func_ov004_022a1404(v1, v2, data, length, socket->mRemoteIp, 6);
    socket->mSeqNo += length;
    if (flag & 3) {
        socket->mSeqNo++;
    }
}

struct Unkov004_022a1a5c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08[3];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12[3];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

void func_ov004_022a1a5c(struct Unkov004_022a1a5c *a0) {
    a0->mUnk_06 = 0x200;
    MI_CpuCopy8(a0->mUnk_08, a0->mUnk_12, 10);
    MI_CpuCopy8(CPSMyMac, a0->mUnk_08, 6);
    a0->mUnk_0e = ((u16) (gSendFailed.mUnk_50 >> 16) >> 8) | ((u16) (gSendFailed.mUnk_50 >> 16) << 8);
    a0->mUnk_10 = ((u16) gSendFailed.mUnk_50 >> 8) | ((u16) gSendFailed.mUnk_50 << 8);
    MI_CpuCopy8(a0->mUnk_12, (u8 *) a0 - 0xe, 6);
    MI_CpuCopy8(CPSMyMac, (u8 *) a0 - 8, 6);
    func_ov004_022a0ae8((u8 *) a0 - 0xe, 0x2a, 0, 0);
}

void func_ov004_022a1b04(struct Unkov004_022a1a5c *a0, u32 a1) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    if (a1 < 0x1c) {
        return;
    }
    if (maccmp(a0->mUnk_08, CPSMyMac) == 0) {
        return;
    }
    if (gSendFailed.mUnk_50 == 0) {
        return;
    }
    if (a0->mUnk_00 != 0x100) {
        return;
    }
    if (a0->mUnk_02 != 8) {
        return;
    }
    if (a0->mUnk_04 != 0x406) {
        return;
    }
    v1 = (u16) ((a0->mUnk_06 >> 8) | (a0->mUnk_06 << 8));
    if (v1 != 1 && v1 != 2) {
        return;
    }
    v5 = ((u16) ((a0->mUnk_0e >> 8) | (a0->mUnk_0e << 8)) << 16) | (u16) ((a0->mUnk_10 >> 8) | (a0->mUnk_10 << 8));
    v4 = *(u32 *) &gSendFailed.mUnk_50;
    if (v5 == v4) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v4 ==
        (((u16) ((a0->mUnk_18 >> 8) | (a0->mUnk_18 << 8)) << 16) | (u16) ((a0->mUnk_1a >> 8) | (a0->mUnk_1a << 8)))) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v2 == 0) {
        func_ov004_022a10d0(a0->mUnk_08, v5, v3);
    }
    if (v1 == 1 && v3 != 0) {
        func_ov004_022a1a5c(a0);
        return;
    }
    if (v1 == 2 && v3 != 0 && v2 != 0) {
        gSendFailed.mUnk_01 = 1;
    }
}

u8 *func_ov004_022a0e94(u32 address);
void func_ov004_022a1404(void *a0, s32 a1, void *a2, u32 a3, u32 a4, u8 a5);
void func_ov004_022a0f64(u32 address);

void func_ov004_022a1c48(IpHeader *v1, Unk022a1c48 *v2, u32 v3) {
    u32 v4;
    u32 v5;
    u16 v6;

    v4 = ((u16) ((v1->mSourceAddressHigh >> 8) | (v1->mSourceAddressHigh << 8)) << 16) |
         (u16) ((v1->mSourceAddressLow >> 8) | (v1->mSourceAddressLow << 8));
    v5 = get_targetip(v4);
    if (v5 == 0) {
        return;
    }
    if (func_ov004_022a0e94(v5) == NULL) {
        func_ov004_022a0f64(v5);
        return;
    }
    v2->mUnk_00 = 0;
    v2->mUnk_02 = 0;
    v6 = calc_checksum(v2, v3);
    v2->mUnk_02 = (v6 >> 8) | (v6 << 8);
    func_ov004_022a1404(v2, v3, NULL, 0,
                        ((u16) ((v1->mSourceAddressHigh >> 8) | (v1->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((v1->mSourceAddressLow >> 8) | (v1->mSourceAddressLow << 8)),
                        1);
}

void func_ov004_022a1d2c(IpHeader *v1, Unk022a1c48 *v2, u32 v3) {
    OSThread *v4;
    CPSSoc *v5;
    u32 v6;

    v6 = OS_DisableInterrupts();
    for (v4 = OSi_ThreadInfo.mListHead; v4 != NULL; v4 = v4->mNext) {
        v5 = v4->mUnk_a4[0];
        if (v5 == NULL || v5->mThread == NULL || v5->mState != SOCKET_STATE_PING ||
            (u16) (u32) v5->mThread != v2->mUnk_04) {
            continue;
        }
        if (v5->mLocalPort != v2->mUnk_06 || v5->mReceiveBufferLength != 0) {
            continue;
        }
        if (v5->mRemoteIp != (u32) (((u16) ((v1->mSourceAddressHigh >> 8) | (v1->mSourceAddressHigh << 8)) << 16) |
                                    (u16) ((v1->mSourceAddressLow >> 8) | (v1->mSourceAddressLow << 8)))) {
            continue;
        }
        v3 -= 8;
        if (v3 > v5->mReceiveBuffer.mSize) {
            v5->mReceiveBufferLength = v5->mReceiveBuffer.mSize;
        } else {
            v5->mReceiveBufferLength = v3;
        }
        MI_CpuCopy8(v2 + 1, v5->mReceiveBuffer.mStart, v5->mReceiveBufferLength);
        if (v5->mBlockType == SOCKET_BLOCK_DATAGRAM) {
            v5->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(v5->mThread);
        }
        break;
    }
    OS_RestoreInterrupts(v6);
}

BOOL valid_IP(int sourceAddress, int destAddress) {
    if ((((sourceAddress != 0) && (sourceAddress != -1)) && (destAddress != 0)) && (destAddress != -1)) {
        return 1;
    }
    return 0;
}

void func_ov004_022a1d2c(IpHeader *v1, Unk022a1c48 *v2, u32 v3);
void func_ov004_022a1c48(IpHeader *v1, Unk022a1c48 *v2, u32 v3);

void func_ov004_022a1e4c(IpHeader *a0, Unk022a1c48 *a1, s32 a2) {
    if (calc_checksum(a1, a2) == 0xffff) {
        if (valid_IP((u32) (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8))),
                     (u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                            (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8)))) != 0) {
            switch (a1->mUnk_00) {
                case 0:
                    func_ov004_022a1d2c(a0, a1, a2);
                    break;
                case 8:
                    func_ov004_022a1c48(a0, a1, a2);
                    break;
            }
        }
    }
}

void func_ov004_022a17e8(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent);
u32 get_targetip(u32 a0);
void func_ov004_022a0f64(u32 address);
u8 *func_ov004_022a0e94(u32 address);

CPSSoc *check_listener(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;
    OSThread *thread;

    for (thread = OSi_ThreadInfo.mListHead; thread != NULL; thread = thread->mNext) {
        socket = thread->mUnk_a4[0];
        if (socket == NULL || socket->mThread == NULL || socket->mState != SOCKET_STATE_LISTENING ||
            socket->mLocalPort != (u16) ((tcpHeader->mDestPort >> 8) | (tcpHeader->mDestPort << 8))) {
            continue;
        }
        if (socket->mRemotePort != 0 &&
            socket->mRemotePort != (u16) ((tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8))) {
            continue;
        }
        if (socket->mRemoteIp != 0 &&
            socket->mRemoteIp !=
                (u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                       (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)))) {
            continue;
        }
        return socket;
    }
    return NULL;
}

BOOL check_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader, const CPSSoc *socket) {
    u32 matches = 0;
    u32 remotePortMatches = 0;
    u32 localPortMatches = 0;
    u32 isStreamSocket = 0;

    if (socket->mState != SOCKET_STATE_DATAGRAM && socket->mState != SOCKET_STATE_PING) {
        isStreamSocket = 1;
    }
    if (isStreamSocket != 0) {
        if (socket->mLocalPort == (u16) ((tcpHeader->mDestPort >> 8) | (tcpHeader->mDestPort << 8))) {
            localPortMatches = 1;
        }
    }
    if (localPortMatches != 0) {
        if (socket->mRemotePort == (u16) ((tcpHeader->mSourcePort >> 8) | (tcpHeader->mSourcePort << 8))) {
            remotePortMatches = 1;
        }
    }
    if (remotePortMatches != 0) {
        if (socket->mRemoteIp ==
            (u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                   (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8)))) {
            matches = 1;
        }
    }
    return matches;
}

CPSSoc *find_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;
    OSThread *thread;

    thread = OSi_ThreadInfo.mListHead;
    while (thread != NULL) {
        socket = thread->mUnk_a4[0];
        if (socket != NULL && socket->mThread != NULL && check_socket(ipHeader, tcpHeader, socket) != 0) {
            return socket;
        }
        thread = thread->mNext;
    }
    return NULL;
}

void parse_mss(const TcpHeader *tcpHeader, CPSSoc *socket) {
    const u8 *options;
    s32 optionsLength;
    s32 remaining;
    s32 skipLength;
    u8 optionKind;

    socket->mRemoteMss = TCP_DEFAULT_MSS;
    optionsLength = (tcpHeader->mDataOffset & DATA_OFFSET_FIELD_MASK) / 4 - 0x14;
    options = (const u8 *) tcpHeader + 0x14;
    remaining = optionsLength - 1;
    if (optionsLength != 0) {
        do {
            optionKind = *options++;
            if (optionKind == 0) {
                break;
            }
            if (optionKind != 1) {
                if (optionKind == 2) {
                    socket->mRemoteMss = (options[1] << 8) | options[2];
                    options += 3;
                    remaining -= 3;
                } else {
                    skipLength = options[0] - 1;
                    remaining -= skipLength;
                    options += skipLength;
                }
            }
        } while (remaining-- != 0);
    }
}

u32 no_need_inq(u32 address) {
    u32 target;

    target = get_targetip(address);
    if (target == 0) {
        return 1;
    }
    return (u32) func_ov004_022a0e94(target);
}

void tcp_send_handshake(CPSSoc *socket, u32 flag, u16 urgent) {
    if (no_need_inq(socket->mRemoteIp) != 0 || OSi_ThreadInfo.mCurrentThread != &gTcpipThread) {
        func_ov004_022a17e8(NULL, 0, socket, flag, urgent);
    } else {
        func_ov004_022a0f64(get_targetip(socket->mRemoteIp));
    }
}

void tcp_send_ack(void *socket, u16 urgent) {
    tcp_send_handshake(socket, SEGMENT_FLAG_ACK, urgent);
}

void tcp_send_finack(void *socket, u16 urgent) {
    tcp_send_handshake(socket, SEGMENT_FLAG_FIN | SEGMENT_FLAG_ACK, urgent);
}

struct Unkov004_022f2dc0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022a24f4_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022a24f4B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov004_022f2d7c {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 pad_50[0xc];
    /* 5c */ u16 mUnk_5c;
};

struct Unkov004_022f2d7c data_ov004_022f2d7c;
extern CPSSoc data_ov004_022f2dc0;

CPSSoc data_ov004_022f2dc0;

void func_ov004_022a2244(struct Unkov004_022a24f4_3 *a0, struct Unkov004_022a24f4B *a1, s32 a2, s32 a3) {
    struct Unkov004_022f2dc0_2 *v1;
    s32 v2;
    struct Unkov004_022f2d7c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (struct Unkov004_022f2dc0_2 *) &data_ov004_022f2dc0;
    ((s32(*)()) MI_CpuFill8)(v1, 0, 0x64);
    v2 = a1->mUnk_02;
    v3 = &data_ov004_022f2d7c;
    v3->mUnk_4e = (v2 >> 8) | (v2 * 0x100);
    v4 = a1->mUnk_00;
    v3->mUnk_5c = (v4 >> 8) | (v4 * 0x100);
    v5 = a0->mUnk_0e;
    v6 = a0->mUnk_0c;
    gSendFailed.mUnk_160 = (u16) ((v6 * 0x100) | (v6 >> 8)) << 0x10 | (u16) ((v5 * 0x100) | (v5 >> 8));
    if ((a1->mUnk_0d & 0x10) != 0) {
        v7 = a1->mUnk_0a;
        v8 = a1->mUnk_08;
        v1->mUnk_28 = (u16) ((v8 * 0x100) | (v8 >> 8)) << 0x10 | (u16) ((v7 * 0x100) | (v7 >> 8));
        ((s32(*)()) tcp_send_handshake)(v1, 4, a3);
        return;
    }
    v1->mUnk_28 = 0;
    v9 = a1->mUnk_06;
    v10 = a1->mUnk_04;
    v11 = ((u16) ((v10 * 0x100) | (v10 >> 8)) << 0x10 | (u16) ((v9 * 0x100) | (v9 >> 8))) + a2;
    v1->mUnk_24 = v11;
    if ((a1->mUnk_0d & 3) != 0) {
        v1->mUnk_24 = 1 + v11;
    }
    ((s32(*)()) tcp_send_handshake)(v1, 0x14, a3);
}

void func_ov004_022a2380(IpHeader *a0, TcpHeader *a1, CPSSoc *a2) {
    a2->mState = SOCKET_STATE_SYN_RECEIVED;
    a2->mHandshakeStartTime = OS_GetTick() >> 16;
    a2->mLocalIpReal = ((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                       (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8));
    a2->mRemotePort = (a1->mSourcePort >> 8) | (a1->mSourcePort << 8);
    a2->mRemoteIp = ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                    (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8));
    a2->mAckNo = (u32) (((u16) ((a1->mSeqNoHigh >> 8) | (a1->mSeqNoHigh << 8)) << 16) |
                        (u16) ((a1->mSeqNoLow >> 8) | (a1->mSeqNoLow << 8))) +
                 1;
    parse_mss(a1, a2);
    tcp_send_handshake(a2, 0x12, 0);
}

BOOL func_ov004_022a246c(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *v1;

    v1 = find_socket(ipHeader, tcpHeader);
    if (v1 != NULL) {
        if (v1->mState == SOCKET_STATE_LISTENING) {
            func_ov004_022a2380(ipHeader, tcpHeader, v1);
        } else if (v1->mState == SOCKET_STATE_SYN_RECEIVED || v1->mState == SOCKET_STATE_ESTABLISHED) {
            v1->mSeqNo--;
            func_ov004_022a2380(ipHeader, tcpHeader, v1);
        } else {
            func_ov004_022a2244((struct Unkov004_022a24f4_3 *) ipHeader, (struct Unkov004_022a24f4B *) tcpHeader,
                                length, 0);
        }
        return 1;
    }
    return 0;
}

BOOL func_ov004_022a246c(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);
void func_ov004_022a2380(IpHeader *a0, TcpHeader *a1, CPSSoc *a2);
BOOL valid_IP(int sourceAddress, int destAddress);
void func_0207781c(void);
CPSSoc *check_listener(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

void dt_syn(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *socket;

    if (valid_IP((u32) (((u16) ((ipHeader->mSourceAddressHigh >> 8) | (ipHeader->mSourceAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mSourceAddressLow >> 8) | (ipHeader->mSourceAddressLow << 8))),
                 (u32) (((u16) ((ipHeader->mDestAddressHigh >> 8) | (ipHeader->mDestAddressHigh << 8)) << 16) |
                        (u16) ((ipHeader->mDestAddressLow >> 8) | (ipHeader->mDestAddressLow << 8)))) != 0) {
        if (func_ov004_022a246c(ipHeader, tcpHeader, length) == 0) {
            socket = check_listener(ipHeader, tcpHeader);
            if (socket != NULL) {
                func_ov004_022a2380(ipHeader, tcpHeader, socket);
                return;
            }
            func_0207781c();
            socket = check_listener(ipHeader, tcpHeader);
            if (socket != NULL) {
                func_ov004_022a2380(ipHeader, tcpHeader, socket);
            }
        }
    }
}

void func_0207781c(void);

void func_ov004_022a25cc(IpHeader *v1, TcpHeader *v2, u32 v3) {
    CPSSoc *v4;

    v4 = find_socket(v1, v2);
    if (v4 == NULL || v4->mState != SOCKET_STATE_SYN_SENT) {
        func_ov004_022a2244((struct Unkov004_022a24f4_3 *) v1, (struct Unkov004_022a24f4B *) v2, v3, 0);
        return;
    }
    func_0207781c();
    v4->mAckNo = (((u16) ((v2->mSeqNoHigh >> 8) | (v2->mSeqNoHigh << 8)) << 16) |
                  (u16) ((v2->mSeqNoLow >> 8) | (v2->mSeqNoLow << 8))) +
                 1;
    v4->mRemoteAckNo = ((u16) ((v2->mAckNoHigh >> 8) | (v2->mAckNoHigh << 8)) << 16) |
                       (u16) ((v2->mAckNoLow >> 8) | (v2->mAckNoLow << 8));
    v4->mRemoteWin = (v2->mWindow >> 8) | (v2->mWindow << 8);
    parse_mss(v2, v4);
    tcp_send_ack(v4, 0);
    v4->mState = SOCKET_STATE_ESTABLISHED;
    if (v4->mBlockType == SOCKET_BLOCK_CONNECT) {
        v4->mBlockType = SOCKET_BLOCK_NONE;
        OS_WakeupThreadDirect(v4->mThread);
    }
}

void func_ov004_022a26c4(IpHeader *v1, TcpHeader *v2, u32 v3) {
    CPSSoc *v4;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;

    v4 = find_socket(v1, v2);
    if (v4 == NULL) {
        func_ov004_022a2244((struct Unkov004_022a24f4_3 *) v1, (struct Unkov004_022a24f4B *) v2, v3, 0);
        return;
    }
    v7 = v2->mAckNoLow;
    v6 = ((u16) ((v2->mAckNoHigh >> 8) | (v2->mAckNoHigh << 8)) << 16) | (u16) ((v7 >> 8) | (v7 << 8));
    v5 = v2->mFlags;
    if ((s32) (v6 - v4->mRemoteAckNo) > 0) {
        v4->mRemoteAckNo = v6;
    }
    v8 = v2->mSeqNoLow;
    v6 = ((u16) ((v2->mSeqNoHigh >> 8) | (v2->mSeqNoHigh << 8)) << 16) | (u16) ((v8 >> 8) | (v8 << 8));
    if (v4->mState == SOCKET_STATE_ESTABLISHED && v4->mAckNo != v6) {
        tcp_send_ack(v4, 0);
        return;
    }
    v4->mRemoteWin = (v2->mWindow >> 8) | (v2->mWindow << 8);
    switch (v4->mState) {
        case SOCKET_STATE_CLOSED:
        case SOCKET_STATE_SYN_SENT:
            ((s32(*)()) func_ov004_022a2244)(v1, v2, v3, 0);
            break;
        case SOCKET_STATE_SYN_RECEIVED:
            v4->mState = SOCKET_STATE_ESTABLISHED;
            if (v4->mBlockType == SOCKET_BLOCK_CONNECT) {
                v4->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(v4->mThread);
            }
            if (v3 == 0) {
                break;
            }
        case SOCKET_STATE_ESTABLISHED:
            v4->mAckrcvd++;
            v9 = v4->mReceiveBuffer.mSize - v4->mReceiveBufferLength;
            if (v3 > v9) {
                v3 = v9;
                v6 = 0;
            } else {
                v6 = 1;
            }
            if (v3 != 0) {
                v10 = OS_DisableInterrupts();
                MI_CpuCopy8((u8 *) v2 + (v2->mDataOffset & DATA_OFFSET_FIELD_MASK) / 4,
                            v4->mReceiveBuffer.mStart + v4->mReceiveBufferLength, v3);
                v4->mReceiveBufferLength += v3;
                v4->mAckNo += v3;
                OS_RestoreInterrupts(v10);
                if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    v4->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(v4->mThread);
                }
            }
            if (v6 != 0 && (v5 & SEGMENT_FLAG_FIN) != 0) {
                v4->mState = SOCKET_STATE_LAST_ACK;
                v4->mAckNo++;
                tcp_send_finack(v4, 0);
                if (v3 == 0 && v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    v4->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(v4->mThread);
                }
                break;
            }
            if (v3 != 0) {
                tcp_send_ack(v4, 0);
            }
            break;
        case SOCKET_STATE_FIN_SENT:
        case SOCKET_STATE_FIN_ACKED:
            if ((v5 & SEGMENT_FLAG_FIN) != 0) {
                v4->mAckNo = v4->mAckNo + (v3 + 1);
                tcp_send_ack(v4, 0);
                v4->mState = SOCKET_STATE_CLOSED;
                if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    v4->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(v4->mThread);
                }
                break;
            }
            if (v3 != 0) {
                v4->mAckNo += v3;
                tcp_send_ack(v4, 0);
            }
            v4->mState = SOCKET_STATE_FIN_ACKED;
            break;
        case SOCKET_STATE_LAST_ACK:
        case SOCKET_STATE_CLOSING:
            v4->mState = SOCKET_STATE_CLOSED;
            if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                v4->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(v4->mThread);
            }
            break;
        default:
            if ((v5 & SEGMENT_FLAG_FIN) != 0) {
                v4->mAckNo++;
            }
            tcp_send_ack(v4, 0);
            break;
    }
    func_0207781c();
}

void func_ov004_022a29dc(IpHeader *v1, TcpHeader *v2, u32 v3) {
    CPSSoc *v4;

    v4 = find_socket(v1, v2);
    if (v4 == NULL) {
        return;
    }
    switch (v4->mState) {
        case SOCKET_STATE_FIN_SENT:
            v4->mAckNo++;
            tcp_send_ack(v4, 0);
            v4->mState = SOCKET_STATE_CLOSING;
            return;
        case SOCKET_STATE_FIN_ACKED:
            v4->mAckNo++;
            tcp_send_ack(v4, 0);
            v4->mState = SOCKET_STATE_CLOSED;
            if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                v4->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(v4->mThread);
                return;
            }
            return;
        case SOCKET_STATE_ESTABLISHED:
            v4->mAckNo++;
            tcp_send_finack(v4, 0);
            v4->mState = SOCKET_STATE_LAST_ACK;
            return;
        default:
            ((s32(*)()) func_ov004_022a2244)(v1, v2, v3, 0);
            return;
    }
}

void func_0207781c(void);
CPSSoc *find_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

void dt_rst(const IpHeader *ipHeader, const TcpHeader *tcpHeader) {
    CPSSoc *socket;

    socket = find_socket(ipHeader, tcpHeader);
    if (socket != NULL) {
        func_0207781c();
        socket->mState = SOCKET_STATE_CLOSED;
        if (socket->mBlockType - SOCKET_BLOCK_CONNECT <= SOCKET_BLOCK_TCP_DATA - SOCKET_BLOCK_CONNECT) {
            socket->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(socket->mThread);
        }
    }
}

void func_ov004_022a29dc(IpHeader *v1, TcpHeader *v2, u32 v3);
void func_ov004_022a25cc(IpHeader *v1, TcpHeader *v2, u32 v3);
void func_ov004_022a26c4(IpHeader *v1, TcpHeader *v2, u32 v3);

void func_ov004_022a2ae4(IpHeader *a0, TcpHeader *a1, s32 a2) {
    if (check_tcpudpsum(a1, a2, a0, 6) != 0) {
        return;
    }
    a2 -= (a1->mDataOffset & 0xf0) / 4;
    switch (a1->mFlags & 0x17) {
        case 2:
            if (a1->mFlags & 0x28) {
                return;
            }
            dt_syn(a0, a1, a2);
            return;
        case 0x12:
            if (a1->mFlags & 0x28) {
                return;
            }
            func_ov004_022a25cc(a0, a1, a2);
            return;
        case 0x10:
        case 0x11:
            func_ov004_022a26c4(a0, a1, a2);
            return;
        case 1:
            func_ov004_022a29dc(a0, a1, a2);
            return;
        default:
            if (a1->mFlags & 4) {
                dt_rst(a0, a1);
                return;
            }
            func_ov004_022a2244((struct Unkov004_022a24f4_3 *) a0, (struct Unkov004_022a24f4B *) a1, a2, 0);
            return;
    }
}

void func_ov004_022a2c04(IpHeader *a0, Unk022a2ae4 *a1, u32 a2) {
    OSThread *v1;
    CPSSoc *v2;
    u32 v3;

    if (a1->mUnk_06 != 0 && check_tcpudpsum(a1, a2, a0, 0x11) != FALSE) {
        return;
    }
    v3 = OS_DisableInterrupts();
    for (v1 = OSi_ThreadInfo.mListHead; v1 != NULL; v1 = v1->mNext) {
        v2 = *v1->mUnk_a4;
        if (v2 == NULL || v2->mThread == NULL || v2->mState != 0xa ||
            v2->mLocalPort != (u16) ((a1->mUnk_02 >> 8) | (a1->mUnk_02 << 8))) {
            continue;
        }
        if (v2->mRemotePort != 0 && v2->mRemotePort != (u16) ((a1->mUnk_00 >> 8) | (a1->mUnk_00 << 8))) {
            continue;
        }
        if (v2->mRemoteIp != 0 && v2->mRemoteIp != 0xffffffff &&
            v2->mRemoteIp != (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                              (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)))) {
            continue;
        }
        v2->mLocalIpReal = ((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                           (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8));
        if (v2->mRemoteIp == 0) {
            v2->mRemoteIp = ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8));
            v2->mRemotePort = (a1->mUnk_00 >> 8) | (a1->mUnk_00 << 8);
        }
        if (v2->mReceiveBufferLength != 0) {
            break;
        }
        if (a2 - 8 > v2->mReceiveBuffer.mSize) {
            v2->mReceiveBufferLength = v2->mReceiveBuffer.mSize;
        } else {
            v2->mReceiveBufferLength = a2 - 8;
        }
        MI_CpuCopy8(a1 + 1, v2->mReceiveBuffer.mStart, v2->mReceiveBufferLength);
        if (v2->mBlockType == 3) {
            v2->mBlockType = 0;
            OS_WakeupThreadDirect(v2->mThread);
            break;
        }
        if (v2->mUdpreadCallback != NULL &&
            v2->mUdpreadCallback(v2->mReceiveBuffer.mStart, v2->mReceiveBufferLength, v2) != 0) {
            v2->mReceiveBufferLength = 0;
        }
        break;
    }
    OS_RestoreInterrupts(v3);
}

struct Unkov004_022f2d06_6 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_6 *mUnk_08;
};

struct Unkov004_022a24f4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022a2e10Z {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ struct Unkov004_022a24f4 mUnk_0e;
};

// non-matching: order
IpHeader *func_ov004_022a2e10(IpHeader *a0, u32 *a1) {
    u16 v11;
    u32 v5;
    u32 i;
    u32 v3;
    struct Unkov004_022f2fa4 *v1 = NULL;
    struct Unkov004_022f2fa4 *v2;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v14;
    u16 v13;
    u32 j;
    u32 v10;
    u32 v4;
    IpHeader *v12;

    *a1 = 0;
    v3 = (u16) ((a0->mFragOffset >> 8) | (a0->mFragOffset << 8));
    if ((v3 & 0x3fff) == 0) {
        return a0;
    }
    v5 = (a0->mVersionIhl & 0xf) * 4;
    v4 = ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
         (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8));
    v11 = a0->mIdentifier;
    for (i = 0, v2 = data_ov004_022f2fa4; i < 8; i++, v2++) {
        if (v2->mUnk_04 != 0 && v2->mUnk_00 == v4 && v2->mUnk_06 == v11) {
            break;
        }
        if (v2->mUnk_04 == 0 && v1 == NULL) {
            v1 = v2;
        }
    }
    v6 = (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8)) - v5;
    v7 = v3 & 0x1fff;
    v8 = v6 + v7 * 8;
    if (i == 8) {
        if (v1 == NULL || v8 > 0x1000) {
            return NULL;
        }
        v2 = v1;
        v1->mUnk_34 = gSendFailed.mUnk_14(v5 + 0xe + 0x1000);
        if (v1->mUnk_34 == NULL) {
            return NULL;
        }
        v1->mUnk_00 = v4;
        v1->mUnk_06 = v11;
        v1->mUnk_08 = 0;
        v1->mUnk_2c = OS_GetTick() >> 16;
        v1->mUnk_30 = v1->mUnk_34 + 0xe + v5;
        MI_CpuCopy8(a0, v1->mUnk_34 + 0xe, v5);
    }
    if (v2->mUnk_04 == 8 || v8 > 0x1000) {
        v2->mUnk_04 = 0;
        gSendFailed.mUnk_40(v2->mUnk_34);
        return NULL;
    }
    v9 = v7 + ((v6 + 7) >> 3);
    if ((v3 & 0x2000) == 0) {
        v2->mUnk_0a = v8;
        v2->mUnk_08 = v9;
    }
    v2->mUnk_0c[v2->mUnk_04] = v7;
    v2->mUnk_1c[v2->mUnk_04] = v9;
    v2->mUnk_04++;
    MI_CpuCopy8((u8 *) a0 + v5, v2->mUnk_30 + v7 * 8, v6);
    v13 = v2->mUnk_08;
    if (v13 == 0) {
        return NULL;
    }
    v14 = v2->mUnk_04;
    v10 = 0;
    for (j = 0; j < v14;) {
        if (v2->mUnk_0c[j] <= v10 && v10 < v2->mUnk_1c[j]) {
            v10 = v2->mUnk_1c[j];
            j = 0;
        } else {
            j++;
        }
    }
    if (v10 < v13) {
        return NULL;
    }
    v12 = (IpHeader *) (v2->mUnk_34 + 0xe);
    v11 = v2->mUnk_0a + (v12->mVersionIhl & 0xf) * 4;
    v12->mTotalLength = (v11 >> 8) | (v11 << 8);
    v2->mUnk_04 = 0;
    *a1 = 1;
    return v12;
}

struct Unkov004_022a30dcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
};

struct Unkov004_022a30dcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x5];
    /* 09 */ u8 mUnk_09;
};

struct Unkov004_022a30dcX {
    /* 00 */ s32 pad_00[16];
    /* 40 */ s32 (*mUnk_40)();
    /* 44 */ s32 pad_44[3];
    /* 50 */ s32 mUnk_50;
};

s32 func_ov004_022a0a3c(s32 a0);
void func_ov004_022a10d0(u8 *a0, u32 a1, u32 a2);

void func_ov004_022a30dc(IpHeader *a0, u32 a1) {
    u32 b0;

    if ((u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
               (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8))) !=
        (u32) (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
               (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)))) {
        if (func_ov004_022a0a3c(((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                                (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8))) == 0) {
            return;
        }
        if (a1 < (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8))) {
            return;
        }
        if (calc_checksum(a0, (a0->mVersionIhl & 0xf) << 2) != 0xffff) {
            return;
        }
        if (gSendFailed.mUnk_50 == (u32) (((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                                          (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8)))) {
            func_ov004_022a10d0((u8 *) a0 - 8,
                                ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                                    (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)),
                                1);
        }
    }
    a0 = func_ov004_022a2e10(a0, &b0);
    if (a0 != NULL) {
        u32 v1 = (a0->mVersionIhl & 0xf) << 2;
        void *v2 = (u8 *) a0 + v1;
        u32 v3 = (u16) ((a0->mTotalLength >> 8) | (a0->mTotalLength << 8)) - v1;
        u32 v4 = a0->mProtocol;

        if (v4 == 0x11) {
            func_ov004_022a2c04(a0, v2, v3);
        } else if (gSendFailed.mUnk_50 != 0) {
            if (v4 == 1) {
                func_ov004_022a1e4c(a0, v2, v3);
            } else if (v4 == 6) {
                func_ov004_022a2ae4(a0, v2, v3);
            }
        }
        if (b0 != 0) {
            gSendFailed.mUnk_40((u8 *) a0 - 0xe);
        }
    }
}

void func_ov004_022a0e50(void);
void func_ov004_022a30dc(IpHeader *packet, u32 length);

void tcpip(void) {
    u32 length;
    EthernetHeader *frame;

    for (;;) {
        frame = (EthernetHeader *) func_ov004_022a0d90(&length);
        if (length > 0x22) {
            switch ((u16) ((frame->mEtherType >> 8) | (frame->mEtherType << 8))) {
                case FRAME_TYPE_IPV4:
                    func_ov004_022a30dc(&frame->mIp, length - 0xe);
                    break;
                case FRAME_TYPE_ARP:
                    ((s32(*)()) func_ov004_022a1b04)(&frame->mArp, length - 0xe);
                    break;
            }
        }
        func_ov004_022a0e50();
    }
}

struct Unkov004_022f2dc0_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022a3f04_2 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04_2 *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022f2dc0_4 *mUnk_a4;
};

s32 func_ov004_022a3310(void) {
    s32 v2;
    OSThread *v4;
    s32 v5;
    struct Unkov004_022f2dc0_4 *v6;
    s32 v7;

    do {
        v2 = 0;
        gSendFailed.mUnk_08 = gSendFailed.mUnk_08 + 1;
        if (gSendFailed.mUnk_08 < 0x400 || gSendFailed.mUnk_08 >= 0x1388) {
            gSendFailed.mUnk_08 = 0x400;
        }
        v4 = OSi_ThreadInfo.mListHead;
        if (OSi_ThreadInfo.mListHead) {
            v5 = gSendFailed.mUnk_08;
            do {
                v6 = v4->mUnk_a4[0];
                if (v6) {
                    v7 = v6->mUnk_00;
                    if (v7 != 0 && v6->mUnk_0a == v5) {
                        v2 = 1;
                        break;
                    }
                }
                v4 = v4->mNext;
            } while (v4);
        }
    } while (v2 != 0);
    return gSendFailed.mUnk_08;
}

s32 func_ov004_022a33b8(void) {
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[2] + gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0];
    return gSendFailed.mUnk_68[0] >> 32;
}

void CPS_SocRegister(void *socket) {
    OSi_ThreadInfo.mCurrentThread->mUnk_a4[0] = socket;
}

void CPS_SocUnRegister(void) {
    *OSi_ThreadInfo.mCurrentThread->mUnk_a4 = NULL;
}

void CPS_SocDatagramMode(void) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 == NULL) {
        return;
    }
    v1->mState = 0xa;
    v1->mReceiveBufferLength = 0;
}

struct Unkov004_022a8f38_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_5 {
    /* 000 */ struct Unk020c6594_13 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_5 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_6 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_6 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unk02077058_12 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_9 {
    /* 00 */ struct Unk0208bdf4_9 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_13 {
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
    /* 68 */ struct Unk020c6594_13 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_13 *mUnk_7c;
    /* 80 */ struct Unk020c6594_13 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_12 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84_5 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_9 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_9 mUnk_c4;
};

s32 func_ov004_022a3310();

void func_ov004_022a3454(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_022a6e84_5 *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (!v1) {
        return;
    }
    if (a2 == 0x7f000001) {
        a2 = gSendFailed.mUnk_50;
    }
    v1->mUnk_1a = a1;
    v1->mUnk_18 = v1->mUnk_1a;
    v1->mUnk_20 = a2;
    v1->mUnk_1c = a2;
    if (a0 != 0) {
        v1->mUnk_0a = a0;
        return;
    }
    v1->mUnk_0a = func_ov004_022a3310();
}

void CPS_SocUse(void) {
    OSThread *v1;
    CPSSoc *v2;

    v1 = OSi_ThreadInfo.mCurrentThread;
    v2 = *v1->mUnk_a4;
    if (v2 == NULL) {
        return;
    }
    v2->mThread = v1;
    v2->mState = 0;
    v2->mReceiveBufferLength = 0;
    v2->mOutBufferLength = 0;
    v2->mUdpreadCallback = NULL;
}

void CPS_SocRelease(void) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 != NULL) {
        v1->mThread = NULL;
    }
}

void CPS_SocDup(OSThread *thread) {
    *thread->mUnk_a4 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
}

void CPS_SetUdpCallback(ConnectionReceiveFn callback) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 != NULL) {
        v1->mUdpreadCallback = callback;
    }
}

struct Unkov004_022a353cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mUnk_28;
};

s32 func_ov004_022a33b8();

s32 func_ov004_022a353c(struct Unkov004_022a353cZ *a0) {
    u32 v2;
    s32 v1;
    s32 v3;

    v1 = func_ov004_022a33b8();
    for (v2 = 0; v2 < 3; v2++) {
        a0->mUnk_28 = v1;
        a0->mUnk_08 = 2;
        a0->mUnk_10 = (s32) (OS_GetTick() >> 16);
        tcp_send_handshake((CPSSoc *) a0, 2, 0x18);
        v3 = OS_DisableInterrupts();
        if (a0->mUnk_08 == 2 && gSendFailed.mUnk_50 != 0) {
            a0->mUnk_04 = 1;
            OS_SleepThread(0);
        }
        OS_RestoreInterrupts(v3);
        if (a0->mUnk_08 == 4) {
            return 0;
        }
        if (gSendFailed.mUnk_50 == 0) {
            break;
        }
    }
    return 1;
}

s32 func_ov004_022a7b84(CPSSoc *a0);

s32 func_ov004_022a35f0(void) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if (v1->mUseHttps != 0) {
            return func_ov004_022a7b84(v1);
        }
        return func_ov004_022a353c((struct Unkov004_022a353cZ *) v1);
    }
    return 1;
}

void tcp_send_ack(void *socket, u16 urgent);
void tcp_send_finack(void *socket, u16 urgent);
void func_0207781c(void);

void CPSi_TcpShutdownRaw(CPSSoc *socket) {
    func_0207781c();
    if (socket->mState == SOCKET_STATE_SYN_RECEIVED || socket->mState == SOCKET_STATE_ESTABLISHED) {
        tcp_send_finack(socket, 25);
        socket->mState = SOCKET_STATE_FIN_SENT;
        return;
    }
    if (socket->mState != SOCKET_STATE_CLOSED) {
        tcp_send_ack(socket, 26);
    }
}

void func_ov004_022a7ff4(CPSSoc *a0);

void func_ov004_022a3680(void) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (!v1) {
        return;
    }
    if (v1->mUseHttps != 0) {
        func_ov004_022a7ff4(v1);
    }
    CPSi_TcpShutdownRaw(v1);
}

struct Unkov004_022a8f38_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_4 {
    /* 000 */ struct Unk020c6594_12 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_4 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_5 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_5 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unk02077058_11 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_8 {
    /* 00 */ struct Unk0208bdf4_8 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_12 {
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
    /* 68 */ struct Unk020c6594_12 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_12 *mUnk_7c;
    /* 80 */ struct Unk020c6594_12 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_11 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84_4 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_8 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_8 mUnk_c4;
};

s32 func_ov004_022a8074();
void func_ov004_022a04fc(void);

void func_ov004_022a36bc(void) {
    CPSSoc *v1;
    s32 v2;

    v1 = (CPSSoc *) OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (!v1) {
        return;
    }
    if (v1->mUseHttps != 0) {
        func_ov004_022a8074(v1);
    }
    v2 = OS_GetTick() >> 16;
    while (gSendFailed.mUnk_48() != 0 && v1->mState != 0 && (s32) (OS_GetTick() >> 16) - v2 < 0x27) {
        func_ov004_022a04fc();
    }
    v1->mState = 0;
}

void *func_0208e290(void *dst, const void *src, u32 count);
void func_0207781c(void);

u8 *func_ov004_022a3744(u32 *a0, CPSSoc *a1) {
    u32 v2;
    u32 v1;

    v1 = OS_DisableInterrupts();
    while ((v2 = a1->mReceiveBufferLength) == 0) {
        a1->mBlockType = 3;
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(v1);
    *a0 = v2;
    return a1->mReceiveBuffer.mStart;
}

u8 *func_ov004_022a3798(u32 *a0, CPSSoc *a1) {
    u32 v1;
    u32 v2;

    if (a1->mReceiveBufferLength == 0 && a1->mState == 4) {
        v1 = OS_DisableInterrupts();
        while (a1->mReceiveBufferLength == 0 && a1->mState == 4) {
            a1->mBlockType = 2;
            OS_SleepThread(NULL);
        }
        OS_RestoreInterrupts(v1);
    } else {
        func_0207781c();
    }
    v2 = a1->mReceiveBufferLength;
    *a0 = v2;
    return v2 != 0 ? a1->mReceiveBuffer.mStart : NULL;
}

const u8 *func_ov004_022a3814(s32 *a0) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if ((u32) ((v1->mState + 0xf6) & 0xff) <= 1) {
            return (func_ov004_022a3744(a0, v1));
        }
        if (v1->mUseHttps != 0) {
            return (u8 *) func_ov004_022a7bd8((s32 *) a0, (struct Unkov004_022a7bd8Y *) v1);
        }
        return ((func_ov004_022a3798(a0, v1)));
    }
    *a0 = 0;
    return 0;
}

void func_ov004_022a3878(u32 a0, CPSSoc *a1) {
    u32 v2;
    u32 v1;
    u8 *v4;
    u8 *v5;
    s32 v3;

    v2 = OS_DisableInterrupts();
    v1 = a1->mReceiveBufferLength;
    v3 = v1 == a1->mReceiveBuffer.mSize && a0 != 0;
    if (a0 >= v1) {
        a1->mReceiveBufferLength = 0;
    } else {
        v4 = a1->mReceiveBuffer.mStart;
        v5 = v4;
        v5 += a0;
        a1->mReceiveBufferLength = (v1 -= a0);
        func_0208e290(v4, v5, v1);
    }
    OS_RestoreInterrupts(v2);
    if (a1->mState != 0xa && a1->mState != 0xb && (a1->mReceiveBufferLength == 0 || v3 != 0)) {
        tcp_send_ack(a1, 0x1b);
    }
}

void CPS_SocConsume(u32 a0) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (!v1) {
        return;
    }
    if (v1->mUseHttps != 0) {
        func_ov004_022a7cb0(a0, (struct Unkov004_022a6e84 *) v1);
        return;
    }
    func_ov004_022a3878(a0, v1);
}

struct Unkov004_022f2dc0_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

s32 func_ov004_022a3940(const u8 *a0, s32 a1, CPSSoc *a2, s32 a3) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a3 != 0) {
        v2 = 1;
    } else {
        v2 = a2->mRemoteWin;
    }
    v3 = a2->mAckrcvd;
    v4 = v3 * 2 + 4;
    while (a1 != 0 && a2->mState == 4) {
        v1 = a2->mRemoteMss;
        if (v1 >= v2) {
            v1 = v2;
        }
        if (gSendFailed.mUnk_02 < v1) {
            v1 = gSendFailed.mUnk_02;
        }
        if (a3 == 0) {
            v1 &= ~1;
        }
        if (a1 < v1) {
            v1 = a1;
        }
        v5 = v4 + (a2->mAckrcvd - v3);
        v3 = a2->mAckrcvd;
        v4 = v5 - 1;
        if (v5 == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            break;
        }
        v2 -= v1;
        func_ov004_022a17e8(a0, v1, a2, 0x18, 0);
        func_0207781c();
        a0 += v1;
        a1 -= v1;
    }
    return v1;
}

s32 func_ov004_022a3940(const u8 *buffer, s32 length, CPSSoc *socket, s32 probeFlag);

void tcp_write_do2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket,
                   s32 probeFlag) {
    if (func_ov004_022a3940(buffer, length, socket, probeFlag) != 0 && secondLength != 0) {
        func_ov004_022a3940(secondBuffer, secondLength, socket, 0);
    }
}

struct Unkov004_022a3a40Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1f];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

void func_ov004_022a04fc(void);

s32 func_ov004_022a3a40(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    BOOL v6;

    v1 = 0;
    a4->mAckrcvd = 0;
    v6 = FALSE;
    v3 = OS_GetTick() >> 16;
    while (gSendFailed.mUnk_48() != 0 && a1 != 0 && a4->mState == 4 && (s32) ((u32) (OS_GetTick() >> 16) - v3) < 0x9f) {
        v2 = a4->mSeqNo;
        tcp_write_do2(a0, a1, a2, a3, a4, v6);
        v5 = OS_GetTick() >> 16;
        do {
            func_ov004_022a04fc();
        } while (gSendFailed.mUnk_48() != 0 && a4->mState == 4 && a4->mSeqNo != a4->mRemoteAckNo &&
                 (s32) ((u32) (OS_GetTick() >> 16) - v5) < 0xf && (v6 == FALSE || a4->mRemoteWin == 0));
        v4 = a4->mRemoteAckNo - v2;
        if (v4 > (u32) (a4->mSeqNo - v2)) {
            v4 = 0;
        }
        v1 += v4;
        if (v4 != 0) {
            v3 = OS_GetTick() >> 16;
        }
        a4->mSeqNo = a4->mRemoteAckNo;
        if (a4->mState == 4 && a4->mRemoteWin == 0 && v4 == 0) {
            if (v6 == FALSE) {
                v5 = OS_GetTick() >> 16;
                while (gSendFailed.mUnk_48() != 0 && (s32) ((u32) (OS_GetTick() >> 16) - v5) < 0xf) {
                    func_ov004_022a04fc();
                    if (a4->mRemoteWin != 0) {
                        break;
                    }
                }
                if (a4->mRemoteWin == 0) {
                    v6 = TRUE;
                }
            }
        } else {
            v6 = FALSE;
        }
        if (v4 >= a1) {
            v4 -= a1;
            a0 = a2 + v4;
            a1 = a3 - v4;
            a2 = NULL;
            a3 = 0;
        } else {
            a0 += v4;
            a1 -= v4;
        }
    }
    return v1;
}

s32 func_ov004_022a7e44(CPSSoc *a0);
void *func_0208e290(void *dst, const void *src, u32 count);
s32 func_ov004_022a3a40(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);
s32 func_ov004_022a7ec0(const u8 *a0, u32 a1, const u8 *a2, u32 a3, CPSSoc *a4);

s32 func_ov004_022a3c48(const u8 *v2, s32 v3, const u8 *v4, s32 v5) {
    CPSSoc *v6;
    u8 v7;
    s32 v1;

    v6 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v6 != NULL) {
        v7 = v6->mState;
        if (v7 == 10) {
            if (v3 != 0) {
                func_ov004_022a16ac((void *) v2, v3, (struct Unkov004_022a16acX *) v6);
            }
            if (v5 != 0) {
                func_ov004_022a16ac((void *) v4, v5, (struct Unkov004_022a16acX *) v6);
            }
            v1 = v3 + v5;
        } else if (v7 == 11) {
            if (v3 != 0) {
                func_ov004_022a15fc(v2, v3, (struct Unkov004_022a15fc *) v6);
            }
            if (v5 != 0) {
                func_ov004_022a15fc(v4, v5, (struct Unkov004_022a15fc *) v6);
            }
            v1 = v3 + v5;
        } else if (v6->mUseHttps != 0) {
            v1 = func_ov004_022a7ec0(v2, v3, v4, v5, v6);
        } else {
            v1 = func_ov004_022a3a40(v2, v3, v4, v5, v6);
        }
        if (gSendFailed.mUnk_00 == 0) {
            return v1;
        }
    }
    return 0;
}

s32 func_ov004_022a3d1c(const void *a0, s32 a1) {
    CPSSoc *v1;
    s32 v4;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if (v1->mOutBufferLength != 0) {
            v4 = func_ov004_022a3c48(v1->mOutBuffer.mStart, v1->mOutBufferLength, a0, a1);
            if (v4 < v1->mOutBufferLength) {
                func_0208e290(v1->mOutBuffer.mStart, v1->mOutBuffer.mStart + v4, v1->mOutBufferLength - v4);
                v1->mOutBufferLength -= v4;
                return 0;
            }
            v4 -= v1->mOutBufferLength;
            v1->mOutBufferLength = 0;
            return v4;
        }
        return func_ov004_022a3c48(a0, a1, NULL, 0);
    }
    return 0;
}

s32 func_ov004_022a3db4(void) {
    CPSSoc *v1;
    s32 v2;
    s32 v3;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if (v1->mUseHttps != 0) {
            return func_ov004_022a7e44(v1);
        }
        v2 = v1->mReceiveBufferLength;
        if (v2 != 0 || (v3 = v1->mState) == 4 || (u32) ((v3 + 0xf6) & 0xff) <= 1) {
            return v2;
        }
        return -1;
    }
    return 0;
}

void func_ov004_022a3e24(void) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 != NULL && v1->mOutBufferLength != 0) {
        func_ov004_022a3c48(v1->mOutBuffer.mStart, v1->mOutBufferLength, NULL, 0);
        v1->mOutBufferLength = 0;
    }
}

void func_ov004_022a0f64(u32 a0);
void func_ov004_022a03f8(u32 a0);

u8 data_ov004_022f31a8[42];
u8 data_ov004_022f3328[2456];

void func_ov004_022a3e64(void) {
    s32 v2;

    gSendFailed.mUnk_18();
    if (gSendFailed.mUnk_50 != 0) {
        func_ov004_022a0f64(gSendFailed.mUnk_50);
        func_020779a0(0x64);
        func_ov004_022a0f64(gSendFailed.mUnk_50);
        v2 = OS_GetTick() >> 16;
        while (gSendFailed.mUnk_48() != 0 && (s32) (OS_GetTick() >> 16) - v2 < 0x17) {
            if (gSendFailed.mUnk_01 != 0) {
                func_ov004_022a03f8(4);
                return;
            }
            func_020779a0(0x64);
        }
    }
}

struct Unkov004_022a3f04T {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04T *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ CPSSoc *mUnk_a4;
};

extern CPSSoc data_ov004_022f2d5c;
extern u8 data_ov004_022f31a8[];
extern u8 data_ov004_022f3328[];
BOOL dhcp_discover_server(void);
void CPS_SocRegister(void *socket);
void CPS_SocUnRegister(void);
void OS_WakeupThreadDirect(struct OSThread *thread);

void func_ov004_022a3f04(void) {
    u32 v1;
    u32 v2;
    u32 v3;
    BOOL v4;
    s32 v5;
    s32 i;
    OSThread *v8;
    CPSSoc *v9;
    struct Unkov004_022f2cfc *v6;
    struct Unkov004_022f2fa4 *v7;

    gSendFailed.mUnk_44 = 0;
    MI_CpuFill8(&data_ov004_022f2d5c, 0, sizeof(data_ov004_022f2d5c));
    ((CPSSoc *) gSendFailed.mUnk_e0)->mReceiveBuffer.mSize = 0x180;
    ((CPSSoc *) gSendFailed.mUnk_e0)->mReceiveBuffer.mStart = data_ov004_022f3328;
    ((CPSSoc *) gSendFailed.mUnk_e0)->mSendBuffer.mSize = 0x180;
    ((CPSSoc *) gSendFailed.mUnk_e0)->mSendBuffer.mStart = data_ov004_022f31a8;
    CPS_SocRegister(&data_ov004_022f2d5c);
    v5 = 1;
    v4 = TRUE;
    v1 = 1;
    gSendFailed.mUnk_0c = 1;
    v2 = 0;
    while (1) {
        func_020779a0(1000);
        if (gSendFailed.mUnk_44 != 0) {
            break;
        }
        v3 = OS_GetTick() >> 16;
        if (gSendFailed.mUnk_48() != 0) {
            v1--;
            if (v1 == 0) {
                if ((gSendFailed.mUnk_10 & 1) != 0) {
                    if (v2 == 0) {
                        func_ov004_022a3e64();
                        v2 = 1;
                    }
                } else {
                    switch (v2) {
                        case 0:
                            if (v4 != FALSE) {
                                gSendFailed.mUnk_0c = 2;
                                v4 = FALSE;
                            }
                            if (dhcp_discover_server() == 0 || func_ov004_022a49a8(&v1, 0) == FALSE) {
                                func_ov004_022a3e64();
                                v2 = 3;
                            } else {
                                v2 = 1;
                            }
                            break;
                        case 1:
                            if (func_ov004_022a49a8(&v1, 1) == FALSE && v1 < 0x3c) {
                                v2 = 2;
                            }
                            break;
                        case 2:
                            if (func_ov004_022a49a8(&v1, 2) != FALSE) {
                                v2 = 1;
                            } else if (v1 < 0x3c) {
                                func_ov004_022a03f8(3);
                                v5 = 1;
                                v1 = v5;
                                v2 = 0;
                            }
                            break;
                        case 3:
                            break;
                    }
                }
            }
        } else {
            func_ov004_022a03f8(1);
            v5 = 1;
            v1 = v5;
            v2 = 0;
        }
        i = 0;
        v6 = data_ov004_022f2cfc;
        for (; i < 8; i++) {
            if (v6->mUnk_00 != 0 && (s16) (v3 - v6->mUnk_0a) > 0x3bd) {
                v6->mUnk_00 = 0;
            }
            v6++;
        }
        if (gSendFailed.mUnk_2c != 0) {
            v5--;
            if (v5 == 0) {
                func_ov004_022a0f64(gSendFailed.mUnk_2c);
                v5 = 0x69;
            }
        }
        v8 = OSi_ThreadInfo.mListHead;
        if (v8 != NULL) {
            do {
                v9 = v8->mUnk_a4[0];
                if (v9 != NULL && v9->mThread != NULL) {
                    if (v9->mState == 3 && (s32) (v3 - v9->mHandshakeStartTime) > 0x27) {
                        v9->mState = 1;
                        v9->mRemotePort = v9->mRemotePortBound;
                        v9->mRemoteIp = v9->mRemoteIpBound;
                    } else if (v9->mState == 2 && (s32) (v3 - v9->mHandshakeStartTime) > 0x27) {
                        if (v9->mBlockType == 1) {
                            v9->mState = 0;
                            v9->mBlockType = 0;
                            OS_WakeupThreadDirect(v9->mThread);
                        }
                    } else if (v9->mState != 4 && v9->mBlockType == 2) {
                        v9->mBlockType = 0;
                        OS_WakeupThreadDirect(v9->mThread);
                    }
                }
                v8 = v8->mNext;
            } while (v8 != NULL);
        }
        i = 0;
        v7 = data_ov004_022f2fa4;
        for (; i < 8; i++) {
            if (v7->mUnk_04 != 0 && (s32) (v3 - v7->mUnk_2c) > 0xef) {
                gSendFailed.mUnk_40(v7->mUnk_34);
                v7->mUnk_04 = 0;
            }
            v7++;
        }
        func_ov004_022a80dc(v3);
        if (gSendFailed.mUnk_3c != NULL) {
            gSendFailed.mUnk_3c();
        }
    }
    if ((gSendFailed.mUnk_10 & 1) == 0 && v2 != 3) {
        func_ov004_022a4aa4();
    }
    CPS_SocUnRegister();
}

struct Unkov004_022f3164 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x4];
};

struct Unkov004_022f2d06_7 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_7 *mUnk_08;
};

struct Unkov004_022a4274 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 pad_03[0x1];
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ u8 mUnk_1c[0xd0];
    /* 0ec */ u16 mUnk_ec;
    /* 0ee */ u16 mUnk_ee;
    /* 0f0 */ u16 mUnk_f0;
    /* 0f2 */ u8 mUnk_f2;
    /* 0f3 */ u8 mUnk_f3;
    /* 0f4 */ u8 mUnk_f4;
    /* 0f5 */ u8 mUnk_f5;
    /* 0f6 */ u8 mUnk_f6[0x6];
    /* 0fc */ u8 mUnk_fc;
    /* 0fd */ u8 mUnk_fd;
    /* 0fe */ u8 mUnk_fe[0xa];
    /* 108 */ u8 mUnk_108;
    /* 109 */ u8 mUnk_109;
    /* 10a */ u8 mUnk_10a;
    /* 10b */ u8 mUnk_10b;
    /* 10c */ u8 mUnk_10c;
    /* 10d */ u8 mUnk_10d[0x4];
};

u8 *func_ov004_022a4274(struct Unkov004_022a4274 *a0, s32 a1, s32 *a2) {
    u32 v1;

    MI_CpuFill8(a0, 0, 0xec);
    a0->mUnk_00 = 0x101;
    a0->mUnk_02 = 6;
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    v1 = gSendFailed.mUnk_68[0] >> 32;
    if (a2 != NULL) {
        *a2 = v1;
    }
    a0->mUnk_04 = (u16) (v1 >> 16) >> 8 | (u16) (v1 >> 16) << 8;
    a0->mUnk_06 = (u16) v1 >> 8 | (u16) v1 << 8;
    a0->mUnk_0c = (u16) (gSendFailed.mUnk_50 >> 16) >> 8 | (u16) (gSendFailed.mUnk_50 >> 16) << 8;
    a0->mUnk_0e = (u16) gSendFailed.mUnk_50 >> 8 | (u16) gSendFailed.mUnk_50 << 8;
    MI_CpuCopy8(CPSMyMac, a0->mUnk_1c, 6);
    a0->mUnk_ec = 0x8263;
    a0->mUnk_ee = 0x6353;
    a0->mUnk_f0 = 0x135;
    a0->mUnk_f2 = a1;
    a0->mUnk_f3 = 0x3d;
    a0->mUnk_f4 = 7;
    a0->mUnk_f5 = 1;
    MI_CpuCopy8(CPSMyMac, a0->mUnk_f6, 6);
    a0->mUnk_fc = 0xc;
    a0->mUnk_fd = 10;
    MI_CpuCopy8((u8 *) "NintendoDS", a0->mUnk_fe, 10);
    a0->mUnk_108 = 0x37;
    a0->mUnk_109 = 3;
    a0->mUnk_10a = 1;
    a0->mUnk_10b = 3;
    a0->mUnk_10c = 6;
    return a0->mUnk_10d;
}

CPSSoc data_ov004_022f2d5c;

u8 *pad_mem(u8 pattern, u32 minimum, u8 *position, u32 currentLength) {
    if (currentLength < minimum) {
        MI_CpuFill8(position, pattern, minimum - currentLength);
        position = position + (minimum - currentLength);
    }
    return position;
}

u8 data_ov004_022f31d2[0x156];

struct Unkov004_022a4434Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

u8 *func_ov004_022a4274();

s32 func_ov004_022a4434(void) {
    void *v2;
    struct Unkov004_022a4434Z *v1;
    s32 b0;

    v2 = data_ov004_022f31d2;
    v1 = (struct Unkov004_022a4434Z *) func_ov004_022a4274(v2, 1, &b0);
    if (gSendFailed.mUnk_34 != 0) {
        v1->mUnk_00 = 0x32;
        v1->mUnk_01 = 4;
        v1->mUnk_02 = (u16) (gSendFailed.mUnk_34 >> 0x10) >> 8;
        v1->mUnk_03 = gSendFailed.mUnk_34 >> 0x10;
        v1->mUnk_04 = (u16) gSendFailed.mUnk_34 >> 8;
        v1->mUnk_05 = gSendFailed.mUnk_34;
        v1++;
    }
    v1->mUnk_00 = 0xff;
    func_ov004_022a3d1c(v2, (s32) (pad_mem(0, 0x12c, &v1->mUnk_01, (u32) (&v1->mUnk_01 - (s32) v2)) - (s32) v2));
    return b0;
}

struct Unkov004_022a44f8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
};

struct Unkov004_022a44f8Y {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u32 mUnk_20;
    /* 24 */ s32 pad_24[4];
    /* 34 */ u32 mUnk_34;
};

s32 func_ov004_022a44f8(s32 a0) {
    void *v1;
    struct Unkov004_022a44f8Z *v2;
    s32 b0;

    v1 = data_ov004_022f31d2;
    v2 = (struct Unkov004_022a44f8Z *) func_ov004_022a4274(v1, 3, &b0);
    if (a0 == 0) {
        v2->mUnk_00 = 0x32;
        v2->mUnk_01 = 4;
        v2->mUnk_02 = (u16) (((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34 >> 0x10) >> 8;
        v2->mUnk_03 = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34 >> 0x10;
        v2->mUnk_04 = (u16) ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34 >> 8;
        v2->mUnk_05 = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_34;
        v2->mUnk_06 = 0x36;
        v2->mUnk_07 = 4;
        v2->mUnk_08 = (u16) (((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20 >> 0x10) >> 8;
        v2->mUnk_09 = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20 >> 0x10;
        v2->mUnk_0a = (u16) ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20 >> 8;
        v2->mUnk_0b = ((struct Unkov004_022a44f8Y *) &gSendFailed)->mUnk_20;
        v2++;
    }
    v2->mUnk_00 = 0xff;
    func_ov004_022a3d1c(v1, (s32) (pad_mem(0, 0x12c, &v2->mUnk_01, (u32) (&v2->mUnk_01 - (s32) v1)) - (s32) v1));
    return b0;
}

struct Unkov004_022a4600Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0x4];
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u8 mUnk_1c[0xd0];
    /* ec */ u8 mUnk_ec[0x4];
};

struct Unkov004_022a4600Y {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ u32 mUnk_34;
    /* 38 */ u8 pad_38[0x10];
    /* 48 */ s32 (*mUnk_48)(void);
    /* 4c */ u32 mUnk_4c;
    /* 50 */ u32 mUnk_50;
    /* 54 */ u8 pad_54[0xc];
    /* 60 */ u32 mUnk_60;
    /* 64 */ u32 mUnk_64;
};

void func_ov004_022a04fc(void);

static inline u16 func_ov004_022a4600_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u32 func_ov004_022a4600_swap32(u16 a, u16 b) {
    return (u32) (func_ov004_022a4600_swap16(a) << 16) | func_ov004_022a4600_swap16(b);
}

static inline u16 func_ov004_022a4600_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4600_read32(const u8 *p) {
    return (u32) (func_ov004_022a4600_read16(p) << 16) | func_ov004_022a4600_read16(p + 2);
}

s32 func_ov004_022a4600(u32 a0, s32 a1) {
    s32 limit = (a1 + 1) * 15;
    s32 start = OS_GetTick() >> 16;
    s32 state = 0;
    u32 len;

    while (((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_48() != 0 && state == 0 &&
           (s32) (OS_GetTick() >> 16) - start < limit) {
        struct Unkov004_022a4600Z *msg;

        if (func_ov004_022a3db4() == 0) {
            func_ov004_022a04fc();
            continue;
        }
        msg = (struct Unkov004_022a4600Z *) func_ov004_022a3814(&len);
        if (len > 0xf0 && msg->mUnk_00 == 2 && a0 == func_ov004_022a4600_swap32(msg->mUnk_04, msg->mUnk_06) &&
            maccmp(msg->mUnk_1c, CPSMyMac) == 0) {
            u8 *end;
            u32 ip = func_ov004_022a4600_read32(msg->mUnk_10);
            u8 *p = msg->mUnk_ec;

            end = (u8 *) msg + len;

            state = 3;
            if (*p++ == 0x63 && *p++ == 0x82 && *p++ == 0x53 && *p++ == 0x63) {
                s32 c;

                while (p < end && (c = *p++) != 0xff) {
                    if (c == 0) {
                        continue;
                    }
                    switch (c) {
                        case 1:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_1c = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 3:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_2c = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 6:
                            if (p[0] < 8) {
                                ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_64 = 0;
                            } else {
                                ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_64 =
                                    func_ov004_022a4600_read32(p + 5);
                            }
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_60 = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 0x33:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_4c = func_ov004_022a4600_read32(p + 1);
                            break;
                        case 0x35:
                            switch (p[1]) {
                                case 2:
                                    state = 1;
                                    ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_34 = ip;
                                    break;
                                case 5:
                                    state = 2;
                                    ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_50 = ip;
                                    break;
                            }
                            break;
                        case 0x36:
                            ((struct Unkov004_022a4600Y *) &gSendFailed)->mUnk_20 = func_ov004_022a4600_read32(p + 1);
                            break;
                    }
                    p += p[0] + 1;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}

void CPS_SocRelease(void);
s32 func_ov004_022a4600(u32 queryId, s32 retry);
void CPS_SocUse(void);
void CPS_SocDatagramMode(void);

BOOL dhcp_discover_server(void) {
    u32 queryId;
    int result;
    int retry;
    CPS_SocUse();
    CPS_SocDatagramMode();
    func_ov004_022a3454(0x44, 0x43, IP_BROADCAST_ADDRESS);
    retry = 0;
    do {
        queryId = func_ov004_022a4434();
        result = func_ov004_022a4600(queryId, retry);
        if (result == 1) {
            break;
        }
        retry = retry + 1;
    } while (retry < 4);
    CPS_SocRelease();
    if (result == 1) {
        return 1;
    }
    return 0;
}

struct Unk02077058_8 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_5 {
    /* 00 */ struct Unk0208bdf4_5 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_9 {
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
    /* 68 */ struct Unk020c6594_9 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_9 *mUnk_7c;
    /* 80 */ struct Unk020c6594_9 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_8 mUnk_88;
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
    /* c0 */ struct Unk0208bdf4_5 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_5 mUnk_c4;
};

s32 func_ov004_022a4600();
s32 func_ov004_022a44f8();

s32 func_ov004_022a49a8(u32 *a0, s32 a1) {
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (a1 == 1) {
        func_ov004_022a3454(0x44, 0x43, gSendFailed.mUnk_20);
    } else {
        func_ov004_022a3454(0x44, 0x43, -1);
    }
    for (v1 = 0; v1 < 4; v1++) {
        v2 = func_ov004_022a4600(func_ov004_022a44f8(a1), v1);
        if (v2 != 0) {
            break;
        }
    }
    CPS_SocRelease();
    if (v2 == 2) {
        *a0 = gSendFailed.mUnk_4c >> 1;
        v3 = gSendFailed.mUnk_4c;
        gSendFailed.mUnk_38 = (u32) (v3 + (v3 << 1)) >> 3;
        return 1;
    }
    v4 = gSendFailed.mUnk_38 >> 1;
    gSendFailed.mUnk_38 = v4;
    *a0 = v4;
    switch (a1) {
        case 1:
            if (v4 < 0x3c) {
                *a0 = 1;
                gSendFailed.mUnk_38 = gSendFailed.mUnk_4c >> 3;
            }
            break;
        case 2:
            if (v4 < 0x3c) {
                *a0 = 1;
            }
            break;
    }
    return 0;
}

struct Unkov004_022a4aa4Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

extern u8 data_ov004_022f31d2[];
u8 *func_ov004_022a4274();

s32 func_ov004_022a4aa4(void) {
    void *v1;
    u8 *v2;

    CPS_SocUse();
    CPS_SocDatagramMode();
    func_ov004_022a3454(0x44, 0x43, (*(struct Unkov004_022a4aa4Z *) &gSendFailed).mUnk_20);
    v1 = data_ov004_022f31d2;
    v2 = func_ov004_022a4274(v1, 7, 0);
    *v2 = 0xff;
    func_ov004_022a3d1c(v1, pad_mem(0, 0x12c, v2 + 1, v2 + 1 - (s32) v1) - (s32) v1);
    return ((s32(*)()) CPS_SocRelease)();
}

u8 *dns_skipname(u8 *name) {
    u32 labelLength;

    labelLength = *name++;
    while (labelLength != 0) {
        if ((labelLength & 0xc0) == 0xc0) {
            return name + 1;
        }
        name += labelLength;
        labelLength = *name++;
    }
    return name;
}

struct Unkov004_022a4b40Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[0x30];
};

void func_ov004_022a04fc(void);

static inline u16 func_ov004_022a4b40_swap16(u16 a) {
    return (u16) ((a >> 8) | (a << 8));
}

static inline u16 func_ov004_022a4b40_read16(const u8 *p) {
    return (u16) ((p[0] << 8) | p[1]);
}

static inline u32 func_ov004_022a4b40_read32(const u8 *p) {
    return (u32) (func_ov004_022a4b40_read16(p) << 16) | func_ov004_022a4b40_read16(p + 2);
}

s32 func_ov004_022a4b40(const u8 *a0, u32 a1, u16 a2, void *a3, u32 a4) {
    struct Unkov004_022a4b40Z packet;
    u32 len;
    u8 *label;
    u8 *p;
    s32 n;
    s32 c;
    s32 state;
    s32 start;

    packet.mUnk_00 = func_ov004_022a4b40_swap16(a2);
    if (a1 != 0x20) {
        packet.mUnk_02 = 1;
    } else {
        packet.mUnk_02 = 0x1001;
    }
    packet.mUnk_04 = 0x100;
    packet.mUnk_06 = 0;
    packet.mUnk_08 = 0;
    packet.mUnk_0a = 0;
    label = packet.mUnk_0c;
    p = label + 1;
    n = len = 0;
    while ((c = *a0++) != 0) {
        if (c != '.') {
            if (p - (u8 *) &packet >= 60) {
                return -1;
            }
            n = ++len;
            *p++ = c;
        } else {
            *label = n;
            label = p++;
            n = len = 0;
        }
    }
    *label = len;
    *p++ = 0;
    *p++ = a1 >> 8;
    *p++ = a1;
    *p++ = 0;
    *p++ = 1;
    func_ov004_022a3d1c(&packet, p - (u8 *) &packet);
    state = 0;
    start = OS_GetTick() >> 16;
    while (gSendFailed.mUnk_48() != 0 && state == 0 && (s32) (OS_GetTick() >> 16) - start < 15) {
        const u8 *msg;

        if (func_ov004_022a3db4() == 0) {
            func_ov004_022a04fc();
            continue;
        }
        msg = func_ov004_022a3814(&len);
        if (len > 12 && a2 == func_ov004_022a4b40_swap16(*(u16 *) msg)) {
            s32 code = msg[3] & 0xf;

            if (code == 3) {
                state = -1;
            } else if (code == 0) {
                s32 count = (u16) (msg[5] | (msg[4] << 8));
                const u8 *end = msg + len;
                const u8 *q = msg + 12;

                while (count-- != 0) {
                    q = dns_skipname(q) + 4;
                }
                while (q < end) {
                    u32 size;

                    q = dns_skipname(q);
                    size = func_ov004_022a4b40_read16(q + 8);
                    if (a1 == func_ov004_022a4b40_read16(q)) {
                        if (a1 != 12) {
                            const u8 *hi = q + 6;
                            const u8 *lo = q + 8;

                            state = (u32) (func_ov004_022a4b40_read16(hi + size) << 16) |
                                    func_ov004_022a4b40_read16(lo + size);
                        } else if (size > a4) {
                            state = 2;
                        } else {
                            MI_CpuCopy8(q + 10, a3, size);
                            state = 1;
                        }
                        break;
                    }
                    q += size + 10;
                }
            }
        }
        CPS_SocConsume(len);
    }
    return state;
}

s32 func_ov004_022a4de8(u8 *a0, u8 **a1) {
    s32 v1;
    u32 v2;

    *a1 = a0;
    v1 = 0;
    while (TRUE) {
        v2 = (*a0 - 0x30) & 0xff;
        if (v2 <= 9) {
            v1 = v2 + v1 * 0xa;
            a0++;
            *a1 = a0;
            continue;
        }
        break;
    }
    return v1;
}

s32 func_ov004_022a4e1c(u8 *a0, u32 *a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    u8 *b0;

    v1 = 0;
    for (v3 = 0; v3 < 4; v3++) {
        v1 <<= 8;
        v2 = func_ov004_022a4de8(a0, &b0);
        if (a0 == b0) {
            return FALSE;
        }
        a0 = b0;
        if (v2 > 0xff || (v3 != 3 && (a0++, *b0 != '.')) || (v3 == 3 && *a0 != 0)) {
            return FALSE;
        }
        v1 |= v2;
    }
    *a1 = v1;
    return TRUE;
}

s32 func_ov004_022a4eb8(const u8 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a1 == 0) {
        return -1;
    }
    CPS_SocUse();
    CPS_SocDatagramMode();
    func_ov004_022a3454(0, 0x35, a1);
    v1 = ((s32(*)()) func_ov004_022a4b40)(a0, 1, a2, 0, 0);
    CPS_SocRelease();
    return v1;
}

u32 CPSDnsIp[2];

struct Unkov004_022f2d06_18 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_18 *mUnk_08;
};

struct Unkov004_022a8f38_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_2 {
    /* 000 */ struct Unk020c6594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_2 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_3 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_3 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unkov004_02291f80_7 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_8 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_8 {
    /* 00 */ struct Unkov004_022afdecB_8 mUnk_00;
};

struct Unk02078118_8 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_7 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_8 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

struct HttpsEntry gHttpsEntries[4];

u32 func_ov004_022a4f1c(const char *name) {
    u32 v3;
    u8 v1[2];
    u16 v2[2];
    s32 v4;
    s32 v5;

    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    v2[0] = ((gSendFailed.mUnk_68[0] >> 32) * 0x10000) >> 32;
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    v2[1] = ((gSendFailed.mUnk_68[0] >> 32) * 0x10000) >> 32;
    if (func_ov004_022a4e1c((u8 *) name, &v3) != 0) {
        return v3;
    }
    v1[0] = 1;
    v1[1] = 1;
    for (v4 = 0; v4 < 3; v4++) {
        for (v5 = 0; v5 < 2; v5++) {
            if (v1[v5] != 0) {
                v3 = func_ov004_022a4eb8((const u8 *) name, CPSDnsIp[v5], v2[v5]);
                if (v3 != 0 && v3 != -1) {
                    goto done;
                }
                if (v3 == -1) {
                    v1[v5] = 0;
                }
            }
        }
    }
done:
    if (v3 == -1) {
        v3 = 0;
    }
    return v3;
}

void func_ov004_022a5054(struct Unkov004_022a6e84_2 *a0) {
    s32 v3;
    s32 v2;
    struct HttpsEntry *v1;

    v2 = OS_DisableInterrupts();
    v3 = 0;
    v1 = gHttpsEntries;
    a0->mUnk_30 = 0;
    for (; v3 < 4; v3++) {
        if (v1->mInUse != 0 && v1->mRemoteIp == 0 && v1->mRemotePort == 0 && memcmp(v1, a0->mUnk_74, 0x20) == 0) {
            MI_CpuCopy8(v1->mMasterSecret, a0, 0x30);
            a0->mUnk_30 = 1;
            break;
        }
        v1++;
    }
    OS_RestoreInterrupts(v2);
}

struct Unkov004_022a50e8_2 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 pad_31[0x3];
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0x3b];
    /* 074 */ u8 mUnk_74[0x3e1];
    /* 455 */ u8 mUnk_455;
};

void func_ov004_022a50e8(struct Unkov004_022a50e8_2 *a0, s32 a1, s32 a2) {
    s32 v2;
    struct HttpsEntry *v1;
    s32 v3;

    v2 = OS_DisableInterrupts();
    v3 = 0;
    v1 = gHttpsEntries;
    a0->mUnk_30 = 0;
    for (; v3 < 4; v3++) {
        if (v1->mInUse != 0 && v1->mRemoteIp == a1 && v1->mRemotePort == a2) {
            MI_CpuCopy8(v1, a0->mUnk_74, 0x20);
            MI_CpuCopy8(v1->mMasterSecret, a0, 0x30);
            v1->mLastUseTime = OS_GetTick() >> 16;
            a0->mUnk_30 = 1;
            break;
        }
        v1++;
    }
    OS_RestoreInterrupts(v2);
}

void func_ov004_022a5188(s32 a0, s32 a1, s32 a2) {
    s64 v2;
    struct HttpsEntry *v3;
    s32 v5;
    u32 v4;
    struct HttpsEntry *v6;
    s32 v7;
    s32 v8;
    u32 v9;

    s32 v1 = OS_DisableInterrupts();
    v2 = OS_GetTick();
    v3 = gHttpsEntries;
    v4 = 0;
    v5 = 0;
    v6 = v3;
    v7 = (s32) (v2 >> 16);
    do {
        v8 = v6->mInUse;
        if (v8 != 0 && a1 != 0 && a1 == v6->mRemoteIp && a2 != 0 && a2 == v6->mRemotePort) {
            v3 = v6;
            break;
        }
        if (v4 != -1) {
            if (v8 == 0) {
                v4 = -1;
                v3 = v6;
            } else {
                v9 = ((s32) (v2 >> 16)) - v6->mLastUseTime;
                if (v9 > v4) {
                    v4 = v9;
                    v3 = v6;
                }
            }
        }
        v5++;
        v6++;
    } while (v5 < 4);
    MI_CpuCopy8(a0 + 0x74, v3, 0x20);
    MI_CpuCopy8(a0, v3->mMasterSecret, 0x30);
    v3->mLastUseTime = v7;
    v3->mInUse = 1;
    v3->mRemoteIp = a1;
    v3->mRemotePort = a2;
    OS_RestoreInterrupts(v1);
}

s32 func_ov004_022a5274(s32 a0) {
    s32 v3;
    s32 v2;
    struct HttpsEntry *v1;

    v2 = OS_DisableInterrupts();
    v1 = gHttpsEntries;
    for (v3 = 0; v3 < 4; v3++, v1++) {
        if (v1->mInUse != 0 && memcmp(v1, a0 + 0x74, 0x20) == 0) {
            v1->mInUse = 0;
            break;
        }
    }
    return OS_RestoreInterrupts(v2);
}
