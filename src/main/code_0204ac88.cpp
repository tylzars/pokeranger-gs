#include "main/code_0204ac88.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_02084568.h"
#include "code_02085004.h"
#include "code_02085720.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02086830.h"
#include "code_02086878.h"
#include "code_02086c98.h"
#include "code_020870d8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_02022580.h"
#include "main/code_0202b3ec.h"
#include "main/code_02041f14.h"
#include "main/code_0204872c.h"
#include "main/code_02049388.h"
#include "main/code_02049d54.h"
#include "main/code_0204a018.h"
#include "unk_virtuals.h"

s32 func_0204ac88(s32 a0) {
    s16 v1;
    u16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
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
    v4 = 0;
    v5 = data_020ba620.mUnk_38 * 0x10dcd + 0x3039;
    data_020ba620.mUnk_38 = v5;
    v6 = v2 * (v5 & 0xff) >> 8;
    do {
        if ((a0 & 1) != 0) {
            if (v6 == 0) {
                return (s16) (v4 + 1);
            }
            v6--;
        }
        a0 = (u16) (a0 >> 1);
        v4++;
    } while (v4 < 0x10);
    return 0;
}

s32 func_0204ad64(void) {
    s32 v1;

    if (data_020ba620.mUnk_02 != 0) {
        return 0;
    }
    if (data_020ba620.mUnk_30 == 0) {
        data_020ba620.mUnk_30 = (s32(*)(...)) func_0204ae08;
    }
    func_0204adb4();
    if (func_0204ae28() == 0) {
        v1 = 0;
    } else {
        v1 = 1;
        data_020ba620.mUnk_02 = v1;
    }
    return v1;
}

struct Unk020ba620 *func_0204adb4(void) {
    data_020ba620.mUnk_24 = 0;
    data_020ba620.mUnk_28 = 0;
    data_020ba620.mUnk_3c = 0;
    data_020ba620.mUnk_0a = 0;
    data_020ba620.mUnk_08 = 1;
    data_020ba620.mUnk_10 = 0;
    data_020ba620.mUnk_a0 = 0;
    data_020ba620.mUnk_a4 = 0;
    MI_CpuFill8(data_020bba60, 0, 0x18);
    data_020ba620.mUnk_34 = 0;
    return &data_020ba620;
}

void func_0204ae08(WirelessMessage *a0) {
    if (a0->mResultCode != 8) {
        return;
    }
    func_0204978c(9);
    func_020793c0();
}

s32 func_0204ae28(void) {
    s32 v1;

    v1 = WM_Init(data_020bc000, 2);
    if (v1 != 0) {
        func_020497f0(v1);
        return 0;
    }
    func_0204978c(3);
    if (func_0204ae78() != 0) {
        return 1;
    }
    func_0204978c(0xa);
    return 0;
}

s32 func_0204ae78(void) {
    s32 v1;

    v1 = func_02085720(func_0204aea8);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204978c(0xa);
    return 0;
}

void func_0204aea8(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(0xa);
        return;
    }
    if (func_0204aee0() != 0) {
        return;
    }
    func_0204978c(0xa);
}

s32 func_0204aee0(void) {
    s32 v1;

    v1 = WM_PowerOn(func_0204af10);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204978c(0xa);
    return 0;
}

void func_0204af10(WirelessMessage *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(0xa);
        return;
    }
    v2 = WM_SetIndCallback((WirelessMessageCallback) ((void (*)(...)) data_020ba620.mUnk_30));
    if (v2 != 0) {
        func_020497f0(v2);
        func_0204978c(0xa);
        return;
    }
    func_0204978c(1);
}

