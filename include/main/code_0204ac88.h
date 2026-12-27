#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0205f000.h"
#include "code_02085794.h"
#include "code_02085554.h"
#include "code_020865dc.h"
#include "main/code_020422a4.h"

struct Unk0204b1b4;
class UnkStruct_0204b7b4;
struct Unk0204b7b4;
struct Unk0204b8c4Z;
struct Unk020a5ff4;
struct WhMacAddress;

struct Unk0204b1b4 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020a5ff4 {
    /* 0 */ struct UnkS16x2 (*mUnk_00)[9];
    /* 4 */ s32 mUnk_04;
};

extern struct UnkS16x2 data_020a5a9c[2][9];
extern struct UnkS16x2 data_020a5ae4[4][9];
extern struct UnkS16x2 data_020a5b74[4][9];
extern struct UnkS16x2 data_020a5c04[4][9];
extern struct UnkS16x2 data_020a5c94[4][9];
extern struct UnkS16x2 data_020a5d24[5][9];
extern struct UnkS16x2 data_020a5dd8[5][9];
extern struct UnkS16x2 data_020a5e8c[5][9];
extern struct UnkS16x2 data_020a5f40[5][9];
extern struct UnkS16x2 data_020a60bc[6][9];
extern struct UnkS16x2 data_020a6194[6][9];
extern struct UnkS16x2 data_020a626c[6][9];
extern struct UnkS16x2 data_020a6344[6][9];
extern struct UnkS16x2 data_020a641c[6][9];
extern struct UnkS16x2 data_020a64f4[7][9];
extern struct UnkS16x2 data_020a65f0[7][9];
extern struct UnkS16x2 data_020a66ec[7][9];
extern struct UnkS16x2 data_020a67e8[8][9];
extern struct UnkS16x2 data_020a6908[8][9];
extern struct UnkS16x2 data_020a6a28[9][9];
extern struct UnkS16x2 data_020a6b6c[9][9];
extern struct UnkS16x2 data_020a6cb0[10][9];
extern struct UnkS16x2 data_020a6e18[10][9];
extern struct UnkS16x2 data_020a6f80[10][9];
extern struct UnkS16x2 data_020a70e8[10][9];
extern struct Unk020a5ff4 data_020a5ff4[25];
extern struct UnkS32x5 data_020a7250[];
extern WMDataSet gWhDataSharingRecv;
extern u8 gWhWmSystemBuffer[];
extern class UnkStruct_020bcf0c data_020bcf0c;
#ifdef __cplusplus
extern "C" {
#endif
void DC_WaitWriteBufferEmpty(void);
#ifdef __cplusplus
}
#endif

s32 WhPickChannel(u16 channelMask);
BOOL WhInitialize(void);
void WhClearSettings(void);
void WhIndicationCallbackTwin(WirelessMessage *message);
BOOL WhStartInitializeTwin(void);
BOOL WhEnable(void);
void WhEnableCallback(WirelessMessage *message);
BOOL WhPowerOn(void);
void WhPowerOnCallback(WirelessMessage *message);
BOOL WhConnectAsParentTwin(s32 connectMode, s32 tgid, s32 channel);
BOOL WhConnectAsChild(s32 connectMode, WMBssDesc *bssDesc);
void WhSetConnectCallback(s32 (*callback)(struct WhStartParentMessage *));
struct Unk0204b1b4 *WhGetSharedData(s32 aid);
BOOL WhUpdateDataSharing(void *sendData);
void WhShutDownOrFailTwin(void);
void WhFinalizeTwin(void);
BOOL WhEndTwin(void);
s32 WhGetAidTwin(void);
struct WhMacAddress *WhGetChildMacAddress(u8 aid);
void WhSetIndicationCallback(WirelessMessageCallback callback);
void WhClearSendBuffer(void);
void func_0204b478(UnkStruct_0204b7b4 *areaMap);
