#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020422a4.h"
#include "main/code_02044f34.h"
#include "main/code_02048510.h"

struct CommuActorStates {
    /* 0 */ u8 mPackedStates[0xc];
};

struct CommuCaptureCommand {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u16 mUnk_04[4];
};

struct CaptureTouchData {
    /* 0 */ u8 pad_00[2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mPointCount;
    /* 4 */ u8 mPoints[1];
};

struct CaptureParentInfo {
    /* 00 */ s32 mPlayerCount;
    /* 04 */ s32 mUnk_04[6];
    /* 1c */ s32 mPokemonCount;
    /* 20 */ s32 mUnk_20[3];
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

extern struct CaptureParentInfo data_ov003_0211de04;
