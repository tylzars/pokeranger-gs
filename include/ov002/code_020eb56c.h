#pragma once

#include "types.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"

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
    virtual void OnCollision(CFieldActor *a1, s32 a2) {}
};

class CFieldActor : public CActor, public IFieldCollisionListener {
public:
    CFieldActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void Disable() {
        CActorEffect *v2;

        mEnabled = 0;
        for (s32 v1 = 0; v1 < 4; v1++) {
            v2 = mUnk_5b0[v1];
            if (v2) {
                v2->StopEffect(0);
            }
        }
    }
    virtual void SetPositionAndHeight(s32 a1, s32 a2, s32 a3);
    virtual void SetPositionXY(s32 a1, s32 a2);
    virtual void SetPosition(struct Vec2 *a1);
    virtual s32 GetColor() {
        return mUnk_7da;
    }
    virtual void SetSolidColor(s32 a1) {
        mDrawImp.SetSolidColor(a1);
        SetColor(a1);
    }
    virtual void ClearSolidColor();
    virtual void SetColor(s32 a1);
    virtual void RestoreState(struct ActorSaveState *a1);
    virtual s32 func_v22(struct Vec2 a1);
    virtual void func_v23() {}
    virtual s32 func_v24();
    virtual s32 func_v25() {
        return (s8) mUnk_7b8;
    }

    void SetTouchFunction(char *a1);
    void EnableFootSteps(s32 a1, s32 a2);
    void StartOutlineFlash(s32 a1, s32 a2);
    void StartAlphaFade(s32 a1, s32 a2);
    void func_ov002_020d4140_inline(s32 a1, s32 a2) {
        mUnk_7b4 = a1;
        mUnk_7b5 = a2;
    }
    BOOL func_ov002_020e9be0_inline(u32 a1) {
        return (mUnk_7dc & a1) != 0;
    }
    void func_ov002_020e71a8_inline(s32 a1) {
        mUnk_7c4 = a1;
        mUnk_7c8 = a1;
    }
    s32 func_ov002_020f7514_inline() {
        return mAnimPlayer.mHeight;
    }
    void UpdateIcon();
    void ShowShadow();
    void SetShadowScale(s32 a1, s32 a2);
    void func_ov002_02106004();
    void DisableFootSteps();
    void PlayFootStep(s32 a1, s32 a2);

    /* 1d8 */ CActorIcon mUnk_1d8;
    /* 5b0 */ CActorEffect *mUnk_5b0[4];
    /* 5c0 */ s32 mUnk_5c0[4];
    /* 5d0 */ s32 mUnk_5d0[4];
    /* 5e0 */ CActor mUnk_5e0;
    /* 7b4 */ s8 mUnk_7b4;
    /* 7b5 */ s8 mUnk_7b5;
    /* 7b6 */ s16 mUnk_7b6;
    /* 7b8 */ u8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ s16 mUnk_7ba;
    /* 7bc */ u16 mUnk_7bc;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ struct FieldCamera *mFieldCamera;
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ struct Vec2 mUnk_7cc;
    /* 7d4 */ u16 mUnk_7d4;
    /* 7d6 */ s16 mUnk_7d6;
    /* 7d8 */ s16 mUnk_7d8;
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ Vec2 mUnk_7e4;
    /* 7ec */ s16 mUnk_7ec;
    /* 7ee */ s16 mUnk_7ee;
};

struct CFieldActorManage : public CActorManage {
    using CActorManage::func_v3;
    virtual void func_v3();
    void func_ov002_02105c3c();
    void func_ov002_02105cac();
};

class CFieldTargetObjectManage : public CFieldActorManage {
public:
    virtual ~CFieldTargetObjectManage() {}
    virtual CActor *func_v8();
    class CFieldTargetObject *GetActor(u32 a1) {
        return (class CFieldTargetObject *) CActorManage::GetActor(a1);
    }
    class CFieldTargetObject *FindActor(s32 a1) {
        return (class CFieldTargetObject *) CActorManage::FindActor(a1);
    }
    static class CFieldTargetObject *Next(struct ActorIterator *it) {
        return (class CFieldTargetObject *) it->Next();
    }
    class CFieldTargetObject *GetUnk08(s32 i) {
        return (class CFieldTargetObject *) mActors[i];
    }
    void RestoreStatesAndMarkers(class CCommuDataManager *a1);
    void UpdateLocally(s32 a1, class CFieldContext *a2, CCommuDataManager *a3);
    void UpdateFromCommuStates(s32 a1, class CFieldContext *a2, CCommuDataManager *a3);
    void SetFieldCamera(struct FieldCamera *a1);
    CFieldTargetObject *CreateTargetObject(s32 a1);
    CFieldTargetObject *AddTargetObject(s32 a1);

    /* 14 */ s32 mUnk_14;
};

// Bit of a collision shape: it is tested.
#define FIELD_SHAPE_ENABLED 2
// Bit of a collision shape: the last sweep that tested it hit it.
#define FIELD_SHAPE_TOUCHING 1
// Bit of a collision shape: hit in this sweep, not tested again.
#define FIELD_SHAPE_HIT 4
// A rectangle or capsule that actors collide with, linked into one of the field's lists.
struct Unkov002_020f83c4D {
    Unkov002_020f83c4D() : mUnk_00(0), mUnk_04(0), mUnk_18(0), mUnk_1c(0) {}

    /* 00 */ struct Unkov002_020f83c4D *mUnk_00;
    /* 04 */ IFieldCollisionListener *mUnk_04;
    /* 08 */ struct UnkS32x4 mUnk_08;
    /* 18 */ u32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};
