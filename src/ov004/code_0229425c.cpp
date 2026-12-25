#include "code_020873dc.h"
#include "ov004/code_0229425c.h"
#include "code_020792f0.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02293450.h"
#include "ov004/code_022946fc.h"
#include "types.h"
#include "code_020790cc.h"
#include "code_02085380.h"

extern "C" void SetWhGgid(u32 a0) {
    gWhPrintFunction.mUnk_04->mUnk_08 = a0;
}

extern "C" u16 GetWhConnectedMask(void) {
    return gWhPrintFunction.mUnk_04->mUnk_52;
}

extern "C" u32 GetWhState(void) {
    return gWhPrintFunction.mUnk_04->mUnk_40;
}

char data_ov004_022b2b98[24] = {'c', 'h', 'a', 'n', 'n', 'e', 'l', ' ', '%', 'd', ' ', 'b',
                                'r', 'a', 't', 'i', 'o', ' ', '=', ' ', '%', 'x', 0xa, 0};
char data_ov004_022b2bb0[24] = {'d', 'e', 'c', 'i', 'd', 'e', 'd', ' ', 'c', 'h', 'a', 'n',
                                'n', 'e', 'l', ' ', '=', ' ', '%', 'd', 0xa, 0,   0,   0};

BOOL func_ov004_02294298(void) {
    struct Unkov004_02274d3cTF *v1;
    s32 v2;
    u32 v3;
    struct Unkov004_02294298Z b0;

    OS_GetMacAddress(&b0);
    v3 = *(volatile u32 *) 0x27ffc3c;
    gWhPrintFunction.mUnk_04->mUnk_58 = b0.mUnk_00 + v3 + b0.mUnk_02 + b0.mUnk_04;
    v1 = gWhPrintFunction.mUnk_04;
    v1->mUnk_58 = v1->mUnk_58 * 0x10dcd + 0x3039;
    gWhPrintFunction.mUnk_04->mUnk_5c = 0;
    gWhPrintFunction.mUnk_04->mUnk_5e = 0x65;
    SetWhState(3);
    v2 = func_ov004_02294370(1);
    if (v2 == 0x18) {
        SetWhErrorCode(0x18);
        SetWhState(9);
        return 0;
    }
    if (v2 == 2) {
        return 1;
    }
    SetWhErrorCode(v2);
    SetWhState(9);
    return 0;
}

s32 func_ov004_02294370(s32 a0) {
    s32 v2;

    v2 = WM_GetAllowedChannel();
    if (v2 == 0x8000) {
        SetWhErrorCode(3);
        SetWhState(9);
        return 3;
    }
    if (v2 == 0) {
        SetWhErrorCode(0x16);
        SetWhState(9);
        return 0x18;
    }
    while ((v2 & (1 << (a0 - 1))) == 0) {
        a0 = (u16) (a0 + 1);
        if (a0 > 0x10U) {
            return 0x18;
        }
    }
    return (u16) func_ov004_022944e4((s32(*)(...)) func_ov004_0229440c, a0);
}

void func_ov004_0229440c(struct Unkov004_0229440cZ *a0) {
    s32 v1;
    s32 (*v2)(...);
    u32 v3;
    struct Unkov004_02274d3cTF *v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        SetWhState(9);
        return;
    }
    v2 = gWhPrintFunction.mUnk_00;
    if (v2 != 0) {
        v2(0x8000000, "channel %d bratio = %x\n", a0->mUnk_08, a0->mUnk_0a);
    }
    v3 = a0->mUnk_0a;
    v4 = gWhPrintFunction.mUnk_04;
    v5 = a0->mUnk_08;
    v6 = v4->mUnk_5e;
    if (v6 > v3) {
        v4->mUnk_5e = v3;
        gWhPrintFunction.mUnk_04->mUnk_60 = 1 << v5 - 1;
    } else if (v6 == v3) {
        v4->mUnk_60 = v4->mUnk_60 | (1 << v5 - 1);
    }
    v7 = func_ov004_02294370((u16) (v5 + 1));
    if (v7 == 0x18) {
        SetWhState(7);
        return;
    }
    if (v7 == 2) {
        return;
    }
    SetWhState(9);
}

s32 func_ov004_022944e4(s32 (*a0)(...), s32 a1) {
    return WM_MeasureChannel((WMCallback) a0, 3, 0x11, a1, 0x1e);
}

u16 func_ov004_02294504(void) {
    s32 (*v1)(...);

    if (gWhPrintFunction.mUnk_04->mUnk_40 != 7) {
        func_020793c0();
    }
    SetWhState(1);
    gWhPrintFunction.mUnk_04->mUnk_5c = func_ov004_0229457c(gWhPrintFunction.mUnk_04->mUnk_60);
    v1 = gWhPrintFunction.mUnk_00;
    if (v1 != 0) {
        v1(0x8000000, "decided channel = %d\n", gWhPrintFunction.mUnk_04->mUnk_5c);
    }
    return gWhPrintFunction.mUnk_04->mUnk_5c;
}

s32 func_ov004_0229457c(s32 a0) {
    s16 v1;
    u16 v2;
    s16 v3;
    struct Unkov004_02274d3cTF *v4;
    s16 v5;
    u16 v6;

    v1 = 0;
    v2 = 0;
    for (v3 = 0; v3 < 0x10; v3++) {
        if ((a0 & (1 << v3)) != 0) {
            v1 = v3 + 1;
            v2++;
        }
    }
    if (v2 <= 1) {
        return v1;
    }
    v4 = gWhPrintFunction.mUnk_04;
    v5 = 0;
    v4->mUnk_58 = v4->mUnk_58 * 0x10dcd + 0x3039;
    v6 = v2 * (gWhPrintFunction.mUnk_04->mUnk_58 & 0xff) >> 8;
    do {
        if ((a0 & 1) != 0) {
            if (v6 == 0) {
                return (s16) (v5 + 1);
            }
            v6--;
        }
        a0 = (u16) (a0 >> 1);
        v5++;
    } while (v5 < 0x10);
    return 0;
}

enum Unk02294664 { UNK02294664_0, UNK02294664_1 };

BOOL func_ov004_02294664(void) {
    gWhPrintFunction.mUnk_04->mUnk_12a4 = 0;
    gWhPrintFunction.mUnk_04->mUnk_12a0 = 0;
    gWhPrintFunction.mUnk_04->mUnk_48 = 0;
    gWhPrintFunction.mUnk_04->mUnk_50 = 0;
    gWhPrintFunction.mUnk_04->mUnk_52 = 1;
    gWhPrintFunction.mUnk_04->mUnk_54 = 0;
    gWhPrintFunction.mUnk_04->mUnk_00 = 0;
    gWhPrintFunction.mUnk_04->mUnk_04 = 0;
    gWhPrintFunction.mUnk_04->mUnk_4c = 0;
    return func_ov004_022946fc() == 0 ? UNK02294664_0 : UNK02294664_1;
}
