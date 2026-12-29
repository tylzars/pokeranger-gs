#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"

struct PlayerSelectActor {
    /* 00 */ s32 mFileId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mSortKey;
    /* 10 */ s32 mAnim;
};

extern const struct PlayerSelectActor gPlayerSelectActors[9];

class CPlayerSelectScene;

extern const struct RectS16 gPlayerSelectTouchRects[];
