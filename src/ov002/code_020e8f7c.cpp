#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"

void CFieldPokemonState::Release() {}

void FieldEnemyStateManage::AttachState(CFieldPokemon *pokemon) {
    CFieldEnemyPokemonState *state;

    state = AllocState();
    if (!state) {
        return;
    }
    state->Init();
    pokemon->mState = state;
}

CFieldEnemyPokemonState *FieldEnemyStateManage::AllocState() {
    s32 bit = 1;
    CFieldEnemyPokemonState *state = NULL;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (!(mUsedStateMask & bit)) {
            state = &mStates[i];
            mUsedStateMask |= bit;
            break;
        }
        bit <<= 1;
    }
    return state;
}

CFieldEnemyPokemonState::CFieldEnemyPokemonState() {
    mFollowOffsetX = 0;
    mUnused14 = 0;
}

void CFieldEnemyPokemonState::Init() {
    mUnused14 = 0;
    mFollowOffsetX = 0;
    mUnused18 = 0x1000;
    mUnused28 = -1;
}

void CFieldEnemyPokemonState::Update(s32 frameStep, CFieldPokemon *pokemon) {}

void CFieldEnemyPokemonState::OnTouchPress(CFieldContext *context, CFieldPokemon *pokemon) {
    s32 stateId;
    s32 nextStateId;

    stateId = context->mStateId;
    if (stateId != 1 || (nextStateId = context->mNextStateId) != 0) {
        return;
    }
    if (!pokemon->mEnabled) {
        return;
    }
    if (pokemon->IsShown() == 0) {
        return;
    }
    context->ClearActorOutlines();
    gSaveData.SetSceneArg(0, (s16) pokemon->mPokemonId);
    gSaveData.SetSceneArg(1, 0);
    context->mUpper->mUsesFade = TRUE;
    context->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_POKEMON, 1, 1, 0);
    gSaveData.SetBrowserState((gPokeParamTable.GetEntry(pokemon->mPokemonId))->mBrowserNumber, BROWSER_ENTRY_LISTED,
                              FALSE);
    pokemon->StartOutlineFlash(0x21f, 0xb4);
    gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
    gFieldTouchManage.SetExclusiveTouchable(&pokemon->mTouchable);
}

s32 CFieldPokemon::IsShown() {
    return (s8) mEnabled;
}

void CFieldEnemyPokemonState::OnTouchRelease(CFieldContext *context, CFieldPokemon *pokemon) {
    if (gFieldTouchManage.mExclusiveTouchable != &pokemon->mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

void CFieldEnemyPokemonState::OnTouchLeave(CFieldContext *context, CFieldPokemon *pokemon) {
    if (gFieldTouchManage.mExclusiveTouchable != &pokemon->mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

void CFieldEnemyPokemonState::ClearIcon(s32 frameStep, CFieldPokemon *pokemon) {
    pokemon->ClearIconCode();
}

void CFieldEnemyPokemonState::Reset() {
    mUnused14 = 0;
    mFollowOffsetX = 0;
    mUnused10 = 0;
    mUnused28 = -1;
}

void CFieldPokemonState::OnCollision(CFieldActor *actor, s32 contactState) {}

void CFieldPokemonState::Reset() {}

void CFieldPokemonState::ClearIcon(s32 frameStep, CFieldPokemon *pokemon) {}

void CFieldPokemonState::OnTouchLeave(CFieldContext *context, CFieldPokemon *pokemon) {}

void CFieldPokemonState::OnTouchRelease(CFieldContext *context, CFieldPokemon *pokemon) {}

void CFieldPokemonState::OnTouchPress(CFieldContext *context, CFieldPokemon *pokemon) {}

void CFieldPokemonState::Init() {}
