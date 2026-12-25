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
#include "main/code_020961b0.h"

u8 data_020a5824[24] = {0x72, 0x65, 0x63, 0x76, 0x20, 0x62, 0x75, 0x66, 0x66, 0x65, 0x72, 0x20, 0x73, 0x69, 0x7a, 0x65, 0x20, 0x3d, 0x20, 0x25, 0x64, 0xa, 0, 0};
u8 data_020a583c[24] = {0x73, 0x65, 0x6e, 0x64, 0x20, 0x62, 0x75, 0x66, 0x66, 0x65, 0x72, 0x20, 0x73, 0x69, 0x7a, 0x65, 0x20, 0x3d, 0x20, 0x25, 0x64, 0xa, 0, 0};
u8 data_020a5a48[28] = {0x75, 0x6e, 0x6b, 0x6e, 0x6f, 0x77, 0x6e, 0x20, 0x63, 0x6f, 0x6e, 0x6e, 0x65, 0x63, 0x74, 0x20, 0x6d, 0x6f, 0x64, 0x65, 0x20, 0x25, 0x64, 0xa, 0, 0, 0, 0};
u8 data_020a5a64[28] = "already WH_SYSSTATE_IDLE\n";
u8 data_020a5a80[28] = "WH_Finalize, state = %d\n";
struct Unk020a7250 data_020a7250[128] = {{0x1e1b, 0x1c2e, 0, 0, 0x244d}, {0x1e1c, 0x1c2f, 0, 1, 0x244e}, {0x1e1e, 0x1c30, 0, 2, 0x244f}, {0x1e23, 0x1c31, 0, 3, 0x2450}, {0x1e29, 0x1c32, 0, 4, 0x2451}, {0x1e2a, 0x1c33, 1, 0, 0x2452}, {0x1e30, 0x1c34, 1, 1, 0x2453}, {0x1e34, 0x1c35, 1, 2, 0x2454}, {0x1e3a, 0x1c36, 1, 3, 0x2455}, {0x1e3e, 0x1c37, 1, 4, 0x2456}, {0x1e41, 0x1c38, 1, 5, 0x2457}, {0x1e42, 0x1c39, 1, 6, 0x2458}, {0x1e43, 0x1c3a, 1, 7, 0x2459}, {0x1e44, 0x1c3b, 1, 8, 0x245a}, {0x1e45, 0x1c3c, 2, 0, 0x245c}, {0x1e46, 0x1c3d, 2, 1, 0x245d}, {0x1e4a, 0x1c3e, 2, 2, 0x245e}, {0x1e4b, 0x1c3f, 2, 3, 0x245f}, {0x1e51, 0x1c40, 2, 4, 0x2460}, {0x1e55, 0x1c41, 2, 5, 0x2461}, {0x1e60, 0x1c42, 2, 6, 0x2462}, {0x1e62, 0x1c43, 2, 7, 0x2463}, {0x1e63, 0x1c44, 2, 8, 0x2464}, {0x1e67, 0x1c45, 2, 9, 0x2465}, {0x1e6a, 0x1c46, 2, 0xa, 0x2466}, {0x1e70, 0x1c47, 2, 0xb, 0x2467}, {0x1e72, 0x1c48, 2, 0xc, 0x2468}, {0x1e76, 0x1c49, 2, 0xd, 0x2469}, {0x1e78, 0x1c4a, 2, 0xe, 0x246a}, {0x1e79, 0x1c4b, 2, 0xf, 0x246b}, {0x1e7a, 0x1c4c, 2, 0x10, 0x246c}, {0x1e7c, 0x1c4d, 2, 0x11, 0x246d}, {0x1e7e, 0x1c4e, 2, 0x12, 0x246e}, {0x1e7f, 0x1c4f, 3, 1, 0x2470}, {0x1e80, 0x1c50, 3, 2, 0x2471}, {0x1e81, 0x1c51, 3, 3, 0x2472}, {0x1e83, 0x1c52, 3, 4, 0x2473}, {0x1e87, 0x1c53, 3, 5, 0x2474}, {0x1e94, 0x1c54, 3, 6, 0x2475}, {0x1e95, 0x1c55, 3, 7, 0x2476}, {0x1e9e, 0x1c56, 3, 8, 0x2477}, {0x1ea0, 0x1c57, 3, 9, 0x2478}, {0x1ea8, 0x1c58, 3, 0xa, 0x2479}, {0x1eac, 0x1c59, 3, 0xb, 0x247a}, {0x1ead, 0x1c5a, 3, 0xc, 0x247b}, {0x1eae, 0x1c5b, 3, 0xd, 0x247c}, {0x1eb2, 0x1c5c, 3, 0xe, 0x247d}, {0x1eb4, 0x1c5d, 3, 0xf, 0x247e}, {0x1eb8, 0x1c5e, 3, 0x10, 0x247f}, {0x1ebd, 0x1c5f, 3, 0x11, 0x2480}, {0x1ec2, 0x1c60, 3, 0x12, 0x2481}, {0x1ec5, 0x1c61, 3, 0x13, 0x2482}, {0x1ec6, 0x1c62, 3, 0x14, 0x2483}, {0x1ec7, 0x1c63, 3, 0x15, 0x2484}, {0x1ec8, 0x1c64, 3, 0x16, 0x2485}, {0x1ecc, 0x1c65, 3, 0x17, 0x2486}, {0x1ed5, 0x1c66, 3, 0x18, 0x2487}, {0x1ed8, 0x1c67, 3, 0x19, 0x2488}, {0x1ed9, 0x1c68, 3, 0x1a, 0x2489}, {0x1edd, 0x1c69, 3, 0x1b, 0x248a}, {0x1ede, 0x1c6a, 3, 0x1c, 0x248b}, {0x1ee6, 0x1c6b, 3, 0x1d, 0x248c}, {0x1eea, 0x1c6c, 3, 0x1e, 0x248d}, {0x1eef, 0x1c6d, 3, 0x1f, 0x248e}, {0x1ef7, 0x1c6e, 3, 0x20, 0x248f}, {0x1efd, 0x1c6f, 3, 0x21, 0x2490}, {0x1eff, 0x1c70, 3, 0x22, 0x2491}, {0x1f03, 0x1c71, 3, 0x23, 0x2492}, {0x1f04, 0x1c72, 3, 0x24, 0x2493}, {0x1f08, 0x1c73, 3, 0x25, 0x2494}, {0x1f0b, 0x1c74, 3, 0x26, 0x2495}, {0x1f0e, 0x1c75, 3, 0x27, 0x2496}, {0x1f0f, 0x1c76, 3, 0x28, 0x2497}, {0x1f14, 0x1c77, 3, 0x29, 0x2498}, {0x1f18, 0x1c78, 3, 0x2a, 0x2499}, {0x1f1a, 0x1c79, 3, 0x2b, 0x249a}, {0x1f1e, 0x1c7a, 3, 0x2c, 0x249b}, {0x1f21, 0x1c7b, 3, 0x2d, 0x249c}, {0x1f23, 0x1c7c, 3, 0x2e, 0x249d}, {0x1f26, 0x1c7d, 3, 0x2f, 0x249e}, {0x1f2c, 0x1c7e, 3, 0x30, 0x249f}, {0x1f2e, 0x1c7f, 3, 0x31, 0x24a0}, {0x1f30, 0x1c80, 3, 0x32, 0x24a1}, {0x1f33, 0x1c81, 3, 0x33, 0x24a2}, {0x1f35, 0x1c82, 3, 0x34, 0x24a3}, {0x1f3d, 0x1c83, 3, 0x35, 0x24a4}, {0x1f41, 0x1c84, 3, 0x36, 0x24a5}, {0x1f43, 0x1c85, 3, 0x37, 0x24a6}, {0x1f4a, 0x1c86, 3, 0x38, 0x24a7}, {0x1f4e, 0x1c87, 3, 0x39, 0x24a8}, {0x1f4f, 0x1c88, 3, 0x3a, 0x24a9}, {0x1f50, 0x1c89, 3, 0x3b, 0x24aa}, {0x1f51, 0x1c8a, 3, 0x3c, 0x24ab}, {0x1f52, 0x1c8b, 4, 1, 0x24ad}, {0x1f54, 0x1c8c, 4, 2, 0x24ae}, {0x1f57, 0x1c8d, 4, 3, 0x24af}, {0x1f5b, 0x1c8e, 4, 4, 0x24b0}, {0x1f5c, 0x1c8f, 4, 5, 0x24b1}, {0x1f5f, 0x1c90, 4, 6, 0x24b2}, {0x1f61, 0x1c91, 4, 7, 0x24b3}, {0x1f66, 0x1c92, 4, 8, 0x24b4}, {0x1f68, 0x1c93, 4, 9, 0x24b5}, {0x1f6f, 0x1c94, 4, 0xa, 0x24b6}, {0x1f73, 0x1c95, 4, 0xb, 0x24b7}, {0x1f79, 0x1c96, 4, 0xc, 0x24b8}, {0x1f80, 0x1c97, 4, 0xd, 0x24b9}, {0x1f84, 0x1c98, 4, 0xe, 0x24ba}, {0x1f87, 0x1c99, 4, 0xf, 0x24bb}, {0x1f89, 0x1c9a, 4, 0x10, 0x24bc}, {0x1f91, 0x1c9b, 4, 0x11, 0x24bd}, {0x1f99, 0x1c9c, 4, 0x12, 0x24be}, {0x1f9a, 0x1c9d, 4, 0x13, 0x24bf}, {0x1f9d, 0x1c9e, 4, 0x14, 0x24c0}, {0x1fa0, 0x1c9f, 4, 0x15, 0x24c1}, {0x1fa2, 0x1ca0, 4, 0x16, 0x24c2}, {0x1fa3, 0x1ca1, 4, 0x17, 0x24c3}, {0x1fa4, 0x1ca2, 4, 0x18, 0x24c4}, {0x1fa5, 0x1ca3, 4, 0x19, 0x24c5}, {0x1fa6, 0x1ca4, 5, 0, 0x24c6}, {0x1fa7, 0x1ca5, 6, 0, 0x24c7}, {0x1faa, 0x1ca6, 6, 1, 0x24c8}, {0x1fb1, 0x1ca7, 6, 2, 0x24c9}, {0x1fb5, 0x1ca8, 6, 3, 0x24ca}, {0x1fb9, 0x1ca9, 6, 4, 0x24cb}, {0x1fbd, 0x1caa, 6, 5, 0x24cc}, {0x1fc1, 0x1cab, 6, 6, 0x24cd}, {0x1fc2, 0x1cac, 6, 7, 0x24ce}, {0x1fc3, 0, 6, 7, 0}};
WMDataSet data_020ba820;
u8 data_020bc000[3840];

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

Unk0204b86c::~Unk0204b86c() {}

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
