#include "main/code_02021698.h"
#include "main/code_02020bd4.h"
#include "main/code_02005e20.h"
#include "main/code_0200e724.h"
#include "main/code_0203e6e4.h"
#include "main/code_02022000.h"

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
