#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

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
