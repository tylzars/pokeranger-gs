#pragma once

#include "System/types.h"
#include "EnvEffect/EnvEffectEncounter.h"
#include "Actor/ActorManage.h"
#include "Field/FieldContext.h"
#include "Field/FieldCollisionLists.h"

extern s32 gRunawaySettings[2];

extern const s32 gBehaviorScriptNumbers[];

class CFieldPlayer;

class FieldCollisionList;

struct ScriptBlock;
struct CFieldPokemonScriptManage;

class CFieldWildPokemonManage : public CFieldActorManage {
public:
    virtual ~CFieldWildPokemonManage() {}
    virtual void Draw();
    class CFieldWildPokemon *AddActor(CActor *actor, BOOL isOwned) {
        return (class CFieldWildPokemon *) CActorManage::AddActor(actor, isOwned);
    }
    class CFieldWildPokemon *GetActor(u32 slot) {
        return (class CFieldWildPokemon *) CActorManage::GetActor(slot);
    }
    class CFieldWildPokemon *FindActor(s32 actorId) {
        return (class CFieldWildPokemon *) CActorManage::FindActor(actorId);
    }
    static class CFieldWildPokemon *Next(ActorIterator *iterator) {
        return (class CFieldWildPokemon *) iterator->Next();
    }
};

#define POKEMON_SCRIPT_SLOT_COUNT 0x14
// One script file held by CFieldPokemonScriptManage.
struct PokemonScriptSlot {
    PokemonScriptSlot();
    ~PokemonScriptSlot() {}

    /* 00 */ BOOL mIsUsed;
    /* 04 */ CScriptData mScript;
};

class CFieldWildPokemon;
class CFieldPokemon;
struct Vec2;
