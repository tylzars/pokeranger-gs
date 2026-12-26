#include "ov004/code_022946fc.h"
#include "code_02085004.h"
#include "code_02085794.h"
#include "ov004/code_02294074.h"
#include "ov004/wh_session.h"
#include "code_02085048.h"
#include "code_02085854.h"
#include "ov004/code_02293450.h"

typedef struct Unkov004_022946fcZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
} Unkov004_022946fcZ;

s32 func_ov004_022946fc(void) {
    s32 v1;

    SetWhState(3);
    v1 = ((s32(*)(...)) func_02085854)((*(struct Unkov004_022946fcZ *) &gWhPrintFunction).mUnk_04 + 0x80,
                                       func_ov004_02294748, 2);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    SetWhState(0xa);
    return 0;
}

void func_ov004_02294748(struct Unkov004_02294748 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(0xa);
        return;
    }
    v2 = WM_SetIndCallback((WirelessMessageCallback) ((void (*)(...)) WhIndicationCallback));
    if (v2 != 0) {
        SetWhErrorCode(v2);
        SetWhState(0xa);
        return;
    }
    SetWhState(1);
}
