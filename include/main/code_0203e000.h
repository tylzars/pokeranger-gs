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
    virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
    virtual void SubmitDraw(IDrawableListener *a1);
    void Clear();
    void SetData(struct ActorData *a1);
    BOOL ExtendTo(s32 a1, s32 a2);
    void StorePoints(s32 a1, s32 a2);
    BOOL AddPoint(s32 a1, s32 a2);
    BOOL GetLastPoint(struct Vec2 *a1);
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
