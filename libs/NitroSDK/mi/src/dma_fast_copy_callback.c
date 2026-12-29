#include "dma.h"

void MIi_DMAFastCallback(void *arg) {
    u32 callbackArg;
    MIi_GXDmaParams.mIsBusy = 0;
    callbackArg = MIi_GXDmaParams.mArg;
    if (MIi_GXDmaParams.mCallback == 0) {
        return;
    }
    MIi_GXDmaParams.mCallback(callbackArg);
}
