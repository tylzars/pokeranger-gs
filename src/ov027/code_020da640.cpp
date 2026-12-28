#include "types.h"
#include "code_02079d64.h"
#include "code_020da510.h"
#include "ov027/code_020da180.h"
#include "ov027/code_020da640.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020d8a60.h"

void ClearChildTable(void) {
    MI_CpuFill8(GetChildTable(), 0, 0x14);
}

struct LinkTransfer *GetTransfer(void) {
    return &GetWirelessLink()->mTransfer;
}

struct LinkTransfer *ClearTransferMode(void) {
    struct LinkTransfer *transfer = GetTransfer();

    transfer->mDirection = LINK_TRANSFER_NONE;
    return transfer;
}

s32 GetWirelessGgid(void) {
    return GetWirelessLink()->mGgid;
}

s32 GetLinkTagProtocolId(void) {
    return GetWirelessLink()->mGameInfo.mFixedHeader.mMagic;
}

s32 GetLinkTagVersion(void) {
    return GetWirelessLink()->mGameInfo.mFixedHeader.mVersion;
}

s32 GetGameTagMatchId(void) {
    return GetWirelessLink()->mGameInfo.mCallerHeader.mMatchId;
}

s32 GetBeaconGameInfoSize(void) {
    return 0x38;
}

struct LinkHeaderPair *GetBeaconTags(void) {
    return &GetWirelessLink()->mGameInfo;
}

s32 GetConnectSsid(void) {
    return (s32) &GetWirelessLink()->mSsid;
}
