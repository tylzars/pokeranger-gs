#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "main/code_0206149c.h"
struct HitSegment;
struct CaptureHitCircle;

class CCapturePokemon;
struct CaptureParentPokemon;
struct Unk01ff8050B;
class CCapturePokemon;
class CSkyEnvEffectManage;
struct CaptureCommand;
class CCapturePokemon;
class CCapturePokemon;

class CCapturePokemonState;
class CCapturePokemonManage : public CActorManage {
public:
    CCapturePokemonManage() : mUnused14(0), mUnused18(0) {}
    virtual ~CCapturePokemonManage() {}
    virtual void UpdateActors(s32 frames);
    class CCapturePokemon *AddPokemonActor(s32 index, s32 count, struct CapturePokemonEntry *entry,
                                           class CCapturePokemonState *state, CActor *actor);
    virtual CActor *CreateActor();
    static CCapturePokemon *Next(ActorIterator *it) {
        return (CCapturePokemon *) it->Next();
    }

    class CCapturePokemon *AddActor(CActor *a1, BOOL a2) {
        return (class CCapturePokemon *) CActorManage::AddActor(a1, a2);
    }
    class CCapturePokemon *GetActor(u32 a1) {
        return (class CCapturePokemon *) CActorManage::GetActor(a1);
    }

    CCapturePokemon *FindPokemon(s32 objectId);
    void ResetAllPokemon();
    void ResetPokemonActions();
    void ExecCommand(CaptureCommand *command, s32 flag);
    CCapturePokemon *AddEntryPokemon(s32 index, s32 count, CapturePokemonEntry *entry, CCapturePokemonState *state);
    BOOL AllPokemonHavePoints();
    BOOL HasPokemonLeft();
    BOOL IsAnyGuarding();
    s32 CountPokemonLeft();
    s32 GetCircleHitBits(CaptureHitCircle *circle);
    s32 GetSegmentHitBits(Vec2 *hitPoints, HitSegment *segment, s32 radius);
    s32 GetEffectivenessBits(s32 assistKind);
    void RemoveAllPokemon();
    void SetAiEnabled(s32 enabled);
    BOOL IsDataChangePending();
    void ApplyDataChanges();
    BOOL IsBgChangePending();
    void ApplyBgChanges();
    void LaunchHitEffect(s32 a1, s32 a2);
    CCapturePokemon *AddInfoPokemon(struct CaptureParentPokemon *info, CCapturePokemonState *state);

    /* 14 */ s32 mUnused14;
    /* 18 */ s32 mUnused18;
    /* 1c */ u16 mLastEarnedPoints;
    /* 1e */ u8 mFrameCaptureCount;
    /* 1f */ u8 pad_1f[0x1];
};

class CCapturePokemonState {
public:
    CCapturePokemonState() : mUnused04(0), mUnused08(0) {}
    virtual void Reset() {}
    virtual void Update(s32 frames, class CCapturePokemon *pokemon) = 0;
    virtual void func_v2();

    /* 4 */ s32 mUnused04;
    /* 8 */ s32 mUnused08;
};
