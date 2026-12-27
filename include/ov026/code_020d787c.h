#pragma once

#include "types.h"

class MenuManager;
struct CMultiPlayPartnerInfo;
struct PartnerListRow;

struct PartnerListRow {
    /* 0 */ u16 mPokemonId;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ u8 mMessageIndex;
};

extern class PartnerListTable gPartnerListTable;

class CMultiPlayLevelUpScene;

extern BOOL gRestoresPartnerList;

class CMultiPlayLevelUpScene;
