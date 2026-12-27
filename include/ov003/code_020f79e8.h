#pragma once

#include "types.h"

struct CapturePokemonScriptSlot;

class CCapturePokemonScriptManage {
public:
    CCapturePokemonScriptManage();
    virtual ~CCapturePokemonScriptManage();
    struct ScriptBlock *GetScriptBlock(s32 a1);
    BOOL Release();
    void Init();
    BOOL LoadScript(s32 a1, s32 a2);
    BOOL UnloadScripts();

    /* 4 */ struct CapturePokemonScriptSlot *mSlots;
};
