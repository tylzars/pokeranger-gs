#pragma once

#include "unk_plain_types.h"
#include "main/code_02012764.h"
#include "types.h"

class IDrawableListener;

class CDrawable {
public:
    void AddToRendererTwin();
    void AddToRendererOtherTwin();
    CDrawable() : mDrawSortKey(0), mNext(0) {}
    virtual ~CDrawable() {}
    virtual s32 SetupDraw(s32 a1, struct Vec2 *a2) = 0;
    virtual void SubmitDraw(IDrawableListener *listener) = 0;

    /* 4 */ s32 mDrawSortKey;
    /* 8 */ CDrawable *mNext;
};
