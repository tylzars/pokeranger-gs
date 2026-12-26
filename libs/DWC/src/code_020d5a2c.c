#include "code_020d5a2c.h"
#include "code_020861fc.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5740(s32 a0);
s32 func_ov027_020d5758(s32 a0);

s32 func_ov027_020d5a2c(void) {
    struct WirelessHelperWork *v1;
    s32 v2;

    if ((u32) (data_ov027_020eacb4.mWork->mSysState - 4) <= 2) {
        return 1;
    }
    func_ov027_020d5740(4);
    v1 = data_ov027_020eacb4.mWork;
    v2 = WM_StartMP(func_ov027_020d5ac4, (u32) v1->mReceiveBuffer, (u16) v1->mReceiveBufferSize, (u32) v1->mSendBuffer,
                    (u16) v1->mSendBufferSize, 1);
    if (v2 == 2) {
        return 1;
    }
    func_ov027_020d5758(v2);
    return 0;
}

void func_ov027_020d5ac4(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d5758(a0->mResultCode);
        func_ov027_020d5740(9);
        return;
    }
    switch (a0->mState) {
        case 0xa:
            if (data_ov027_020eacb4.mWork->mConnectMode == 2 && data_ov027_020eacb4.mWork->mSysState != 4 &&
                data_ov027_020eacb4.mWork->mSysState == 6) {
                return;
            }
            func_ov027_020d5740(4);
            break;
        case 0xb:
        case 0xc:
        case 0xd:
            break;
    }
}
