#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d6408_types.h"
#include "main/script_player.h"

class CBGText;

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
