#include "Script/ScriptData.h"
#include "Scene/SceneIdMethods.h"

CScriptData::CScriptData() {}

CScriptData::~CScriptData() {}

s32 CScriptData::OnLoad() {
    return GetScriptBlock() != 0;
}

ScriptBlock *CScriptData::GetScriptBlock() {
    ScriptBlock *block;

    block = (ScriptBlock *) mData;
    if (block && block->mHeaderEnd < block) {
        ((s32(*)(...)) RelocateScriptBlock)(block);
    }
    return block;
}

SoundManager gSoundManager;
