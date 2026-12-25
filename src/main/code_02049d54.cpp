#include "main/code_02049d54.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "code_02084568.h"
#include "code_02085380.h"
#include "code_02085aec.h"
#include "code_02085b2c.h"
#include "code_02086394.h"
#include "code_02087178.h"
#include "main/code_0202b3ec.h"
#include "main/code_0204872c.h"
#include "main/code_02049388.h"
#include "main/code_0204a018.h"
#include "main/code_0204ac88.h"

u8 data_020a57e8[32] = "WH_StateInEndParentMP failed\n";
u8 data_020a5808[28] = "WH_StateInEndParent failed\n";
ScanParam data_020ba6a0;

s32 func_02049d54(void) {
    s32 v1;
    s32 (*v2)(...);

    v1 = func_02087178((u8 *) &gWhKeySharing);
    if (v1 != 0) {
        func_020497f0(v1);
        return 0;
    }
    if (func_02049db8() == 0) {
        v2 = data_020ba620.mUnk_1c;
        if (v2 != 0) {
            v2(data_020a57e8);
        }
        func_0204b234();
        return 0;
    }
    return 1;
}

s32 func_02049db8(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_EndMP((WMCallback) func_02049de8);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

void func_02049de8(WirelessMessage *a0) {
    s32 v1;
    s32 (*v2)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204b234();
        return;
    }
    if (func_02049e38() != 0) {
        return;
    }
    v2 = data_020ba620.mUnk_1c;
    if (v2 != 0) {
        v2(data_020a5808);
    }
    func_0204b234();
}

s32 func_02049e38(void) {
    s32 v1;

    v1 = WM_EndParent((WMCallback) func_02049e60);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

void func_02049e60(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        return;
    }
    func_0204978c(1);
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84)
s32 func_02049e84(s32 (*a0)(...), struct Unk02049e84 *a1, s32 a2) {
    data_020ba620.mUnk_20 == 1 || (func_020793c0(), 0);
    func_0204978c(2);
    data_020ba620.mUnk_14 = a0;
    data_020ba620.mUnk_04 = a2;
    data_020ba620.mUnk_84 = 0;
    data_020ba620.mUnk_00 = 0;
    data_020ba620.mUnk_8c = a1->mUnk_04;
    data_020ba620.mUnk_8a = a1->mUnk_02;
    data_020ba620.mUnk_88 = a1->mUnk_00;
    if (func_02049f08() != 0) {
        return 1;
    }
    func_0204978c(9);
    return 0;
}

// non-matching: pool, regs, order: 11 words differ (first +0x98)
s32 func_02049f08(void) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;

    data_020ba620.mUnk_20 == 2 || (func_020793c0(), 0);
    v1 = WM_GetAllowedChannel();
    if (v1 == 0x8000) {
        func_020497f0(3);
        return 0;
    }
    if (v1 == 0) {
        func_020497f0(0x16);
        return 0;
    }
    v2 = data_020ba620.mUnk_04;
    if (v2 == 0) {
        while (TRUE) {
            data_020ba620.mUnk_84 = data_020ba620.mUnk_84 + 1;
            if (data_020ba620.mUnk_84 > 0x10) {
                data_020ba620.mUnk_84 = 1;
            }
            if ((v1 & (1 << data_020ba620.mUnk_84 - 1)) != 0) {
                break;
            }
        }
    } else {
        data_020ba620.mUnk_84 = v2;
    }
    v3 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020ba620.mUnk_80 = &data_020ba760;
    data_020ba620.mUnk_86 = (u16) ((u32) ((v3 >> 0x10) * 0x1e) >> 0x10) + 0xf;
    data_020c20bc.mUnk_00 = v3;
    v4 = WM_StartScan(func_0204a018, &data_020ba6a0);
    if (v4 == 2) {
        return 1;
    }
    func_020497f0(v4);
    return 0;
}
