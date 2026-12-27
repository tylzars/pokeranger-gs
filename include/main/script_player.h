#pragma once

#include "types.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d6408_types.h"

/* The members of an overlay's script player: the script it loads, a second one that is asked first, the runner and
   its stack of N words. */
template <s32 N> struct TScriptPlayerData {
    /* 000 */ CScriptData mScript;
    /* 018 */ CScriptData mCommonScript;
    /* 030 */ ScriptRunner mRunner;
    /* 054 */ u8 mStack[N * 4];
    /* 054 + N * 4 */ s32 mUnusedResult;
};
