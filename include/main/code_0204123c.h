#pragma once

#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

class IDrawableListener;

class CFieldUpperMap;
struct TexturePalette;

class CCaptureBG;
struct CaptureData;
// CCaptureBG.mLoadState
#define CAPTURE_BG_STATE_LOADING 0
#define CAPTURE_BG_STATE_LOADED 2
#define CAPTURE_BG_STATE_READY 3

class CCaptureBG : public CDrawable {
public:
    CCaptureBG()
        : mTexture(0), mTexturePalette(0), mDepth(0), mLoadState(CAPTURE_BG_STATE_LOADING), mAlpha(0x1f),
          mPolygonId(0) {}
    virtual ~CCaptureBG() {}
    virtual s32 SetupDraw(s32 depth, struct Vec2 *params);
    virtual void SubmitDraw(IDrawableListener *listener);
    s32 Load(s32 charFileId, s32 paletteFileId);
    void Release();
    void BuildCommandLists();
    void Update();
    void LoadByIndex(s32 index);
    void SetPosition(s32 xPos, s32 yPos);

    /* 00c */ CNCGRFile mCharFile;
    /* 028 */ CNCLRFile mPaletteFile;
    /* 044 */ class CTexture *mTexture;
    /* 048 */ struct TexturePalette *mTexturePalette;
    /* 04c */ s32 mX;
    /* 050 */ s32 mY;
    /* 054 */ u8 mSetupList[0x50];
    /* 0a4 */ u8 mQuadList[0x80];
    /* 124 */ s32 mSetupListSize;
    /* 128 */ s32 mQuadListSize;
    /* 12c */ s16 mDepth;
    /* 12e */ u8 mLoadState;
    /* 12f */ u8 mAlpha;
    /* 130 */ u8 mPolygonId;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mColor;
};

void InitCaptureData(struct CaptureData *data);
