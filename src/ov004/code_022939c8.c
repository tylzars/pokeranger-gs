#include "code_0208b02c.h"
#include "ov004/code_02292d30.h"
#include "code_020792f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02281d94_ov004.h"
#include "types.h"
#include "code_02087454.h"
#include "code_02079d64.h"
#include "code_0206ef2c.h"
#include "code_02087178.h"
#include "ov004/code_022939c8.h"
#include "code_020865dc.h"
#include "code_02085adc.h"
#include "code_02084568.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_020861fc.h"
#include "code_02086394.h"
#include "code_02087184.h"
#include "code_02085aec.h"
#include "code_020873dc.h"
#include "code_020790cc.h"
#include "code_02085380.h"
#include "code_022ab20c.h"
#include "code_02085004.h"
#include "code_02085048.h"
#include "code_02085854.h"
#include "ov004/code_02292d30.h"

char *data_ov004_022b2a64[56] = {
    "DWCi_MOV_WH_SYSSTATE_STOP",
    "DWCi_MOV_WH_SYSSTATE_IDLE",
    "DWCi_MOV_WH_SYSSTATE_SCANNING",
    "DWCi_MOV_WH_SYSSTATE_BUSY",
    "DWCi_MOV_WH_SYSSTATE_CONNECTED",
    "DWCi_MOV_WH_SYSSTATE_DATASHARING",
    "DWCi_MOV_WH_SYSSTATE_KEYSHARING",
    "DWCi_MOV_WH_SYSSTATE_MEASURECHANNEL",
    "DWCi_MOV_WH_SYSSTATE_CONNECT_FAIL",
    "DWCi_MOV_WH_SYSSTATE_ERROR",
    "WM_STATECODE_PARENT_START",
    "N/A",
    "WM_STATECODE_BEACON_SENT",
    "WM_STATECODE_SCAN_START",
    "WM_STATECODE_PARENT_NOT_FOUND",
    "WM_STATECODE_PARENT_FOUND",
    "WM_STATECODE_CONNECT_START",
    "WM_STATECODE_CONNECTED",
    "WM_STATECODE_BEACON_LOST",
    "WM_STATECODE_DISCONNECTED",
    "WM_STATECODE_MP_START",
    "WM_STATECODE_MPEND_IND",
    "WM_STATECODE_MP_IND",
    "WM_STATECODE_MPACK_IND",
    "WM_STATECODE_DCF_START",
    "WM_STATECODE_DCF_IND",
    "WM_STATECODE_BEACON_RECV",
    "WM_STATECODE_DISASSOCIATE",
    "WM_STATECODE_REASSOCIATE",
    "WM_STATECODE_AUTHENTICATE",
    "WM_STATECODE_PORT_SEND",
    "WM_STATECODE_PORT_RECV",
    "WM_STATECODE_FIFO_ERROR",
    "WM_ERRCODE_SUCCESS",
    "WM_ERRCODE_FAILED",
    "WM_ERRCODE_OPERATING",
    "WM_ERRCODE_ILLEGAL_STATE",
    "WM_ERRCODE_WM_DISABLE",
    "WM_ERRCODE_NO_DATASET",
    "WM_ERRCODE_INVALID_PARAM",
    "WM_ERRCODE_NO_CHILD",
    "WM_ERRCODE_FIFO_ERROR",
    "WM_ERRCODE_TIMEOUT",
    "WM_ERRCODE_SEND_QUEUE_FULL",
    "WM_ERRCODE_NO_ENTRY",
    "WM_ERRCODE_OVER_MAX_ENTRY",
    "WM_ERRCODE_INVALID_POLLBITMAP",
    "WM_ERRCODE_NO_DATA",
    "WM_ERRCODE_SEND_FAILED",
    "WM_ERRCODE_DCF_TEST",
    "WM_ERRCODE_WL_INVALID_PARAM",
    "WM_ERRCODE_WL_LENGTH_ERR",
    "WM_ERRCODE_FLASH_ERROR",
    "DWCi_MOV_WH_ERRCODE_DISCONNECTED",
    "DWCi_MOV_WH_ERRCODE_PARENT_NOT_FOUND",
    "DWCi_MOV_WH_ERRCODE_NO_RADIO",
};
u8 data_ov004_022b2a8c[] = "%s -> ";
u8 data_ov004_022b2a94[] = "%s\n";

