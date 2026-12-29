#pragma once

#include "System/types.h"
#include "Commu/CommuDataManager.h"
#include "Commu/CommuScene.h"
#include "Commu/Wireless/CommuWireless.h"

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
