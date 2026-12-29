#include "touch_sampling_requests.h"
#include "touch_panel_calibration_and_sampling.h"
#include "processor_interrupt_flags_and_halt.h"

s32 TP_WaitRawResult(TPData *result) {
    TP_WaitBusy(1);
    if ((gTouchPanelState.err & 1) != 0) {
        return 1;
    }
    *result = gTouchPanelState.raw;
    return 0;
}

void TP_RequestAutoSamplingStartAsync(u16 vcount, u16 frequence, void *samplingBufs, u16 bufSize) {
    u32 i;
    OSIntrMode enabled;
    u32 sent;
    void (*callback)(u32 cmd, u32 arg, u32 sampleIndex);

    gTouchPanelState.buf = samplingBufs;
    gTouchPanelState.index = 0;
    gTouchPanelState.mFrequence = frequence;
    gTouchPanelState.bufSize = bufSize;
    for (i = 0; i < bufSize; i++) {
        gTouchPanelState.buf[i].touch = 0;
    }
    enabled = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, (frequence & 0xff) | 0x2000100, 0) < 0) {
        sent = 0;
    } else {
        if (PXI_SendWordByFifo(6, vcount | 0x1010000, 0) < 0) {
            sent = 0;
        } else {
            sent = 1;
        }
    }
    if ((u8) sent == 0) {
        OS_RestoreInterrupts(enabled);
        gTouchPanelState.err |= TOUCH_FLAG_AUTO_ON;
        callback = gTouchPanelState.callback;
        if (callback != 0) {
            callback(1, 4, 0);
        }
    } else {
        gTouchPanelState.busy |= TOUCH_FLAG_AUTO_ON;
        gTouchPanelState.err &= ~TOUCH_FLAG_AUTO_ON;
        OS_RestoreInterrupts(enabled);
    }
}

void TP_RequestAutoSamplingStopAsync(void) {
    s32 enabled;
    s32 sent;
    void (*callback)(u32 cmd, u32 arg, u32 sampleIndex);

    enabled = OS_DisableInterrupts();
    sent = PXI_SendWordByFifo(6, 0x3000200, 0) >= 0;
    if (sent == 0) {
        OS_RestoreInterrupts(enabled);
        gTouchPanelState.err = gTouchPanelState.err | TOUCH_FLAG_AUTO_OFF;
        callback = gTouchPanelState.callback;
        if (callback == 0) {
            return;
        }
        callback(2, 4, 0);
        return;
    }
    gTouchPanelState.busy = gTouchPanelState.busy | TOUCH_FLAG_AUTO_OFF;
    gTouchPanelState.err = gTouchPanelState.err & ~TOUCH_FLAG_AUTO_OFF;
    OS_RestoreInterrupts(enabled);
}

u32 TP_GetLatestIndexInAuto(void) {
    return gTouchPanelState.index;
}
