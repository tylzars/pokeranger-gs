#include "code_0208bb94.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"

s32 MBi_ReadFromCache(MBiCacheList *a0, s32 a1, void *a2, u32 a3) {
    s32 v1;
    u32 v2;
    MBiCacheInfo *v4;
    s32 v3;

    v1 = 0;
    v2 = OS_DisableInterrupts();
    for (v4 = a0->mList; v4 < a0->mList + 4; v4++) {
        if (v4->mState >= 2) {
            v3 = a1 - v4->mSrc;
            if (v3 >= 0 && v3 + a3 <= v4->mLen) {
                MI_CpuCopy8(v4->mPtr + v3, a2, a3);
                v1 = 1;
                a0->mLifetime = 0;
                break;
            }
        }
    }
    OS_RestoreInterrupts(v2);
    return v1;
}
