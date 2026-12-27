#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"

class IDrawableListener;
struct ActorData;

class CFieldCaptureLine : public CDrawable {
public:
    CFieldCaptureLine() : mPointCount(0), mLengthLimit(0x400000), mColor(0x3ff) {
        mDrawSortKey = 0x7fffffff;
    }
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    void Clear();
    void SetData(struct ActorData *data);
    BOOL ExtendTo(s32 targetX, s32 targetY);
    void StorePoints(s32 slot, s32 overwrite);
    BOOL AddPoint(s32 a1, s32 a2);
    BOOL GetLastPoint(struct Vec2 *point);
    void Draw();

    /* 00c */ Vec2 mPoints[255];
    /* 804 */ u8 pad_804[0x4];
    /* 808 */ s32 mSegmentLengths[256];
    /* c08 */ u32 mPointCount;
    /* c0c */ s32 mLength;
    /* c10 */ s32 mLengthLimit;
    /* c14 */ u16 mColor;
    /* c18 */ u8 pad_c18[0x8];
    /* c20 */ struct ActorData *mData;
    /* c24 */ s32 mPaletteNo;
};

extern CFieldCaptureLine gFieldCaptureLine;
