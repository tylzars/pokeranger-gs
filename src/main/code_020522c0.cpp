#include "main/code_020522c0.h"
#include "main/code_02051c24.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_020023ac.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"

CActorEffectManage::CActorEffectManage() {}

CActorEffectManage::~CActorEffectManage() {}

CActor *CActorEffectManage::CreateActor() {
    return new CActorEffect;
}

CActorEffect *CActorEffectManage::AddEffect(s32 kind) {
    u32 i;
    CActorEffect *effect;

    effect = NULL;
    if (!mActors) {
        return effect;
    }
    for (i = 0; i < mCapacity; i++) {
        if (!mActors[i]) {
            mActors[i] = CreateActorEffect(kind);
            effect = (CActorEffect *) mActors[i];
            mActorCount++;
            break;
        }
    }
    return effect;
}

CActorEffect *CreateActorEffect(s32 kind) {
    switch (kind) {
        case EFFECT_KIND_BASE:
            return new CActorEffect;
        case EFFECT_KIND_BULLET:
            return new CActorEffectBullet;
        case EFFECT_KIND_DIRECT:
            return new CActorEffectDirect;
        case EFFECT_KIND_EXPLOSION:
            return new CActorEffectExplosion;
        case EFFECT_KIND_LUMP:
            return new CActorEffectLump;
        default:
            return NULL;
    }
}
