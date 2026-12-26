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
