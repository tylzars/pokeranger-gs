#pragma once

#include "System/types.h"

struct ScriptFunction;
struct ScriptImport;

/* the header of a loaded script file */
struct ScriptBlock {
    /* 00 */ struct ScriptBlock *mHeaderEnd;
    /* 04 */ struct ScriptFunction *mFunctions;
    /* 08 */ struct ScriptImport *mImports;
    /* 0c */ s32 mData;
    /* 10 */ struct ScriptBlock *mNext;
};
