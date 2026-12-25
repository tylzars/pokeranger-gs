#include "main/code_0204a018.h"
#include "cache_flush_and_invalidate.h"
#include "code_020790cc.h"
#include "code_020792f0.h"
#include "code_02084568.h"
#include "code_02085380.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02085d68.h"
#include "code_020861fc.h"
#include "code_02086394.h"
#include "code_020865dc.h"
#include "code_02086c98.h"
#include "code_0208712c.h"
#include "code_02087178.h"
#include "code_02087184.h"
#include "code_020873dc.h"
#include "hash_digest_and_scan_match.h"
#include "main/code_0204872c.h"
#include "main/code_02049388.h"
#include "main/code_02049d54.h"
#include "main/code_0204ac88.h"

u8 data_020a5854[56] = "WH_StateOutStartScan : MAC=%02x%02x%02x%02x%02x%02x ";
u8 data_020a588c[24] = "pictochat parent find\n";
u8 data_020a58a4[24] = "not my parent ggid \n";
u8 data_020a58bc[16] = "parent find\n";
u8 data_020a58cc[40] = "WH_StateOutEndScan : startchild failed\n";
u8 data_020a58f4[48] = "WH_StateOutSetChildWEPKey : startchild failed\n";
u8 data_020a5924[44] = "WH_StateInStartChild : already connected?\n";
u8 data_020a5950[20] = "Connect to Parent\n";
u8 data_020a5964[32] = "WH_StateInStartChildMP failed\n";
u8 data_020a5984[28] = "Disconnected from Parent\n";
u8 data_020a59a0[24] = "unknown state %d, %s\n";
u8 data_020a59b8[40] = "WH_StateInStartChildKeyShare failed\n";
u8 data_020a59e0[52] = "WH_StateOutStartChildMP : WM_StartDataSharing OK\n";
u8 data_020a5a14[28] = "channel %d bratio = 0x%x\n";
u8 data_020a5a30[24] = "decided channel = %d\n";

void func_0204a018(WirelessMessage *a0) {
    s32 v1;
    s32 v2;
    s32 (*v3)(...);
    s32 (*v4)(...);
    s32 v5;
    s32 (*v6)(...);
    s32 (*v7)(...);
    s32 (*v8)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    if (data_020ba620.mUnk_20 != 2) {
        data_020ba620.mUnk_00 = 0;
        if (func_0204a254() != 0) {
            return;
        }
        func_0204978c(9);
        return;
    }
    v2 = a0->mUnk_08_h[0];
    if (v2 == 3) {
        return;
    }
    if (v2 != 4 && v2 == 5) {
        if (data_020ba620.mUnk_1c != 0) {
            data_020ba620.mUnk_1c(data_020a5854, a0->mMacAddress[0], a0->mMacAddress[1], a0->mMacAddress[2],
                                  a0->mMacAddress[3], a0->mMacAddress[4], a0->mMacAddress[5]);
        }
        DC_InvalidateRange(&data_020ba760, 0xc0);
        if (data_020ba620.mUnk_2c != 0 && IsScanGameInfoMatch((Unk0208ceac *) &data_020ba760) != 0) {
            v3 = data_020ba620.mUnk_1c;
            if (v3 != 0) {
                v3(data_020a588c);
            }
            v4 = data_020ba620.mUnk_14;
            if (v4 != 0) {
                v4(&data_020ba760);
            }
        } else {
            v5 = 0;
            if (a0->mGameInfoLength >= 0x10 && a0->mGameInfo.mMagicNumber == 1) {
                v5 = 1;
            }
            if (v5 == 0 || a0->mGameInfo.mGgid != data_020ba620.mUnk_a8) {
                v8 = data_020ba620.mUnk_1c;
                if (v8 != 0) {
                    v8(data_020a58a4);
                }
            } else {
                v6 = data_020ba620.mUnk_1c;
                if (v6 != 0) {
                    v6(data_020a58bc);
                }
                v7 = data_020ba620.mUnk_14;
                if (v7 != 0) {
                    v7(&data_020ba760);
                }
                if (data_020ba620.mUnk_00 != 0) {
                    if (func_0204a254() != 0) {
                        return;
                    }
                    func_0204978c(9);
                    return;
                }
            }
        }
    }
    if (func_02049f08() != 0) {
        return;
    }
    func_0204978c(9);
}

s32 func_0204a220(void) {
    if (data_020ba620.mUnk_20 != 2) {
        return 0;
    }
    data_020ba620.mUnk_00 = 0;
    func_0204978c(3);
    return 1;
}

s32 func_0204a254(void) {
    s32 v1;

    v1 = WM_EndScan(func_0204a27c);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

void func_0204a27c(WirelessMessage *a0) {
    s32 v1;
    s32 (*v2)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        return;
    }
    func_0204978c(1);
    if (data_020ba620.mUnk_00 == 0) {
        return;
    }
    if (data_020ba620.mUnk_44 != 0) {
        if (func_0204a308() != 0) {
            return;
        }
        func_0204978c(9);
        return;
    }
    if (func_0204a3c0() != 0) {
        return;
    }
    v2 = data_020ba620.mUnk_1c;
    if (v2 != 0) {
        v2(data_020a58cc);
    }
    func_0204978c(9);
}

