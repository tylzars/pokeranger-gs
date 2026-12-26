#include "unk_plain_types.h"
#include "main/code_02048510.h"
#include "main/code_0204ac88.h"
#include "main/code_02000b98.h"
#include "code_02079d64.h"
#include "main/code_02049388.h"
#include "code_02087184.h"
#include "main/code_02044308.h"
#include "main/code_0204a018.h"
#include "main/code_02049d54.h"
#include "wm_api.h"
#include "main/code_02067948.h"

const u8 data_0209c3a4[8] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0, 0};

u16 data_020b9ac2;
u16 data_020b9ac4;
s32 data_020b9acc;
s32 data_020b9ac8;
u8 data_020b9ac0;
s32 data_020b9ad0[20];
u8 data_020b9b20[2][0x1c0];
u8 data_020b9ea0[2][0x3c0];

struct Unk0212282c *func_02048510(void) {
    return (struct Unk0212282c *) data_ov002_0212282c;
}

CCommuWireless::CCommuWireless() {}

CCommuWireless::~CCommuWireless() {}

void CCommuWireless::func_v19() {
    s32 v1 __attribute__((aligned(4)));

    func_020487c8(0);
    v1 = 0;
    mUnk_0a = v1;
    mUnk_244 = v1;
    data_020b874c.mUnk_01 = v1;
    while (v1 < 0xe) {
        MI_CpuFill8(&data_020b7ccc[v1], 0, 0xc0);
        data_020b99b8[v1] = 0;
        v1++;
    }
    MI_CpuFill8(data_020b9b20[0], 0, 0x1c0);
    MI_CpuFill8(data_020b9b20[1], 0, 0x1c0);
    MI_CpuFill8(data_020b9ea0[0], 0, 0x3c0);
    MI_CpuFill8(data_020b9ea0[1], 0, 0x3c0);
    func_v24(0);
    func_v27(0);
    v1 = 0;
    data_020b9ac4 = v1;
    data_020b9ac2 = v1;
    while (v1 < 4) {
        data_020b9ad0[v1] = 0;
        v1++;
    }
    data_020b9ac8 = 0;
    data_020b9ac0 = 0;
    data_020b7cc4 = 0;
    ((CCommuDataManager *) this)->CCommuDataManager::func_v19();
    func_0204b1a4(0);
    data_020b7cc8 = 0;
    func_020497f0(0);
    data_020b9acc = 0;
}

s32 CCommuWireless::func_v29() {
    return func_0204b41c() & 0xff;
}

void CCommuWireless::func_v5() {
    func_v4();
    if (func_v2() == 0) {
        return;
    }
    data_020b874c.mUnk_04 = 1;
    func_0204872c();
}

void CCommuWireless::func_0204872c() {
    s32 v1;

    v1 = mUnk_244;
    switch (v1) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 4:
            break;
        case 0xa:
            break;
        case 6:
            func_020487d8();
            break;
        case 7:
            func_020488ec();
            break;
        case 8:
            func_02048988();
            break;
        case 3:
            func_020489f4();
            break;
        case 5:
            func_02048a0c();
            break;
        case 9:
            func_02048fe8();
            break;
        case 0xb:
            if (func_02048fec() == 0) {
                return;
            }
            mUnk_04.func_02042100();
            func_020487c8(0xa);
            break;
    }
}

void CCommuWireless::func_020487c8(s32 a1) {
    if (mUnk_244 != a1) {
        mUnk_244 = a1;
    }
}

void CCommuWireless::func_020487d8() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_v2();
    if (v1 == 0) {
        return;
    }
    v2 = mUnk_248;
    switch (v2) {
        default:
            return;
        case 0:
            func_0204a9e0();
            mUnk_248 = 1;
            return;
        case 1:
            v3 = func_0204a9bc();
            switch (v3) {
                default:
                    return;
                case 9:
                    func_020487c8(1);
                    break;
                case 7:
                    v4 = func_0204ac28();
                    if (v4 == 0) {
                        func_020487c8(1);
                        break;
                    }
                    data_020b9ac2 = WM_GetNextTgid();
                    func_0204b1a4((s32(*)(...)) func_0204970c);
                    data_020b7cc8 = 1;
                    ((UnkStruct_020422a4 *) this)->func_02044650(((UnkStruct_020422a4 *) this)->func_02044630());
                    data_020b874c.mUnk_10b0[0x1f] = v4;
                    data_020b874c.mUnk_10d0 = data_020b874c.mUnk_20;
                    func_0204a9a8(data_020b874c.mUnk_10b0, 0x24);
                    func_0204af64(4, data_020b9ac2, v4);
                    func_020487c8(3);
                    break;
            }
            break;
    }
}

