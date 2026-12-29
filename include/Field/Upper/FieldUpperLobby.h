#pragma once

#include "System/unk_plain_types.h"
#include "Message/MessageFiles.h"

// Where the lobby upper screen draws the level points bar.
struct LevelPointsBarLayout {
// set, never read
    /* 0 */ s32 mUnused00;
    /* 4 */ struct Vec2 mTilePosition;
};

extern const struct LevelPointsBarLayout gLevelPointsBarLayout;
