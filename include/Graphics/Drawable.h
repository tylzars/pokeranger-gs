#pragma once

#include "System/unk_plain_types.h"

class IDrawableListener;
struct Vec2;

class CDrawable {
public:
    void AddToRendererTwin();
    void AddToRendererOtherTwin();
    CDrawable() : mDrawSortKey(0), mNext(0) {}
    virtual ~CDrawable() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position) = 0;
    virtual void SubmitDraw(IDrawableListener *listener) = 0;

    /* 4 */ s32 mDrawSortKey;
    /* 8 */ CDrawable *mNext;
};
