#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02028e3c.h"
#include "main/code_02053fac.h"
#include "sound_ids.h"
#include "env_effect_ids.h"

void CCapturePokeAssistMaelstrom::Setup() {}

void CCapturePokeAssistMaelstrom::Release() {}

s32 CCapturePokeAssistMaelstrom::Update(s32 frames) {
    struct SkyCapturePokemonView *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(gCapturePokemonManage);
    pokemon = (SkyCapturePokemonView *) iterator.Next();
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            if (pokemon->mEnabled) {
                pokemon->mSkyFlags = pokemon->mSkyFlags | SKY_CAPTURE_FLAG_PULLED;
            }
            pokemon = (SkyCapturePokemonView *) iteratorPtr->Next();
        } while (pokemon);
    }
    return 1;
}

void CCapturePokeAssistMaelstrom::Draw() {}

void CCapturePokeAssistMaelstrom::Start() {
    gEnvEffectManage.SetSlotDrawOrder(ENV_EFFECT_STORM, gEnvEffectManage.AddEffect(ENV_EFFECT_STORM), -2);
    gSoundManager.StartSeqArc(SE_ASS_HIKOU01);
}

s32 CCapturePokeAssistMaelstrom::ReturnZeroAfterRelease() {
    return 0;
}

void CCapturePokeAssistMaelstrom::Stop() {
    struct SkyCapturePokemonView *pokemon;
    ActorIterator *iteratorPtr;
    ActorIterator iterator;

    iterator.Init(gCapturePokemonManage);
    pokemon = (SkyCapturePokemonView *) iterator.Next();
    if (pokemon) {
        iteratorPtr = &iterator;
        do {
            if (pokemon->mEnabled) {
                pokemon->mSkyFlags = pokemon->mSkyFlags & ~SKY_CAPTURE_FLAG_PULLED;
            }
            pokemon = (SkyCapturePokemonView *) iteratorPtr->Next();
        } while (pokemon);
    }
    gEnvEffectManage.StopEffect(ENV_EFFECT_STORM, -1);
    gSoundManager.StopSeqArc(SE_ASS_HIKOU01, 0xb4);
}

s32 CCapturePokeAssistMaelstrom::ReturnZeroAfterDraw() {
    return 0;
}
