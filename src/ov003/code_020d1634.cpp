#include "unk_plain_types.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "main/code_020096fc.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020dd640.h"
#include "main/alloc_memory.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

BOOL IsCaptureHost(void) {
    return gCapturePlayerManageObject.mIsHost;
}

s32 GetCapturePlayerCount(void) {
    return CountPlayers(gCapturePlayerManageObject.mPlayers);
}

// the class table holds this one as CCapturePlayerData::GetGaugeValue, which is inline in the class
s32 GetGaugeValueTwin(CCapturePlayerData *playerData) {
    return playerData->mGaugeValue;
}

s32 GetCapturePokemonCount(void) {
    return gCapturePokemonManageObject.mActorCount;
}

s32 GetCapturePokemonObjectId(s32 index) {
    ActorIterator *pokemonIterator;
    CActor *pokemon;
    s32 count;
    ActorIterator iterator;

    iterator.Init(&gCapturePokemonManageObject);
    count = 0;
    pokemon = iterator.Next();
    if (pokemon) {
        pokemonIterator = &iterator;
        do {
            if (count == index) {
                return pokemon->mObjectId & 0xff;
            }
            count++;
            pokemon = pokemonIterator->Next();
        } while (pokemon);
    }
    return 0xff;
}

s32 GetCapturePokemonId(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    return pokemon != NULL ? pokemon->mPokemonId : 0;
}

s32 GetCapturePokemonStatus(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    return pokemon != NULL ? pokemon->mStatus : 0;
}

s32 GetCapturePokemonGuardPoints(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    return pokemon != NULL ? pokemon->mGuardPoints : 0;
}

s32 GetCapturePokemonGuardState(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    return pokemon != NULL ? pokemon->mGuardState : CAPTURE_GUARD_STATE_NONE;
}

s32 GetCapturePokemonPoints(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    return pokemon != NULL ? pokemon->mPoints : 0;
}

s32 GetCapturePokemonHpRatio(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    if (pokemon == NULL) {
        return 0;
    }
    return pokemon->mHPDisplay.GetBarRatio();
}

struct Vec2 *GetCapturePokemonPosition(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    if (!pokemon) {
        return NULL;
    }
    return pokemon->GetPosition();
}

BOOL IsCapturePokemonActive(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    return pokemon && pokemon->mCaptureStatus != 3;
}

BOOL HasCapturePokemonDelayedHit(s32 objectId) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManageObject.FindPokemon(objectId);
    if (pokemon != NULL) {
        return pokemon->mDelayedHitLockTimer != 0;
    }
    return FALSE;
}

void CaptureLoadBuffer::Alloc(s32 size) {
    if (mData != NULL) {
        Release();
    }
    mData = AllocMemory(size, 4);
    mSize = size;
}

void CaptureLoadBuffer::Release() {
    CTextureVramBlock *vramBlock;
    void *data;

    vramBlock = mVramBlock;
    if (vramBlock != NULL) {
        gTexturePool.DeleteTexture(vramBlock);
        mVramBlock = NULL;
    }
    data = mData;
    if (data != NULL) {
        FreeMemory(data);
        mData = NULL;
    }
    mSize = 0;
}
