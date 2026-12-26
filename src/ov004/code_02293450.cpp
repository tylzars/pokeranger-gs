#include "code_0208b02c.h"
#include "ov004/code_02293450.h"
#include "code_020792f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_02292d70.h"
#include "ov004/code_02292ed8.h"
#include "types.h"
#include "code_02087454.h"
#include "code_02079d64.h"
#include "code_0206ef2c.h"

struct Unkov004_022b26ac data_ov004_022b26ac = {
    {0},
    {
        "DWCi_MOV_MBP_STATE_STOP",
        "DWCi_MOV_MBP_STATE_IDLE",
        "DWCi_MOV_MBP_STATE_ENTRY",
        "DWCi_MOV_MBP_STATE_DATASENDING",
        "DWCi_MOV_MBP_STATE_REBOOTING",
        "DWCi_MOV_MBP_STATE_COMPLETE",
        "DWCi_MOV_MBP_STATE_CANCEL",
        "DWCi_MOV_MBP_STATE_ERROR",
    },
    {
        "MB_COMM_PSTATE_NONE",
        "MB_COMM_PSTATE_INIT_COMPLETE",
        "MB_COMM_PSTATE_CONNECTED",
        "MB_COMM_PSTATE_DISCONNECTED",
        "MB_COMM_PSTATE_KICKED",
        "MB_COMM_PSTATE_REQ_ACCEPTED",
        "MB_COMM_PSTATE_SEND_PROCEED",
        "MB_COMM_PSTATE_SEND_COMPLETE",
        "MB_COMM_PSTATE_BOOT_REQUEST",
        "MB_COMM_PSTATE_BOOT_STARTABLE",
        "MB_COMM_PSTATE_REQUESTED",
        "MB_COMM_PSTATE_MEMBER_FULL",
        "MB_COMM_PSTATE_END",
        "MB_COMM_PSTATE_ERROR",
        "MB_COMM_PSTATE_WAIT_TO_SEND",
    },
};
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
    data_ov004_022f1aa0->mUnk_02 &= a0;
    data_ov004_022f1aa0->mUnk_04 &= a0;
    data_ov004_022f1aa0->mUnk_06 &= a0;
    data_ov004_022f1aa0->mUnk_08 &= a0;
    data_ov004_022f1aa0->mUnk_0a &= a0;
    data_ov004_022f1aa0->mUnk_0c &= a0;
    OS_RestoreInterrupts(v1);
}

void func_ov004_02293450(void) {
    struct Unkov004_022f1aa0 *v1 = data_ov004_022f1aa0;

    if (v1->mUnk_00 == 4 && v1->mUnk_02 == v1->mUnk_0c) {
        MB_EndToIdle();
    }
}

void func_ov004_02293480(s32 a0, s32 a1, struct Unkov004_02293480 *a2) {
    struct Unkov004_022f1aa0 *v1;
    OSIntrMode v2;
    void *v14;
    s32 v24;
    u8 *v6;

    switch (a1) {
        case 1:
        case 4:
        case 5:
        case 6:
        case 8:
        case 0xb:
            break;
        case 2:
            if (func_ov004_022937b8() != 2) {
                return;
            }
            v1 = data_ov004_022f1aa0;
            v2 = OS_DisableInterrupts();
            v1->mUnk_02 |= 1 << a0;
            OS_RestoreInterrupts(v2);
            v6 = data_ov004_022f1aa0->mUnk_0e[a0 - 1].mUnk_16;
            v6[0] = a2->mUnk_0a;
            v6[1] = a2->mUnk_0b;
            v6[2] = a2->mUnk_0c;
            v6[3] = a2->mUnk_0d;
            v6[4] = a2->mUnk_0e;
            v6[5] = a2->mUnk_0f;
            data_ov004_022f1aa0->mUnk_0e[a0 - 1].mUnk_1c = a0;
            return;
        case 3:
            if (func_ov004_02293824(a0) == 6) {
                return;
            }
            func_ov004_02292fac_inline(a0);
            func_ov004_02293450();
            return;
        case 0xa:
            if (func_ov004_022937b8() != 2) {
                func_ov004_0229304c(a0);
                return;
            }
            data_ov004_022f1aa0->mUnk_04 |= 1 << a0;
            func_ov004_02292fac(a0);
            v14 = MB_CommGetChildUser(a0);
            if (v14 == 0) {
                return;
            }
            MI_CpuCopy8(v14, &data_ov004_022f1aa0->mUnk_0e[a0 - 1].mUnk_00, sizeof(MBUserInfo));
            return;
        case 0xe:
            data_ov004_022f1aa0->mUnk_04 &= ~(1 << a0);
            data_ov004_022f1aa0->mUnk_06 |= 1 << a0;
            if (func_ov004_022937b8() != 3) {
                return;
            }
            func_ov004_02293124(a0);
            return;
        case 7:
            data_ov004_022f1aa0->mUnk_08 &= ~(1 << a0);
            data_ov004_022f1aa0->mUnk_0a |= 1 << a0;
            return;
        case 9:
            data_ov004_022f1aa0->mUnk_0a &= ~(1 << a0);
            data_ov004_022f1aa0->mUnk_0c |= 1 << a0;
            func_ov004_02293450();
            return;
        case 0xc:
            if (func_ov004_022937b8() == 4) {
                SetMultiBootParentState(5);
            } else {
                SetMultiBootParentState(0);
            }
            v1 = data_ov004_022f1aa0;
            if (v1->mUnk_1b144) {
                v1->mUnk_1b144 = 0;
            }
            v1 = data_ov004_022f1aa0;
            if (v1->mUnk_1b140) {
                v1->mUnk_1b140 = 0;
            }
            return;
        case 0xd:
            v24 = a2->mUnk_00;
            if (v24 <= 8) {
                if (v24 >= 8) {
                    return;
                }
                if (v24 > 2) {
                    return;
                }
                if (v24 < 1) {
                    return;
                }
                if (v24 != 1 && v24 != 2) {
                    return;
                }
            } else if (v24 != 9) {
                return;
            }
            SetMultiBootParentState(7);
            return;
        case 0:
        default:
            func_020793c0();
            return;
    }
}

