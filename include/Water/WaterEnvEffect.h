#pragma once

#include "Script/script_player.h"
#include "System/types.h"
#include "Capture/Assist/CapturePartyAssistHits.h"

class CWaterObjTitle : public CActor {
public:
    CWaterObjTitle();
    virtual ~CWaterObjTitle();
    virtual void Update(s32 frames);
    virtual void Draw();
    void Show(s32 dataFileId, s32 x, s32 y);

    /* 1d4 */ s32 mDataFileId;
};

struct WaterScriptPlayer : public TScriptPlayerData<0x80> {
    WaterScriptPlayer();
    ~WaterScriptPlayer();
    void Start();
    void StartFunction(s8 *name);
    void RunCommonOrOwnFunction(s8 *name);
    void StartCommonOrOwnFunction(s8 *name);
    void Unload();
    void Load(s32 fileId);
    s32 Update();
};

struct CWaterUpper {
    CWaterUpper();
    ~CWaterUpper();
    void Load();

    /* 0 */ s32 mUnused00;
};

struct WaterInfoText {
    WaterInfoText();
    ~WaterInfoText();

    /* 0 */ s32 mMessageId;
};

extern u8 gWaterInitFunctionName[];
