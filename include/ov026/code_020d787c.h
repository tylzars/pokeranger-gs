#pragma once

#include "System/types.h"

class MenuManager;
struct PartnerListRow;

struct PartnerListRow {
    /* 0 */ u16 mPokemonId;
    /* 2 */ u16 mGroupPokemonId;
    /* 4 */ u16 mGroup;
    /* 6 */ u8 mMessageIndex;
};

extern class PartnerListTable gPartnerListTable;

extern BOOL gRestoresPartnerList;
