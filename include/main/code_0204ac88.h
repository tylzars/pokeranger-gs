#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0205f000.h"
#include "code_02085794.h"
#include "code_02085554.h"
#include "code_020865dc.h"
#include "main/code_020422a4.h"

class CommuAreaMap;
struct CommuArea;
struct CommuRankWeights;
struct CommuAreaLayout;
struct WhMacAddress;

struct CommuAreaLayout {
    /* 0 */ struct UnkS16x2 (*mExits)[9];
    /* 4 */ s32 mAreaCount;
};

extern struct UnkS16x2 gCommuExits1[2][9];
extern struct UnkS16x2 gCommuExits6[4][9];
extern struct UnkS16x2 gCommuExits5[4][9];
extern struct UnkS16x2 gCommuExits3[4][9];
extern struct UnkS16x2 gCommuExits4[4][9];
extern struct UnkS16x2 gCommuExits2[5][9];
extern struct UnkS16x2 gCommuExits11[5][9];
extern struct UnkS16x2 gCommuExits8[5][9];
extern struct UnkS16x2 gCommuExits10[5][9];
extern struct UnkS16x2 gCommuExits19[6][9];
extern struct UnkS16x2 gCommuExits14[6][9];
extern struct UnkS16x2 gCommuExits16[6][9];
extern struct UnkS16x2 gCommuExits20[6][9];
extern struct UnkS16x2 gCommuExits9[6][9];
extern struct UnkS16x2 gCommuExits7[7][9];
extern struct UnkS16x2 gCommuExits17[7][9];
extern struct UnkS16x2 gCommuExits22[7][9];
extern struct UnkS16x2 gCommuExits13[8][9];
extern struct UnkS16x2 gCommuExits24[8][9];
extern struct UnkS16x2 gCommuExits12[9][9];
extern struct UnkS16x2 gCommuExits0[9][9];
extern struct UnkS16x2 gCommuExits23[10][9];
extern struct UnkS16x2 gCommuExits15[10][9];
extern struct UnkS16x2 gCommuExits21[10][9];
extern struct UnkS16x2 gCommuExits18[10][9];
extern struct CommuAreaLayout gCommuAreaLayouts[25];
extern struct UnkS32x5 gCommuAreaFiles[];
extern WMDataSet gWhDataSharingRecv;
extern u8 gWhWmSystemBuffer[];
extern class CommuAreaChoiceTable gCommuAreaChoiceTable;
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
struct CommuPacket *WhGetSharedData(s32 aid);
BOOL WhUpdateDataSharing(void *sendData);
void WhShutDownOrFailTwin(void);
void WhFinalizeTwin(void);
BOOL WhEndTwin(void);
s32 WhGetAidTwin(void);
struct WhMacAddress *WhGetChildMacAddress(u8 aid);
void WhSetIndicationCallback(WirelessMessageCallback callback);
void WhClearSendBuffer(void);
void ResetEntriesWrapper(CommuAreaMap *areaMap);
