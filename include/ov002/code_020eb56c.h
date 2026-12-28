#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_02012314.h"
// bits of CFieldActor.mFieldFlags
#define FIELD_ACTOR_FOOTSTEPS 1
#define FIELD_ACTOR_MAP_COLLISION 2
#define FIELD_ACTOR_ANIM_LOCKED 4
#define FIELD_ACTOR_AUTO_WALK_ANIM 8
#define FIELD_ACTOR_BLOCKED 0x10
#define FIELD_ACTOR_ALWAYS_DRAWN 0x20
#define FIELD_ACTOR_IGNORES_PAUSE 0x40
#define FIELD_ACTOR_CAN_BE_SHADED 0x80
#define FIELD_ACTOR_SHADED 0x100
#define FIELD_ACTOR_FIXED_FOOT_SOUND 0x200
// CFieldActor.mLeaveState
#define FIELD_ACTOR_LEAVE_NONE 0
#define FIELD_ACTOR_LEAVE_MOVE 1
#define FIELD_ACTOR_LEAVE_JUMP 2
// CFieldActor.mEffectKinds
#define FIELD_EFFECT_KIND_FACING 0
#define FIELD_EFFECT_KIND_OUTSIDE_SPOT 1

class CActorManage;
class CFieldPartyNpcManage;

class CFieldActor;
class CActorEffect;
class CCommuDataManager;
class CFieldContext;
class CFieldTargetObject;
struct FieldCamera;

class IFieldCollisionListener {
public:
    virtual void OnCollision(CFieldActor *actor, s32 contactState) {}
};

class CFieldActor : public CActor, public IFieldCollisionListener {
public:
    CFieldActor();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Reset();
    virtual void Disable() {
        CActorEffect *effect;

        mEnabled = 0;
        for (s32 i = 0; i < 4; i++) {
            effect = mEffects[i];
            if (effect) {
                effect->StopEffect(0);
            }
        }
    }
    virtual void SetPositionAndHeight(s32 x, s32 y, s32 height);
    virtual void SetPositionXY(s32 x, s32 y);
    virtual void SetPosition(struct Vec2 *target);
    virtual s32 GetColor() {
        return mBaseColor;
    }
    virtual void SetSolidColor(s32 color) {
        mDrawImp.SetSolidColor(color);
        SetColor(color);
    }
    virtual void ClearSolidColor();
    virtual void SetColor(s32 color);
    virtual void RestoreState(struct ActorSaveState *state);
    virtual s32 StartLeavingView(struct Vec2 viewCenter);
    virtual void OnLeaveJump() {}
    virtual BOOL IsFootStepAnim();
    virtual s32 GetFootStepInterval() {
        return (s8) mFootStepInterval;
    }

    void SetTouchFunction(char *name);
    void EnableFootSteps(s32 seqArcIndex, s32 interval);
    void StartOutlineFlash(s32 color, s32 frames);
    void StartAlphaFade(s32 alpha, s32 frames);
    void SetFootStepEffectPosition(s32 x, s32 y) {
        mFootStepEffectX = x;
        mFootStepEffectY = y;
    }
    BOOL HasFieldFlag(u32 flags) {
        return (mFieldFlags & flags) != 0;
    }
    void SetUniformShadowScale(s32 scale) {
        mShadowScaleX = scale;
        mShadowScaleY = scale;
    }
    s32 GetCurrentAnimHeight() {
        return mAnimPlayer.mHeight;
    }
    void UpdateIcon();
    void ShowShadow();
    void SetShadowScale(s32 width, s32 height);
    void AddCollisionShape();
    void DisableFootSteps();
    void PlayFootStep(BOOL playsSound, BOOL showsEffect);

    /* 1d8 */ CActorIcon mIcon;
    /* 5b0 */ CActorEffect *mEffects[4];
    /* 5c0 */ s32 mEffectPointIndices[4];
    /* 5d0 */ s32 mEffectKinds[4];
    /* 5e0 */ CActor mShadow;
    /* 7b4 */ s8 mFootStepEffectX;
    /* 7b5 */ s8 mFootStepEffectY;
    /* 7b6 */ s16 mFootStepSeqArc;
    /* 7b8 */ u8 mFootStepInterval;
    /* 7b9 */ s8 mPrevFootStepFrame;
    /* 7ba */ s16 mFootStepEffectIdOffset;
    /* 7bc */ u16 mEffectAngleOffset;
    /* 7be */ u8 mFadeStartAlpha;
    /* 7bf */ u8 mFadeGoalAlpha;
    /* 7c0 */ struct FieldCamera *mFieldCamera;
    /* 7c4 */ s32 mShadowScaleX;
    /* 7c8 */ s32 mShadowScaleY;
    /* 7cc */ struct Vec2 mShadowOffset;
    /* 7d4 */ u16 mFlashColor;
    /* 7d6 */ s16 mFlashFrames;
    /* 7d8 */ s16 mFlashFrameCount;
    /* 7da */ u16 mBaseColor;
    /* 7dc */ s32 mFieldFlags;
    /* 7e0 */ s32 mLeaveState;
    /* 7e4 */ Vec2 mLeaveViewCenter;
    /* 7ec */ s16 mFadeFrames;
    /* 7ee */ s16 mFadeFrameCount;
};

struct CFieldActorManage : public CActorManage {
    virtual void Draw();
    void HideQuestIcons();
    void ShowQuestIcons();
};

class CFieldTargetObjectManage : public CFieldActorManage {
public:
    virtual ~CFieldTargetObjectManage() {}
    virtual CActor *CreateActor();
    class CFieldTargetObject *GetActor(u32 index) {
        return (class CFieldTargetObject *) CActorManage::GetActor(index);
    }
    class CFieldTargetObject *FindActor(s32 id) {
        return (class CFieldTargetObject *) CActorManage::FindActor(id);
    }
    static class CFieldTargetObject *Next(struct ActorIterator *it) {
        return (class CFieldTargetObject *) it->Next();
    }
    class CFieldTargetObject *GetTargetObjectAt(s32 i) {
        return (class CFieldTargetObject *) mActors[i];
    }
    void RestoreStatesAndMarkers(class CCommuDataManager *commuData);
    void UpdateLocally(s32 frames, class CFieldContext *context, CCommuDataManager *commuData);
    void UpdateFromCommuStates(s32 frames, class CFieldContext *context, CCommuDataManager *commuData);
    void SetFieldCamera(struct FieldCamera *camera);
    CFieldTargetObject *CreateTargetObject(s32 kind);
    CFieldTargetObject *AddTargetObject(s32 kind);

    /* 14 */ s32 mFirstObjectId;
};

// Bit of a collision shape: it is tested.
#define FIELD_SHAPE_ENABLED 2
// Bit of a collision shape: the last sweep that tested it hit it.
#define FIELD_SHAPE_TOUCHING 1
// Bit of a collision shape: hit in this sweep, not tested again.
#define FIELD_SHAPE_HIT 4
// A rectangle or capsule that actors collide with, linked into one of the field's lists.
struct FieldCollisionShape {
    FieldCollisionShape() : mNext(0), mListener(0), mFlags(0), mIsCapsule(FALSE) {}

    /* 00 */ struct FieldCollisionShape *mNext;
    /* 04 */ IFieldCollisionListener *mListener;
    /* 08 */ struct RectS32 mRect;
    /* 18 */ u32 mFlags;
    /* 1c */ s32 mIsCapsule;
};