s32 func_0204a308(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_SetWEPKey((WMCallback) func_0204a368, data_020ba620.mUnk_44(data_020ba680, &data_020ba760), data_020ba680);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204978c(9);
    return 0;
}

void func_0204a368(WirelessMessage *a0) {
    s32 v1;
    s32 (*v2)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    if (func_0204a3c0() != 0) {
        return;
    }
    v2 = data_020ba620.mUnk_1c;
    if (v2 != 0) {
        v2(data_020a58f4);
    }
    func_0204978c(9);
}

s32 func_0204a3c0(void) {
    s32 v1;
    s32 (*v2)(...);
    s32 v3;
    s32 v4;

    v1 = data_020ba620.mUnk_20;
    if (v1 == 4 || v1 == 6 || v1 == 5) {
        v2 = data_020ba620.mUnk_1c;
        if (v2 != 0) {
            v2(data_020a5924);
        }
        return 1;
    }
    func_0204978c(3);
    v3 = data_020ba620.mUnk_44 != 0;
    v4 = WM_StartConnectEx((WMCallback) func_0204a464, (u16 *) &data_020ba760, data_020bba60, 1, (u16) v3);
    if (v4 == 2) {
        return 1;
    }
    func_020497f0(v4);
    return 0;
}

void func_0204a464(WirelessMessage *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 (*v4)(...);
    s32 (*v5)(...);
    s32 (*v6)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_020497f0(a0->mResultCode);
        v2 = a0->mResultCode;
        if (v2 == 0xc) {
            func_0204978c(9);
            return;
        }
        if (v2 == 0xb) {
            func_0204978c(9);
            return;
        }
        if (v2 == 1) {
            func_0204978c(8);
            return;
        }
        func_0204978c(9);
        return;
    }
    v3 = a0->mUnk_08_h[0];
    if (v3 == 8) {
        return;
    }
    if (v3 == 7) {
        v4 = data_020ba620.mUnk_1c;
        if (v4 != 0) {
            v4(data_020a5950);
        }
        func_0204978c(4);
        if (func_0204a5ec() == 0) {
            v5 = data_020ba620.mUnk_1c;
            if (v5 != 0) {
                v5(data_020a5964);
            }
            func_0204978c(3);
            return;
        }
        data_020ba620.mUnk_0a = a0->mOwnAid;
        return;
    }
    if (v3 == 6) {
        if (v1 != 1 && v1 != 0xb && v1 != 0xc) {
            return;
        }
        func_0204978c(9);
        return;
    }
    if (v3 == 9) {
        v6 = data_020ba620.mUnk_1c;
        if (v6 != 0) {
            v6(data_020a5984);
        }
        func_0204978c(9);
        return;
    }
    if (v3 == 0x1a) {
        return;
    }
    if (data_020ba620.mUnk_1c != 0) {
        data_020ba620.mUnk_1c(data_020a59a0, a0->mUnk_08_h[0], func_02049770(v3, v3));
    }
    func_0204978c(9);
}

s32 func_0204a5ec(void) {
    s32 v1;

    v1 = WM_StartMP((WMCallback) func_0204a658, (u32) data_020bbc40, (u16) data_020ba620.mUnk_24, (u32) data_020bba80,
                    (u16) data_020ba620.mUnk_28, 1);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

static inline s32 WhStartDataSharing(void) {
    u16 aidBitmap = 0xf;
    return WM_StartDataSharing(&data_020baa20, 0xd, aidBitmap, 0x68, 1);
}

void func_0204a658(WirelessMessage *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v4;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        if (v1 == 0xf || v1 == 9 || v1 == 0xd) {
            return;
        }
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    switch (a0->mState) {
        case 0xa:
            if (data_020ba620.mUnk_18 == 3) {
                if (data_020ba620.mUnk_20 == 6) {
                    return;
                }
                if (data_020ba620.mUnk_20 == 4) {
                    if (func_0204a79c() != 0) {
                        return;
                    }
                    if (data_020ba620.mUnk_1c != 0) {
                        data_020ba620.mUnk_1c(data_020a59b8);
                    }
                    func_0204b27c();
                    return;
                }
            } else if (data_020ba620.mUnk_18 == 5) {
                v4 = WhStartDataSharing();
                if (v4 != 0) {
                    func_020497f0(v4);
                    func_0204b27c();
                    return;
                }
                if (data_020ba620.mUnk_1c != 0) {
                    data_020ba620.mUnk_1c(data_020a59e0);
                }
                func_0204978c(5);
                return;
            }
            func_0204978c(4);
            return;
        case 0xb:
        default:
            if (data_020ba620.mUnk_1c != 0) {
                data_020ba620.mUnk_1c(data_020a57a0, a0->mState);
            }
            break;
        case 0xc:
        case 0xd:
            return;
    }
}

s32 func_0204a79c(void) {
    s32 v1;
    s32 v2;

    v1 = data_020ba620.mUnk_20;
    if (v1 == 6) {
        return 1;
    }
    if (v1 != 4) {
        return 0;
    }
    func_0204978c(6);
    v2 = WM_StartKeySharing(&gWhKeySharing, 0xd);
    if (v2 == 0) {
        return 1;
    }
    func_020497f0(v2);
    return 0;
}

s32 func_0204a7f4(void) {
    s32 v1;

    if (data_020ba620.mUnk_20 != 6) {
        return 0;
    }
    func_0204978c(3);
    v1 = func_02087178((u8 *) &gWhKeySharing);
    if (v1 != 0) {
        func_020497f0(v1);
        return 0;
    }
    return func_0204a84c() == 0 ? 0 : 1;
}

s32 func_0204a84c(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_EndMP((WMCallback) func_0204a87c);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

void func_0204a87c(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204b27c();
        return;
    }
    if (func_0204a8b0() != 0) {
        return;
    }
    func_0204978c(9);
}

s32 func_0204a8b0(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_Disconnect((WMCallback) func_0204a8e8, 0);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204b234();
    return 0;
}

void func_0204a8e8(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        return;
    }
    func_0204978c(1);
}

