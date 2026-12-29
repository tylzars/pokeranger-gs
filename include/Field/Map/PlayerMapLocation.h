#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"
#include "Graphics/Drawable.h"

struct CommandListWriter;

struct CPlayerGauge;

class IDrawableListener;

class CPlayerMapLocation : public CDrawable {
public:
    CPlayerMapLocation();
    void ResetMapLocation();
    virtual ~CPlayerMapLocation();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    void NopUpdate(s32 frames);
    void Draw();
    void BuildMapCommandList();
    void AddFrame(struct CommandListWriter *writer);
    void AddAreaBox(struct CommandListWriter *writer, s32 area);
    void AddPlayerMarker(struct CommandListWriter *writer, s32 player);
    s32 GetLeftX();
    void SetPlayerArea(s32 playerIndex, u8 area) {
        mPlayerMask |= 1 << playerIndex;
        mPlayerAreas[playerIndex] = area;
    }

    /* 00c */ u8 mCommandList[0x500];
    /* 50c */ s32 mCommandListSize;
    /* 510 */ s32 mOffsetX;
    /* 514 */ s32 mOffsetY;
    /* 518 */ u8 mPlayerAreas[4];
    /* 51c */ u8 mAreaCount;
    /* 51d */ u8 mOwnAid;
    /* 51e */ u8 pad_51e[0x1];
    /* 51f */ u8 mPlayerMask;
    /* 520 */ u8 mVisible;
    /* 521 */ u8 mLockedExitArea;
    /* 522 */ u8 mUnused522;
    /* 523 */ u8 pad_523[0x1];
};

void AddCommandListRect(struct CommandListWriter *writer, s16 x, s16 y, s16 width, s16 height);
void NopPlayerMapLocation(void);
