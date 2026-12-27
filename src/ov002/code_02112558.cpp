#include "ov002/code_0211192c.h"
#include "main/code_02046f1c.h"
#include "main/code_020528fc.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_0210f3c8.h"

void CCommuFieldPartnerPokemonState::OnTouchPress(CFieldContext *context, CFieldPokemon *pokemon) {
    CFieldPlayer *player;

    if (mCanStartTargetClear == FALSE) {
        return;
    }
    player = context->GetPlayer(-1);
    if (player && player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return;
    }
    if (context->mStateId != 1) {
        return;
    }
    context->mTargetClearPokemon = pokemon;
    context->mNextStateId = 0x18;
    context->mNextStateArg = 0;
}

void CCommuFieldPartnerPokemonState::OnTouchRelease(CFieldContext *context, CFieldPokemon *pokemon) {}

void CCommuFieldPartnerPokemonState::OnTouchLeave(CFieldContext *context, CFieldPokemon *pokemon) {}
