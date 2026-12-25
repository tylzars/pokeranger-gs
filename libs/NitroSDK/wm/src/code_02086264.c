#include "types.h"
#include "code_02086264.h"
#include "code_02084924.h"
#include "code_02084ab0.h"
#include "code_02084ac0.h"
#include "code_020781a8.h"

void DC_InvalidateRange(void *addr, u32 size);
void DC_StoreRange(const void *addr, u32 size);

int WM_SetMPDataToPortEx(WMCallback a0, void *a1, void *a2, u16 a3, u16 a4, u16 a5, u16 a6) {
    u16 ok = 1;
    WMStatus *st = func_02084ab0()->st;
    int r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(&st->mUnk_188, 2);
    if (st->mUnk_188 == 0) {
        DC_InvalidateRange(&st->mUnk_182, 2);
        ok = st->mUnk_182;
        DC_InvalidateRange(&st->mUnk_086, 2);
    }
    if (a2 == 0) {
        return 6;
    }
    if (ok == 0) {
        return 7;
    }
    DC_InvalidateRange(&st->mUnk_07c, 2);
    if (a2 == st->mUnk_07c) {
        return 6;
    }
    if (a3 > 0x200) {
        return 6;
    }
    if (a3 == 0) {
        return 6;
    }
    DC_StoreRange(a2, a3);
    r = WMi_SendCommand(0xf, 7, a2, a3, a4, a5, a6, a0, a1);
    if (r == 0) {
        r = 2;
    }
    return r;
}
