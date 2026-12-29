#pragma once

#include "System/types.h"
#include "Graphics/BgFiles.h"
#include "Graphics/ObjFiles.h"
#include "Graphics/OamBuffer.h"
#include "Capture/Assist/PartyAssistMenuItem.h"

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