void CCommuWireless::func_020488ec() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_v2() == 0) {
        return;
    }
    v1 = mUnk_248;
    switch (v1) {
        case 0:
            func_02049e84((s32(*)(...)) func_02049388, (struct UnkU16x3 *) data_0209c3a4, 0);
            mUnk_248 = 1;
            break;
        case 1:
            v2 = data_020b7cc4 - 1;
            if (v2 < 0) {
                return;
            }
            do {
                v3 = data_020b99b8[v2] + 1;
                data_020b99b8[v2] = v3;
                if (v3 >= 0xb4) {
                    func_020495b8(v2);
                }
                v2--;
            } while (v2 >= 0);
            break;
    }
}

void CCommuWireless::func_02048988() {
    if (func_0204a9bc() == 2) {
        func_0204a220();
        return;
    }
    if (func_0204a9bc() != 1) {
        return;
    }
    if (!(func_0204b0a4(5, &data_020b7ccc[mUnk_24c]) == 0)) {
        func_020487c8(5);
    } else {
        data_020b874c.mUnk_1194 = 4;
    }
}

void CCommuWireless::func_020489f4() {
    func_v21(1);
}

void func_02048a0c(void) {
    switch (func_0204a9bc()) {
        case 8:
        case 9:
        case 10:
            break;
        default:
            return;
    }
    switch (func_0204a9cc()) {
        case 1:
        case 11:
        case 12:
            data_020b874c.mUnk_1194 = 4;
            break;
    }
}

void CCommuWireless::func_v21(s32 a1) {
    s32 v1;
    s32 v2;

    if (((UnkStruct_020422a4 *) this)->func_02044e28() >= 4) {
        v1 = 0;
    } else {
        v1 = data_020b7cc8_inline();
    }
    if (v1 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    WM_SetGameInfo((WirelessMessageCallback) func_0204935c, data_020b874c.mUnk_10b0, 0x24, func_02049728(),
                   data_020b9ac2, v2 & 0xff);
}

void CCommuWireless::func_v6() {
    func_0204adb4();
    data_020b874c.mUnk_1194 = 0;
    data_020b874c.mUnk_126b = 0;
    data_020b9acc = 0;
    func_020487c8(6);
    mUnk_248 = 0;
}

s32 CCommuWireless::func_v7(s32 a1) {
    func_0204adb4();
    data_020b874c.mUnk_1194 = 0;
    data_020b874c.mUnk_126b = 0;
    mUnk_24c = a1;
    func_020487c8(8);
    mUnk_248 = 0;
    return 1;
}

s32 CCommuWireless::func_v8(u8 *a1) {
    s32 v1;
    s32 i;

    func_0204adb4();
    data_020b874c.mUnk_1194 = 0;
    data_020b874c.mUnk_126b = 0;
    data_020b9acc = 0;
    for (v1 = 0; v1 < 0xe; v1++) {
        for (i = 0; i < 6; i++) {
            if (data_020b7ccc[v1].mBssid[i] != a1[i]) {
                break;
            }
        }
        if (i >= 6) {
            break;
        }
    }
    if (v1 >= 0xe) {
        return 0;
    }
    mUnk_24c = v1;
    func_020487c8(8);
    return 1;
}

void CCommuWireless::func_v9() {
    s32 v1;
    WMBssDesc *v2;

    v1 = 0;
    mUnk_248 = v1;
    v2 = data_020b7ccc;
    data_020b7cc4 = v1;
    do {
        MI_CpuFill8(v2, 0, 0xc0);
        data_020b99b8[v1] = 0;
        v1++;
        v2++;
    } while (v1 < 0xe);
    func_020487c8(7);
}

void CCommuWireless::func_v30(s32 a1, s32 a2) {
    data_020b9ad0[a1] = a2;
}

s32 CCommuWireless::func_v31(s32 a1) {
    return data_020b9ad0[a1];
}

s32 CCommuWireless::func_v32(s32 a1) {
    return (s32) a1 * 0x68 + (func_v26() * 0x3c0 + (s32) data_020b9ea0);
}

s32 CCommuWireless::func_v33() {
    return func_v23() * 0x1c0 + (s32) data_020b9b20;
}

s32 CCommuWireless::func_v34() {
    return (1 - func_v23()) * 0x1c0 + (s32) data_020b9b20;
}

void CCommuWireless::func_v20() {
    u16 i;
    u16 j;
    u16 k;
    struct Unk02048ce0 *v1;
    struct Unk02048ce0 *v2;
    u64 v3 __attribute__((aligned(4)));

    if (data_020b874c.mUnk_1028 == 0) {
        func_v30(0, 1);
        mUnk_250 = 0;
        return;
    }
    if (!func_v2()) {
        mUnk_250 = 1;
        return;
    }
    if (func_0204a9bc() == 5) {
        mUnk_1c8 = 1;
        if (func_0204b1d4(data_020b9b20[1 - func_v23()])) {
            for (i = 0; i < 4; i++) {
                v1 = (struct Unk02048ce0 *) func_0204b1b4(i);
                v2 = &((struct Unk02048ce0 *) (data_020b9ea0[1 - func_v26()]))[i];
                if (i == func_v29()) {
                    if (v1) {
                        v3 = v1->mUnk_1c & 0xffffffffffffULL;
                        v2->mUnk_1c = (v2->mUnk_1c & 0xffff000000000000ULL) | (v3 & 0xffffffffffffULL);
                        func_v30(i, 1);
                    }
                } else if (v1) {
                    MIi_CpuCopyFast(v1, v2, sizeof(struct Unk02048ce0));
                    func_v30(i, 1);
                } else {
                    v2->mUnk_28 &= 0x80;
                    func_v30(i, 0);
                }
            }
            mUnk_250 = 0;
            data_020b9acc = 0;
        } else {
            for (j = 0; j < 4; j++) {
                func_v30(j, 0);
            }
            mUnk_250 = 1;
            if (func_0204a9cc() == 5) {
                if (++data_020b9acc > 240) {
                    func_v11();
                    data_020b874c.mUnk_126b = 1;
                    data_020b9acc = 0;
                }
            } else {
                func_v11();
                data_020b874c.mUnk_126b = 1;
                data_020b9acc = 0;
            }
        }
        mUnk_1c8 = 0;
    } else {
        data_020b9acc = 0;
        for (k = 0; k < 4; k++) {
            func_v30(k, 0);
        }
        mUnk_250 = 0;
    }
    data_020b874c.mUnk_04 = 0;
}

void func_02048fe8(void) {}

s32 func_02048fec(void) {
    return 0;
}

s32 CCommuWireless::func_v17() {
    s32 v1;

    if (func_v29() == 0) {
        if (data_020b874c.mUnk_1028 == 0 || func_v2() == 0) {
            v1 = 1;
        } else {
            v1 = (WM_GetConnectedAIDs() & 0xff) | 1;
        }
    } else {
        v1 = 1;
        if (data_020b874c.mUnk_1028 != 0) {
            if (func_v12() == 0) {
                v1 = data_020b874c.mUnk_64[0].mUnk_05;
            }
        }
    }
    return v1;
}

s32 CCommuWireless::func_v12() {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = data_020b99f0;
    if (v2 != 0 && v2 != 9) {
        v1 = 0;
    }
    return v1;
}

void CCommuWireless::func_v4() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_020b99f0;
    switch (v1) {
        default:
            break;
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 8:
            break;
        case 9:
            break;
        case 0xa:
            break;
        case 3:
            func_0204ad64();
            data_020b99f0 = 4;
            break;
        case 4:
            v2 = func_0204a9bc();
            switch (v2) {
                case 9:
                    break;
                default:
                    return;
                case 1:
                    func_0204a998(func_02049728());
                    if ((s32) WM_SetLifeTime((WirelessMessageCallback) func_02049360, (u32) 0xffff, (u32) 0x14, (u32) 5,
                                             (u16) 0x14) == 2) {
                        data_020b99f0 = 2;
                        return;
                    }
                    break;
            }
            data_020b99f0 = 0xa;
            break;
        case 5:
            if (func_02042298() != 0) {
                return;
            }
            data_020b99f0 = 6;
        case 6:
            if (func_0204a9bc() != 1) {
                return;
            }
            func_0204b3c0();
            func_0204b1a4(0);
            data_020b99f0 = 7;
            break;
        case 7:
            v3 = func_0204a9bc();
            if (v3 != 0) {
                if (v3 == 9) {
                    data_020b99f0 = 0xa;
                }
                return;
            }
            WVR_TerminateAsync((s32(*)()) func_02049374, 0);
            data_020b99f0 = 8;
            break;
    }
}

