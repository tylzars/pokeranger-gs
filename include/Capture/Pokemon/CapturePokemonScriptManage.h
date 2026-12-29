#pragma once

#include "System/types.h"

struct CapturePokemonScriptSlot;

class CCapturePokemonScriptManage {
public:
    CCapturePokemonScriptManage();
    virtual ~CCapturePokemonScriptManage();
    struct ScriptBlock *GetScriptBlock(s32 fileId);
    BOOL Release();
    void Init();
    BOOL LoadScript(s32 index, s32 fileId);
    BOOL UnloadScripts();

    /* 4 */ struct CapturePokemonScriptSlot *mSlots;
};
