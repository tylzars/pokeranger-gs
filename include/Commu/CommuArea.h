#pragma once

#include "System/types.h"
#include "Commu/CommuDataManager.h"
#include "System/unk_plain_types.h"
#include "Param/ParamTables.h"
#include "wm_wireless.h"
#include "data_and_key_sharing.h"

class CCommuAreaChangeScene;
struct CommuPickEntry;

struct CommuPickEntry {
    /* 0 */ s32 mPokemonIndex;
    /* 4 */ s32 mSortKey;
    /* 8 */ s32 mAreaIndex;
};

struct CommuAreaPacket {
    /* 000 */ u8 mAreaMap[0xac];
    /* 0ac */ s32 mStartX;
    /* 0b0 */ s32 mStartY;
    /* 0b4 */ s32 mPokemonCount;
    /* 0b8 */ s32 mShownBits;
    /* 0bc */ s32 mQuestId;
    /* 0c0 */ s16 mRankPokemonIds[4];
    /* 0c8 */ s32 mPokemonIds[32];
    /* 148 */ struct CommuAreaPokemon mPokemon[32];
    /* 308 */ struct CommuAreaObject mAddedObjects[8];
    /* 338 */ s32 mAddedObjectCount;
    /* 33c */ u64 mTimeBoxes;
    /* 344 */ s8 mBoxContents[48];
};

extern "C" s32 MATH_QSort(void *entries, u32 count, u32 entrySize, s32 (*compare)(...), void *workBuffer);

s32 CompareCommuPickEntries(struct CommuPickEntry *left, struct CommuPickEntry *right);

class CommuAreaMap;
struct CommuArea;
struct CommuRankWeights;
struct CommuAreaLayout;
struct WhMacAddress;

// One way out of an area; mTargetArea is a COMMU_EXIT_ value when it is no area.
struct CommuExit {
    /* 0 */ s16 mTargetArea;
    /* 2 */ s16 mEntrance;
};

// The files of one area.
struct CommuAreaFiles {
    /* 00 */ s32 mPlacementFileId;
    /* 04 */ s32 mCollisionFileId;
    /* 08 */ s32 mMapNumber;
    /* 0c */ s32 mMapSubNumber;
    /* 10 */ s32 mScreenFileId;
};

struct CommuAreaLayout {
    /* 0 */ struct CommuExit (*mExits)[9];
    /* 4 */ s32 mAreaCount;
};

extern struct CommuExit gCommuExits1[2][9];
extern struct CommuExit gCommuExits6[4][9];
extern struct CommuExit gCommuExits5[4][9];
extern struct CommuExit gCommuExits3[4][9];
extern struct CommuExit gCommuExits4[4][9];
extern struct CommuExit gCommuExits2[5][9];
extern struct CommuExit gCommuExits11[5][9];
extern struct CommuExit gCommuExits8[5][9];
extern struct CommuExit gCommuExits10[5][9];
extern struct CommuExit gCommuExits19[6][9];
extern struct CommuExit gCommuExits14[6][9];
extern struct CommuExit gCommuExits16[6][9];
extern struct CommuExit gCommuExits20[6][9];
extern struct CommuExit gCommuExits9[6][9];
extern struct CommuExit gCommuExits7[7][9];
extern struct CommuExit gCommuExits17[7][9];
extern struct CommuExit gCommuExits22[7][9];
extern struct CommuExit gCommuExits13[8][9];
extern struct CommuExit gCommuExits24[8][9];
extern struct CommuExit gCommuExits12[9][9];
extern struct CommuExit gCommuExits0[9][9];
extern struct CommuExit gCommuExits23[10][9];
extern struct CommuExit gCommuExits15[10][9];
extern struct CommuExit gCommuExits21[10][9];
extern struct CommuExit gCommuExits18[10][9];
extern struct CommuAreaLayout gCommuAreaLayouts[25];
extern struct CommuAreaFiles gCommuAreaFiles[];
extern WMDataSet gWhDataSharingRecv;
extern u8 gWhWmSystemBuffer[];
extern class CommuAreaChoiceTable gCommuAreaChoiceTable;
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
