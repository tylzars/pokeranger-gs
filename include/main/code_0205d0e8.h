#pragma once

#include "types.h"

class SaveData;
struct LevelRow;

struct LevelRow {
    /* 0 */ s32 mPointsNeeded;
    /* 4 */ u16 mGaugeMax;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[9];
};

extern const u8 gCustomUpgradeLimits[];
extern class UnkStruct_020bd41c data_020bd41c;

void SetMapStateStored(SaveData *save, s32 mapId);
void SetTargetObjectState(SaveData *save, s32 mapId, s32 target, s32 state);
s32 GetCaptureCount(SaveData *save, u32 number);
void SetCaptureCount(SaveData *save, u32 number, s32 count);
