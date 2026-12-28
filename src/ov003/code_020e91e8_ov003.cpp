#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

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
