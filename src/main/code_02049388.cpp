#include "main/code_02049388.h"
#include "code_02084568.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "code_02085adc.h"
#include "code_02085d68.h"
#include "code_020861fc.h"
#include "code_020865dc.h"
#include "code_02086c98.h"
#include "code_02087184.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02048510.h"
#include "main/code_0204872c.h"
#include "main/code_02049d20.h"

u8 data_020a57a0[32] = "unknown indicate, state = %d\n";

u8 data_020a56f4[4] = "N/A";
u8 data_020a56f8[8] = "%s -> ";
u8 data_020a5700[4] = "%s\n";
u8 data_020a5704[48] = "StartParent - new child (aid 0x%x) connected\n";
u8 data_020a5734[48] = "StartParent - child (aid 0x%x) disconnected\n";
u8 data_020a5764[60] = "StartParent - child (aid 0x%x) disconnected from myself\n";
u8 data_020a57c0[40] = "WH_StateInStartParentKeyShare failed\n";

const char *data_020a5600[34] = {"WH_SYSSTATE_STOP",
                                 "WH_SYSSTATE_IDLE",
                                 "WH_SYSSTATE_SCANNING",
                                 "WH_SYSSTATE_BUSY",
                                 "WH_SYSSTATE_CONNECTED",
                                 "WH_SYSSTATE_DATASHARING",
                                 "WH_SYSSTATE_KEYSHARING",
                                 "WH_SYSSTATE_MEASURECHANNEL",
                                 "WH_SYSSTATE_CONNECT_FAIL",
                                 "WH_SYSSTATE_ERROR",
                                 "WH_SYSSTATE_FATAL",
                                 "WM_ERRCODE_SUCCESS",
                                 "WM_ERRCODE_FAILED",
                                 "WM_ERRCODE_OPERATING",
                                 "WM_ERRCODE_ILLEGAL_STATE",
                                 "WM_ERRCODE_WM_DISABLE",
                                 "WM_ERRCODE_NO_DATASET",
                                 "WM_ERRCODE_INVALID_PARAM",
                                 "WM_ERRCODE_NO_CHILD",
                                 "WM_ERRCODE_FIFO_ERROR",
                                 "WM_ERRCODE_TIMEOUT",
                                 "WM_ERRCODE_SEND_QUEUE_FULL",
                                 "WM_ERRCODE_NO_ENTRY",
                                 "WM_ERRCODE_OVER_MAX_ENTRY",
                                 "WM_ERRCODE_INVALID_POLLBITMAP",
                                 "WM_ERRCODE_NO_DATA",
                                 "WM_ERRCODE_SEND_FAILED",
                                 "WM_ERRCODE_DCF_TEST",
                                 "WM_ERRCODE_WL_INVALID_PARAM",
                                 "WM_ERRCODE_WL_LENGTH_ERR",
                                 "WM_ERRCODE_FLASH_ERROR",
                                 "WH_ERRCODE_DISCONNECTED",
                                 "WH_ERRCODE_PARENT_NOT_FOUND",
                                 "WH_ERRCODE_NO_RADIO"};
#include "main/code_0204a018.h"

ParentParameter data_020ba6c0 __attribute__((aligned(32)));

WMBssDesc data_020b7ccc[13];

static inline s32 func_02049388_inline(const WMBssDesc *a0) {
    return (a0->mGameInfoLength >= 0x10 && a0->mGameInfo.mMagicNumber == 1) ? 1 : 0;
}

static inline s32 func_02049388_inline2(const u8 *a0, const u8 *a1) {
    return (a0[0] == a1[0] && a0[1] == a1[1] && a0[2] == a1[2] && a0[3] == a1[3] && a0[4] == a1[4] && a0[5] == a1[5])
               ? 1
               : 0;
}

void func_02049388(WMBssDesc *a0) {
    s32 i;

    if (!func_02049388_inline(a0)) {
        return;
    }
    if (a0->mGameInfo.mAttribute & 2) {
        return;
    }
    if (a0->mGameInfoLength == 0 || a0->mGameInfo.mUserGameInfoLength != 0x24) {
        return;
    }
    for (i = 0; i < data_020b7cc4; i++) {
        if (func_02049388_inline2(data_020b7ccc[i].mBssid, a0->mBssid)) {
            data_020b99b8[i] = 0;
            if (a0->mGameInfo.mAttribute & 1) {
                return;
            }
            func_020495b8(i);
            return;
        }
    }
    if (data_020b7cc4 >= 0xe) {
        return;
    }
    if (!(a0->mGameInfo.mAttribute & 1)) {
        return;
    }
    data_020b7ccc[data_020b7cc4] = *a0;
    data_020b99b8[data_020b7cc4] = 0;
    data_020b7cc4++;
    func_0204a9dc(a0);
}

