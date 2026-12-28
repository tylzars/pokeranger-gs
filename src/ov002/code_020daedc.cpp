#include "ov002/code_02101bac.h"
#include "geometry.h"
#include "main/alloc_memory.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0203ed84.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "types.h"
#include "code_02074a94.h"

CFieldActorEffectManage::CFieldActorEffectManage() {
    mUpdateBits = NULL;
    mUpdateOnceBits = NULL;
    mDrawBits = NULL;
    mDrawOnceBits = NULL;
}

void CFieldActorEffectManage::InitActors(s32 capacity) {
    void *updateBits;
    void *onceUpdateBits;
    void *drawBits;
    void *onceDrawBits;
    s32 wordCount;

    updateBits = mUpdateBits;
    if (updateBits != NULL) {
        FreeMemory(updateBits);
        mUpdateBits = NULL;
    }
    onceUpdateBits = mUpdateOnceBits;
    if (onceUpdateBits != NULL) {
        FreeMemory(onceUpdateBits);
        mUpdateOnceBits = NULL;
    }
    drawBits = mDrawBits;
    if (drawBits != NULL) {
        FreeMemory(drawBits);
        mDrawBits = NULL;
    }
    onceDrawBits = mDrawOnceBits;
    if (onceDrawBits != NULL) {
        FreeMemory(onceDrawBits);
        mDrawOnceBits = NULL;
    }
    CActorManage::InitActors(capacity);
    wordCount = (u32) (capacity + 0x1f) >> 5;
    mUpdateBits = (s32 *) AllocMemory(wordCount, 4);
    mUpdateOnceBits = (s32 *) AllocMemory(wordCount, 4);
    mDrawBits = (s32 *) AllocMemory(wordCount, 4);
    mDrawOnceBits = (s32 *) AllocMemory(wordCount, 4);
}

void CFieldActorEffectManage::ReleaseActors() {
    s32 *updateBits;
    s32 *onceUpdateBits;
    s32 *drawBits;
    s32 *onceDrawBits;

    CActorManage::ReleaseActors();
    updateBits = mUpdateBits;
    if (updateBits != NULL) {
        FreeMemory(updateBits);
        mUpdateBits = NULL;
    }
    onceUpdateBits = mUpdateOnceBits;
    if (onceUpdateBits != NULL) {
        FreeMemory(onceUpdateBits);
        mUpdateOnceBits = NULL;
    }
    drawBits = mDrawBits;
    if (drawBits != NULL) {
        FreeMemory(drawBits);
        mDrawBits = NULL;
    }
    onceDrawBits = mDrawOnceBits;
    if (onceDrawBits == NULL) {
        return;
    }
    FreeMemory(onceDrawBits);
    mDrawOnceBits = NULL;
}

void CFieldActorEffectManage::UpdateActors(s32 frames) {
    u32 capacity;
    s32 index;
    CActor *actor;
    s32 word;
    s32 bit;
    u32 clearIndex;

    if (!mActors) {
        return;
    }
    capacity = mCapacity;
    for (index = 0; index < capacity; index++) {
        actor = mActors[index];
        word = index / 0x20;
        bit = index % 0x20;
        if (actor && actor->mEnabled != 0 && ((mUpdateBits[word] | mUpdateOnceBits[word]) & (1 << bit)) != 0) {
            actor->Update(1);
        }
        capacity = mCapacity;
    }
    clearIndex = 0;
    if ((capacity + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUpdateOnceBits[clearIndex] = 0;
        clearIndex++;
    } while (clearIndex < ((mCapacity + 0x1f) >> 5));
}

void CFieldActorEffectManage::Draw() {
    u32 capacity;
    s32 index;
    CActor *actor;
    s32 word;
    s32 bit;
    u32 clearIndex;

    if (!mActors) {
        return;
    }
    capacity = mCapacity;
    for (index = 0; index < capacity; index++) {
        actor = mActors[index];
        word = index / 0x20;
        bit = index % 0x20;
        if (actor && actor->mEnabled != 0 && ((mDrawBits[word] | mDrawOnceBits[word]) & (1 << bit)) != 0) {
            actor->Draw();
        }
        capacity = mCapacity;
    }
    clearIndex = 0;
    if ((capacity + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mDrawOnceBits[clearIndex] = 0;
        clearIndex++;
    } while (clearIndex < ((mCapacity + 0x1f) >> 5));
}

CActorEffect *CFieldActorEffectManage::AddEffect(s32 kind) {
    CActorEffect *effect;
    s32 index;
    s32 *updateBits;
    s32 word;
    s32 bit;
    s32 *drawBits;

    effect = CActorEffectManage::AddEffect(kind);
    index = FindActorIndex(this, effect);
    if (index >= 0) {
        updateBits = mUpdateBits;
        word = index / 0x20;
        bit = index % 0x20;
        updateBits[word] = updateBits[word] | (1 << bit);
        drawBits = mDrawBits;
        drawBits[word] = drawBits[word] | (1 << bit);
    }
    return effect;
}

void CFieldActorEffectManage::SetUpdating(CActorEffect *effect, s32 enable) {
    s32 index;
    s32 bit;
    s32 word;
    s32 *bits;

    index = FindActorIndex(this, effect);
    if (index < 0) {
        return;
    }
    word = index / 0x20;
    bit = index % 0x20;
    bits = mUpdateBits;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}

void CFieldActorEffectManage::SetUpdatingOnce(CActorEffect *effect, s32 enable) {
    s32 index;
    s32 bit;
    s32 word;
    s32 *bits;

    index = FindActorIndex(this, effect);
    if (index < 0) {
        return;
    }
    word = index / 0x20;
    bit = index % 0x20;
    bits = mUpdateOnceBits;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}

void CFieldActorEffectManage::SetDrawing(CActorEffect *effect, s32 enable) {
    s32 index;
    s32 bit;
    s32 word;
    s32 *bits;

    index = FindActorIndex(this, effect);
    if (index < 0) {
        return;
    }
    word = index / 0x20;
    bit = index % 0x20;
    bits = mDrawBits;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}

void CFieldActorEffectManage::SetDrawingOnce(CActorEffect *effect, s32 enable) {
    s32 index;
    s32 bit;
    s32 word;
    s32 *bits;

    index = FindActorIndex(this, effect);
    if (index < 0) {
        return;
    }
    word = index / 0x20;
    bit = index % 0x20;
    bits = mDrawOnceBits;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}
