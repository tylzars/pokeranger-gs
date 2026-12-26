#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "sound_archive_stream.h"

union Unk020702e4D {
    /* 0 */ u16 mUnk_00[2];
};

typedef enum Unk020702e4E {
    UNK_0205F2FC_E_0,
    UNK_0205F2FC_E_1,
} Unk020702e4E;

extern const s8 sStepIndexDeltas[];
extern const s16 sStepSizes[];
extern OSMutex sDecodeMutex;

void ExecLoadCommand(LoadCommand *a0);
