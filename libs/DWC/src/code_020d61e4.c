#include "code_020d61e4.h"
#include "code_020d56fc.h"

void *func_020010ec(s32 a0, s32 a1);

s32 WhStartInitialize(void);

s32 WhDecideChannel(void) {
    WhSetSysState(1);
    data_ov027_020eacb4.mWork->mDecidedChannel = PickRandomChannel(data_ov027_020eacb4.mWork->mLowestBusyChannelMask);
    return data_ov027_020eacb4.mWork->mDecidedChannel;
}

s32 PickRandomChannel(u16 mask) {
    s16 v1;
    s16 v3;
    u16 v2;
    u16 v6;
    s16 v4;

    v1 = 0;
    v2 = 0;
    for (v3 = 0; v3 < 0x10; v3++) {
        if ((mask & (1 << v3)) != 0) {
            v1 = v3 + 1;
            v2++;
        }
    }
    if (v2 <= 1) {
        return v1;
    }
    data_ov027_020eacb4.mWork->mChannelRandomSeed = data_ov027_020eacb4.mWork->mChannelRandomSeed * 0x10dcd + 0x3039;
    v6 = v2 * (data_ov027_020eacb4.mWork->mChannelRandomSeed & 0xff) >> 8;
    for (v4 = 0; v4 < 0x10; v4++) {
        if ((mask & 1) != 0) {
            if (v6 == 0) {
                return (s16) (v4 + 1);
            }
            v6--;
        }
        mask = mask >> 1;
    }
    return 0;
}

s32 WhAllocWorkAndInitialize(void) {
    data_ov027_020eacb4.mWork = func_020010ec(sizeof(struct WirelessHelperWork), 0x20);
    data_ov027_020eacb4.mWork->mReceiveBufferSize = 0;
    data_ov027_020eacb4.mWork->mSendBufferSize = 0;
    data_ov027_020eacb4.mWork->mReceiveFunc = 0;
    data_ov027_020eacb4.mWork->mAid = 0;
    data_ov027_020eacb4.mWork->mAidBits = 1;
    data_ov027_020eacb4.mWork->mError = 0;
    data_ov027_020eacb4.mWork->mSysState = 0;
    data_ov027_020eacb4.mWork->mParentParam.mUserGameInfo = 0;
    data_ov027_020eacb4.mWork->mParentParam.mUserGameInfoLength = 0;
    data_ov027_020eacb4.mWork->mUnk_133c = 0;
    data_ov027_020eacb4.mWork->mMaxAidCount = 8;
    data_ov027_020eacb4.mWork->mUnk_1351 = 0;
    data_ov027_020eacb4.mWork->mUnk_135e = 0;
    return WhStartInitialize() != 0;
}
