#include "unk_plain_types.h"
#include "main/code_02049388.h"
#include "code_02085adc.h"
#include "code_02085d68.h"
#include "code_020861fc.h"
#include "code_02087184.h"
#include "main/code_02049d20.h"
#include "main/code_0204a018.h"
#include "main/code_02049d54.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "code_02085380.h"
#include "code_02085aec.h"
#include "code_02086394.h"
#include "code_02087178.h"
#include "main/code_0204ac88.h"
#include "cache_flush_and_invalidate.h"
#include "code_020790cc.h"
#include "code_020873dc.h"
#include "hash_digest_and_scan_match.h"
#include "code_02085720.h"
#include "main/code_02004774.h"

u16 data_020ba620;
u16 data_020ba62a;
u16 data_020ba622;
u16 data_020ba626;
u16 data_020ba62e;
u16 data_020ba624;
u16 data_020ba628;
u16 data_020ba62c;
ParentParameter data_020ba6c0 __attribute__((aligned(32)));
WMDataSharing data_020baa20 __attribute__((aligned(32)));
WMDataSharing gWhKeySharing __attribute__((aligned(32)));
u8 data_020bc000[3840] __attribute__((aligned(32)));
struct Unk020ba700 data_020ba700[16] __attribute__((aligned(32)));
u8 data_020bba80[448] __attribute__((aligned(32)));
u8 data_020bbc40[960] __attribute__((aligned(32)));
u8 data_020bba60[24] __attribute__((aligned(32)));
WMBssDesc data_020ba760 __attribute__((aligned(32)));
WMDataSet data_020ba820 __attribute__((aligned(32)));
ScanParam data_020ba6a0 __attribute__((aligned(32)));
u16 data_020ba680[10] __attribute__((aligned(32)));
s32 (*data_020ba654)(struct Unk020499a0 *);
s32 data_020ba65c;
s32 data_020ba644;
s32 data_020ba658;
s32 data_020ba64c;
s32 data_020ba630;
WirelessMessageCallback data_020ba650;
void (*data_020ba634)(WMBssDesc *);
s32 data_020ba638;
s32 data_020ba640;
s32 data_020ba648;
s32 (*data_020ba63c)(...);
s32 (*data_020ba660)(...);
s32 (*data_020ba664)(...);

const char *data_020a562c[23] = {
    "WM_ERRCODE_SUCCESS",         "WM_ERRCODE_FAILED",
    "WM_ERRCODE_OPERATING",       "WM_ERRCODE_ILLEGAL_STATE",
    "WM_ERRCODE_WM_DISABLE",      "WM_ERRCODE_NO_DATASET",
    "WM_ERRCODE_INVALID_PARAM",   "WM_ERRCODE_NO_CHILD",
    "WM_ERRCODE_FIFO_ERROR",      "WM_ERRCODE_TIMEOUT",
    "WM_ERRCODE_SEND_QUEUE_FULL", "WM_ERRCODE_NO_ENTRY",
    "WM_ERRCODE_OVER_MAX_ENTRY",  "WM_ERRCODE_INVALID_POLLBITMAP",
    "WM_ERRCODE_NO_DATA",         "WM_ERRCODE_SEND_FAILED",
    "WM_ERRCODE_DCF_TEST",        "WM_ERRCODE_WL_INVALID_PARAM",
    "WM_ERRCODE_WL_LENGTH_ERR",   "WM_ERRCODE_FLASH_ERROR",
    "WH_ERRCODE_DISCONNECTED",    "WH_ERRCODE_PARENT_NOT_FOUND",
    "WH_ERRCODE_NO_RADIO",
};

