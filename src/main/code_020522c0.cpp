#include "main/code_020522c0.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0204fea8.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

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
