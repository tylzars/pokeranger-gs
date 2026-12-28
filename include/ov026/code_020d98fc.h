#pragma once

#include "types.h"
#include "main/code_02022580.h"

class CMultiPlayLevelUpScene;
struct PartnerListRow;

class PartnerListTable {
public:
    void NopPartnerListTable();
    void Unload();
    void Load(s32 fileId);
    struct PartnerListRow *GetEntry(s32 index);

    /* 00 */ CCsv2BinData mRows;
};

BOOL UpdateHiddenButtonTouch(CMultiPlayLevelUpScene *scene);
