#include "unk_plain_types.h"
#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

MultiPlayLevelTable gMultiPlayLevelTable;

void MultiPlayLevelTable::NopMultiPlayLevelTable() {}

void MultiPlayLevelTable::Unload() {
    mFile.Unload();
}

void MultiPlayLevelTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct MultiPlayLevelRow *MultiPlayLevelTable::GetEntry(s32 level) {
    return (struct MultiPlayLevelRow *) mFile.GetRow(level);
}

s32 MultiPlayLevelTable::GetGaugeMax(s32 level) {
    struct MultiPlayLevelRow *row;

    row = GetEntry(level);
    return row ? row->mGaugeMax : 0xa;
}

s32 MultiPlayLevelTable::GetLineLength(s32 level) {
    return 0x1c0;
}

s32 MultiPlayLevelTable::GetPower(s32 level) {
    struct MultiPlayLevelRow *row;

    row = GetEntry(level);
    return row ? row->mPower : 1;
}

s32 MultiPlayLevelTable::GetDamageCutUpgrade(s32 level) {
    return 0;
}

s32 MultiPlayLevelTable::GetChargeUpgrade(s32 level) {
    return 0x3c;
}

s32 MultiPlayLevelTable::GetPowerBonus(s32 level) {
    return 0;
}

s32 MultiPlayLevelTable::GetLowGaugeUpgrade(s32 level) {
    return 0;
}

s32 MultiPlayLevelTable::GetLevelPointsNeeded(s32 level) {
    struct MultiPlayLevelRow *row;

    row = GetEntry(level);
    return row ? row->mLevelPointsNeeded : -1;
}
