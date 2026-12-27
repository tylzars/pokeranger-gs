#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d2f50.h"

class CFieldContext;

struct Unk01ff8050B;
class CFieldToCaptureState;
struct Unkov002_020ee804;

extern Unk020a1e78 data_ov002_02121764;

class CFieldPartyManage : public CActorManage {
public:
    CFieldPartyManage() {}
    s32 func_ov002_020ea78c(struct Vec2 *a1);
    void func_ov002_020ea974();
    void func_ov002_020eab1c(s32 a1);
    s32 func_ov002_020eaa3c(s32 a1);
    void func_ov002_020eab28(struct Vec2 *a1);
    s32 func_ov002_020eaec8(Vec2 *a1, Vec2 *a2, s32 a3, Vec2 *a4, s32 a5);
    virtual void func_v5(CActor *a1);
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();
    static class CFieldPokemon *Next(ActorIterator *it) {
        return (class CFieldPokemon *) it->Next();
    }
    class CFieldPokemon *AddActor(CActor *a1, s32 a2) {
        return (class CFieldPokemon *) CActorManage::AddActor(a1, a2);
    }
    class CFieldPokemon *GetActor(u32 a1) {
        return (class CFieldPokemon *) CActorManage::GetActor(a1);
    }
    class CFieldPokemon *FindActor(s32 a1) {
        return (class CFieldPokemon *) CActorManage::FindActor(a1);
    }
    void func_ov002_020eb058(s32 a1, s32 a2);
    s32 func_ov002_020eb1e8();

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

class CFieldPartyNpc;

class CFieldPartyNpcManage : public CActorManage {
public:
    CFieldPartyNpcManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();
    void func_ov002_020eb454(struct Vec2 *a1);
    s32 func_ov002_020eb56c(struct Vec2 *a1);
    void func_ov002_020eb798(CFieldPartyNpc *a1);
    s32 func_ov002_020eb80c(s32 a1);
    s32 func_ov002_020eb8e0();
    s32 func_ov002_020eb958();
};

class CFieldToCaptureState : public CFieldState {
public:
    CFieldToCaptureState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 4 */ s32 mUnk_04;
};

extern class CFieldNormalState data_ov002_02126158;
extern class CFieldTargetClearState data_ov002_021261ec;
extern struct Unkov002_020dfeec gFieldMapJumpState;
extern class CFieldRidePokemonState gFieldRidePokemonState;
extern class CFieldGetoffPokemonState gFieldGetoffPokemonState;
extern class CFieldAuthoringEventState gFieldAuthoringEventState;
extern class CFieldToSignState gFieldToSignState;
extern class CFieldToTitleState gFieldToTitleState;
extern class CFieldMenuState gFieldMenuState;
extern class CFieldToFreeSkyState gFieldToFreeSkyState;
extern class CFieldToEventSkyState gFieldToEventSkyState;
extern class CFieldChapterJumpState gFieldChapterJumpState;
extern class CFieldRestartState gFieldRestartState;
extern class CFieldChargeState data_ov002_02129050;
extern class CFieldTeleportState data_ov002_021290c4;
extern class CFieldPokePortState data_ov002_02129140;
extern class CMultiPlayPartnerAddFieldPartyState data_ov002_021291c0;
extern class CFieldPartyAbsorbState data_ov002_02129234;
extern class CFieldToGameOverState data_ov002_02129244;
