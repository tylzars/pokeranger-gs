#include "unk_plain_types.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02055f40.h"
#include "main/code_0205ea50.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_020422a4.h"
#include "main/code_02051c24.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_02105590.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

CFieldWildPokemonManage gFieldWildPokemonManage;

void CFieldWildPokemonManage::Draw() {
    u32 slot;
    CFieldWildPokemon *pokemon;

    CFieldActorManage::Draw();
    if (!mActors) {
        return;
    }
    slot = 0;
    for (; slot < mCapacity; slot++) {
        pokemon = (CFieldWildPokemon *) mActors[slot];
        if (pokemon && pokemon->mEnabled != 0) {
            pokemon->mSkill.Draw();
        }
    }
}
