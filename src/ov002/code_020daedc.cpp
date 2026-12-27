#include "ov002/code_02101bac.h"

CFieldActorEffectManage::CFieldActorEffectManage() {
    mUnk_14 = NULL;
    mUnk_1c = NULL;
    mUnk_18 = NULL;
    mUnk_20 = NULL;
}

void CFieldActorEffectManage::func_v3(s32 capacity) {
    void *updateBits;
    void *onceUpdateBits;
    void *drawBits;
    void *onceDrawBits;
    s32 wordCount;

    updateBits = mUnk_14;
    if (updateBits != NULL) {
        FreeMemory(updateBits);
        mUnk_14 = NULL;
    }
    onceUpdateBits = mUnk_1c;
    if (onceUpdateBits != NULL) {
        FreeMemory(onceUpdateBits);
        mUnk_1c = NULL;
    }
    drawBits = mUnk_18;
    if (drawBits != NULL) {
        FreeMemory(drawBits);
        mUnk_18 = NULL;
    }
    onceDrawBits = mUnk_20;
    if (onceDrawBits != NULL) {
        FreeMemory(onceDrawBits);
        mUnk_20 = NULL;
    }
    CActorManage::func_v3(capacity);
    wordCount = (u32) (capacity + 0x1f) >> 5;
    mUnk_14 = (s32 *) AllocMemory(wordCount, 4);
    mUnk_1c = (s32 *) AllocMemory(wordCount, 4);
    mUnk_18 = (s32 *) AllocMemory(wordCount, 4);
    mUnk_20 = (s32 *) AllocMemory(wordCount, 4);
}

void CFieldActorEffectManage::ReleaseActors() {
    s32 *updateBits;
    s32 *onceUpdateBits;
    s32 *drawBits;
    s32 *onceDrawBits;

    CActorManage::ReleaseActors();
    updateBits = mUnk_14;
    if (updateBits != NULL) {
        FreeMemory(updateBits);
        mUnk_14 = NULL;
    }
    onceUpdateBits = mUnk_1c;
    if (onceUpdateBits != NULL) {
        FreeMemory(onceUpdateBits);
        mUnk_1c = NULL;
    }
    drawBits = mUnk_18;
    if (drawBits != NULL) {
        FreeMemory(drawBits);
        mUnk_18 = NULL;
    }
    onceDrawBits = mUnk_20;
    if (onceDrawBits == NULL) {
        return;
    }
    FreeMemory(onceDrawBits);
    mUnk_20 = NULL;
}

void CFieldActorEffectManage::func_v6(s32 frames) {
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
        if (actor && actor->mEnabled != 0 && ((mUnk_14[word] | mUnk_1c[word]) & (1 << bit)) != 0) {
            actor->func_v2(1);
        }
        capacity = mCapacity;
    }
    clearIndex = 0;
    if ((capacity + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_1c[clearIndex] = 0;
        clearIndex++;
    } while (clearIndex < ((mCapacity + 0x1f) >> 5));
}

void CFieldActorEffectManage::func_v3() {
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
        if (actor && actor->mEnabled != 0 && ((mUnk_18[word] | mUnk_20[word]) & (1 << bit)) != 0) {
            actor->func_v3();
        }
        capacity = mCapacity;
    }
    clearIndex = 0;
    if ((capacity + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_20[clearIndex] = 0;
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
        updateBits = mUnk_14;
        word = index / 0x20;
        bit = index % 0x20;
        updateBits[word] = updateBits[word] | (1 << bit);
        drawBits = mUnk_18;
        drawBits[word] = drawBits[word] | (1 << bit);
    }
    return effect;
}

void CFieldActorEffectManage::func_ov002_020db248(CActorEffect *effect, s32 enable) {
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
    bits = mUnk_14;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}

void CFieldActorEffectManage::func_ov002_020db2ac(CActorEffect *effect, s32 enable) {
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
    bits = mUnk_1c;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}

void CFieldActorEffectManage::func_ov002_020db310(CActorEffect *effect, s32 enable) {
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
    bits = mUnk_18;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}

void CFieldActorEffectManage::func_ov002_020db374(CActorEffect *effect, s32 enable) {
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
    bits = mUnk_20;
    if (enable != 0) {
        bits[word] = bits[word] | (1 << bit);
        return;
    }
    bits[word] = bits[word] & ~(1 << bit);
}
