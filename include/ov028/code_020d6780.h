#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_0207638c.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
class CDemoLargeBmpMap;
struct DemoLargeBmpMapObject;

class CDemoLargeBmpMapLayerPlane : public CDrawable {
public:
    void BuildCommandLists(s32 texAddress, s32 plttAddress, s32 texFormat, s32 polygonId, s32 alpha,
                           s32 isColor0Transparent);
    CDemoLargeBmpMapLayerPlane();
    virtual ~CDemoLargeBmpMapLayerPlane();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    void SetTilePalette(s32 tileIndex, s32 plttAddress, s32 texFormat);

    /* 000c */ u8 mSetupList[0x60];
    /* 006c */ u8 mTileList[0xc684];
    /* c6f0 */ s32 mSetupListSize;
    /* c6f4 */ s32 mTileListSize;
    /* c6f8 */ s32 mUnusedC6F8;
    /* c6fc */ s32 mPlttAddress;
    /* c700 */ struct CommandListWriter mMatrixWriter;
    /* c714 */ struct CommandListWriter mTranslateWriter;
    /* c728 */ u8 pad_c728[0x8];
    /* c730 */ u32 *mTilePaletteWords[20][32];
    /* d130 */ MtxFx43 mMatrix;
};

struct DemoLargeBmpMapObject {
    /* 00 */ s32 mTexAddress;
    /* 04 */ s32 mPlttIndex;
    /* 08 */ u16 mX;
    /* 0a */ u16 mY;
    /* 0c */ s16 mDrawX;
    /* 0e */ s16 mDrawY;
    /* 10 */ struct DemoLargeBmpMapObject *mNext;
    /* 14 */ s32 mLayerIndex;
};

class CDemoLargeBmpMapLayerObjects : public CDrawable {
public:
    CDemoLargeBmpMapLayerObjects();
    virtual ~CDemoLargeBmpMapLayerObjects();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    void AddObject(struct DemoLargeBmpMapObject *object, s32 layer);

    /* 0c */ struct DemoLargeBmpMapObject *mFirstObject;
    /* 10 */ s32 mDepth;
    /* 14 */ s16 mScreenX;
    /* 16 */ s16 mScreenY;
    /* 18 */ s32 mTexFormat;
    /* 1c */ u8 mPolygonId;
    /* 1d */ u8 mAlpha;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mPlttAddress;
};
