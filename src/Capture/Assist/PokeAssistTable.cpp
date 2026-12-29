#include "Capture/Assist/PokeAssistTable.h"
#include "Capture/Player/CapturePlayer.h"

const PokeAssistData gPokeAssistData[7] = {
    {{0, 0, 1}, 10}, {{0, 0, 0}, 0},        {{5242930, 150, 1}, 15}, {{20, 0, 1}, 15},
    {{0, 0, 1}, 10}, {{327681, 15, 1}, 15}, {{1, 0, 0}, 5},
};

PokeAssistTable gPokeAssistTable;

void PokeAssistTable::Clear() {
    mData = NULL;
}

void PokeAssistTable::Init() {
    mData = gPokeAssistData;
}

const PokeAssistData *PokeAssistTable::GetData(s32 kind) {
    return mData + kind;
}

void CCapturePokeAssist::InitData() {
    mData = gPokeAssistTable.GetData(GetKind());
}
