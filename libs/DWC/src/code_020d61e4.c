#include "code_020d61e4.h"
#include "code_020d56fc.h"

void *AllocMemory(s32 a0, s32 a1);

s32 WhStartInitialize(void);

s32 WhDecideChannel(void) {
    WhSetSysState(1);
    gWirelessHelperGlobals.mWork->mDecidedChannel =
        PickRandomChannel(gWirelessHelperGlobals.mWork->mLowestBusyChannelMask);
    return gWirelessHelperGlobals.mWork->mDecidedChannel;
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
    gWirelessHelperGlobals.mWork->mChannelRandomSeed =
        gWirelessHelperGlobals.mWork->mChannelRandomSeed * 0x10dcd + 0x3039;
    v6 = v2 * (gWirelessHelperGlobals.mWork->mChannelRandomSeed & 0xff) >> 8;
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
    gWirelessHelperGlobals.mWork = AllocMemory(sizeof(struct WirelessHelperWork), 0x20);
    gWirelessHelperGlobals.mWork->mReceiveBufferSize = 0;
    gWirelessHelperGlobals.mWork->mSendBufferSize = 0;
    gWirelessHelperGlobals.mWork->mReceiveFunc = 0;
    gWirelessHelperGlobals.mWork->mAid = 0;
    gWirelessHelperGlobals.mWork->mAidBits = 1;
    gWirelessHelperGlobals.mWork->mError = 0;
    gWirelessHelperGlobals.mWork->mSysState = 0;
    gWirelessHelperGlobals.mWork->mParentParam.mUserGameInfo = 0;
    gWirelessHelperGlobals.mWork->mParentParam.mUserGameInfoLength = 0;
    gWirelessHelperGlobals.mWork->mUnused133c = 0;
    gWirelessHelperGlobals.mWork->mMaxAidCount = 8;
    gWirelessHelperGlobals.mWork->mUnused1351 = 0;
    gWirelessHelperGlobals.mWork->mIsEntryClosed = 0;
    return WhStartInitialize() != 0;
}
