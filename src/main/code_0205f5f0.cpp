#include "unk_plain_types.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"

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
