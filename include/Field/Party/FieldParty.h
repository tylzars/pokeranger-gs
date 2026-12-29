#pragma once

#include "System/unk_plain_types.h"
#include "Field/FieldContext.h"
#include "Field/FieldScene.h"

class CFieldContext;

class CFieldToCaptureState;

// which groups CFieldPartyManage absorbs or releases, as bits
#define ABSORB_PARTY_POKEMON 1
#define ABSORB_PARTY_NPCS 2
#define ABSORB_PARTNER_POKEMON 4
class CFieldPartyManage : public CActorManage {
public:
    CFieldPartyManage() {}
    s32 PlaceAt(struct Vec2 *position);
    void UpdateArrangement();
    void UpdatePartyActorsWrapper(s32 frameStep);
    s32 UpdatePartyActors(s32 frameStep);
    void ArrangeAround(struct Vec2 *center);
    BOOL IsPathBlocked(Vec2 *start, Vec2 *goal, s32 radius, Vec2 *hitPosition, s32 passCount);
    virtual void RemoveActor(CActor *actor);
    virtual void UpdateActors(s32 frameStep);
    virtual CActor *CreateActor();
    static class CFieldPokemon *Next(ActorIterator *it) {
        return (class CFieldPokemon *) it->Next();
    }
    class CFieldPokemon *AddActor(CActor *actor, BOOL isOwned) {
        return (class CFieldPokemon *) CActorManage::AddActor(actor, isOwned);
    }
    class CFieldPokemon *GetActor(u32 index) {
        return (class CFieldPokemon *) CActorManage::GetActor(index);
    }
    class CFieldPokemon *FindActor(s32 objectId) {
        return (class CFieldPokemon *) CActorManage::FindActor(objectId);
    }
    void SetAbsorbing(s32 isAbsorbing, s32 absorbMask);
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
    virtual void UpdateActors(s32 frameStep);
    virtual CActor *CreateActor();
    void PlaceAt(struct Vec2 *position);
    s32 ArrangeAround(struct Vec2 *center);
    void SetFollowTargets(CFieldPartyNpc *npc);
    s32 SetAbsorbing(s32 isAbsorbing);
    BOOL IsAbsorbPending();
    BOOL IsReleasePending();
};

class CFieldToCaptureState : public CFieldState {
public:
    CFieldToCaptureState();
    virtual void Enter(CFieldContext *contextArg);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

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

class CFieldPartyManage;

class CActorManage;
struct Vec2;
extern const s32 gPartySpotRadii[];
extern const struct Vec2 gPartySpotSteps[7];

struct CFieldActorManage;
