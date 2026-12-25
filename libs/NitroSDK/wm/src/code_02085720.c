#include "code_02085720.h"
#include "code_02084568.h"
#include "code_02084924.h"
#include "code_02084ab0.h"
#include "code_02084ac0.h"
#include "code_02085794.h"

s32 func_02085720(WirelessMessageCallback a0) {
    return func_02085730((s32(*)(...))((void (*)(...)) a0), 0);
}

s32 func_02085730(s32 (*a0)(...), s32 a1) {
    s32 v1;
    struct Unk02085730Z *v2;
    s32 v3;

    v1 = WMi_CheckStateEx(1, 0);
    if (v1 != 0) {
        return v1;
    }
    WMi_SetCallbackTable(3, (WMCallback) a0);
    v2 = (struct Unk02085730Z *) ((void *) func_02084ab0());
    v3 = WMi_SendCommand(3, 4, v2->mUnk_00, v2->mUnk_04, v2->mUnk_10, a1);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
