#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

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
