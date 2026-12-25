#include "ov004/code_02294798.h"
#include "code_020865dc.h"
#include "code_020792f0.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02293450.h"
#include "ov004/code_02293aa0.h"
#include "types.h"
#include "code_02085380.h"
#include "code_02085794.h"
#include "code_020870d8.h"

#pragma push
#pragma opt_propagation off
u8 data_ov004_022b2b68[24] = "recv buffer size = %d\n";
u8 data_ov004_022b2b80[24] = "send buffer size = %d\n";
u8 data_ov004_022b2bc8[28] = "unknown connect mode %d\n";
u8 data_ov004_022b2be4[48] = "DWCi_MOV_WH_StepDataSharing - Warning No Child\n";
u8 data_ov004_022b2c14[52] = "DWCi_MOV_WH_StepDataSharing - Warning No DataSet\n";

BOOL func_ov004_02294798(u32 a0, u16 a1, u16 a2) {
    WhPrintFunction v1;
    WhPrintFunction v2;
    s32 v3;
    WhPrintFunction v4;

    if (gWhPrintFunction.mUnk_04->mUnk_40 != 1) {
        func_020793c0();
        u8 z = 0;
        if (z) {
            a0 = (u32) a0;
        }
    }
    gWhPrintFunction.mUnk_04->mUnk_12a4 = 0x180;
    gWhPrintFunction.mUnk_04->mUnk_12a0 = 0xe0;
    v1 = gWhPrintFunction.mUnk_00;
    if (v1 != 0) {
        v1(0x8000000, (const char *) data_ov004_022b2b68, gWhPrintFunction.mUnk_04->mUnk_12a4);
    }
    v2 = gWhPrintFunction.mUnk_00;
    if (v2 != 0) {
        v2(0x8000000, (const char *) data_ov004_022b2b80, gWhPrintFunction.mUnk_04->mUnk_12a0);
    }
    gWhPrintFunction.mUnk_04->mUnk_44 = a0;
    SetWhState(3);
    gWhPrintFunction.mUnk_04->mUnk_0c = a1;
    gWhPrintFunction.mUnk_04->mUnk_32 = a2;
    gWhPrintFunction.mUnk_04->mUnk_18 = WM_GetDispersionBeaconPeriod();
    gWhPrintFunction.mUnk_04->mUnk_34 = 0xd0;
    gWhPrintFunction.mUnk_04->mUnk_36 = 0x44;
    v3 = 1;
    gWhPrintFunction.mUnk_04->mUnk_10 = 2;
    gWhPrintFunction.mUnk_04->mUnk_16 = 0;
    gWhPrintFunction.mUnk_04->mUnk_12 = 0;
    gWhPrintFunction.mUnk_04->mUnk_0e = v3;
    if (a0 != 2) {
        v3 = 0;
    }
    gWhPrintFunction.mUnk_04->mUnk_14 = v3;
    if (a0 == 0 || a0 == 2 || a0 == 4) {
        return func_ov004_02293aa0();
    }
    v4 = gWhPrintFunction.mUnk_00;
    if (v4 != 0) {
        v4(0x8000000, (const char *) data_ov004_022b2bc8, a0);
    }
    return 0;
}

void func_ov004_02294910(u32 (*a0)(WirelessMessage *)) {
    gWhPrintFunction.mUnk_04->mUnk_4c = ((s32(*)(...)) a0);
}

u8 *func_ov004_02294924(u32 a0) {
    struct Unkov004_02274d3cTF *v1;

    v1 = gWhPrintFunction.mUnk_04;
    return WM_GetSharedDataAddress(&v1->mUnk_13e0, &v1->mUnk_1c00, a0);
}

BOOL func_ov004_0229494c(void *a0) {
    struct Unkov004_02274d3cTF *v1;
    s32 v2;

    v1 = gWhPrintFunction.mUnk_04;
    v2 = WM_StepDataSharing(&v1->mUnk_13e0, a0, &v1->mUnk_1c00);
    if (v2 == 7) {
        WhPrintFunction v3 = gWhPrintFunction.mUnk_00;
        if (v3 != 0) {
            v3(0x8000000, (const char *) data_ov004_022b2be4);
        }
        return 0;
    }
    if (v2 == 5) {
        WhPrintFunction v3 = gWhPrintFunction.mUnk_00;
        if (v3 != 0) {
            v3(0x8000000, (const char *) data_ov004_022b2c14);
        }
        SetWhErrorCode(v2);
        return 0;
    }
    if (v2 == 0) {
        return 1;
    }
    SetWhErrorCode(v2);
    return 0;
}
