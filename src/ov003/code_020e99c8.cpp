#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02028e3c.h"
#include "main/code_02023108.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "main/code_02053fac.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02053858.h"
#include "sound_ids.h"
#include "code_02074a94.h"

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
    gEnvEffectManage.SetSlotDrawOrder(0xf0, gEnvEffectManage.AddEffect(0xf0), -2);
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
    gEnvEffectManage.StopEffect(0xf0, -1);
    gSoundManager.StopSeqArc(SE_ASS_HIKOU01, 0xb4);
}

s32 CCapturePokeAssistMaelstrom::ReturnZeroAfterDraw() {
    return 0;
}