void SetMultiBootParentState(u16 a0) {
    data_ov004_022f1aa0->mUnk_00 = a0;
}

u16 func_ov004_022937b8(void) {
    return data_ov004_022f1aa0->mUnk_00;
}

u16 func_ov004_022937cc(u32 a0) {
    struct Unkov004_022f1aa0 *v1;

    v1 = data_ov004_022f1aa0;
    data_ov004_022b26ac.mUnk_00[0] = &v1->mUnk_02;
    data_ov004_022b26ac.mUnk_00[1] = &v1->mUnk_04;
    data_ov004_022b26ac.mUnk_00[2] = &v1->mUnk_06;
    data_ov004_022b26ac.mUnk_00[3] = &v1->mUnk_08;
    data_ov004_022b26ac.mUnk_00[4] = &v1->mUnk_0a;
    data_ov004_022b26ac.mUnk_00[5] = &v1->mUnk_0c;
    return *data_ov004_022b26ac.mUnk_00[a0];
}

s32 func_ov004_02293824(s32 a0) {
    s32 v1;
    u32 v3;
    struct Unkov004_02293824Z b0;

    v1 = OS_DisableInterrupts();
    v3 = 1 << a0 << 0x10;
    if ((data_ov004_022f1aa0->mUnk_02 & (v3 >> 0x10)) == 0) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    MI_CpuCopy8(data_ov004_022f1aa0, &b0, 0xe);
    OS_RestoreInterrupts(v1);
    if ((b0.mUnk_04 & (v3 >> 0x10)) != 0) {
        return 2;
    }
    if ((b0.mUnk_06 & (v3 >> 0x10)) != 0) {
        return 3;
    }
    if ((b0.mUnk_08 & (v3 >> 0x10)) != 0) {
        return 4;
    }
    if ((b0.mUnk_0a & (v3 >> 0x10)) != 0) {
        return 5;
    }
    return (b0.mUnk_0c & (v3 >> 0x10)) != 0 ? 6 : 1;
}

void *GetMultiBootChildRecord(u32 a0) {
    if ((data_ov004_022f1aa0->mUnk_02 & (1 << a0)) != 0) {
        return &data_ov004_022f1aa0->mUnk_0e[a0 - 1];
    }
    return 0;
}

u16 func_ov004_02293920(u8 *a0) {
    u16 v1;
    u8 *v6;

    for (v1 = 1; v1 < 2; v1++) {
        if (data_ov004_022f1aa0->mUnk_02 & (1 << v1)) {
            v6 = data_ov004_022f1aa0->mUnk_0e[v1 - 1].mUnk_16;
            if (a0[0] == v6[0] && a0[1] == v6[1] && a0[2] == v6[2] && a0[3] == v6[3] && a0[4] == v6[4] &&
                a0[5] == v6[5]) {
                return data_ov004_022f1aa0->mUnk_0e[v1 - 1].mUnk_1c;
            }
        }
    }
    return 0;
}

void func_ov004_022939c8(struct Unkov004_02274d3cTF *a0) {
    gWhPrintFunction.mUnk_04 = a0;
    a0->mUnk_40 = 0;
    gWhPrintFunction.mUnk_04->mUnk_13a8 = 0;
    gWhPrintFunction.mUnk_04->mUnk_13ac = 0;
    gWhPrintFunction.mUnk_04->mUnk_13b0 = 0;
}

void SetWhState(u32 a0) {
    if (gWhPrintFunction.mUnk_00 != 0) {
        gWhPrintFunction.mUnk_00(0x8000000, (const char *) data_ov004_022b2a8c,
                                 data_ov004_022b2a64[gWhPrintFunction.mUnk_04->mUnk_40]);
    }
    gWhPrintFunction.mUnk_04->mUnk_40 = a0;
    if (gWhPrintFunction.mUnk_00 != 0) {
        gWhPrintFunction.mUnk_00(0x8000000, (const char *) data_ov004_022b2a94,
                                 data_ov004_022b2a64[gWhPrintFunction.mUnk_04->mUnk_40]);
    }
}

void SetWhErrorCode(s32 a0) {
    if ((u32) (gWhPrintFunction.mUnk_04->mUnk_40 - 9) > 1) {
        gWhPrintFunction.mUnk_04->mUnk_54 = a0;
    }
}

struct Unkov004_022f1aa4 gWhPrintFunction;
