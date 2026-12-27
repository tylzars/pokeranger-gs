#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"
#include "ov003/code_020ec980.h"

struct CG2DCell;
struct EffectivenessFactors;
struct EffectivenessRow;

struct EffectivenessFactors {
    /* 0 */ s32 mFactors[4];
};

struct EffectivenessRow {
    /* 0 */ s32 mLevels[18];
};

extern struct EffectivenessRow gEffectivenessTable[];

void NopPartyAssistMenu(void);
s32 GetEffectivenessLevel(s32 assistKind, s32 rateIndex);
s32 GetEffectivenessFactor(s32 assistKind, s32 rateIndex);
s32 ApplyEffectiveness(s32 value, s32 assistKind, s32 rateIndex);