static inline void func_ov004_02292fac_inline(s32 param_1) {
    u16 a0;
    OSIntrMode v1;

    a0 = ~(1 << param_1);
    v1 = OS_DisableInterrupts();
    data_ov004_022f1aa0->mConnectedMask &= a0;
    data_ov004_022f1aa0->mRequestedMask &= a0;
    data_ov004_022f1aa0->mDownloadPendingMask &= a0;
    data_ov004_022f1aa0->mDownloadStartedMask &= a0;
    data_ov004_022f1aa0->mSendCompleteMask &= a0;
    data_ov004_022f1aa0->mBootedMask &= a0;
    OS_RestoreInterrupts(v1);
}

void func_ov004_022939c8(struct WhWork *a0) {
    gWhPrintFunction.mUnk_04 = a0;
    a0->mState = 0;
    gWhPrintFunction.mUnk_04->mUnk_13a8 = 0;
    gWhPrintFunction.mUnk_04->mWepKeyCallback = 0;
    gWhPrintFunction.mUnk_04->mUnk_13b0 = 0;
}

void SetWhState(u32 a0) {
    if (gWhPrintFunction.mUnk_00 != 0) {
        gWhPrintFunction.mUnk_00(0x8000000, (const char *) data_ov004_022b2a8c,
                                 data_ov004_022b2a64[gWhPrintFunction.mUnk_04->mState]);
    }
    gWhPrintFunction.mUnk_04->mState = a0;
    if (gWhPrintFunction.mUnk_00 != 0) {
        gWhPrintFunction.mUnk_00(0x8000000, (const char *) data_ov004_022b2a94,
                                 data_ov004_022b2a64[gWhPrintFunction.mUnk_04->mState]);
    }
}

void SetWhErrorCode(s32 a0) {
    if ((u32) (gWhPrintFunction.mUnk_04->mState - 9) > 1) {
        gWhPrintFunction.mUnk_04->mErrorCode = a0;
    }
}

struct Unkov004_022f1aa4 gWhPrintFunction;

s32 func_ov004_02293aa0(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_SetParentParameter((WirelessMessageCallback) func_ov004_02293ae4,
                               (ParentParameter *) gWhPrintFunction.mUnk_04);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    SetWhState(9);
    return 0;
}