s32 func_0204a90c(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_Reset((WMCallback) func_0204a93c);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

void func_0204a93c(WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_0204978c(9);
        func_020497f0(a0->mResultCode);
        return;
    }
    func_0204978c(1);
}

void func_0204a970(WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_0204978c(0xa);
        return;
    }
    func_0204978c(0);
}

void func_0204a998(s32 a0) {
    data_020ba620.mUnk_a8 = a0;
}

void func_0204a9a8(u8 *a0, s32 a1) {
    data_020ba620.mUnk_a0 = a0;
    data_020ba620.mUnk_a4 = a1;
}

s32 func_0204a9bc(void) {
    return data_020ba620.mUnk_20;
}

s32 func_0204a9cc(void) {
    return data_020ba620.mUnk_10;
}

void func_0204a9dc(void *a0) {}

static inline u32 OS_GetVBlankCount(void) {
    return *(volatile u32 *) 0x27ffc3c;
}

s32 func_0204a9e0(void) {
    s32 v1;
    struct Unk0204a9e0Z b0;

    OS_GetMacAddress(&b0);
    data_020ba620.mUnk_38 = (b0.mUnk_00 + OS_GetVBlankCount() + b0.mUnk_02 + b0.mUnk_04) * 0x10dcd + 0x3039;
    data_020ba620.mUnk_06 = 0;
    data_020ba620.mUnk_0e = 0x65;
    func_0204978c(3);
    v1 = func_0204aaa0(1);
    if (v1 == 0x18) {
        func_020497f0(0x18);
        func_0204978c(9);
        return 0;
    }
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204978c(9);
    return 0;
}

s32 func_0204aaa0(s32 a0) {
    u32 v1;
    s32 v2;

    v1 = a0;
    v2 = WM_GetAllowedChannel();
    if (v2 == 0x8000) {
        func_020497f0(3);
        func_0204978c(9);
        return 3;
    }
    if (v2 == 0) {
        func_020497f0(0x16);
        func_0204978c(9);
        return 0x18;
    }
    while ((v2 & (1 << v1 - 1)) == 0) {
        v1 = (u16) (v1 + 1);
        if (v1 > 0x10) {
            return 0x18;
        }
    }
    return (u16) func_0204ac08((WMCallback) func_0204ab3c, v1);
}

void func_0204ab3c(WirelessMessage *a0) {
    s32 v1;
    s32 (*v2)(...);
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    v2 = data_020ba620.mUnk_1c;
    if (v2 != 0) {
        v2(data_020a5a14, a0->mUnk_08_h[0], a0->mBusyRatio);
    }
    v3 = a0->mBusyRatio;
    v4 = a0->mUnk_08_h[0];
    v5 = data_020ba620.mUnk_0e;
    if (v5 > v3) {
        data_020ba620.mUnk_0e = v3;
        data_020ba620.mUnk_0c = 1 << v4 - 1;
    } else if (v5 == v3) {
        data_020ba620.mUnk_0c = data_020ba620.mUnk_0c | (1 << v4 - 1);
    }
    v6 = func_0204aaa0((u16) (v4 + 1));
    if (v6 == 0x18) {
        func_0204978c(7);
        return;
    }
    if (v6 == 2) {
        return;
    }
    func_0204978c(9);
}

s32 func_0204ac08(WMCallback a0, s32 a1) {
    return WM_MeasureChannel(a0, 3, 0x11, a1, 0x1e);
}

s32 func_0204ac28(void) {
    s32 (*v1)(...);

    if (data_020ba620.mUnk_20 != 7) {
        func_020793c0();
    }
    func_0204978c(1);
    data_020ba620.mUnk_06 = func_0204ac88(data_020ba620.mUnk_0c);
    v1 = data_020ba620.mUnk_1c;
    if (v1 != 0) {
        v1(data_020a5a30, data_020ba620.mUnk_06);
    }
    return data_020ba620.mUnk_06;
}
u8 data_020bba60[32] __attribute__((aligned(32)));
WMBssDesc data_020ba760 __attribute__((aligned(32)));
