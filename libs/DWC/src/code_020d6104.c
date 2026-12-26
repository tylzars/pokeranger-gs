#include "code_020d6104.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5740(s32 a0);
s32 func_ov027_020d5758(s32 a0);
s32 func_ov027_020d6068(s32 a0);

void func_ov027_020d6104(struct WirelessMessage *a0) {
    u16 v1;
    u16 v2;
    s32 v7;
    u16 *p;

    if (a0->mResultCode != 0) {
        func_ov027_020d5758(a0->mResultCode);
        func_ov027_020d5740(9);
        return;
    }
    v2 = a0->mBusyRatio;
    v1 = a0->mReplyState;
    p = &data_ov027_020eacb4.mWork->mLowestBusyRatio;
    if (data_ov027_020eacb4.mWork->mLowestBusyRatio > v2) {
        *p = v2;
        data_ov027_020eacb4.mWork->mLowestBusyChannelMask = 1 << (v1 - 1);
    } else if (data_ov027_020eacb4.mWork->mLowestBusyRatio == v2) {
        data_ov027_020eacb4.mWork->mLowestBusyChannelMask = data_ov027_020eacb4.mWork->mLowestBusyChannelMask | (1 << (v1 - 1));
    }
    v7 = func_ov027_020d6068((u16) (v1 + 1));
    if (v7 == 0x18) {
        func_ov027_020d5740(7);
        return;
    }
    if (v7 != 2) {
        func_ov027_020d5740(9);
    }
}
