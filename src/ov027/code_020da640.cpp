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

struct Unkov027_020eacdc_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u32 mUnk_44;
};

struct Unk020da68c {
    u32 mUnk_00_0 : 8;
};

s32 GetWirelessGgid(void) {
    return GetWirelessLink()->mGgid;
}

s32 GetLinkTagProtocolId(void) {
    return ((struct Unk020da68c *) &GetWirelessLink()->mGameInfo)->mUnk_00_0;
}

s32 GetLinkTagVersion(void) {
    return (u32) (((struct Unkov027_020eacdc_5 *) GetWirelessLink())->mUnk_40 << 0x14) >> 0x1c;
}

s32 GetGameTagMatchId(void) {
    return ((struct Unkov027_020eacdc_5 *) GetWirelessLink())->mUnk_44 >> 0x10;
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
