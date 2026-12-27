#include "types.h"
#include "code_02079d64.h"
#include "code_020da510.h"
#include "ov027/code_020da180.h"
#include "ov027/code_020da640.h"
#include "ov027/code_020da458.h"

void ClearChildTable(void) {
    MI_CpuFill8(GetChildTable(), 0, 0x14);
}

struct LinkTransfer *GetTransfer(void) {
    return (struct LinkTransfer *) ((u8 *) GetWirelessLink() + 0xcc);
}

struct LinkTransfer *ClearTransferMode(void) {
    struct LinkTransfer *p = GetTransfer();

    ((u8 *) p)[0x18] = 0;
    return p;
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
    return (struct LinkHeaderPair *) ((u8 *) GetWirelessLink() + 0x40);
}

s32 GetConnectSsid(void) {
    return (s32) ((u8 *) GetWirelessLink() + 0x78);
}