void func_020495b8(s32 a0) {
    s32 i;

    if (a0 >= data_020b7cc4) {
        return;
    }
    for (i = a0; i < 0xd; i++) {
        data_020b7ccc[i] = data_020b7ccc[i + 1];
        data_020b99b8[i] = data_020b99b8[i + 1];
    }
    if (--data_020b7cc4 < 0) {
        data_020b7cc4 = 0;
    }
}

s32 func_0204970c(void) {
    return data_020b7cc8 != 0;
}

s32 func_02049728(void) {
    return 0x401191;
}

s32 CCommuWireless::func_v16() {
    if (data_020b974c.mUnk_28 == 0) {
        return 0;
    }
    return func_v12() != 0 ? 0 : mUnk_250;
}

void *func_02049770(u32 a0, s32 a1) {
    return a0 < 0x1b ? data_020a5688[a0] : data_020a56f4;
}

void func_0204978c(int a0) {
    s32 (*v1)(...);
    s32 v2;
    s32 (*v3)(...);

    v1 = data_020ba620.mUnk_1c;
    if (v1 != 0) {
        v2 = data_020ba620.mUnk_20;
        v1(data_020a56f8, data_020a5600[v2], v2);
    }
    data_020ba620.mUnk_20 = a0;
    v3 = data_020ba620.mUnk_1c;
    if (v3 == 0) {
        return;
    }
    v3(data_020a5700, data_020a5600[a0]);
}

void func_020497f0(int a0) {
    if ((u32) (data_020ba620.mUnk_20 - 9) > 1) {
        data_020ba620.mUnk_10 = a0;
    }
}

s32 func_0204980c(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_SetParentParameter(func_0204984c, &data_020ba6c0);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204978c(9);
    return 0;
}

void func_0204984c(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    if (data_020ba620.mUnk_40 != 0) {
        if (func_020498b0() != 0) {
            return;
        }
        func_0204978c(9);
        return;
    }
    if (func_02049948() != 0) {
        return;
    }
    func_0204978c(9);
}

s32 func_020498b0(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_SetWEPKey((WMCallback) func_02049910, data_020ba620.mUnk_40(data_020ba680, &data_020ba6c0), data_020ba680);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    func_0204978c(9);
    return 0;
}

void func_02049910(WirelessMessage *a0) {
    s32 v1;

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    if (func_02049948() != 0) {
        return;
    }
    func_0204978c(9);
}

s32 func_02049948(void) {
    s32 v1;

    if ((u32) (data_020ba620.mUnk_20 - 4) <= 2) {
        return 1;
    }
    v1 = func_02085adc((void (*)(...)) func_020499a0);
    if (v1 != 2) {
        func_020497f0(v1);
        return 0;
    }
    data_020ba620.mUnk_0a = 0;
    data_020ba620.mUnk_08 = 1;
    return 1;
}

void func_020499a0(struct Unk020499a0 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 (*v5)(...);
    s32 (*v6)(...);
    s32 v7;
    s32 v8;
    s32 (*v9)(...);
    s32 (*v10)(...);
    s32 (*v11)(...);

    v1 = a0->mUnk_10;
    v2 = a0->mUnk_02;
    v3 = 1 << v1;
    if (v2 != 0) {
        func_020497f0(v2);
        func_0204978c(9);
        return;
    }
    v4 = a0->mUnk_08;
    switch (v4) {
        case 2:
            break;
        case 7:
            v5 = data_020ba620.mUnk_1c;
            if (v5 != 0) {
                v5(data_020a5704, v1);
            }
            v6 = data_020ba620.mUnk_34;
            if (v6 != 0 && v6(a0) == 0) {
                v7 = WM_Disconnect(0, a0->mUnk_10);
                if (v7 == 2) {
                    return;
                }
                func_020497f0(v7);
                func_0204978c(9);
                return;
            }
            v8 = 0;
            data_020ba620.mUnk_08 = data_020ba620.mUnk_08 | v3;
            while (v8 < 6) {
                data_020ba700[a0->mUnk_10].mUnk_00[v8] = a0->mUnk_0a[v8];
                v8++;
            }
            break;
        case 9:
            v9 = data_020ba620.mUnk_1c;
            if (v9 != 0) {
                v9(data_020a5734, v1);
            }
            data_020ba620.mUnk_08 = data_020ba620.mUnk_08 & ~v3;
            break;
        case 0x1a:
            v10 = data_020ba620.mUnk_1c;
            if (v10 == 0) {
                return;
            }
            v10(data_020a5764, v1);
            break;
        case 0:
            if (func_02049b5c() != 0) {
                return;
            }
            func_0204978c(9);
            break;
        default:
            v11 = data_020ba620.mUnk_1c;
            if (v11 == 0) {
                return;
            }
            v11(data_020a57a0, a0->mUnk_08);
            break;
    }
}

