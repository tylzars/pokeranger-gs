#include "code_020d64b4.h"
#include "code_02085048.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5740(s32 a0);
void func_ov027_020d5e0c(struct WirelessMessage *a0);
s32 func_ov027_020d577c(void);

s32 func_ov027_020d64b4(s32 a0, s32 a1, s32 a2, u32 a3, u16 a4, s32 a5) {
    data_ov027_020eacb4.mWork->mReceiveBufferSize = 0x1c0;
    data_ov027_020eacb4.mWork->mSendBufferSize = 0xe0;
    data_ov027_020eacb4.mWork->mConnectMode = a0;
    func_ov027_020d5740(3);
    data_ov027_020eacb4.mWork->mParentParam.mTgid = a1;
    data_ov027_020eacb4.mWork->mParentParam.mChannel = a2;
    data_ov027_020eacb4.mWork->mParentParam.mBeaconPeriod = a4;
    switch (a0) {
        case 0:
            data_ov027_020eacb4.mWork->mParentParam.mParentMaxSize = 0xc0;
            if (a3 >= 5) {
                data_ov027_020eacb4.mWork->mParentParam.mChildMaxSize = 0xc;
            } else {
                data_ov027_020eacb4.mWork->mParentParam.mChildMaxSize = 0x26;
            }
            break;
        case 4:
            data_ov027_020eacb4.mWork->mParentParam.mParentMaxSize = 0x64;
            data_ov027_020eacb4.mWork->mParentParam.mChildMaxSize = 0xc;
            break;
    }
    data_ov027_020eacb4.mWork->mParentParam.mMaxEntry = a3;
    data_ov027_020eacb4.mWork->mParentParam.mCsFlag = 0;
    data_ov027_020eacb4.mWork->mParentParam.mMultiBootFlag = 0;
    data_ov027_020eacb4.mWork->mParentParam.mEntryFlag = a5;
    data_ov027_020eacb4.mWork->mParentParam.mKsFlag = a0 == 2 ? 1 : 0;
    switch (a0) {
        case 0:
        case 2:
        case 4:
            return func_ov027_020d577c();
    }
    return 0;
}

void func_ov027_020d6614(void (*a0)(s32 a0, u8 *a1, s32 a2), s32 a1) {
    data_ov027_020eacb4.mWork->mReceiveFunc = a0;
    if (WM_SetPortCallback((u16) a1, func_ov027_020d5e0c, 0) == 0) {
        return;
    }
    func_ov027_020d5740(9);
    for (;;) {
    }
}
