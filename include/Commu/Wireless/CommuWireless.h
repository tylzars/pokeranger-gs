#pragma once

#include "System/types.h"
#include "Param/PartnerListTable.h"
#include "Commu/CommuDataManager.h"
#include "Commu/CommuScene.h"

// CCommuWireless.mConnectState, the switch of UpdateConnection; the values without a name are not reached.
#define COMMU_CONNECT_STATE_NONE 0
#define COMMU_CONNECT_STATE_ERROR 1
#define COMMU_CONNECT_STATE_HOSTING 3
#define COMMU_CONNECT_STATE_JOINING 5
#define COMMU_CONNECT_STATE_START_HOSTING 6
#define COMMU_CONNECT_STATE_SCAN 7
#define COMMU_CONNECT_STATE_CONNECT 8
// gWirelessState: the steps of starting the link up and of closing it.
#define COMMU_LINK_STATE_NONE 0
#define COMMU_LINK_STATE_READY 1
#define COMMU_LINK_STATE_SETTING_LIFE_TIME 2
#define COMMU_LINK_STATE_WVR_STARTED 3
#define COMMU_LINK_STATE_INITIALIZING 4
#define COMMU_LINK_STATE_HOST_CLOSING 5
#define COMMU_LINK_STATE_CLOSING 6
#define COMMU_LINK_STATE_ENDING 7
#define COMMU_LINK_STATE_TERMINATING_WVR 8
#define COMMU_LINK_STATE_ENDED 9
#define COMMU_LINK_STATE_FAILED 0xa
struct CaptureTouchData;

class CCommuWireless : public CCommuDataManager {
public:
    CCommuWireless();
    virtual ~CCommuWireless();
    virtual void UpdateState();
    virtual void Update();
    virtual void StartHosting();
    virtual s32 ConnectToHost(s32 hostIndex);
    virtual s32 ConnectToBssid(u8 *bssid);
    virtual void StartScan(s32 unused);
    virtual void Disconnect();
    virtual BOOL IsIdle();
    virtual BOOL IsEnding();
    virtual s32 GetConnectStatus();
    virtual BOOL IsSyncStalled();
    virtual s32 GetConnectedMask();
    virtual void Reset();
    virtual void UpdateDataSharing();
    virtual void UpdateGameInfo(s32 unused);
    virtual u16 GetAid();
    virtual void SetReceived(s32 aid, BOOL isReceived);
    virtual s32 HasReceived(s32 aid);
    virtual struct CommuPacket *GetReceivedPacket(s32 aid);
    virtual struct CommuPacket *GetSendPacket();
    virtual struct CommuPacket *GetOtherSendPacket();
    void SetConnectState(s32 state);
    void UpdateConnection();
    void UpdateStartHosting();
    void UpdateScan();
    void UpdateConnectToHost();
    void UpdateHosting();

    /* 1d8 */ u8 pad_1d8[0x6c];
    /* 244 */ s32 mConnectState;
    /* 248 */ s32 mStep;
    /* 24c */ s32 mHostIndex;
    /* 250 */ BOOL mIsSyncStalled;
};

extern u8 gCaptureTouchData[];

struct CaptureTouchData *GetCaptureTouchData(void);

extern u8 gUnusedCommuByte;
extern u16 gTgid;
extern u16 gUnusedCommuHalfword;
extern s32 gUnusedCommuWord;
extern s32 gSharingFailedFrames;
extern BOOL gIsReceived[];
extern u8 gSendBuffers[2][0x1c0];
extern u8 gReceiveBuffers[2][0x3c0];

void UpdateJoining(void);
void NopCommuWireless(void);
s32 NopCommuWirelessCheck(void);
void NopSetGameInfoCallback(WirelessMessage *message);
void SetLifeTimeCallback(WirelessMessage *message);
void TerminateWvrCallbackTwin(void);

struct CommuActorStates {
    /* 0 */ u8 mPackedStates[0xc];
};

struct CaptureTouchData {
    /* 0 */ u8 pad_00[2];
    /* 2 */ u8 mPlayerState;
    /* 3 */ u8 mPointCount;
    /* 4 */ u8 mPoints[1];
};

class CCommuWirelessScene : public CCommuScene {
public:
    CCommuWirelessScene();
    virtual ~CCommuWirelessScene();
    virtual s32 GetSceneId();
    virtual void BuildSendPacket();

    /* 8ac */ u8 mSendPokemonGroupIndex;
    /* 8b0 */ CCommuWireless mWireless;
    /* b04 */ u8 pad_b04[0x4];
};

extern struct CaptureParentInfo gCaptureParentInfo;
