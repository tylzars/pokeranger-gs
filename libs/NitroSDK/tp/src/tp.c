#include "tp.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
extern TPWork gTouchPanelState;
int TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2);
void func_0207b828(void);
void PXI_SetFifoRecvCallback(int fifotag, PXIFifoCallback callback);
BOOL PXI_IsCallbackReady(int fifotag, int proc);
void func_020793c0(void);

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
        TPRawUnion u;
        TPData *e;
        gTouchPanelState.index++;
        if (gTouchPanelState.index >= gTouchPanelState.bufSize) {
            gTouchPanelState.index = 0;
        }
        u.h[0] = TP_SHARED[0];
        u.h[1] = TP_SHARED[1];
        e = &gTouchPanelState.buf[gTouchPanelState.index];
        e->x = u.b.x;
        e->y = u.b.y;
        e->touch = (u8) u.b.touch;
        e->validity = (u8) u.b.validity;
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
                    case 0: {
                        TPRawUnion u;
                        u.h[0] = TP_SHARED[0];
                        u.h[1] = TP_SHARED[1];
                        gTouchPanelState.raw.x = u.b.x;
                        gTouchPanelState.raw.y = u.b.y;
                        gTouchPanelState.raw.touch = (u8) u.b.touch;
                        gTouchPanelState.raw.validity = (u8) u.b.validity;
                        gTouchPanelState.state = 0;
                        break;
                    }
                    case 1:
                        gTouchPanelState.state = 2;
                        break;
                    case 2:
                        gTouchPanelState.state = 0;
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
    func_020793c0();
}

// Sets up the touch panel channel on the first call only.
void TP_Init(void) {
    if (gTouchPanelState.initialized) {
        return;
    }
    gTouchPanelState.initialized = 1;
    func_0207b828();
    gTouchPanelState.index = 0;
    gTouchPanelState.callback = NULL;
    gTouchPanelState.buf = NULL;
    gTouchPanelState.state = 0;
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
    u16 rawX1 = info->mRawX1, ay1 = info->mRawY1;
    u16 rawX2 = info->mRawX2, ay2 = info->mRawY2;
    u8 px1 = info->mDx1, py1 = info->mDy1, px2 = info->mDx2, py2 = info->mDy2;
    if ((rawX1 == 0 && rawX2 == 0 && ay1 == 0 && ay2 == 0) ||
        TP_CalcCalibrateParam(calibrate, rawX1, ay1, px1, py1, rawX2, ay2, px2, py2) != 0) {
        calibrate->x0 = 0;
        calibrate->y0 = 0;
        calibrate->xDotSize = 0;
        calibrate->yDotSize = 0;
        return 1;
    }
    return 1;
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
        gTouchPanelState.cal.x0 = param->x0;
        gTouchPanelState.cal.xDotSize = param->xDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.cal.xDotSizeInv = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.cal.x0 = 0;
        gTouchPanelState.cal.xDotSize = 0;
        gTouchPanelState.cal.xDotSizeInv = 0;
    }
    yd = param->yDotSize;
    if (yd != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) yd;
        gTouchPanelState.cal.y0 = param->y0;
        gTouchPanelState.cal.yDotSize = param->yDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.cal.yDotSizeInv = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.cal.y0 = 0;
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
