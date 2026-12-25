#include "types.h"
#include "code_020779a0.h"
#include "code_02078944.h"
#include "code_02079d64.h"
#include "code_022a33fc.h"
#include "code_022a4950.h"
#include "code_020776b4.h"
#include "code_02274d3c_types.h"
#include "code_022a8074.h"
#include "code_022a49a8.h"
#include "code_02076f40.h"
#include "code_022a0ae8.h"
#include "code_022a4f1c.h"

void func_ov004_022a0f64(u32 a0);
s32 func_ov004_022a03f8();

u8 data_ov004_022b3058[12] = "NintendoDS";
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
BOOL func_ov004_022a49a8(u32 *a0, s32 a1);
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

extern u8 data_ov004_022b3058[];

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
    MI_CpuCopy8(data_ov004_022b3058, a0->mUnk_fe, 10);
    a0->mUnk_108 = 0x37;
    a0->mUnk_109 = 3;
    a0->mUnk_10a = 1;
    a0->mUnk_10b = 3;
    a0->mUnk_10c = 6;
    return a0->mUnk_10d;
}
