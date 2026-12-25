#include "ov004/code_02294a10.h"
#include "code_020792f0.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02293450.h"
#include "ov004/code_02293aa0.h"
#include "ov004/code_02294074.h"
#include "ov004/code_02294234.h"
#include "ov004/code_022949f4.h"
#include "types.h"
#include "code_02084568.h"
#include "code_020858dc.h"

u8 data_ov004_022b2c48[36] = "already DWCi_MOV_WH_SYSSTATE_IDLE\n";
u8 data_ov004_022b2c6c[36] = "DWCi_MOV_WH_Finalize, state = %d\n";

void func_ov004_02294a10(void) {
    WhPrintFunction v2;
    s32 v3;

    if (gWhPrintFunction.mUnk_04->mUnk_40 == 1) {
        v2 = gWhPrintFunction.mUnk_00;
        if (v2 != 0) {
            v2(0x8000000, (const char *) data_ov004_022b2c48);
        }
        return;
    }
    v2 = gWhPrintFunction.mUnk_00;
    if (v2 != 0) {
        v2(0x8000000, (const char *) data_ov004_022b2c6c, gWhPrintFunction.mUnk_04->mUnk_40);
    }
    v3 = gWhPrintFunction.mUnk_04->mUnk_40;
    if (v3 != 6 && v3 != 5 && v3 != 4) {
        SetWhState(3);
        StartWhResetOrFail();
        return;
    }
    SetWhState(3);
    switch (gWhPrintFunction.mUnk_04->mUnk_44) {
        case 3:
            if (func_ov004_022940c0() == 0) {
                StartWhResetOrFail();
            }
            break;
        case 1:
        case 5:
            if (func_ov004_02294110() == 0) {
                StartWhResetOrFail();
            }
            break;
        case 2:
            if (func_ov004_02293fc0() == 0) {
                StartWhResetOrFail();
            }
            break;
        case 0:
        case 4:
            if (func_ov004_02293ff0() == 0) {
                StartWhResetOrFail();
            }
            break;
    }
}

BOOL func_ov004_02294b18(void) {
    if (gWhPrintFunction.mUnk_04->mUnk_40 != 1) {
        func_020793c0();
    }
    SetWhState(3);
    if (WM_End((WMCallback) EndWhCallback) == 2) {
        return 1;
    }
    SetWhState(9);
    return 0;
}
