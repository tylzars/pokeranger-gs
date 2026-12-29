#include "Commu/Field/CommuFieldAreaStates.h"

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
