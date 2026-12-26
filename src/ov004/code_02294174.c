#include "ov004/code_02294174.h"
#include "code_02084568.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "ov004/code_02294074.h"
#include "ov004/code_022949f4.h"

s32 func_ov004_02294174(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_Disconnect((WMCallback) func_ov004_022941ac, 0);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    StartWhResetOrFail();
    return 0;
}

void func_ov004_022941ac(struct Unkov004_022941ac *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        return;
    }
    SetWhState(1);
}

BOOL func_ov004_022941d0(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_Reset((WMCallback) func_ov004_02294200);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

void func_ov004_02294200(struct Unkov004_02294200 *a0) {
    if (a0->mUnk_02 != 0) {
        SetWhState(9);
        SetWhErrorCode(a0->mUnk_02);
        return;
    }
    SetWhState(1);
}