const char *data_020a5688[27] = {
    "WM_STATECODE_PARENT_START",
    "N/A",
    "WM_STATECODE_BEACON_SENT",
    "WM_STATECODE_SCAN_START",
    "WM_STATECODE_PARENT_NOT_FOUND",
    "WM_STATECODE_PARENT_FOUND",
    "WM_STATECODE_CONNECT_START",
    "WM_STATECODE_CONNECTED",
    "WM_STATECODE_BEACON_LOST",
    "WM_STATECODE_DISCONNECTED",
    "WM_STATECODE_MP_START",
    "WM_STATECODE_MPEND_IND",
    "WM_STATECODE_MP_IND",
    "WM_STATECODE_MPACK_IND",
    "WM_STATECODE_DCF_START",
    "WM_STATECODE_DCF_IND",
    "WM_STATECODE_BEACON_RECV",
    "WM_STATECODE_DISASSOCIATE",
    "WM_STATECODE_REASSOCIATE",
    "WM_STATECODE_AUTHENTICATE",
    "WM_STATECODE_PORT_SEND",
    "WM_STATECODE_PORT_RECV",
    "WM_STATECODE_FIFO_ERROR",
    "WM_STATECODE_INFORMATION",
    "WM_STATECODE_UNKNOWN",
    "WM_STATECODE_PORT_INIT",
    "WM_STATECODE_DISCONNECTED_FROM_MYSELF",
};

const char *data_020a5600[11] = {
    "WH_SYSSTATE_STOP",         "WH_SYSSTATE_IDLE",        "WH_SYSSTATE_SCANNING",   "WH_SYSSTATE_BUSY",
    "WH_SYSSTATE_CONNECTED",    "WH_SYSSTATE_DATASHARING", "WH_SYSSTATE_KEYSHARING", "WH_SYSSTATE_MEASURECHANNEL",
    "WH_SYSSTATE_CONNECT_FAIL", "WH_SYSSTATE_ERROR",       "WH_SYSSTATE_FATAL",
};

// Nothing calls this, so the linker leaves it out; its table is still in the data, between the two others.
const char *GetWhErrorCodeName(s32 errorCode) {
    return data_020a562c[errorCode];
}

const char *func_02049770(u32 a0, s32 a1) {
    return a0 < 0x1b ? data_020a5688[a0] : "N/A";
}

void func_0204978c(int a0) {
    s32 (*v1)(...);
    s32 v2;
    s32 (*v3)(...);

    v1 = data_020ba63c;
    if (v1 != 0) {
        v2 = data_020ba640;
        v1("%s -> ", data_020a5600[v2], v2);
    }
    data_020ba640 = a0;
    v3 = data_020ba63c;
    if (v3 == 0) {
        return;
    }
    v3("%s\n", data_020a5600[a0]);
}