s32 func_02049b5c(void) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = data_020ba620.mUnk_20;
    if (v1 == 4 || v1 == 6 || v1 == 5) {
        return 1;
    }
    func_0204978c(4);
    v2 = WM_StartMP((WMCallback) func_02049bf0, (u32) data_020bbc40, (u16) data_020ba620.mUnk_24, (u32) data_020bba80,
                    (u16) data_020ba620.mUnk_28, 1);
    if (v2 == 2) {
        return 1;
    }
    func_020497f0(v2);
    return 0;
}

static inline s32 WhStartDataSharing(void) {
    u16 aidBitmap = 0xf;
    return WM_StartDataSharing(&data_020baa20, 0xd, aidBitmap, 0x68, 1);
}

void func_02049bf0(WirelessMessage *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;

    s32 (*v5)(...);
    s32 v6;
    s32 (*v7)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    switch (a0->mState) {
        case 0xa:
            v3 = data_020ba620.mUnk_18;
            switch (v3) {
                case 0:
                    break;
                case 2:
                    v4 = data_020ba620.mUnk_20;
                    if (v4 == 4) {
                        if (WhStartParentKeyShare() != 0) {
                            return;
                        }
                        v5 = data_020ba620.mUnk_1c;
                        if (v5 != 0) {
                            v5(data_020a57c0);
                        }
                        func_0204978c(9);
                        return;
                    }
                    if (v4 == 6) {
                        return;
                    }
                    break;
                case 4:
                    v6 = WhStartDataSharing();
                    if (v6 != 0) {
                        func_020497f0(v6);
                        func_0204978c(9);
                        return;
                    }
                    func_0204978c(5);
                    return;
            }
            func_0204978c(4);
            return;
        case 0xc:
        case 0xd:
        default:
            v7 = data_020ba620.mUnk_1c;
            if (v7 != 0) {
                v7(data_020a57a0, a0->mState);
            }
            break;
        case 0xb:
            return;
    }
}

s32 data_020b7cc4;
s8 data_020b99b6;
s32 data_020b99b8[14];
u8 data_020ba680[32];
u8 data_020bbc40[960] __attribute__((aligned(32)));
void *data_020a5688[27] = {
    (void *) "WM_STATECODE_PARENT_START",
    (void *) "N/A",
    (void *) "WM_STATECODE_BEACON_SENT",
    (void *) "WM_STATECODE_SCAN_START",
    (void *) "WM_STATECODE_PARENT_NOT_FOUND",
    (void *) "WM_STATECODE_PARENT_FOUND",
    (void *) "WM_STATECODE_CONNECT_START",
    (void *) "WM_STATECODE_CONNECTED",
    (void *) "WM_STATECODE_BEACON_LOST",
    (void *) "WM_STATECODE_DISCONNECTED",
    (void *) "WM_STATECODE_MP_START",
    (void *) "WM_STATECODE_MPEND_IND",
    (void *) "WM_STATECODE_MP_IND",
    (void *) "WM_STATECODE_MPACK_IND",
    (void *) "WM_STATECODE_DCF_START",
    (void *) "WM_STATECODE_DCF_IND",
    (void *) "WM_STATECODE_BEACON_RECV",
    (void *) "WM_STATECODE_DISASSOCIATE",
    (void *) "WM_STATECODE_REASSOCIATE",
    (void *) "WM_STATECODE_AUTHENTICATE",
    (void *) "WM_STATECODE_PORT_SEND",
    (void *) "WM_STATECODE_PORT_RECV",
    (void *) "WM_STATECODE_FIFO_ERROR",
    (void *) "WM_STATECODE_INFORMATION",
    (void *) "WM_STATECODE_UNKNOWN",
    (void *) "WM_STATECODE_PORT_INIT",
    (void *) "WM_STATECODE_DISCONNECTED_FROM_MYSELF",
};
struct Unk020ba700 data_020ba700[16] __attribute__((aligned(32)));
