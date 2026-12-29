#include "wm.h"
#include "card.h"
#include "os.h"

u16 WM_GetAID(void) {
    u32 enabled = OS_DisableInterrupts();
    WMArm9Buf *work = wmInitialized.work;
    u16 aid;
    if (work != 0) {
        aid = work->mMyAid;
    } else {
        aid = 0;
    }
    OS_RestoreInterrupts(enabled);
    return aid;
}

u16 WM_GetConnectedAIDs(void) {
    u32 enabled = OS_DisableInterrupts();
    WMArm9Buf *work = wmInitialized.work;
    u32 aidBitmap;
    if (work != 0) {
        aidBitmap = work->bitmap;
    } else {
        aidBitmap = 0;
    }
    OS_RestoreInterrupts(enabled);
    return (u16) aidBitmap;
}
