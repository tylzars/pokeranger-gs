#pragma once

#include "types.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_021006d4.h"

struct Vec2;
// CCommuPlayer::PrintContentsMessage contentsKind
#define CONTENTS_MESSAGE_SPEED_UP 0
#define CONTENTS_MESSAGE_DAMAGE_CUT 1
#define CONTENTS_MESSAGE_POWER_UP 2
#define CONTENTS_MESSAGE_BOOST 3
#define CONTENTS_MESSAGE_POKEMON 4

class CCommuPlayer : public CFieldPlayer {
public:
    CCommuPlayer();
    virtual ~CCommuPlayer() {}
    void SetCapturing();
    void SetClearingObject(s32 objectId);
    void SetCapturingAndShowIcon();
    void HideCapturingIcon();
    void ResetColorAndTimers();
    void SetPlayerName(s32 aid);
    void PrintPlayerName();
    void ShowText();
    void HideText();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void StartMoveBySpeed(struct Vec2 *goal, s32 speed);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY);
    virtual s32 KnockBack(s32 speedX, s32 speedY, s32 frameCount, s32 damage, s32 invincibleFrames, s32 animId);
    virtual void ResetMoveState();
    void PrintContentsMessage(s32 contentsKind);

// set, never read
    /* 890 */ s32 mUnused890;
// set, never read
    /* 894 */ Vec2 mPlacedPosition;
// set, never read
    /* 89c */ Vec2 mLastPosition;
    /* 8a4 */ s32 mClearingObjectId;
// set, never read
    /* 8a8 */ u16 mLastFacingAngle;
    /* 8aa */ u8 mAid;
    /* 8ac */ CFieldPokemon mUnusedPokemon;
    /* 1110 */ CFieldCompanionState mCompanion;
    /* 1244 */ u8 pad_1244[0x4];
    /* 1248 */ CCommuTextPrimitive mTextPrimitive;
    /* 2350 */ u8 pad_2350[0x1c];
};
