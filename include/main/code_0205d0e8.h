#pragma once

#include "System/types.h"

class SaveData;
struct LevelRow;

struct LevelRow {
    /* 0 */ s32 mPointsNeeded;
    /* 4 */ u16 mGaugeMax;
    /* 6 */ u16 mPower;
    /* 8 */ s32 pad_08[9];
};

extern const u8 gCustomUpgradeLimits[];
extern class LevelTable gLevelTable;

void SetMapStateStored(SaveData *save, s32 mapId);
void SetTargetObjectState(SaveData *save, s32 mapId, s32 target, s32 state);
s32 GetCaptureCount(SaveData *save, u32 number);
void SetCaptureCount(SaveData *save, u32 number, s32 count);
