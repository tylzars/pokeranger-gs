#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct DemoBlinkingMessage;
struct DemoMenuSprite;
struct DemoMenu;
struct DemoMenuItem;

struct DemoMenuItem {
    /* 0 */ BOOL mIsShown;
    /* 4 */ const struct UnkS16x4 *mRect;
};

extern const struct UnkS16x4 gDemoMenuRects[];
extern const struct UnkS16x4 gDemoSaveMenuRects[];