// non-matching: size: 4 bytes smaller (0x13c vs 0x140); 6 words differ (first +0x24)
s32 func_0204af64(s32 a0, s32 a1, s32 a2) {
    s32 (*v1)(...);
    s32 (*v2)(...);
    u32 v3;
    s32 v4;
    s32 (*v5)(...);

    if (data_020ba620.mUnk_20 != 1) {
        func_020793c0();
    }
    data_020ba620.mUnk_24 = 0x300;
    data_020ba620.mUnk_28 = 0x1c0;
    v1 = data_020ba620.mUnk_1c;
    if (v1 != 0) {
        v1(data_020a5824, 0x300);
    }
    v2 = data_020ba620.mUnk_1c;
    if (v2 != 0) {
        v2(data_020a583c, data_020ba620.mUnk_28);
    }
    data_020ba620.mUnk_18 = a0;
    func_0204978c(3);
    data_020ba620.mUnk_ac = a1;
    data_020ba620.mUnk_d2 = a2;
    v3 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v3;
    data_020ba620.mUnk_b8 = (u16) ((u32) ((v3 >> 0x10) * 0x1e) >> 0x10) + 0xa;
    data_020ba620.mUnk_d4 = 0x1a4;
    data_020ba620.mUnk_d6 = 0x68;
    data_020ba620.mUnk_b0 = 3;
    data_020ba620.mUnk_b6 = 0;
    data_020ba620.mUnk_b2 = 0;
    v4 = 1;
    data_020ba620.mUnk_ae = v4;
    if (a0 != 2) {
        v4 = 0;
    }
    data_020ba620.mUnk_b4 = v4;
    if (a0 == 0 || a0 == 2 || a0 == 4) {
        return func_0204980c();
    }
    v5 = data_020ba620.mUnk_1c;
    if (v5 != 0) {
        v5(data_020a5a48, a0);
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0xfc vs 0x100); 9 words differ (first +0x20)
s32 func_0204b0a4(s32 a0, WMBssDesc *a1) {
    s32 (*v1)(...);
    s32 (*v2)(...);
    s32 (*v3)(...);

    if (data_020ba620.mUnk_20 != 1) {
        func_020793c0();
    }
    data_020ba620.mUnk_24 = 0x3c0;
    data_020ba620.mUnk_28 = 0x80;
    v1 = data_020ba620.mUnk_1c;
    if (v1 != 0) {
        v1(data_020a5824, 0x3c0);
    }
    v2 = data_020ba620.mUnk_1c;
    if (v2 != 0) {
        v2(data_020a583c, data_020ba620.mUnk_28);
    }
    data_020ba620.mUnk_18 = a0;
    func_0204978c(3);
    if (a0 == 1 || a0 == 3 || a0 == 5) {
        MI_CpuCopy8(a1, &data_020ba760, 0xc0);
        DC_FlushRange(&data_020ba760, 0xc0);
        DC_WaitWriteBufferEmpty();
        if (data_020ba620.mUnk_44 != 0) {
            return func_0204a308();
        }
        return func_0204a3c0();
    }
    v3 = data_020ba620.mUnk_1c;
    if (v3 != 0) {
        v3(data_020a5a48, a0);
    }
    return 0;
}

void func_0204b1a4(s32 (*a0)(...)) {
    data_020ba620.mUnk_34 = a0;
}

struct Unk0204b1b4 *func_0204b1b4(s32 a0) {
    return (struct Unk0204b1b4 *) WM_GetSharedDataAddress(&data_020baa20, &data_020ba820, a0);
}

s32 func_0204b1d4(void *a0) {
    s32 v1;

    v1 = WM_StepDataSharing(&data_020baa20, a0, &data_020ba820);
    if (v1 == 7) {
        return 1;
    }
    if (v1 == 5) {
        func_020497f0(v1);
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    func_020497f0(v1);
    func_020497f0(v1);
    return 0;
}

void func_0204b234(void) {
    s32 v1;

    if (data_020ba620.mUnk_20 == 5 && (v1 = WM_EndDataSharing(&data_020baa20)) != 0) {
        func_020497f0(v1);
    }
    if (func_0204a90c() != 0) {
        return;
    }
    func_0204978c(0xa);
}

// non-matching: size: 20 bytes larger (0x158 vs 0x144); 33 words differ (first +0x98)
void func_0204b27c(void) {
    s32 v1;

    s32 (*v2)(...);
    s32 (*v3)(...);
    s32 v4;
    s32 v5;

    v1 = data_020ba620.mUnk_20;
    if (v1 == 1) {
        v2 = data_020ba620.mUnk_1c;
        if (v2 == 0) {
            return;
        }
        v2(data_020a5a64);
        return;
    }
    v3 = data_020ba620.mUnk_1c;
    if (v3 != 0) {
        v3(data_020a5a80, v1);
    }
    v4 = data_020ba620.mUnk_20;
    if (v4 == 2) {
        if (func_0204a220() != 0) {
            return;
        }
        func_0204b234();
        return;
    }
    if (v4 != 6 && v4 != 5 && v4 != 4) {
        func_0204978c(3);
        func_0204b234();
        return;
    }
    func_0204978c(3);
    v5 = data_020ba620.mUnk_18;
    switch (v5) {
        case 0:
            break;
        case 3:
            if (func_0204a7f4() != 0) {
                return;
            }
            func_0204b234();
            return;
        case 5:
            if (WM_EndDataSharing(&data_020baa20) != 0) {
                func_0204b234();
                return;
            }
            if (func_0204a84c() != 0) {
                return;
            }
            func_0204b234();
            return;
        case 1:
            if (func_0204a84c() != 0) {
                return;
            }
            func_0204b234();
            return;
        case 2:
            if (func_02049d54() != 0) {
                return;
            }
            func_0204b234();
            return;
        case 4:
            if (WM_EndDataSharing(&data_020baa20) != 0) {
                func_0204b234();
                return;
            }
            break;
        default:
            return;
    }
    if (func_02049db8() != 0) {
        return;
    }
    func_0204b234();
}

s32 func_0204b3c0(void) {
    if (data_020ba620.mUnk_20 != 1) {
        func_020793c0();
    }
    func_0204978c(3);
    if (WM_End((WMCallback) func_0204a970) != 2) {
        func_0204978c(9);
        return 0;
    }
    data_020ba620.mUnk_02 = 0;
    return 1;
}

s32 func_0204b41c(void) {
    return data_020ba620.mUnk_0a;
}

struct Unk020ba700 *func_0204b42c(s32 a0) {
    return &data_020ba700[a0];
}

void func_0204b440(s32 (*a0)(...)) {
    data_020ba620.mUnk_30 = a0;
}

void func_0204b450(void) {
    MIi_CpuClearFast(0, data_020bba80, 0x1c0);
    DC_FlushRange(data_020bba80, 0x1c0);
}

void func_0204b478(s32 a0) {
    func_0204b7ec((UnkStruct_0204b7b4 *) a0);
}

// non-matching: size: 4 bytes larger (0x20c vs 0x208); 16 words differ (first +0x9c)
void func_0204b484(UnkStruct_0204b7b4 *a0, s32 a1, s32 a2, s32 a3) {
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 v;
    struct Unk0202272c *v1;

    func_0204b7ec(a0);
    a0->mUnk_00 = a1;
    if (a1 == 0x18) {
        a0->mUnk_08 = ((u16 *) a3)[10];
    } else {
        a0->mUnk_08 = data_020a5ff8[a0->mUnk_00][0];
    }
    v1 = &data_020bcf0c;
    for (i = 0; i < a0->mUnk_08; i++) {
        if (a1 == 0x18) {
            v = ((u16 *) a3)[i];
        } else {
            n = func_0204b698(a0, a0->mUnk_00, i);
            v = *(s32 *) func_0204b854(v1, n + (a2 < func_0204b72c(a0, n) ? a2 : 0) + 1);
        }
        a0->mUnk_0c[i].mUnk_0c = v + 0x1e1b;
        for (k = 0; k < 0x80; k++) {
            if (data_020a7250[k].mUnk_00 > a0->mUnk_0c[i].mUnk_0c) {
                break;
            }
        }
        a0->mUnk_0c[i].mUnk_08 = data_020a7250[k - 1].mUnk_04 - 0x1c2e;
        a0->mUnk_0c[i].mUnk_00 = data_020a7250[k - 1].mUnk_08;
        a0->mUnk_0c[i].mUnk_01 = data_020a7250[k - 1].mUnk_0c;
        a0->mUnk_0c[i].mUnk_04 = data_020a7250[k - 1].mUnk_10;
        a0->mUnk_0c[i].mUnk_0c -= 0x1e1b;
    }
    a0->mUnk_01 = 0xff;
    a0->mUnk_02 = 0xff;
    a0->mUnk_05 = 0xff;
    a0->mUnk_06 = 0xff;
    a0->mUnk_03 = 0xff;
    a0->mUnk_04 = 0xff;
    for (i = 0; i < a0->mUnk_08; i++) {
        for (j = 0; j < 9; j++) {
            if (func_0204b7cc(a0, i, -1)[j].mUnk_00 == -2) {
                a0->mUnk_01 = i;
                a0->mUnk_02 = j;
            } else if (func_0204b7cc(a0, i, -1)[j].mUnk_00 == -3) {
                a0->mUnk_05 = i;
                a0->mUnk_06 = j;
            } else if (func_0204b7cc(a0, i, -1)[j].mUnk_00 == -4) {
                a0->mUnk_03 = i;
                a0->mUnk_04 = j;
            }
        }
    }
}

UnkStruct_0204b7b4::~UnkStruct_0204b7b4() {
    mUnk_08 = 0;
}

s32 func_0204b698(UnkStruct_0204b7b4 *a0, s32 a1, s32 a2) {
    struct Unk0202272c *v2 = &data_020bcf0c;
    s32 v1;
    s32 v3;
    s32 i;
    s32 v4;

    v1 = func_0204b860(v2);
    v3 = a2 + a1 * 0x64;
    for (i = 0; i < v1; i++) {
        v4 = *(s32 *) func_0204b854(v2, i);
        if (v4 >= 0x2710 && v4 % 0x2710 == v3) {
            break;
        }
    }
    if (i >= v1) {
        i = -1;
    }
    return i;
}

s32 func_0204b72c(UnkStruct_0204b7b4 *a0, s32 a1) {
    struct Unk0202272c *v2 = &data_020bcf0c;
    s32 v1;
    s32 i;

    v1 = func_0204b860(v2);
    if (a1 >= v1) {
        return -1;
    }
    if (*(s32 *) func_0204b854(v2, a1) < 0x2710) {
        return -1;
    }
    a1++;
    for (i = 0; a1 + i < v1; i++) {
        if (*(s32 *) func_0204b854(v2, a1 + i) >= 0x2710) {
            break;
        }
    }
    return i;
}

struct Unk0204b7b4 *UnkStruct_0204b7b4::func_0204b7b4(s32 a1) {
    return a1 < mUnk_08 ? &mUnk_0c[a1] : 0;
}

struct Unk020a5ff4B *func_0204b7cc(UnkStruct_0204b7b4 *a0, s32 a1, s32 a2) {
    if (a2 < 0) {
        a2 = a0->mUnk_00;
    }
    return data_020a5ff4[a2].mUnk_00[a1];
}

UnkStruct_0204b7b4 *func_0204b7ec(UnkStruct_0204b7b4 *a0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        a0->mUnk_ac[i].mUnk_04 = -1;
        a0->mUnk_ac[i].mUnk_00 = -1;
    }
    return a0;
}

void func_0204b810(s32 a0) {}

void func_0204b814(struct Unk02002150Z *a0) {
    func_02002150(a0);
}

void func_0204b820(void *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

void *func_0204b854(struct Unk0202272c *a0, s32 a1) {
    return func_02022754(a0, a1);
}

s32 func_0204b860(struct Unk0202272c *a0) {
    return func_0202272c(a0);
}

void **func_0204b86c(void **a0) {
    func_02002128(a0);
    return a0;
}

void func_0204b880(struct Unk0202272c *a0) {}

void func_0204b884(void *a0, s32 a1) {
    data_020aa2d4->func_v0(a0, a1, 0, 0);
}

void *func_0204b8b8(struct Unk0202272c *a0, s32 a1) {
    return func_02022754(a0, a1);
}

// non-matching: regs, order: 11 words differ (first +0x38)
s32 func_0204b8c4(struct Unk0202272c *a0, s32 a1, s32 a2) {
    struct Unk0204b8c4Y *v1;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;

    v1 = (struct Unk0204b8c4Y *) func_0204b8b8(a0, a1);
    s32 v2 = 0;
    v3 = 0;
    for (; v3 < 8; v3++) {
        v4 = v1->mUnk_28[a2].mUnk_00[v3];
        v2 += v4;
    }
    v5 = v2;
    data_020c20bc.mUnk_00 = (data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08);
    v7 = (data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08) >> 0x10;
    if (v5 != 0) {
        v7 = (u32) (v7 * v5) >> 0x10;
    }
    v8 = 0;
    v9 = v7;
    for (v10 = 0; v10 < 7; v10++) {
        v8 += v1->mUnk_28[a2].mUnk_00[v10];
        if (v9 < v8) {
            break;
        }
    }
    return v1->mUnk_18[v10];
}
