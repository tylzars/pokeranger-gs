#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"

struct DemoBlinkingMessage;
struct DemoMenuSprite;
struct DemoMenu;
struct DemoMenuItem;

struct DemoMenuItem {
    /* 0 */ BOOL mIsShown;
    /* 4 */ const struct RectS16 *mRect;
};

extern const struct RectS16 gDemoMenuRects[];
extern const struct RectS16 gDemoSaveMenuRects[];
