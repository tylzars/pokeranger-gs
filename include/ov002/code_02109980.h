#pragma once

#include "unk_plain_types.h"
#include "main/code_02009000.h"
#include "main/code_02013b3c.h"
#include "main/code_0205c000.h"
#include "types.h"
#include "ov002/code_02105db8.h"

// Where the lobby upper screen draws the level points bar.
struct LevelPointsBarLayout {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Vec2 mTilePosition;
};

extern const struct LevelPointsBarLayout gLevelPointsBarLayout;
