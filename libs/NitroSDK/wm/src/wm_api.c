#include "wm_api.h"
#include "code_02084568.h"

WMState wmInitialized;

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

u16 WM_GetAID(void) {
    u32 e = OS_DisableInterrupts();
    WMArm9Buf *w = wmInitialized.work;
    u16 r;
    if (w != 0) {
        r = w->mUnk_150;
    } else {
        r = 0;
    }
    OS_RestoreInterrupts(e);
    return r;
}

u16 WM_GetConnectedAIDs(void) {
    u32 e = OS_DisableInterrupts();
    WMArm9Buf *w = wmInitialized.work;
    u32 r;
    if (w != 0) {
        r = w->bitmap;
    } else {
        r = 0;
    }
    OS_RestoreInterrupts(e);
    return (u16) r;
}
