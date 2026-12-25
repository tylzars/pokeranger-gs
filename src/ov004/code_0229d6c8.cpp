#include "ov004/code_0229d6c8.h"
#include "code_02068e10.h"
#include "code_02077c6c.h"
#include "code_020790cc.h"
#include "code_02084924.h"
#include "code_0208d024.h"
#include "code_0208d04c.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "ov004/code_02276410.h"
#include "ov004/code_02278204.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229c9f4.h"
#include "thread_sync_and_console_info.h"
#include "wifi_stack_bridge.h"
#include "code_022a0814.h"
#include "code_0229f740.h"
#include "code_022a0358.h"
#include "code_022a0ae8.h"

const u64 data_ov004_022b0048[16] = {0x2386f26fc10000, 0x38d7ea4c68000, 0x5af3107a4000, 0x9184e72a000,
                                     0xe8d4a51000,     0x174876e800,    0x2540be400,    0x3b9aca00,
                                     0x5f5e100,        0x989680,        0xf4240,        0x186a0,
                                     0x2710,           0x3e8,           0x64,           0xa};
SOCLSocketParam data_ov004_022b3028 = {2, 0, 0, 0, 0x5ea, 0, 0, 0x6eb, 0, {0, 0, 0}, {0x800, 0xd, 0x20}};

void func_ov004_0229d6c8(void) {
    OS_LockMutex(&data_ov004_022f2b60);
    data_ov004_022f2b5c = 0;
    OS_UnlockMutex(&data_ov004_022f2b60);
}

void func_ov004_0229d6f4(OSMessageQueue *a0) {
    OS_SendMessage(a0, 0, 0);
}

void func_ov004_0229d708(struct Unkov004_022f29a8 *a0) {
    s32 v1;
    u8 b0[6];
    u8 b6[14];

    OS_GetMacAddress(b0);
    for (v1 = 0; v1 < 6; v1++) {
        func_ov004_0229d89c((struct Unkov004_0229d89c *) &b6[v1 * 2], b0[v1], 2);
    }
    func_ov004_0229c068(a0, b6, 0xc);
}

s32 func_ov004_0229d768(s8 *a0) {
    return GetStringLength(a0);
}

s32 func_ov004_0229d774(u8 *a0, u8 *a1, s32 a2) {
    return func_0208d078(a0, a1, a2);
}

void func_ov004_0229d780(struct Unkov004_0229c5e8Z *a0, s32 a1) {
    MI_CpuFill8(a0, 0, a1);
}

void func_ov004_0229d794(u8 *a0, u8 *a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}

s32 func_ov004_0229d7ac(s8 *a0, s32 a1) {
    return func_ov004_0229bb50(a0, a1);
}

s32 func_ov004_0229d7b8(struct Unkov004_0229c4e8Z *a0, s32 a1) {
    return func_ov004_0229bbe8(a0, a1);
}

// non-matching: size: mov r0, #0 and mla r1, r0, r6, r1 after the umull vs no such pair; mov r7, #0 vs mov r5, #0; ldr
// r5, [r1, #4] and ldr r6, [r1, r4, lsl #3] vs ldr r6, [r1, #4] and ldr r7, [r1, r4, lsl #3]; 8 bytes larger (0xe0 vs
// 0xd8)
s32 func_ov004_0229d7c4(u8 *a0, u64 a1, s32 a2) {
    s32 i;
    s32 v1 = 0;

    if (a1 >= 100000000000000000ULL) {
        return -1;
    }
    i = 0;
    s32 v2 = 0;
    for (; i < 16; i++) {
        u64 v3 = data_ov004_022b0048[i];
        if (a1 >= v3) {
            u32 v4 = a1 / v3;
            a0[v1] = v4 + '0';
            a1 -= v4 * v3;
            v2 = 1;
            v1++;
        } else if (v2 != 0 || 17 - i <= a2) {
            a0[v1++] = '0';
        }
    }
    a0[v1] = a1 + '0';
    return v1 + 1;
}

s32 func_ov004_0229d89c(struct Unkov004_0229d89c *a0, u32 a1, s32 a2) {
    u32 v3;
    s32 v2;
    s32 v1;

    v1 = 0;
    if (a2 > 8) {
        return -1;
    }
    for (v2 = 1; v2 <= a2; v2++) {
        v3 = (a1 >> (a2 - v2 << 2)) & 0xf;
        if (v3 < 0xa) {
            a0->mUnk_00[v1++] = v3 + 0x30;
        } else {
            a0->mUnk_00[v1++] = v3 + 0x57;
        }
    }
    return v1;
}