void func_ov004_02293ae4(struct Unkov004_02293ae4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    if (gWhPrintFunction.mUnk_04->mWepKeyCallback != 0) {
        v3 = func_ov004_02293b50();
        if (v3) {
            return;
        }
        SetWhState(9);
        return;
    }
    v2 = func_ov004_02293bec();
    if (v2) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_02293b50(void) {
    s32 v2;
    s32 v3;

    SetWhState(3);
    v3 = gWhPrintFunction.mUnk_04->mWepKeyCallback(gWhPrintFunction.mUnk_04->mWepKey, gWhPrintFunction.mUnk_04);
    v2 = WM_SetWEPKey((WMCallback) func_ov004_02293bb4, v3, gWhPrintFunction.mUnk_04->mWepKey);
    if (v2 == 2) {
        return 1;
    }
    SetWhErrorCode(v2);
    SetWhState(9);
    return 0;
}

void func_ov004_02293bb4(struct Unkov004_02293bb4 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    v2 = func_ov004_02293bec();
    if (v2) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_02293bec(void) {
    s32 v1;

    if ((u32) (gWhPrintFunction.mUnk_04->mState - 4) <= 2) {
        return 1;
    }
    v1 = func_02085adc((void (*)(...)) func_ov004_02293c50);
    if (v1 != 2) {
        SetWhErrorCode(v1);
        return 0;
    }
    gWhPrintFunction.mUnk_04->mUnk_50 = 0;
    gWhPrintFunction.mUnk_04->mConnectedMask = 1;
    return 1;
}

void func_ov004_02293c50(struct Unkov004_02293c50 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    WhPrintFunction v5;
    s32 (*v6)(...);
    struct WhWork *v7;
    s32 v8;
    WhPrintFunction v9;
    struct WhWork *v10;
    WhPrintFunction v11;

    v1 = a0->mUnk_10;
    v2 = a0->mUnk_02;
    v3 = 1 << v1;
    if (v2 != 0) {
        SetWhErrorCode(v2);
        SetWhState(9);
        return;
    }
    v4 = a0->mUnk_08;
    switch (v4) {
        case 2:
            return;
        case 7:
            v5 = gWhPrintFunction.mUnk_00;
            if (v5 != 0) {
                v5(0x8000000, "StartParent - new child (aid %x) connected\n", v1);
            }
            v6 = gWhPrintFunction.mUnk_04->mConnectCallback;
            if (v6 != 0 && v6(a0) == 0) {
                v8 = WM_Disconnect(0, a0->mUnk_10);
                if (v8 == 2) {
                    return;
                }
                SetWhErrorCode(v8);
                SetWhState(9);
                return;
            }
            v7 = gWhPrintFunction.mUnk_04;
            v7->mConnectedMask = v7->mConnectedMask | v3;
            return;
        case 9:
            v9 = gWhPrintFunction.mUnk_00;
            if (v9 != 0) {
                v9(0x8000000, "StartParent - child (aid %x) disconnected\n", v1);
            }
            v10 = gWhPrintFunction.mUnk_04;
            v10->mConnectedMask = v10->mConnectedMask & ~v3;
            return;
        case 0:
            if (func_ov004_02293dc0() != 0) {
                return;
            }
            SetWhState(9);
            return;
        default:
            v11 = gWhPrintFunction.mUnk_00;
            if (v11 == 0) {
                return;
            }
            v11(0x8000000, "unknown indicate, state = %d\n", v4);
            return;
    }
}

s32 func_ov004_02293dc0(void) {
    struct WhWork *v1;
    s32 v2;

    if ((u32) (gWhPrintFunction.mUnk_04->mState - 4) <= 2) {
        return 1;
    }
    SetWhState(4);
    v1 = gWhPrintFunction.mUnk_04;
    v2 = WM_StartMP((WMCallback) func_ov004_02293e58, (u32) v1->mReceiveBuffer, (u16) v1->mReceiveBufferSize,
                    (u32) v1->mSendBuffer, (u16) v1->mSendBufferSize, 1);
    if (v2 == 2) {
        return 1;
    }
    SetWhErrorCode(v2);
    return 0;
}

void func_ov004_02293e58(struct Unkov004_02293e58 *a0) {
    s32 v1;
    s32 v2;
    WhPrintFunction v3;
    struct WhWork *v4;
    s32 v5;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    v5 = a0->mState;
    switch (v5) {
        case 10:
            v4 = gWhPrintFunction.mUnk_04;
            if (v4->mConnectMode == 2) {
                if (v4->mState == 4) {
                    if (func_ov004_02293f84() != 0) {
                        return;
                    }
                    v3 = gWhPrintFunction.mUnk_00;
                    if (v3 != 0) {
                        v3(0x8000000, (const char *) "DWCi_MOV_WH_StateInStartParentKeyShare failed\n");
                    }
                    SetWhState(9);
                    return;
                }
                if (v4->mState == 6) {
                    return;
                }
            } else if (v4->mConnectMode == 4) {
                v2 = WM_StartDataSharing(&v4->mDataSharingInfo, 0xd, 7, 0x44, 1);
                if (v2 != 0) {
                    SetWhErrorCode(v2);
                    SetWhState(9);
                    return;
                }
                SetWhState(5);
                return;
            }
            SetWhState(4);
            return;
        case 11:
            break;
        case 12:
        case 13:
        default:
            if (gWhPrintFunction.mUnk_00 != 0) {
                gWhPrintFunction.mUnk_00(0x8000000, "unknown indicate, state = %d\n", v5);
            }
            return;
    }
}

s32 func_ov004_02293f84(void) {
    s32 v1;

    SetWhState(6);
    v1 = WM_StartKeySharing((WMDataSharing *) gWhPrintFunction.mUnk_04->mKeySharingInfo, 0xd);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

s32 func_ov004_02293fc0(void) {
    s32 v1;

    v1 = func_02087178(gWhPrintFunction.mUnk_04->mKeySharingInfo);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

s32 func_ov004_02293ff0(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_EndMP((WMCallback) EndWhMPCallback);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

void StartWhResetOrFail(void);
void SetWhErrorCode(s32 errorCode);
extern char gWhEndParentFailedText[37];
BOOL func_ov004_02294074(void);

void EndWhMPCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhErrorCode(event->mResultCode);
        StartWhResetOrFail();
    } else if (func_ov004_02294074() == FALSE) {
        if (gWhPrintFunction.mUnk_00 != NULL) {
            gWhPrintFunction.mUnk_00(0x08000000, gWhEndParentFailedText);
        }
        StartWhResetOrFail();
    }
}

BOOL func_ov004_02294074(void) {
    s32 v1;

    v1 = WM_EndParent((WMCallback) func_ov004_0229409c);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

void func_ov004_0229409c(struct Unkov004_0229409c *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        return;
    }
    SetWhState(1);
}

s32 func_ov004_022940c0(void) {
    s32 v1;

    if (gWhPrintFunction.mUnk_04->mState != 6) {
        return 0;
    }
    SetWhState(3);
    v1 = func_02087178(gWhPrintFunction.mUnk_04->mKeySharingInfo);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

s32 func_ov004_02294110(void) {
    s32 v1;

    ((Unkov004_022f1aa4 * (*) (...)) SetWhState)(3);
    v1 = (s32) WM_EndMP((WMCallback) func_ov004_02294140);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

typedef struct Unkov004_02294140 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
} Unkov004_02294140;

void func_ov004_02294140(struct Unkov004_02294140 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        func_ov004_02294a10();
        return;
    }
    if (func_ov004_02294174() != 0) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_02294174(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_Disconnect((WMCallback) func_ov004_022941ac, 0);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    StartWhResetOrFail();
    return 0;
}

void func_ov004_022941ac(struct Unkov004_022941ac *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        return;
    }
    SetWhState(1);
}

BOOL func_ov004_022941d0(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_Reset((WMCallback) func_ov004_02294200);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

void func_ov004_02294200(struct Unkov004_02294200 *a0) {
    if (a0->mUnk_02 != 0) {
        SetWhState(9);
        SetWhErrorCode(a0->mUnk_02);
        return;
    }
    SetWhState(1);
}

void SetWhState(u32 newState);

void EndWhCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
        return;
    }
    SetWhState(WH_STATE_STOP);
}

void SetWhGgid(u32 a0) {
    gWhPrintFunction.mUnk_04->mUnk_08 = a0;
}

u16 GetWhConnectedMask(void) {
    return gWhPrintFunction.mUnk_04->mConnectedMask;
}

u32 GetWhState(void) {
    return gWhPrintFunction.mUnk_04->mState;
}

char data_ov004_022b2b98[24] = {'c', 'h', 'a', 'n', 'n', 'e', 'l', ' ', '%', 'd', ' ', 'b',
                                'r', 'a', 't', 'i', 'o', ' ', '=', ' ', '%', 'x', 0xa, 0};
char data_ov004_022b2bb0[24] = {'d', 'e', 'c', 'i', 'd', 'e', 'd', ' ', 'c', 'h', 'a', 'n',
                                'n', 'e', 'l', ' ', '=', ' ', '%', 'd', 0xa, 0,   0,   0};

BOOL func_ov004_02294298(void) {
    struct WhWork *v1;
    s32 v2;
    u32 v3;
    struct Unkov004_02294298Z b0;

    OS_GetMacAddress(&b0);
    v3 = *(volatile u32 *) 0x27ffc3c;
    gWhPrintFunction.mUnk_04->mRandomSeed = b0.mUnk_00 + v3 + b0.mUnk_02 + b0.mUnk_04;
    v1 = gWhPrintFunction.mUnk_04;
    v1->mRandomSeed = v1->mRandomSeed * 0x10dcd + 0x3039;
    gWhPrintFunction.mUnk_04->mDecidedChannel = 0;
    gWhPrintFunction.mUnk_04->mLowestBusyRatio = 0x65;
    SetWhState(3);
    v2 = func_ov004_02294370(1);
    if (v2 == 0x18) {
        SetWhErrorCode(0x18);
        SetWhState(9);
        return 0;
    }
    if (v2 == 2) {
        return 1;
    }
    SetWhErrorCode(v2);
    SetWhState(9);
    return 0;
}

s32 func_ov004_02294370(s32 a0) {
    s32 v2;

    v2 = WM_GetAllowedChannel();
    if (v2 == 0x8000) {
        SetWhErrorCode(3);
        SetWhState(9);
        return 3;
    }
    if (v2 == 0) {
        SetWhErrorCode(0x16);
        SetWhState(9);
        return 0x18;
    }
    while ((v2 & (1 << (a0 - 1))) == 0) {
        a0 = (u16) (a0 + 1);
        if (a0 > 0x10U) {
            return 0x18;
        }
    }
    return (u16) func_ov004_022944e4((s32(*)(...)) func_ov004_0229440c, a0);
}

void func_ov004_0229440c(struct Unkov004_0229440cZ *a0) {
    s32 v1;
    WhPrintFunction v2;
    u32 v3;
    struct WhWork *v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    v2 = gWhPrintFunction.mUnk_00;
    if (v2 != 0) {
        v2(0x8000000, "channel %d bratio = %x\n", a0->mUnk_08, a0->mUnk_0a);
    }
    v3 = a0->mUnk_0a;
    v4 = gWhPrintFunction.mUnk_04;
    v5 = a0->mUnk_08;
    v6 = v4->mLowestBusyRatio;
    if (v6 > v3) {
        v4->mLowestBusyRatio = v3;
        gWhPrintFunction.mUnk_04->mLowestBusyChannelMask = 1 << v5 - 1;
    } else if (v6 == v3) {
        v4->mLowestBusyChannelMask = v4->mLowestBusyChannelMask | (1 << v5 - 1);
    }
    v7 = func_ov004_02294370((u16) (v5 + 1));
    if (v7 == 0x18) {
        SetWhState(7);
        return;
    }
    if (v7 == 2) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_022944e4(s32 (*a0)(...), s32 a1) {
    return WM_MeasureChannel((WMCallback) a0, 3, 0x11, a1, 0x1e);
}

u16 func_ov004_02294504(void) {
    WhPrintFunction v1;

    if (gWhPrintFunction.mUnk_04->mState != 7) {
        func_020793c0();
    }
    SetWhState(1);
    gWhPrintFunction.mUnk_04->mDecidedChannel = func_ov004_0229457c(gWhPrintFunction.mUnk_04->mLowestBusyChannelMask);
    v1 = gWhPrintFunction.mUnk_00;
    if (v1 != 0) {
        v1(0x8000000, "decided channel = %d\n", gWhPrintFunction.mUnk_04->mDecidedChannel);
    }
    return gWhPrintFunction.mUnk_04->mDecidedChannel;
}

s32 func_ov004_0229457c(s32 a0) {
    s16 v1;
    u16 v2;
    s16 v3;
    struct WhWork *v4;
    u16 v6;
    s16 v5;

    v1 = 0;
    v2 = 0;
    for (v3 = 0; v3 < 0x10; v3++) {
        if ((a0 & (1 << v3)) != 0) {
            v1 = v3 + 1;
            v2++;
        }
    }
    if (v2 <= 1) {
        return v1;
    }
    v4 = gWhPrintFunction.mUnk_04;
    v4->mRandomSeed = v4->mRandomSeed * 0x10dcd + 0x3039;
    v6 = v2 * (gWhPrintFunction.mUnk_04->mRandomSeed & 0xff) >> 8;
    for (v5 = 0; v5 < 0x10; v5++) {
        if ((a0 & 1) != 0) {
            if (v6 == 0) {
                return (s16) (v5 + 1);
            }
            v6--;
        }
        a0 = (u16) (a0 >> 1);
    }
    return 0;
}

enum Unk02294664 { UNK02294664_0, UNK02294664_1 };

BOOL func_ov004_02294664(void) {
    gWhPrintFunction.mUnk_04->mReceiveBufferSize = 0;
    gWhPrintFunction.mUnk_04->mSendBufferSize = 0;
    gWhPrintFunction.mUnk_04->mUnk_48 = 0;
    gWhPrintFunction.mUnk_04->mUnk_50 = 0;
    gWhPrintFunction.mUnk_04->mConnectedMask = 1;
    gWhPrintFunction.mUnk_04->mErrorCode = 0;
    gWhPrintFunction.mUnk_04->mParentParameter = 0;
    gWhPrintFunction.mUnk_04->mUnk_04 = 0;
    gWhPrintFunction.mUnk_04->mConnectCallback = 0;
    return func_ov004_022946fc() == 0 ? UNK02294664_0 : UNK02294664_1;
}

void func_020793c0(void);
void SetWhState(u32 value);

void WhIndicationCallback(WirelessMessage *event) {
    if (event->mResultCode == WIRELESS_RESULT_PIPE_ERROR) {
        SetWhState(WH_STATE_ERROR);
        func_020793c0();
    }
}

typedef struct Unkov004_022946fcZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
} Unkov004_022946fcZ;

s32 func_ov004_022946fc(void) {
    s32 v1;

    SetWhState(3);
    v1 = ((s32(*)(...)) func_02085854)((*(struct Unkov004_022946fcZ *) &gWhPrintFunction).mUnk_04 + 0x80,
                                       func_ov004_02294748, 2);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    SetWhState(0xa);
    return 0;
}

void func_ov004_02294748(struct Unkov004_02294748 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(0xa);
        return;
    }
    v2 = WM_SetIndCallback((WirelessMessageCallback) ((void (*)(...)) WhIndicationCallback));
    if (v2 != 0) {
        SetWhErrorCode(v2);
        SetWhState(0xa);
        return;
    }
    SetWhState(1);
}

#pragma opt_propagation off
BOOL func_ov004_02294798(u32 a0, u16 a1, u16 a2) {
    WhPrintFunction v1;
    WhPrintFunction v2;
    s32 v3;
    WhPrintFunction v4;

    if (gWhPrintFunction.mUnk_04->mState != 1) {
        u8 z;
        func_020793c0();
        z = 0;
        if (z) {
            a0 = (u32) a0;
        }
    }
    gWhPrintFunction.mUnk_04->mReceiveBufferSize = 0x180;
    gWhPrintFunction.mUnk_04->mSendBufferSize = 0xe0;
    v1 = gWhPrintFunction.mUnk_00;
    if (v1 != 0) {
        v1(0x8000000, (const char *) "recv buffer size = %d\n", gWhPrintFunction.mUnk_04->mReceiveBufferSize);
    }
    v2 = gWhPrintFunction.mUnk_00;
    if (v2 != 0) {
        v2(0x8000000, (const char *) "send buffer size = %d\n", gWhPrintFunction.mUnk_04->mSendBufferSize);
    }
    gWhPrintFunction.mUnk_04->mConnectMode = a0;
    SetWhState(3);
    gWhPrintFunction.mUnk_04->mUnk_0c = a1;
    gWhPrintFunction.mUnk_04->mUnk_32 = a2;
    gWhPrintFunction.mUnk_04->mUnk_18 = WM_GetDispersionBeaconPeriod();
    gWhPrintFunction.mUnk_04->mUnk_34 = 0xd0;
    gWhPrintFunction.mUnk_04->mUnk_36 = 0x44;
    v3 = 1;
    gWhPrintFunction.mUnk_04->mUnk_10 = 2;
    gWhPrintFunction.mUnk_04->mUnk_16 = 0;
    gWhPrintFunction.mUnk_04->mUnk_12 = 0;
    gWhPrintFunction.mUnk_04->mUnk_0e = v3;
    if (a0 != 2) {
        v3 = 0;
    }
    gWhPrintFunction.mUnk_04->mUnk_14 = v3;
    if (a0 == 0 || a0 == 2 || a0 == 4) {
        return func_ov004_02293aa0();
    }
    v4 = gWhPrintFunction.mUnk_00;
    if (v4 != 0) {
        v4(0x8000000, (const char *) "unknown connect mode %d\n", a0);
    }
    return 0;
}

void func_ov004_02294910(u32 (*a0)(WirelessMessage *)) {
    gWhPrintFunction.mUnk_04->mConnectCallback = ((s32(*)(...)) a0);
}

u8 *func_ov004_02294924(u32 a0) {
    struct WhWork *v1;

    v1 = gWhPrintFunction.mUnk_04;
    return WM_GetSharedDataAddress(&v1->mDataSharingInfo, &v1->mReceiveData, a0);
}

BOOL func_ov004_0229494c(void *a0) {
    struct WhWork *v1;
    s32 v2;

    v1 = gWhPrintFunction.mUnk_04;
    v2 = WM_StepDataSharing(&v1->mDataSharingInfo, a0, &v1->mReceiveData);
    if (v2 == 7) {
        WhPrintFunction v3 = gWhPrintFunction.mUnk_00;
        if (v3 != 0) {
            v3(0x8000000, (const char *) "DWCi_MOV_WH_StepDataSharing - Warning No Child\n");
        }
        return 0;
    }
    if (v2 == 5) {
        WhPrintFunction v3 = gWhPrintFunction.mUnk_00;
        if (v3 != 0) {
            v3(0x8000000, (const char *) "DWCi_MOV_WH_StepDataSharing - Warning No DataSet\n");
        }
        SetWhErrorCode(v2);
        return 0;
    }
    if (v2 == 0) {
        return 1;
    }
    SetWhErrorCode(v2);
    return 0;
}

BOOL func_ov004_022941d0(void);
void SetWhState(u32 value);

void StartWhResetOrFail(void) {
    int result;
    result = func_ov004_022941d0();
    if (result == 0) {
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
    }
}

u8 data_ov004_022b2c48[35] = "already DWCi_MOV_WH_SYSSTATE_IDLE\n";
u8 data_ov004_022b2c6c[34] = "DWCi_MOV_WH_Finalize, state = %d\n";

void func_ov004_02294a10(void) {
    WhPrintFunction v2;
    s32 v3;

    if (gWhPrintFunction.mUnk_04->mState == 1) {
        v2 = gWhPrintFunction.mUnk_00;
        if (v2 != 0) {
            v2(0x8000000, (const char *) data_ov004_022b2c48);
        }
        return;
    }
    v2 = gWhPrintFunction.mUnk_00;
    if (v2 != 0) {
        v2(0x8000000, (const char *) data_ov004_022b2c6c, gWhPrintFunction.mUnk_04->mState);
    }
    v3 = gWhPrintFunction.mUnk_04->mState;
    if (v3 != 6 && v3 != 5 && v3 != 4) {
        SetWhState(3);
        StartWhResetOrFail();
        return;
    }
    SetWhState(3);
    switch (gWhPrintFunction.mUnk_04->mConnectMode) {
        case 3:
            if (func_ov004_022940c0() == 0) {
                StartWhResetOrFail();
            }
            break;
        case 1:
        case 5:
            if (func_ov004_02294110() == 0) {
                StartWhResetOrFail();
            }
            break;
        case 2:
            if (func_ov004_02293fc0() == 0) {
                StartWhResetOrFail();
            }
            break;
        case 0:
        case 4:
            if (func_ov004_02293ff0() == 0) {
                StartWhResetOrFail();
            }
            break;
    }
}

BOOL func_ov004_02294b18(void) {
    if (gWhPrintFunction.mUnk_04->mState != 1) {
        func_020793c0();
    }
    SetWhState(3);
    if (WM_End((WMCallback) EndWhCallback) == 2) {
        return 1;
    }
    SetWhState(9);
    return 0;
}
