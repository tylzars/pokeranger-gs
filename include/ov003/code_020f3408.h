#pragma once

#include "types.h"
#include "main/code_02012314.h"
struct HitSegment;
struct Unkov003_020e16d0V;

class CCapturePokemon;
struct CaptureParentPokemon;
struct Unk01ff8050B;
class CCapturePokemon;
class CSkyEnvEffectManage;
struct CaptureCommand;
class CCapturePokemon;
class CCapturePokemon;
struct CapturePokemonVtable;

struct CapturePokemonEntry;

class CCapturePokemonState;
struct CapturePokemonSpawnEntry {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mPokemonId;
    /* 06 */ u16 mGuardState;
    /* 08 */ u16 mUnused08;
    /* 0a */ u8 pad_0a[0x2];
};

class CCapturePokemonManage : public CActorManage {
public:
    CCapturePokemonManage() : mUnused14(0), mUnused18(0) {}
    virtual ~CCapturePokemonManage() {}
    virtual void UpdateActors(s32 a1);
    class CCapturePokemon *AddPokemonActor(s32 a1, s32 a2, struct CapturePokemonSpawnEntry *a3,
                                           class CCapturePokemonState *a4, CActor *a5);
    virtual CActor *CreateActor();
    static CCapturePokemon *Next(ActorIterator *it) {
        return (CCapturePokemon *) it->Next();
    }

    class CCapturePokemon *AddActor(CActor *a1, s32 a2) {
        return (class CCapturePokemon *) CActorManage::AddActor(a1, a2);
    }
    class CCapturePokemon *GetActor(u32 a1) {
        return (class CCapturePokemon *) CActorManage::GetActor(a1);
    }

    CCapturePokemon *FindPokemon(s32 a1);
    void ResetAllPokemon();
    void ResetPokemonActions();
    void ExecCommand(CaptureCommand *a1, s32 a2);
    CCapturePokemon *AddEntryPokemon(s32 a1, s32 a2, CapturePokemonEntry *a3, CCapturePokemonState *a4);
    BOOL AllPokemonHavePoints();
    BOOL HasPokemonLeft();
    BOOL IsAnyGuarding();
    s32 CountPokemonLeft();
    s32 GetCircleHitBits(Unkov003_020e16d0V *a1);
    s32 GetSegmentHitBits(Vec2 *a1, HitSegment *a2, s32 a3);
    s32 GetEffectivenessBits(s32 a1);
    void RemoveAllPokemon();
    void SetAiEnabled(s32 a1);
    BOOL IsDataChangePending();
    void ApplyDataChanges();
    BOOL IsBgChangePending();
    void ApplyBgChanges();
    void LaunchHitEffect(s32 a1, s32 a2);
    CCapturePokemon *AddInfoPokemon(struct CaptureParentPokemon *a1, CCapturePokemonState *a2);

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
    virtual void Update(s32 a1, struct CapturePokemonVtable **a2) = 0;
    virtual void func_v2();

    /* 4 */ s32 mUnused04;
    /* 8 */ s32 mUnused08;
};