s32 func_ov004_0229d8f4(SOCLConfig *a0) {
    func_02000b9c((const void *) 0x2000c1c);
    if (SOCLiConfigPtr) {
        return 0;
    }
    SOCLiConfigPtr = a0;
    func_ov004_0229d970();
    return func_ov004_0229d930();
}

s32 func_ov004_0229d930(void) {
    s32 v1;

    v1 = SOCLi_StartupCommandPacketQueue(SOCLiConfigPtr->mCmdPacketMax);
    if (v1 >= 0) {
        SOCLiYieldWait.mUnk_0c = SOCL_CreateSocket(&data_ov004_022b3028);
    }
    return v1;
}

struct Unkov004_022f2ba0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov004_022f2b90_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    /* 3c */ s32 mUnk_3c;
};

struct Unkov004_022b3010 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov004_022b2ff0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

extern struct Unkov004_022b3010 SOCLSocketParamTCP;
extern struct Unkov004_022f2ba0 SOCLiCPSConfig;

// non-matching: size: 4 bytes larger (0x160 vs 0x15c); 47 words differ (first +0x20)
s32 func_ov004_0229d970(void) {
    struct Unkov004_022f2ba0 *v1;
    struct Unkov004_022b2ff0B *v2;
    struct Unkov004_022f2b90_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_022b3010 *v9;
    struct Unkov004_022f2b90_2 *v10;
    s32 v11;

    v1 = &SOCLiCPSConfig;
    v2 = (*(struct Unkov004_022b2ff0B **) &SOCLiConfigPtr);
    ((s32(*)(...)) MI_CpuFill8)(v1, 0, 0x30);
    v3 = ((struct Unkov004_022f2b90_2 *) &SOCLiYieldWait);
    v3->mUnk_14 = v2->mUnk_18;
    v3->mUnk_18 = (int) (v2->mUnk_1c);
    v3->mUnk_20 = (int (*)(...))(func_ov004_0229db50);
    v3->mUnk_24 = 0;
    v3->mUnk_28 = 0;
    v3->mUnk_3c = v3->mUnk_00;
    v4 = v2->mUnk_24;
    if (v4 == 0) {
        v4 = 0x4000;
    }
    v1->mUnk_20 = v4;
    v5 = v2->mUnk_28;
    if (v5 == 0) {
        v5 = (*(struct Unkov004_022b2ff0B **) &SOCLiConfigPtr)->mUnk_18(v1->mUnk_20);
    }
    v1->mUnk_1c = v5;
    v6 = v2->mUnk_30;
    v7 = v2->mUnk_34;
    if (v6 == 0) {
        v6 = 0x240;
    }
    v8 = v6 - 0x28;
    if (v7 == 0) {
        v7 = 0x10c0;
    }
    v9 = &SOCLSocketParamTCP;
    v9->mUnk_02 = v7;
    v9->mUnk_04 = v7 / 2;
    v1->mUnk_24 = v8;
    (*(s32 *) &CPSMyIp) = 0;
    if (v2->mUnk_00 != 0) {
        v10 = ((struct Unkov004_022f2b90_2 *) &SOCLiYieldWait);
        v1->mUnk_00 = 0;
        v1->mUnk_0c = (int (*)(...))(func_ov004_0229db38);
        v10->mUnk_08 = 1;
        v1->mUnk_28 = v10->mUnk_04;
    } else {
        (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_08 = 0;
        v1->mUnk_00 = 1;
        v1->mUnk_0c = (int (*)(...))(func_ov004_0229dacc);
    }
    v11 = v2->mUnk_2c;
    if (v11 == 0) {
        v11 = 0xb;
    }
    func_ov004_022a0814(v11);
    WCM_SetRecvDCFCallback(func_ov004_022a0d38);
    func_ov004_022a07bc((s32(*)()) SOCLi_TrashSocket);
    return ((s32(*)(...)) func_ov004_022a0530)(v1);
}

void func_ov004_0229dacc(void) {
    SOCLConfig *v1;

    v1 = SOCLiConfigPtr;
    CPSMyIp = v1->mMyIp;
    data_ov004_022f2c98 = v1->mNetMask;
    data_ov004_022f2ca8 = v1->mGatewayIp;
    CPSDnsIp.mUnk_00 = v1->mDnsFirstIp;
    CPSDnsIp.mUnk_04 = v1->mDnsSecondIp;
    SOCLiYieldWait.mUnk_08 = SOCLiYieldWait.mUnk_08 | 2;
}

void func_ov004_0229db38(void) {
    SOCLiYieldWait.mUnk_08 = SOCLiYieldWait.mUnk_08 | 2;
}

s32 func_ov004_0229db50(void) {
    s32 v1;

    if (WCM_GetApMacAddress()) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
