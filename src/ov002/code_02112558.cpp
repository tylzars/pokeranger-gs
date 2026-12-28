#include "ov002/code_0211192c.h"
#include "main/code_020528fc.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_02055f40.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

void CCommuFieldPartnerPokemonState::OnTouchPress(CFieldContext *context, CFieldPokemon *pokemon) {
    CFieldPlayer *player;

    if (mCanStartTargetClear == FALSE) {
        return;
    }
    player = context->GetPlayer(-1);
    if (player && player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return;
    }
    if (context->mStateId != FIELD_STATE_NORMAL) {
        return;
    }
    context->mTargetClearPokemon = pokemon;
    context->mNextStateId = FIELD_STATE_COMMU_TARGET_CLEAR;
    context->mNextStateArg = 0;
}

void CCommuFieldPartnerPokemonState::OnTouchRelease(CFieldContext *context, CFieldPokemon *pokemon) {}

void CCommuFieldPartnerPokemonState::OnTouchLeave(CFieldContext *context, CFieldPokemon *pokemon) {}
