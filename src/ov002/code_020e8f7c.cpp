#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_02055f40.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020ee594.h"
#include "main/browser_entry.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020422a4.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_02068e10.h"
#include "code_0206ca58.h"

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
    if (stateId != FIELD_STATE_NORMAL || (nextStateId = context->mNextStateId) != FIELD_STATE_NONE) {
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
