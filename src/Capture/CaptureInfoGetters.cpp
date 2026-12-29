#include "Capture/CaptureCommandManage.h"
#include "Capture/CaptureBuffers.h"
#include "Graphics/DisplaySystem.h"
#include "Capture/Player/CaptureStylerLine.h"
#include "Capture/Pokemon/CapturePokemonManage.h"
#include "main/alloc_memory.h"

BOOL IsCaptureHost(void) {
    return gCapturePlayerManageObject.mIsHost;
}

s32 GetCapturePlayerCount(void) {
    return CountPlayers(gCapturePlayerManageObject.mPlayers);
}

// Nothing calls this function, so it is not in the game: only its place shows, by the getter it uses, which follows it.
BOOL IsCapturePlayerGaugeEmpty(CCapturePlayerData *playerData) {
    return playerData->GetGaugeValue() == 0;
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
