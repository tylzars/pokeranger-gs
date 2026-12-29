#include "cpu_byte_fill_copy.h"
#include "wireless_role_and_tables.h"
#include "RangerNet/LinkBeaconTags.h"
#include "RangerNet/WirelessLink.h"

void ClearChildTable(void) {
    MI_CpuFill8(GetChildTable(), 0, sizeof(struct LinkParentWork));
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
