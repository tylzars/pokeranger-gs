#include "Sign/SignMemo.h"
#include "message_ids.h"
#include "Sign/SignScene.h"

SignMemoParamTable gSignMemoParamTable;

const struct SignMemoParam gSignMemoSexParam = {0xfb, MSG_SIGN_MEMO_FLY_OTHER_SEX, SIGN_MODE_FREE, 0x25ab};

SignMemoParamTable::SignMemoParamTable() {
    mParams = gSignMemoParams;
}

static inline u8 GetOwnPlayerSex(void) {
    return gSaveData.GetBlock()->mPlayerSex;
}

s32 SignMemoParamTable::GetPokemonId(s32 signIndex) {
    s32 pokemonId;

    pokemonId = gSignMemoParams[signIndex].mPokemonId;
    if (pokemonId != SIGN_MEMO_POKEMON_BY_SEX) {
        return pokemonId;
    }
    if (GetOwnPlayerSex() != 0) {
        pokemonId = gSignMemoSexParam.mPokemonId;
    }
    return pokemonId;
}

s32 SignMemoParamTable::GetMessageIndex(s32 signIndex) {
    if (gSignMemoParams[signIndex].mPokemonId == SIGN_MEMO_POKEMON_BY_SEX && GetOwnPlayerSex() != 0) {
        return gSignMemoSexParam.mMessageIndex;
    }
    return gSignMemoParams[signIndex].mMessageIndex;
}

s32 SignMemoParamTable::GetBgFileId(s32 signIndex) {
    if (gSignMemoParams[signIndex].mPokemonId == SIGN_MEMO_POKEMON_BY_SEX && GetOwnPlayerSex() != 0) {
        return gSignMemoSexParam.mBgFileId;
    }
    return gSignMemoParams[signIndex].mBgFileId;
}

s32 SignMemoParamTable::GetSignMode(s32 signIndex) {
    return gSignMemoParams[signIndex].mSignMode;
}

const struct SignMemoParam gSignMemoParams[31] = {
    {0xb5, MSG_SIGN_MEMO_JUMP_OVER_OBSTACLES, SIGN_MODE_FREE, 0x25a2},
    {0xba, MSG_SIGN_MEMO_SMASH_ROCKS, SIGN_MODE_FREE, 0x25a5},
    {0xbb, MSG_SIGN_MEMO_RUN_ON_WATER, SIGN_MODE_FREE, 0x25a8},
    {SIGN_MEMO_POKEMON_BY_SEX, MSG_SIGN_MEMO_FLY, SIGN_MODE_FREE, 0x25ae},
    {-1, MSG_SIGN_MEMO_SKY_FORTRESS, SIGN_MODE_FREE, -1},
    {0xc0, MSG_SIGN_MEMO_CAPTURE_AT_RAINBOW_DAIS, SIGN_MODE_RAINBOW_DAIS_CAPTURE, 0x25b1},
    {0x51, MSG_SIGN_MEMO_CAPTURE_AT_FALDERA, SIGN_MODE_OTHER_CAPTURE, 0x25b4},
    {0x4e, MSG_SIGN_MEMO_CAPTURE_AT_MT_LAYUDA, SIGN_MODE_OTHER_CAPTURE, 0x25b7},
    {0x4b, MSG_SIGN_MEMO_CAPTURE_AT_MT_SORBET, SIGN_MODE_OTHER_CAPTURE, 0x25ba},
    {0xbf, MSG_SIGN_MEMO_CAPTURE_AT_EASTERN_SEA, SIGN_MODE_OTHER_CAPTURE, 0x25bd},
    {0x28, MSG_SIGN_MEMO_FRIEND_GRAVELER, SIGN_MODE_FREE, 0x25c0},
    {0x7e, MSG_SIGN_MEMO_FRIEND_JUMPLUFF, SIGN_MODE_FREE, 0x25c3},
    {0xb0, MSG_SIGN_MEMO_FRIEND_HITMONTOP, SIGN_MODE_FREE, 0x25c6},
    {0x110, MSG_SIGN_MEMO_FRIEND_BIDOOF, SIGN_MODE_FREE, 0x25c9},
    {0x5c, MSG_SIGN_MEMO_FRIEND_TYPHLOSION, SIGN_MODE_FREE, -1},
    {0x5f, MSG_SIGN_MEMO_FRIEND_FERALIGATR, SIGN_MODE_FREE, -1},
    {0x59, MSG_SIGN_MEMO_FRIEND_MEGANIUM, SIGN_MODE_FREE, -1},
    {0xfa, MSG_SIGN_MEMO_FRIEND_METAGROSS, SIGN_MODE_FREE, -1},
    {0x145, MSG_SIGN_MEMO_FRIEND_GARCHOMP, SIGN_MODE_FREE, -1},
    {0x54, MSG_SIGN_MEMO_FRIEND_MEWTWO, SIGN_MODE_FREE, -1},
    {0x106, MSG_SIGN_MEMO_FRIEND_PIPLUP, SIGN_MODE_FREE, -1},
    {0x44, MSG_SIGN_MEMO_FRIEND_EEVEE, SIGN_MODE_FREE, -1},
    {2, MSG_SIGN_MEMO_FRIEND_IVYSAUR, SIGN_MODE_FREE, -1},
    {0x122, MSG_SIGN_MEMO_FRIEND_BUIZEL, SIGN_MODE_FREE, -1},
    {0, MSG_SIGN_MEMO_CELEBI_BRINGS_PARTNER, SIGN_MODE_FREE, 0x25cc},
    {0x12f, MSG_SIGN_MEMO_FRIEND_BUNEARY, SIGN_MODE_FREE, 0x25d5},
    {0x16, MSG_SIGN_MEMO_FRIEND_VULPIX, SIGN_MODE_FREE, 0x25d2},
    {0x21, MSG_SIGN_MEMO_FRIEND_MANKEY, SIGN_MODE_FREE, 0x25cf},
    {0x7f, MSG_SIGN_MEMO_FRIEND_AIPOM, SIGN_MODE_FREE, -1},
    {0xd9, MSG_SIGN_MEMO_FRIEND_ARON, SIGN_MODE_FREE, -1},
    {0x14f, MSG_SIGN_MEMO_FRIEND_CROAGUNK, SIGN_MODE_FREE, -1}};