void func_020497f0(int a0) {
    if ((u32) (data_020ba640 - 9) > 1) {
        data_020ba630 = a0;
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
    if (data_020ba660 != 0) {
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
    v1 = WM_SetWEPKey((WirelessMessageCallback) func_02049910, data_020ba660(data_020ba680, &data_020ba6c0),
                      data_020ba680);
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

    if ((u32) (data_020ba640 - 4) <= 2) {
        return 1;
    }
    v1 = WM_StartParent((WirelessMessageCallback) func_020499a0);
    if (v1 != 2) {
        func_020497f0(v1);
        return 0;
    }
    data_020ba62a = 0;
    data_020ba628 = 1;
    return 1;
}

void func_020499a0(struct Unk020499a0 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 (*v5)(...);
    s32 (*v6)(struct Unk020499a0 *);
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
            v5 = data_020ba63c;
            if (v5 != 0) {
                v5("StartParent - new child (aid 0x%x) connected\n", v1);
            }
            v6 = data_020ba654;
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
            data_020ba628 = data_020ba628 | v3;
            while (v8 < 6) {
                data_020ba700[a0->mUnk_10].mUnk_00[v8] = a0->mUnk_0a[v8];
                v8++;
            }
            break;
        case 9:
            v9 = data_020ba63c;
            if (v9 != 0) {
                v9("StartParent - child (aid 0x%x) disconnected\n", v1);
            }
            data_020ba628 = data_020ba628 & ~v3;
            break;
        case 0x1a:
            v10 = data_020ba63c;
            if (v10 == 0) {
                return;
            }
            v10("StartParent - child (aid 0x%x) disconnected from myself\n", v1);
            break;
        case 0:
            if (func_02049b5c() != 0) {
                return;
            }
            func_0204978c(9);
            break;
        default:
            v11 = data_020ba63c;
            if (v11 == 0) {
                return;
            }
            v11("unknown indicate, state = %d\n", a0->mUnk_08);
            break;
    }
}

s32 func_02049b5c(void) {
    s32 v1;
    s32 v2;

    v1 = data_020ba640;
    if (v1 == 4 || v1 == 6 || v1 == 5) {
        return 1;
    }
    func_0204978c(4);
    v2 = WM_StartMP((WirelessMessageCallback) func_02049bf0, (u32) data_020bbc40, (u16) data_020ba644,
                    (u32) data_020bba80, data_020ba648, 1);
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
    s32 v1;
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
            v3 = data_020ba638;
            switch (v3) {
                case 0:
                    break;
                case 2:
                    v4 = data_020ba640;
                    if (v4 == 4) {
                        if (WhStartParentKeyShare() != 0) {
                            return;
                        }
                        v5 = data_020ba63c;
                        if (v5 != 0) {
                            v5("WH_StateInStartParentKeyShare failed\n");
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
            v7 = data_020ba63c;
            if (v7 != 0) {
                v7("unknown indicate, state = %d\n", a0->mState);
            }
            break;
        case 0xb:
            return;
    }
}

BOOL WhStartParentKeyShare(void) {
    int result;

    func_0204978c(WH_SYSSTATE_KEYSHARING);
    result = WM_StartKeySharing(&gWhKeySharing, WH_SHARING_PORT);
    if (result == 0) {
        return TRUE;
    }
    func_020497f0(result);
    return FALSE;
}

s32 func_02049d54(void) {
    s32 v1;
    s32 (*v2)(...);

    v1 = WM_EndKeySharing(&gWhKeySharing);
    if (v1 != 0) {
        func_020497f0(v1);
        return 0;
    }
    if (func_02049db8() == 0) {
        v2 = data_020ba63c;
        if (v2 != 0) {
            v2("WH_StateInEndParentMP failed\n");
        }
        func_0204b234();
        return 0;
    }
    return 1;
}

s32 func_02049db8(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_EndMP((WirelessMessageCallback) func_02049de8);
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
    v2 = data_020ba63c;
    if (v2 != 0) {
        v2("WH_StateInEndParent failed\n");
    }
    func_0204b234();
}

s32 func_02049e38(void) {
    s32 v1;

    v1 = WM_EndParent((WirelessMessageCallback) func_02049e60);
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

// Nothing calls this, so the linker leaves it out; its texts are still in the data, between those of its neighbours.
void PrintBufferSizes(void) {
    if (data_020ba63c != 0) {
        data_020ba63c("recv buffer size = %d\n", data_020ba644);
    }
    if (data_020ba63c != 0) {
        data_020ba63c("send buffer size = %d\n", data_020ba648);
    }
}

s32 func_02049e84(void (*a0)(WMBssDesc *), struct UnkU16x3 *a1, s32 a2) {
    data_020ba640 == 1 || (OS_Terminate(), 0);
    func_0204978c(2);
    data_020ba634 = a0;
    data_020ba624 = a2;
    data_020ba6a0.mChannel = 0;
    data_020ba620 = 0;
    ((struct UnkU16x3 *) data_020ba6a0.mBssid)->mUnk_04 = a1->mUnk_04;
    ((struct UnkU16x3 *) data_020ba6a0.mBssid)->mUnk_02 = a1->mUnk_02;
    ((struct UnkU16x3 *) data_020ba6a0.mBssid)->mUnk_00 = a1->mUnk_00;
    if (func_02049f08() != 0) {
        return 1;
    }
    func_0204978c(9);
    return 0;
}

s32 func_02049f08(void) {
    s32 v1;
    s32 v2;
    s32 v4;

    data_020ba640 == 2 || (OS_Terminate(), 0);
    v1 = WM_GetAllowedChannel();
    if (v1 == 0x8000) {
        func_020497f0(3);
        return 0;
    }
    if (v1 == 0) {
        func_020497f0(0x16);
        return 0;
    }
    v2 = data_020ba624;
    if (v2 == 0) {
        while (TRUE) {
            data_020ba6a0.mChannel = data_020ba6a0.mChannel + 1;
            if (data_020ba6a0.mChannel > 0x10) {
                data_020ba6a0.mChannel = 1;
            }
            if ((v1 & (1 << data_020ba6a0.mChannel - 1)) != 0) {
                break;
            }
        }
    } else {
        data_020ba6a0.mChannel = v2;
    }
    data_020ba6a0.mMaxChannelTime = data_020c20bc_inline(0x1e) + 0xf;
    data_020ba6a0.mScanBuf = &data_020ba760;
    v4 = WM_StartScan(func_0204a018, &data_020ba6a0);
    if (v4 == 2) {
        return 1;
    }
    func_020497f0(v4);
    return 0;
}

void func_0204a018(WirelessMessage *a0) {
    s32 v1;
    s32 v2;
    s32 (*v3)(...);
    void (*v4)(WMBssDesc *);
    s32 v5;
    s32 (*v6)(...);
    void (*v7)(WMBssDesc *);
    s32 (*v8)(...);

    v1 = a0->mResultCode;
    if (v1 != 0) {
        func_020497f0(v1);
        func_0204978c(9);
        return;
    }
    if (data_020ba640 != 2) {
        data_020ba620 = 0;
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
        if (data_020ba63c != 0) {
            data_020ba63c("WH_StateOutStartScan : MAC=%02x%02x%02x%02x%02x%02x ", a0->mMacAddress[0],
                          a0->mMacAddress[1], a0->mMacAddress[2], a0->mMacAddress[3], a0->mMacAddress[4],
                          a0->mMacAddress[5]);
        }
        DC_InvalidateRange(&data_020ba760, 0xc0);
        if (data_020ba64c != 0 && IsScanGameInfoMatch(&data_020ba760) != 0) {
            v3 = data_020ba63c;
            if (v3 != 0) {
                v3("pictochat parent find\n");
            }
            v4 = data_020ba634;
            if (v4 != 0) {
                v4(&data_020ba760);
            }
        } else {
            v5 = 0;
            if (a0->mGameInfoLength >= 0x10 && a0->mGameInfo.mMagicNumber == 1) {
                v5 = 1;
            }
            if (v5 == 0 || a0->mGameInfo.mGgid != data_020ba6c0.mGgid) {
                v8 = data_020ba63c;
                if (v8 != 0) {
                    v8("not my parent ggid \n");
                }
            } else {
                v6 = data_020ba63c;
                if (v6 != 0) {
                    v6("parent find\n");
                }
                v7 = data_020ba634;
                if (v7 != 0) {
                    v7(&data_020ba760);
                }
                if (data_020ba620 != 0) {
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
    if (data_020ba640 != 2) {
        return 0;
    }
    data_020ba620 = 0;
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
    if (data_020ba620 == 0) {
        return;
    }
    if (data_020ba664 != 0) {
        if (func_0204a308() != 0) {
            return;
        }
        func_0204978c(9);
        return;
    }
    if (func_0204a3c0() != 0) {
        return;
    }
    v2 = data_020ba63c;
    if (v2 != 0) {
        v2("WH_StateOutEndScan : startchild failed\n");
    }
    func_0204978c(9);
}

s32 func_0204a308(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_SetWEPKey((WirelessMessageCallback) func_0204a368, data_020ba664(data_020ba680, &data_020ba760),
                      data_020ba680);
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
    v2 = data_020ba63c;
    if (v2 != 0) {
        v2("WH_StateOutSetChildWEPKey : startchild failed\n");
    }
    func_0204978c(9);
}

s32 func_0204a3c0(void) {
    s32 v1;
    s32 (*v2)(...);
    s32 v3;
    s32 v4;

    v1 = data_020ba640;
    if (v1 == 4 || v1 == 6 || v1 == 5) {
        v2 = data_020ba63c;
        if (v2 != 0) {
            v2("WH_StateInStartChild : already connected?\n");
        }
        return 1;
    }
    func_0204978c(3);
    v3 = data_020ba664 != 0;
    v4 = WM_StartConnectEx((WirelessMessageCallback) func_0204a464, (u16 *) &data_020ba760, data_020bba60, 1, v3);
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
        v4 = data_020ba63c;
        if (v4 != 0) {
            v4("Connect to Parent\n");
        }
        func_0204978c(4);
        if (func_0204a5ec() == 0) {
            v5 = data_020ba63c;
            if (v5 != 0) {
                v5("WH_StateInStartChildMP failed\n");
            }
            func_0204978c(3);
            return;
        }
        data_020ba62a = a0->mOwnAid;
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
        v6 = data_020ba63c;
        if (v6 != 0) {
            v6("Disconnected from Parent\n");
        }
        func_0204978c(9);
        return;
    }
    if (v3 == 0x1a) {
        return;
    }
    if (data_020ba63c != 0) {
        data_020ba63c("unknown state %d, %s\n", a0->mUnk_08_h[0], func_02049770(v3, v3));
    }
    func_0204978c(9);
}

s32 func_0204a5ec(void) {
    s32 v1;

    v1 = WM_StartMP((WirelessMessageCallback) func_0204a658, (u32) data_020bbc40, (u16) data_020ba644,
                    (u32) data_020bba80, data_020ba648, 1);
    if (v1 == 2) {
        return 1;
    }
    func_020497f0(v1);
    return 0;
}

void func_0204a658(WirelessMessage *a0) {
    s32 v1;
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
            if (data_020ba638 == 3) {
                if (data_020ba640 == 6) {
                    return;
                }
                if (data_020ba640 == 4) {
                    if (func_0204a79c() != 0) {
                        return;
                    }
                    if (data_020ba63c != 0) {
                        data_020ba63c("WH_StateInStartChildKeyShare failed\n");
                    }
                    func_0204b27c();
                    return;
                }
            } else if (data_020ba638 == 5) {
                v4 = WhStartDataSharing();
                if (v4 != 0) {
                    func_020497f0(v4);
                    func_0204b27c();
                    return;
                }
                if (data_020ba63c != 0) {
                    data_020ba63c("WH_StateOutStartChildMP : WM_StartDataSharing OK\n");
                }
                func_0204978c(5);
                return;
            }
            func_0204978c(4);
            return;
        case 0xb:
        default:
            if (data_020ba63c != 0) {
                data_020ba63c("unknown indicate, state = %d\n", a0->mState);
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

    v1 = data_020ba640;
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

    if (data_020ba640 != 6) {
        return 0;
    }
    func_0204978c(3);
    v1 = WM_EndKeySharing(&gWhKeySharing);
    if (v1 != 0) {
        func_020497f0(v1);
        return 0;
    }
    return func_0204a84c() == 0 ? 0 : 1;
}

s32 func_0204a84c(void) {
    s32 v1;

    func_0204978c(3);
    v1 = WM_EndMP((WirelessMessageCallback) func_0204a87c);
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
    v1 = WM_Disconnect((WirelessMessageCallback) func_0204a8e8, 0);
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
    v1 = WM_Reset((WirelessMessageCallback) func_0204a93c);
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
    data_020ba6c0.mGgid = a0;
}

void func_0204a9a8(u8 *a0, s32 a1) {
    data_020ba6c0.mUserGameInfo = (UserGameInfo *) a0;
    data_020ba6c0.mUserGameInfoLength = a1;
}

s32 func_0204a9bc(void) {
    return data_020ba640;
}

s32 func_0204a9cc(void) {
    return data_020ba630;
}

void func_0204a9dc(void *a0) {}

static inline u32 OS_GetVBlankCount(void) {
    return *(volatile u32 *) 0x27ffc3c;
}

s32 func_0204a9e0(void) {
    s32 v1;
    struct Unk0204a9e0Z b0;

    OS_GetMacAddress(&b0);
    data_020ba658 = (b0.mUnk_00 + OS_GetVBlankCount() + b0.mUnk_02 + b0.mUnk_04) * 0x10dcd + 0x3039;
    data_020ba626 = 0;
    data_020ba62e = 0x65;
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
    return (u16) func_0204ac08((WirelessMessageCallback) func_0204ab3c, v1);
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
    v2 = data_020ba63c;
    if (v2 != 0) {
        v2("channel %d bratio = 0x%x\n", a0->mUnk_08_h[0], a0->mBusyRatio);
    }
    v3 = a0->mBusyRatio;
    v4 = a0->mUnk_08_h[0];
    v5 = data_020ba62e;
    if (v5 > v3) {
        data_020ba62e = v3;
        data_020ba62c = 1 << v4 - 1;
    } else if (v5 == v3) {
        data_020ba62c = data_020ba62c | (1 << v4 - 1);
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

s32 func_0204ac08(WirelessMessageCallback a0, s32 a1) {
    return WM_MeasureChannel(a0, 3, 0x11, a1, 0x1e);
}

s32 func_0204ac28(void) {
    s32 (*v1)(...);

    if (data_020ba640 != 7) {
        OS_Terminate();
    }
    func_0204978c(1);
    data_020ba626 = func_0204ac88(data_020ba62c);
    v1 = data_020ba63c;
    if (v1 != 0) {
        v1("decided channel = %d\n", data_020ba626);
    }
    return data_020ba626;
}

s32 func_0204ac88(u16 a0) {
    s16 v1;
    u16 v2;
    s32 v5;
    u16 v6;

    v1 = 0;
    v2 = 0;
    for (s16 v3 = 0; v3 < 0x10; v3++) {
        if ((a0 & (1 << v3)) != 0) {
            v1 = v3 + 1;
            v2++;
        }
    }
    if (v2 <= 1) {
        return v1;
    }
    v5 = data_020ba658 * 0x10dcd + 0x3039;
    data_020ba658 = v5;
    v6 = v2 * (v5 & 0xff) >> 8;
    for (s16 v4 = 0; v4 < 0x10; v4++) {
        if ((a0 & 1) != 0) {
            if (v6 == 0) {
                return (s16) (v4 + 1);
            }
            v6--;
        }
        a0 = (a0 >> 1);
    }
    return 0;
}

s32 func_0204ad64(void) {
    s32 v1;

    if (data_020ba622 != 0) {
        return 0;
    }
    if (data_020ba650 == 0) {
        data_020ba650 = func_0204ae08;
    }
    func_0204adb4();
    if (func_0204ae28() == 0) {
        v1 = 0;
    } else {
        v1 = 1;
        data_020ba622 = v1;
    }
    return v1;
}

void func_0204adb4(void) {
    data_020ba644 = 0;
    data_020ba648 = 0;
    data_020ba65c = 0;
    data_020ba62a = 0;
    data_020ba628 = 1;
    data_020ba630 = 0;
    data_020ba6c0.mUserGameInfo = 0;
    data_020ba6c0.mUserGameInfoLength = 0;
    MI_CpuFill8(data_020bba60, 0, 0x18);
    data_020ba654 = 0;
}

void func_0204ae08(WirelessMessage *a0) {
    if (a0->mResultCode != 8) {
        return;
    }
    func_0204978c(9);
    OS_Terminate();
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

    v1 = WM_Enable(func_0204aea8);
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
    v2 = WM_SetIndCallback(data_020ba650);
    if (v2 != 0) {
        func_020497f0(v2);
        func_0204978c(0xa);
        return;
    }
    func_0204978c(1);
}

s32 func_0204af64(s32 a0, s32 a1, s32 a2) {
    s32 (*v1)(...);
    s32 (*v2)(...);
    s32 v4;
    s32 (*v5)(...);

    data_020ba640 == 1 || (OS_Terminate(), 0);
    data_020ba644 = 0x300;
    data_020ba648 = 0x1c0;
    v1 = data_020ba63c;
    if (v1 != 0) {
        v1("recv buffer size = %d\n", 0x300);
    }
    v2 = data_020ba63c;
    if (v2 != 0) {
        v2("send buffer size = %d\n", data_020ba648);
    }
    data_020ba638 = a0;
    func_0204978c(3);
    data_020ba6c0.mTgid = a1;
    data_020ba6c0.mChannel = a2;
    data_020ba6c0.mBeaconPeriod = data_020c20bc_inline(0x1e) + 0xa;
    data_020ba6c0.mParentMaxSize = 0x1a4;
    data_020ba6c0.mChildMaxSize = 0x68;
    data_020ba6c0.mMaxEntry = 3;
    data_020ba6c0.mCsFlag = 0;
    data_020ba6c0.mMultiBootFlag = 0;
    v4 = 1;
    data_020ba6c0.mEntryFlag = v4;
    if (a0 != 2) {
        v4 = 0;
    }
    data_020ba6c0.mKsFlag = v4;
    if (a0 == 0 || a0 == 2 || a0 == 4) {
        return func_0204980c();
    }
    v5 = data_020ba63c;
    if (v5 != 0) {
        v5("unknown connect mode %d\n", a0);
    }
    return 0;
}

s32 func_0204b0a4(s32 a0, WMBssDesc *a1) {
    s32 (*v1)(...);
    s32 (*v2)(...);
    s32 (*v3)(...);

    data_020ba640 == 1 || (OS_Terminate(), 0);
    data_020ba644 = 0x3c0;
    data_020ba648 = 0x80;
    v1 = data_020ba63c;
    if (v1 != 0) {
        v1("recv buffer size = %d\n", 0x3c0);
    }
    v2 = data_020ba63c;
    if (v2 != 0) {
        v2("send buffer size = %d\n", data_020ba648);
    }
    data_020ba638 = a0;
    func_0204978c(3);
    if (a0 == 1 || a0 == 3 || a0 == 5) {
        MI_CpuCopy8(a1, &data_020ba760, 0xc0);
        DC_FlushRange(&data_020ba760, 0xc0);
        DC_WaitWriteBufferEmpty();
        if (data_020ba664 != 0) {
            return func_0204a308();
        }
        return func_0204a3c0();
    }
    v3 = data_020ba63c;
    if (v3 != 0) {
        v3("unknown connect mode %d\n", a0);
    }
    return 0;
}

void func_0204b1a4(s32 (*a0)(struct Unk020499a0 *)) {
    data_020ba654 = a0;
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

    if (data_020ba640 == 5 && (v1 = WM_EndDataSharing(&data_020baa20)) != 0) {
        func_020497f0(v1);
    }
    if (func_0204a90c() != 0) {
        return;
    }
    func_0204978c(0xa);
}

void func_0204b27c(void) {
    s32 v1;

    s32 (*v2)(...);
    s32 (*v3)(...);
    s32 v4;
    s32 v5;

    v1 = data_020ba640;
    if (v1 == 1) {
        v2 = data_020ba63c;
        if (v2 == 0) {
            return;
        }
        v2("already WH_SYSSTATE_IDLE\n");
        return;
    }
    v3 = data_020ba63c;
    if (v3 != 0) {
        v3("WH_Finalize, state = %d\n", v1);
    }
    v4 = data_020ba640;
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
    v5 = data_020ba638;
    switch (v5) {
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
        case 0:
            if (func_02049db8() != 0) {
                return;
            }
            func_0204b234();
            return;
    }
}

s32 func_0204b3c0(void) {
    if (data_020ba640 != 1) {
        OS_Terminate();
    }
    func_0204978c(3);
    if (WM_End((WirelessMessageCallback) func_0204a970) != 2) {
        func_0204978c(9);
        return 0;
    }
    data_020ba622 = 0;
    return 1;
}

s32 func_0204b41c(void) {
    return data_020ba62a;
}

struct Unk020ba700 *func_0204b42c(u8 a0) {
    return &data_020ba700[a0];
}

void func_0204b440(WirelessMessageCallback a0) {
    data_020ba650 = a0;
}

void func_0204b450(void) {
    MIi_CpuClearFast(0, data_020bba80, 0x1c0);
    DC_FlushRange(data_020bba80, 0x1c0);
}

void func_0204b478(UnkStruct_0204b7b4 *a0) {
    a0->func_0204b7ec();
}
