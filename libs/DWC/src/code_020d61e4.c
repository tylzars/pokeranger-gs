#include "code_020d61e4.h"
#include "code_020d56fc.h"
#include "ov027/code_020d57fc.h"
#include "main/alloc_memory.h"
#include "main/code_02049d20.h"

s32 WhDecideChannel(void) {
    WhSetSysState(WH_SYSSTATE_IDLE);
    gWirelessHelperGlobals.mWork->mDecidedChannel =
        PickRandomChannel(gWirelessHelperGlobals.mWork->mLowestBusyChannelMask);
    return gWirelessHelperGlobals.mWork->mDecidedChannel;
}

s32 PickRandomChannel(u16 mask) {
    s16 last;
    s16 bit;
    u16 count;
    u16 skip;
    s16 channel;

    last = 0;
    count = 0;
    for (bit = 0; bit < 0x10; bit++) {
        if ((mask & (1 << bit)) != 0) {
            last = bit + 1;
            count++;
        }
    }
    if (count <= 1) {
        return last;
    }
    gWirelessHelperGlobals.mWork->mChannelRandomSeed =
        gWirelessHelperGlobals.mWork->mChannelRandomSeed * 0x10dcd + 0x3039;
    skip = count * (gWirelessHelperGlobals.mWork->mChannelRandomSeed & 0xff) >> 8;
    for (channel = 0; channel < 0x10; channel++) {
        if ((mask & 1) != 0) {
            if (skip == 0) {
                return (s16) (channel + 1);
            }
            skip--;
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
    gWirelessHelperGlobals.mWork->mSysState = WH_SYSSTATE_STOP;
    gWirelessHelperGlobals.mWork->mParentParam.mUserGameInfo = 0;
    gWirelessHelperGlobals.mWork->mParentParam.mUserGameInfoLength = 0;
    gWirelessHelperGlobals.mWork->mUnused133c = 0;
    gWirelessHelperGlobals.mWork->mMaxAidCount = 8;
    gWirelessHelperGlobals.mWork->mUnused1351 = 0;
    gWirelessHelperGlobals.mWork->mIsEntryClosed = 0;
    return WhStartInitialize() != 0;
}
