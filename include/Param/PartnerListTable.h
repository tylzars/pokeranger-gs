#pragma once

#include "System/types.h"
#include "EnvEffect/EnvEffectManage.h"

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

class MenuManager;

struct PartnerListRow {
    /* 0 */ u16 mPokemonId;
    /* 2 */ u16 mGroupPokemonId;
    /* 4 */ u16 mGroup;
    /* 6 */ u8 mMessageIndex;
};

extern class PartnerListTable gPartnerListTable;

extern BOOL gRestoresPartnerList;
