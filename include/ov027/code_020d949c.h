#pragma once

#include "types.h"
#include "code_02085794.h"

struct LinkTransfer;
struct LinkParams;
struct Unkov027_020da9fc;

struct LinkHeader {
    /* 00 */ u32 mMagic : 8;
    /* 01 */ u32 mVersion : 4;
    /* 01 */ u32 mUnk_00_12 : 4;
    /* 02 */ u32 mMatchId : 16;
};

struct LinkParams {
    /* 0 */ struct LinkHeader mHeader;
    /* 4 */ u16 *mSecondWords;
    /* 8 */ u16 *mFirstWords;
};

struct LinkHeaderPair {
    /* 00 */ struct LinkHeader mFixedHeader;
    /* 04 */ struct LinkHeader mCallerHeader;
};

struct LinkTransfer {
    /* 00 */ void *mBuffer;
    /* 04 */ void *mData;
    /* 08 */ struct Unkov027_020da9fc *mSendPacket;
    /* 0c */ struct Unkov027_020da9fc *mReceivePacket;
    /* 10 */ s32 mSize;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mDirection;
    /* 19 */ u8 mState;
    /* 1a */ u8 mTimer;
    /* 1b */ u8 mRepliesRemaining;
    /* 1c */ u8 mPacketType;
};

struct Unkov027_020da9fc {
    /* 00 */ struct LinkHeader mHeader;
    /* 04 */ struct LinkHeader mCallerHeader;
    /* 08 */ u32 mType : 8;
    /* 09 */ u32 mStatus : 8;
    /* 0a */ u32 mCrc : 16;
    /* 0c */ u32 mHeaderSize : 8;
    /* 0d */ u32 mDataSize : 24;
    /* 10 */ s32 mBody;
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 func_ov027_020d949c(void);
void func_ov027_020d9514(WirelessMessage *a0);
void func_ov027_020d9568(WirelessMessage *a0);
void func_ov027_020d95e0(WirelessMessage *a0);
void func_ov027_020d96a0(WirelessMessage *a0);
void func_ov027_020d9788(WirelessMessage *a0);
void func_ov027_020d98b8(WirelessMessage *a0);
void func_ov027_020d998c(WirelessMessage *a0);
void func_ov027_020d99c4(WirelessMessage *a0);
void func_ov027_020d9a00(WirelessMessage *a0);
void func_ov027_020d9a78(WirelessMessage *a0);
s32 func_ov027_020d9ab0(void);
void func_ov027_020d9adc(void);
void func_ov027_020d9afc(void *a0, u32 a1, u16 a2);
s32 func_ov027_020d9b3c(void);
s32 func_ov027_020d9b44(void);
s32 func_ov027_020d9b4c(void);
void func_ov027_020d9b6c(struct LinkParams *a0, void *a1);
void func_ov027_020d9d24(void);
void func_ov027_020d9db8(void);
void func_ov027_020d9ef4(void);
void func_ov027_020d9f24(void);
void func_ov027_020d9f64(void);
void func_ov027_020d9f7c(void);
void func_ov027_020d9fe0(void);
s32 func_ov027_020d9ff8(void);
s32 func_ov027_020da048(s32 a0);
s32 func_ov027_020da064(void);
s32 func_ov027_020da0b4(void);
s32 func_ov027_020da10c(s32 a0);
s32 func_ov027_020da164(s32 a0);
