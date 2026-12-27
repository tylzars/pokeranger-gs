#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct CommandListWriter;

struct CPlayerGauge;
#include "main/code_02012314.h"

class IDrawableListener;
struct Unk020bd31c;

class CPlayerMapLocation : public CDrawable {
public:
    CPlayerMapLocation();
    void ResetMapLocation();
    virtual ~CPlayerMapLocation();
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    void NopUpdate(s32 a1);
    void Draw();
    void BuildMapCommandList();
    void AddFrame(struct CommandListWriter *a1);
    void AddAreaBox(struct CommandListWriter *a1, s32 a2);
    void AddPlayerMarker(struct CommandListWriter *a1, s32 a2);
    s32 GetLeftX();
    void func_ov003_020fefb4_inline(s32 a1, u8 a2) {
        mPlayerMask |= 1 << a1;
        mPlayerAreas[a1] = a2;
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
    /* 522 */ u8 mUnk_522;
    /* 523 */ u8 pad_523[0x1];
};

void AddCommandListRect(struct CommandListWriter *writer, s16 x, s16 y, s16 width, s16 height);
void NopPlayerMapLocation(void);
