#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

class CMultiPlayLevelUpScene;
struct PartnerListRow;

class PartnerListTable {
public:
    void NopPartnerListTable();
    void Unload();
    void Load(s32 a1);
    struct PartnerListRow *GetEntry(s32 a1);

    /* 00 */ CCsv2BinData mRows;
};

BOOL UpdateHiddenButtonTouch(CMultiPlayLevelUpScene *scene);
