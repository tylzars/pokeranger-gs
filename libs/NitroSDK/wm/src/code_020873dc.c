#include "code_020873dc.h"
#include "code_02084924.h"
#include "code_02084ac0.h"

WMArm9Buf *func_02084ab0(void);

s32 WM_MeasureChannel(WMCallback a, s32 b, s32 c, s32 d, u16 e) {
    Unk02071f88 m;
    s32 r;

    func_02084ab0();
    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    WMi_SetCallbackTable(30, a);
    m.mUnk_00 = 30;
    m.mUnk_02 = b;
    m.mUnk_04 = c;
    m.mUnk_06 = d;
    m.mUnk_08 = e;
    r = WMi_SendCommandDirect(&m, 10);
    if (r == 0) {
        r = 2;
    }
    return r;
}
