#include "code_0207f3d4.h"
#include "code_0207b834.h"
#include "code_0207f5cc.h"
#include "processor_interrupt_flags_and_halt.h"

extern TPWork gTouchPanelState;

s32 TP_WaitRawResult(TPData *result) {
    TP_WaitBusy(1);
    if ((gTouchPanelState.err & 1) != 0) {
        return 1;
    }
    *result = gTouchPanelState.raw;
    return 0;
}

void TP_RequestAutoSamplingStartAsync(u16 a0, u16 a1, void *a2, u16 a3) {
    u32 v1;
    OSIntrMode v2;
    u32 v3;
    void (*v4)(u32 cmd, u32 arg, u32 sampleIndex);

    gTouchPanelState.buf = a2;
    gTouchPanelState.index = 0;
    gTouchPanelState.mUnk_12 = a1;
    gTouchPanelState.bufSize = a3;
    for (v1 = 0; v1 < a3; v1++) {
        gTouchPanelState.buf[v1].touch = 0;
    }
    v2 = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, (a1 & 0xff) | 0x2000100, 0) < 0) {
        v3 = 0;
    } else {
        if (PXI_SendWordByFifo(6, a0 | 0x1010000, 0) < 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    if ((u8) v3 == 0) {
        OS_RestoreInterrupts(v2);
        gTouchPanelState.err |= 2;
        v4 = gTouchPanelState.callback;
        if (v4 != 0) {
            v4(1, 4, 0);
        }
    } else {
        gTouchPanelState.busy |= 2;
        gTouchPanelState.err &= ~2;
        OS_RestoreInterrupts(v2);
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
        gTouchPanelState.err = gTouchPanelState.err | 4;
        callback = gTouchPanelState.callback;
        if (callback == 0) {
            return;
        }
        callback(2, 4, 0);
        return;
    }
    gTouchPanelState.busy = gTouchPanelState.busy | 4;
    gTouchPanelState.err = gTouchPanelState.err & ~4;
    OS_RestoreInterrupts(enabled);
}

u32 TP_GetLatestIndexInAuto(void) {
    return gTouchPanelState.index;
}
