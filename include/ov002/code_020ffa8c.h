#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"

class CFieldPlayer;

class FieldCollisionList;

struct ScriptBlock;
struct CFieldPokemonScriptManage;

class CFieldWildPokemonManage : public CFieldActorManage {
public:
    using CActorManage::func_v3;
    virtual ~CFieldWildPokemonManage() {}
    virtual void func_v3();
    class CFieldWildPokemon *AddActor(CActor *actor, s32 isOwned) {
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

s32 func_ov002_020ffbb0(s32 a0);
s32 func_ov002_020ffbc8(s32 a0);

#define POKEMON_SCRIPT_SLOT_COUNT 0x14
// One script file held by CFieldPokemonScriptManage.
struct PokemonScriptSlot {
    PokemonScriptSlot();
    ~PokemonScriptSlot() {}

    /* 00 */ BOOL mIsUsed;
    /* 04 */ CScriptData mScript;
};