s32 CCommuWireless::func_v14() {
    s32 v1;

    v1 = mUnk_244;
    switch (v1) {
        case 0:
            return 0;
        case 6:
            return 3;
        case 7:
            return 5;
        case 1:
            return 0xb;
        case 2:
            return 3;
        case 3:
            return 4;
        case 4:
            return 6;
        case 5:
            return 7;
        case 9:
            return 8;
        case 0xa:
            return 9;
        case 0xb:
            return 0xa;
    }
    return 0;
}

void CCommuWireless::func_v11() {
    if (func_v12() != 0) {
        return;
    }
    if (data_020b874c.mUnk_1028 == 0) {
        return;
    }
    if (func_v29() == 0) {
        data_020b99f0 = 5;
        func_0204b27c();
        return;
    }
    data_020b99f0 = 6;
    func_0204b27c();
}

s32 CCommuWireless::func_v13() {
    s32 v1;

    v1 = data_020b99f0;
    switch (v1) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xa:
            return 1;
    }
    return 0;
}

void func_0204935c(void) {}

void func_02049360(void) {
    data_020b99f0 = 1;
}

void func_02049374(void) {
    data_020b99f0 = 9;
}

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
    return data_020b7cc8_inline() != 0;
}

s32 func_02049728(void) {
    return 0x401191;
}

s32 CCommuWireless::func_v16() {
    if (data_020b874c.mUnk_1028 == 0) {
        return 0;
    }
    return func_v12() != 0 ? 0 : mUnk_250;
}
