#include "code_02087178.h"
#include "ov004/code_02293aa0.h"
#include "code_020865dc.h"
#include "code_02085adc.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02293450.h"
#include "ov004/wh.h"
#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_020861fc.h"
#include "code_02086394.h"
#include "code_02086c98.h"
#include "code_0208712c.h"
#include "code_02087184.h"

u8 data_ov004_022b2a98[44] = "StartParent - new child (aid %x) connected\n";
u8 data_ov004_022b2ac4[44] = "StartParent - child (aid %x) disconnected\n";
u8 data_ov004_022b2b10[48] = "DWCi_MOV_WH_StateInStartParentKeyShare failed\n";
char data_ov004_022b2af0[] = "unknown indicate, state = %d\n";

s32 func_ov004_02293aa0(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_SetParentParameter((WirelessMessageCallback) func_ov004_02293ae4,
                               (ParentParameter *) gWhPrintFunction.mUnk_04);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    SetWhState(9);
    return 0;
}

void func_ov004_02293ae4(struct Unkov004_02293ae4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    if (gWhPrintFunction.mUnk_04->mUnk_13ac != 0) {
        v3 = func_ov004_02293b50();
        if (v3) {
            return;
        }
        SetWhState(9);
        return;
    }
    v2 = func_ov004_02293bec();
    if (v2) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_02293b50(void) {
    s32 v2;
    s32 v3;

    SetWhState(3);
    v3 = gWhPrintFunction.mUnk_04->mUnk_13ac(gWhPrintFunction.mUnk_04->mUnk_13c0, gWhPrintFunction.mUnk_04);
    v2 = WM_SetWEPKey((WMCallback) func_ov004_02293bb4, v3, gWhPrintFunction.mUnk_04->mUnk_13c0);
    if (v2 == 2) {
        return 1;
    }
    SetWhErrorCode(v2);
    SetWhState(9);
    return 0;
}

void func_ov004_02293bb4(struct Unkov004_02293bb4 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    v2 = func_ov004_02293bec();
    if (v2) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_02293bec(void) {
    s32 v1;

    if ((u32) (gWhPrintFunction.mUnk_04->mUnk_40 - 4) <= 2) {
        return 1;
    }
    v1 = func_02085adc((void (*)(...)) func_ov004_02293c50);
    if (v1 != 2) {
        SetWhErrorCode(v1);
        return 0;
    }
    gWhPrintFunction.mUnk_04->mUnk_50 = 0;
    gWhPrintFunction.mUnk_04->mUnk_52 = 1;
    return 1;
}

void func_ov004_02293c50(struct Unkov004_02293c50 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    WhPrintFunction v5;
    s32 (*v6)(...);
    struct Unkov004_02274d3cTF *v7;
    s32 v8;
    WhPrintFunction v9;
    struct Unkov004_02274d3cTF *v10;
    WhPrintFunction v11;

    v1 = a0->mUnk_10;
    v2 = a0->mUnk_02;
    v3 = 1 << v1;
    if (v2 != 0) {
        SetWhErrorCode(v2);
        SetWhState(9);
        return;
    }
    v4 = a0->mUnk_08;
    switch (v4) {
        case 2:
            return;
        case 7:
            v5 = gWhPrintFunction.mUnk_00;
            if (v5 != 0) {
                v5(0x8000000, (const char *) data_ov004_022b2a98, v1);
            }
            v6 = gWhPrintFunction.mUnk_04->mUnk_4c;
            if (v6 != 0 && v6(a0) == 0) {
                v8 = WM_Disconnect(0, a0->mUnk_10);
                if (v8 == 2) {
                    return;
                }
                SetWhErrorCode(v8);
                SetWhState(9);
                return;
            }
            v7 = gWhPrintFunction.mUnk_04;
            v7->mUnk_52 = v7->mUnk_52 | v3;
            return;
        case 9:
            v9 = gWhPrintFunction.mUnk_00;
            if (v9 != 0) {
                v9(0x8000000, (const char *) data_ov004_022b2ac4, v1);
            }
            v10 = gWhPrintFunction.mUnk_04;
            v10->mUnk_52 = v10->mUnk_52 & ~v3;
            return;
        case 0:
            if (func_ov004_02293dc0() != 0) {
                return;
            }
            SetWhState(9);
            return;
        default:
            v11 = gWhPrintFunction.mUnk_00;
            if (v11 == 0) {
                return;
            }
            v11(0x8000000, (const char *) data_ov004_022b2af0, v4);
            return;
    }
}

s32 func_ov004_02293dc0(void) {
    struct Unkov004_02274d3cTF *v1;
    s32 v2;

    if ((u32) (gWhPrintFunction.mUnk_04->mUnk_40 - 4) <= 2) {
        return 1;
    }
    SetWhState(4);
    v1 = gWhPrintFunction.mUnk_04;
    v2 = WM_StartMP((WMCallback) func_ov004_02293e58, (u32) v1->mUnk_1060, (u16) v1->mUnk_12a4, (u32) v1->mUnk_f80,
                    (u16) v1->mUnk_12a0, 1);
    if (v2 == 2) {
        return 1;
    }
    SetWhErrorCode(v2);
    return 0;
}

void func_ov004_02293e58(struct Unkov004_02293e58 *a0) {
    s32 v1;
    s32 v2;
    WhPrintFunction v3;
    struct Unkov004_02274d3cTF *v4;
    s32 v5;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    v5 = a0->mUnk_04;
    switch (v5) {
        case 10:
            v4 = gWhPrintFunction.mUnk_04;
            if (v4->mUnk_44 == 2) {
                if (v4->mUnk_40 == 4) {
                    if (func_ov004_02293f84() != 0) {
                        return;
                    }
                    v3 = gWhPrintFunction.mUnk_00;
                    if (v3 != 0) {
                        v3(0x8000000, (const char *) data_ov004_022b2b10);
                    }
                    SetWhState(9);
                    return;
                }
                if (v4->mUnk_40 == 6) {
                    return;
                }
            } else if (v4->mUnk_44 == 4) {
                v2 = WM_StartDataSharing(&v4->mUnk_13e0, 0xd, 7, 0x44, 1);
                if (v2 != 0) {
                    SetWhErrorCode(v2);
                    SetWhState(9);
                    return;
                }
                SetWhState(5);
                return;
            }
            SetWhState(4);
            return;
        case 11:
            break;
        case 12:
        case 13:
        default:
            if (gWhPrintFunction.mUnk_00 != 0) {
                gWhPrintFunction.mUnk_00(0x8000000, (const char *) data_ov004_022b2af0, v5);
            }
            return;
    }
}

s32 func_ov004_02293f84(void) {
    s32 v1;

    SetWhState(6);
    v1 = WM_StartKeySharing((WMDataSharing *) gWhPrintFunction.mUnk_04->mUnk_1e00, 0xd);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

s32 func_ov004_02293fc0(void) {
    s32 v1;

    v1 = func_02087178(gWhPrintFunction.mUnk_04->mUnk_1e00);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

s32 func_ov004_02293ff0(void) {
    s32 v1;

    SetWhState(3);
    v1 = WM_EndMP((WMCallback) EndWhMPCallback);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}
