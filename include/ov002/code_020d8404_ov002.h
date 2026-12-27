#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d2f50.h"

class CFieldContext;

struct Unk01ff8050B;
class CFieldToCaptureState;

extern Unk020a1e78 data_ov002_02121764;

// which groups CFieldPartyManage absorbs or releases, as bits
#define ABSORB_PARTY_POKEMON 1
#define ABSORB_PARTY_NPCS 2
#define ABSORB_PARTNER_POKEMON 4
class CFieldPartyManage : public CActorManage {
public:
    CFieldPartyManage() {}
    s32 PlaceAt(struct Vec2 *a1);
    void UpdateArrangement();
    void UpdatePartyActorsWrapper(s32 a1);
    s32 UpdatePartyActors(s32 a1);
    void ArrangeAround(struct Vec2 *a1);
    BOOL IsPathBlocked(Vec2 *a1, Vec2 *a2, s32 a3, Vec2 *a4, s32 a5);
    virtual void RemoveActor(CActor *a1);
    virtual void UpdateActors(s32 a1);
    virtual CActor *CreateActor();
    static class CFieldPokemon *Next(ActorIterator *it) {
        return (class CFieldPokemon *) it->Next();
    }
    class CFieldPokemon *AddActor(CActor *a1, BOOL a2) {
        return (class CFieldPokemon *) CActorManage::AddActor(a1, a2);
    }
    class CFieldPokemon *GetActor(u32 a1) {
        return (class CFieldPokemon *) CActorManage::GetActor(a1);
    }
    class CFieldPokemon *FindActor(s32 a1) {
        return (class CFieldPokemon *) CActorManage::FindActor(a1);
    }
    void SetAbsorbing(s32 a1, s32 a2);
    BOOL IsAbsorbChangePending();

    /* 14 */ BOOL mIsArranged;
    /* 18 */ BOOL mIsAbsorbing;
    /* 1c */ s32 mAbsorbMask;
    /* 20 */ s32 mPrevPlayerX;
    /* 24 */ s32 mPrevPlayerY;
    /* 28 */ BOOL mIsPlaced;
};

class CFieldPartyNpc;

class CFieldPartyNpcManage : public CActorManage {
public:
    CFieldPartyNpcManage() {}
    virtual void UpdateActors(s32 a1);
    virtual CActor *CreateActor();
    void PlaceAt(struct Vec2 *a1);
    s32 ArrangeAround(struct Vec2 *a1);
    void SetFollowTargets(CFieldPartyNpc *a1);
    s32 SetAbsorbing(s32 a1);
    BOOL IsAbsorbPending();
    BOOL IsReleasePending();
};

class CFieldToCaptureState : public CFieldState {
public:
    CFieldToCaptureState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

// set, never read
    /* 4 */ s32 mUnused04;
};

extern class CFieldNormalState gFieldNormalState;
extern class CFieldTargetClearState gFieldTargetClearState;
extern struct FieldMapJumpStateHolder gFieldMapJumpState;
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
extern class CFieldChargeState gFieldChargeState;
extern class CFieldTeleportState gFieldTeleportState;
extern class CFieldPokePortState gFieldPokePortState;
extern class CMultiPlayPartnerAddFieldPartyState gMultiPlayPartnerAddFieldPartyState;
extern class CFieldPartyAbsorbState gFieldPartyAbsorbState;
extern class CFieldToGameOverState gFieldToGameOverState;
