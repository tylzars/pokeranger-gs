#include "ov004/code_0229d6c8.h"
#include "code_02068e10.h"
#include "code_02077c6c.h"
#include "code_020790cc.h"
#include "code_020846d0.h"
#include "code_0208d024.h"
#include "code_0208d04c.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "ov004/code_02276410.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229c9f4.h"
#include "code_02077ebc.h"
#include "wifi_stack_bridge.h"
#include "tcp_ip_stack.h"
#include "code_0229f740.h"
#include "code_022a0358.h"
#include "access_point_search.h"

#pragma explicit_zero_data on
#pragma explicit_zero_data reset

SOCLSocketParam data_ov004_022b3028 = {2, 0, 0, 0, 0x5ea, 0, 0, 0x6eb, 0, {0, 0, 0}, {0x800, 0xd, 0x20}};

s32 func_ov004_0229d930(void) {
    s32 v1;

    v1 = SOCLi_StartupCommandPacketQueue(SOCLiConfigPtr->mCmdPacketMax);
    if (v1 >= 0) {
        SOCLiYieldWait.mUnk_0c = SOCL_CreateSocket(&data_ov004_022b3028);
    }
    return v1;
}

typedef struct Unkov004_022b3010 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
} Unkov004_022b3010;

typedef struct Unkov004_022f2b90_2 {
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
} Unkov004_022f2b90_2;

typedef struct Unkov004_022b2ff0B {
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
} Unkov004_022b2ff0B;

// non-matching: size
s32 func_ov004_0229d970(void) {
    void *buf;
    CPSConfig *v1;
    struct Unkov004_022b2ff0B *v2;
    s32 v4;
    s32 v6;
    s32 v7;
    struct Unkov004_022b3010 *v9;
    s32 v11;
    s32 mss;

    v1 = &SOCLiCPSConfig;
    v2 = (*(struct Unkov004_022b2ff0B **) &SOCLiConfigPtr);
    MI_CpuFill8(v1, 0, 0x30);
    (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_14 = v2->mUnk_18;
    (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_18 = (int) (v2->mUnk_1c);
    (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_20 = (int (*)(...))(func_ov004_0229db50);
    (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_24 = 0;
    (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_28 = 0;
    (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_3c =
        (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_00;
    v4 = v2->mUnk_24;
    if (v4 == 0) {
        v4 = 0x4000;
    }
    v1->mLanBufLen = v4;
    buf = (void *) v2->mUnk_28;
    if (buf == 0) {
        buf = (void *) (*(struct Unkov004_022b2ff0B **) &SOCLiConfigPtr)->mUnk_18(v1->mLanBufLen);
    }
    v1->mLanBuf = buf;
    v6 = v2->mUnk_30;
    if (v6 == 0) {
        v6 = 0x240;
    }
    mss = v6 - 0x28;
    v7 = v2->mUnk_34;
    if (v7 == 0) {
        v7 = 0x10c0;
    }
    v9 = (struct Unkov004_022b3010 *) &SOCLSocketParamTCP;
    v9->mUnk_02 = v7;
    v9->mUnk_04 = v7 / 2;
    v1->mMyMss = mss;
    (*(s32 *) &CPSMyIp) = 0;
    if (v2->mUnk_00 != 0) {
        v1->mMode = 0;
        v1->mDhcpCallback = (void (*)(void))(func_ov004_0229db38);
        (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_08 = 1;
        v1->mRequestedIp = (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_04;
    } else {
        (*(struct Unkov004_022f2b90_2 *) &SOCLiYieldWait).mUnk_08 = 0;
        v1->mMode = 1;
        v1->mDhcpCallback = (void (*)(void))(func_ov004_0229dacc);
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
    CPSDnsIp[0] = v1->mDnsFirstIp;
    CPSDnsIp[1] = v1->mDnsSecondIp;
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
