#include "Field/State/FieldPartyAndEnemyStates.h"

FieldEnemyStateManage::FieldEnemyStateManage() : mUsedStateMask(0) {}

void ReleaseEnemyStates(struct FieldEnemyStateManage *manage) {
    s32 i;

    CFieldEnemyPokemonState *state = manage->mStates;
    i = 0;
    do {
        if ((manage->mUsedStateMask & (1 << i)) != 0) {
            state->Release();
        }
        i++;
        state++;
    } while (i < 0x20);
    manage->mUsedStateMask = 0;
}

FieldEnemyStateManage gFieldEnemyStateManage;
