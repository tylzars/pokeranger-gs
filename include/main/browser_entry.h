#pragma once

#include "types.h"

// BrowserEntry.mState, also PokemonDetail.mBrowserState: how much the Browser knows of a Pokemon
#define BROWSER_ENTRY_UNKNOWN 0
#define BROWSER_ENTRY_LISTED 1
#define BROWSER_ENTRY_MET 2
#define BROWSER_ENTRY_CAUGHT 3
#define BROWSER_ENTRY_CAUGHT_RANK_2 4
#define BROWSER_ENTRY_CAUGHT_RANK_1 5
#define BROWSER_ENTRY_CAUGHT_RANK_0 6
#define BROWSER_ENTRY_PARTNER 7
// What the save keeps of one Pokemon in the Browser.
struct BrowserEntry {
    /* 0 */ u8 mState;
    /* 1 */ u8 mCaptureCount;
};
