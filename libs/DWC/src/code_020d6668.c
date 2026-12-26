#include "code_020d6668.h"
#include "code_020858dc.h"
#include "code_02087184.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5740(s32 a0);
void func_ov027_020d5e84(struct WirelessMessage *a0);
s32 func_ov027_020d5c28(void);
s32 func_ov027_020d5b48(void);
s32 func_ov027_020d5ce8(void);

void func_ov027_020d6668(void) {
    if (data_ov027_020eacb4.mWork->mSysState == 2) {
        for (;;) {
        }
    }
    if (func_ov027_020d5ce8() != 0) {
        return;
    }
    func_ov027_020d5740(0xa);
}

void func_ov027_020d66a4(void) {
    if (data_ov027_020eacb4.mWork->mSysState == 1) {
        return;
    }
    if (data_ov027_020eacb4.mWork->mSysState != 6 && data_ov027_020eacb4.mWork->mSysState != 5 &&
        data_ov027_020eacb4.mWork->mSysState != 4) {
        func_ov027_020d5740(3);
        func_ov027_020d6668();
        return;
    }
    func_ov027_020d5740(3);
    switch (data_ov027_020eacb4.mWork->mConnectMode) {
        case 3:
            break;
        case 2:
            break;
        case 1:
        case 5:
            if (func_ov027_020d5c28() == 0) {
                func_ov027_020d6668();
            }
            break;
        case 0:
        case 4:
            if (func_ov027_020d5b48() == 0) {
                func_ov027_020d6668();
            }
            break;
    }
}

s32 func_ov027_020d6744(void) {
    func_ov027_020d5740(3);
    if (WM_End(func_ov027_020d5e84) == 2) {
        return 1;
    }
    func_ov027_020d5740(9);
    return 0;
}

s32 func_ov027_020d6778(void) {
    return data_ov027_020eacb4.mWork->mAid;
}

s32 func_ov027_020d6790(void) {
    return data_ov027_020eacb4.mWork->mSysState == 1;
}

s32 func_ov027_020d67b4(void) {
    return data_ov027_020eacb4.mWork->mSysState == 3;
}

s32 func_ov027_020d67d8(void) {
    return data_ov027_020eacb4.mWork->mSysState == 9;
}

s32 func_ov027_020d67fc(void) {
    struct WirelessHelperWork *v1;

    v1 = data_ov027_020eacb4.mWork;
    if (v1 != 0) {
        return v1->mSysState == 2;
    }
    return 0;
}

void func_ov027_020d6830(void *a0, s32 a1, s32 a2, s32 a3) {
    if (data_ov027_020eacb4.mWork->mSysState != 4) {
        return;
    }
    WM_SetGameInfo(0, a0, a1, a2, a3, 1);
}

void func_ov027_020d688c(void) {
    data_ov027_020eacb4.mWork->mBeaconSentCount = 0;
}

s32 func_ov027_020d68a8(void) {
    return data_ov027_020eacb4.mWork->mUnk_135e;
}
