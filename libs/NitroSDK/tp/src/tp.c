#include "tp.h"
#include "low_entropy_data_and_halt.h"
#include "pxi_library_init.h"
#include "touch_panel_calibration_and_sampling.h"
#include "processor_interrupt_flags_and_halt.h"

TPWork gTouchPanelState;

// Handles a word from the other processor: stores automatic samples, finishes requests and reports errors.
void TPi_TpCallback(int tag, u32 data, BOOL err) {
    u16 tpCommand = ((u16) data & 0x7f00) >> 8;
    if (err) {
        gTouchPanelState.err |= 1 << tpCommand;
        if (gTouchPanelState.callback) {
            gTouchPanelState.callback(tpCommand, 4, 0);
        }
        return;
    }
    if (tpCommand == TP_REQUEST_COMMAND_AUTO_SAMPLING) {
        TPRawUnion packed;
        TPData *sample;
        gTouchPanelState.index++;
        if (gTouchPanelState.index >= gTouchPanelState.bufSize) {
            gTouchPanelState.index = 0;
        }
        packed.halves[0] = TP_SHARED[0];
        packed.halves[1] = TP_SHARED[1];
        sample = &gTouchPanelState.buf[gTouchPanelState.index];
        sample->x = packed.bits.x;
        sample->y = packed.bits.y;
        sample->touch = (u8) packed.bits.touch;
        sample->validity = (u8) packed.bits.validity;
        if (gTouchPanelState.callback) {
            gTouchPanelState.callback(tpCommand, 0, gTouchPanelState.index & 0xff);
        }
        return;
    }
    if (!(data & TP_FIFO_FLAG_REPLY)) {
        return;
    }
    {
        u32 res = (u16) data & 0xff;
        u32 callbackResult;
        switch (res) {
            case 0:
                switch (tpCommand) {
                    case TOUCH_COMMAND_SAMPLING: {
                        TPRawUnion packed;
                        packed.halves[0] = TP_SHARED[0];
                        packed.halves[1] = TP_SHARED[1];
                        gTouchPanelState.raw.x = packed.bits.x;
                        gTouchPanelState.raw.y = packed.bits.y;
                        gTouchPanelState.raw.touch = (u8) packed.bits.touch;
                        gTouchPanelState.raw.validity = (u8) packed.bits.validity;
                        gTouchPanelState.state = TOUCH_STATE_READY;
                        break;
                    }
                    case TOUCH_COMMAND_AUTO_ON:
                        gTouchPanelState.state = TOUCH_STATE_AUTO_SAMPLING;
                        break;
                    case TOUCH_COMMAND_AUTO_OFF:
                        gTouchPanelState.state = TOUCH_STATE_READY;
                        break;
                }
                gTouchPanelState.busy &= ~(1 << tpCommand);
                if (gTouchPanelState.callback) {
                    gTouchPanelState.callback(tpCommand, 0, 0);
                }
                return;
            case 4:
                callbackResult = 3;
                break;
            case 2:
                callbackResult = 1;
                break;
            case 3:
                callbackResult = 2;
                break;
            default:
                goto term;
        }
        gTouchPanelState.err |= 1 << tpCommand;
        gTouchPanelState.busy &= ~(1 << tpCommand);
        if (gTouchPanelState.callback) {
            gTouchPanelState.callback(tpCommand, callbackResult & 0xff, 0);
        }
        return;
    }
term:
    OS_Terminate();
}

// Sets up the touch panel channel on the first call only.
void TP_Init(void) {
    if (gTouchPanelState.initialized) {
        return;
    }
    gTouchPanelState.initialized = 1;
    PXI_Init();
    gTouchPanelState.index = 0;
    gTouchPanelState.callback = NULL;
    gTouchPanelState.buf = NULL;
    gTouchPanelState.state = TOUCH_STATE_READY;
    gTouchPanelState.calibrate = 0;
    gTouchPanelState.busy = 0;
    gTouchPanelState.err = 0;
    while (!PXI_IsCallbackReady(TP_PXI_TAG, 1)) {
    }
    PXI_SetFifoRecvCallback(TP_PXI_TAG, TPi_TpCallback);
}

// Computes the calibration from the values stored in the shared block; zeroes it when there are none or they are
// refused.
BOOL TP_GetUserInfo(TPCalibrateParam *calibrate) {
    NvramUserInfo *info = &SYSTEM_WORK_PTR->mNvramUserInfo;
    u16 rawX1 = info->mRawX1, rawY1 = info->mRawY1;
    u16 rawX2 = info->mRawX2, rawY2 = info->mRawY2;
    u8 dotX1 = info->mDx1, dotY1 = info->mDy1, dotX2 = info->mDx2, dotY2 = info->mDy2;
    if ((rawX1 == 0 && rawX2 == 0 && rawY1 == 0 && rawY2 == 0) ||
        TP_CalcCalibrateParam(calibrate, rawX1, rawY1, dotX1, dotY1, rawX2, rawY2, dotX2, dotY2) != 0) {
        calibrate->originX = 0;
        calibrate->originY = 0;
        calibrate->xDotSize = 0;
        calibrate->yDotSize = 0;
        return TRUE;
    }
    return TRUE;
}

// Stores the calibration, with 0x10000000 divided by each dot size.
void TP_SetCalibrateParam(const TPCalibrateParam *param) {
    u32 enabled;
    s32 xd, yd;
    if (param == NULL) {
        gTouchPanelState.calibrate = 0;
        return;
    }
    enabled = OS_DisableInterrupts();
    xd = param->xDotSize;
    if (xd != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) xd;
        gTouchPanelState.cal.originX = param->originX;
        gTouchPanelState.cal.xDotSize = param->xDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.cal.xDotSizeInv = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.cal.originX = 0;
        gTouchPanelState.cal.xDotSize = 0;
        gTouchPanelState.cal.xDotSizeInv = 0;
    }
    yd = param->yDotSize;
    if (yd != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) yd;
        gTouchPanelState.cal.originY = param->originY;
        gTouchPanelState.cal.yDotSize = param->yDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.cal.yDotSizeInv = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.cal.originY = 0;
        gTouchPanelState.cal.yDotSize = 0;
        gTouchPanelState.cal.yDotSizeInv = 0;
    }
    OS_RestoreInterrupts(enabled);
    gTouchPanelState.calibrate = 1;
}

// Sends the command word for one sample.
void TP_RequestSamplingAsync(void) {
    u32 enabled = OS_DisableInterrupts();
    if (!TpSendFifo(0x3000000)) {
        OS_RestoreInterrupts(enabled);
        gTouchPanelState.err |= 1;
        if (gTouchPanelState.callback) {
            gTouchPanelState.callback(0, 4, 0);
        }
        return;
    }
    gTouchPanelState.busy |= 1;
    gTouchPanelState.err &= ~1;
    OS_RestoreInterrupts(enabled);
}
