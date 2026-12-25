#include "code_02086404.h"
#include "cache_flush_and_invalidate.h"
#include "code_02084924.h"
#include "code_02084ac0.h"

WMArm9Buf *func_02084ab0(void);
void DC_StoreRange(const void *addr, u32 size);

s32 func_02086404(WirelessMessageCallback a0, void *a1, u32 a2) {
    WMArm9Buf *v1;
    s32 v2;
    s32 v3;

    v1 = func_02084ab0();
    v2 = WMi_CheckStateEx(1, 8);
    if (v2 != 0) {
        return v2;
    }
    DC_InvalidateRange(&v1->st->mUnk_010, 4);
    if (v1->st->mUnk_010 == 1) {
        return 3;
    }
    if (a2 < 0x10) {
        return 6;
    }
    if (a1 == 0) {
        return 6;
    }
    DC_StoreRange(a1, a2);
    WMi_SetCallbackTable(0x11, a0);
    v3 = WMi_SendCommand(0x11, 2, (s32) a1, a2);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
