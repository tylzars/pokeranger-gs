#include "ov003/code_020d18d8.h"
#include "main/code_020096fc.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020f06f8.h"
#include "main/code_02055370.h"
#include "main/alloc_memory.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02053858.h"
#include "code_02074a94.h"

void CaptureSkillVram::Alloc(s32 layout) {
    s32 i;
    s32 size;

    Release();
    switch (layout) {
        case 0:
            mSizes[0] = 0;
            mSizes[1] = 0x8000;
            mSizes[2] = 0;
            break;
        case 1:
            mSizes[0] = 0;
            mSizes[1] = 0x8000;
            mSizes[2] = 0;
            break;
        case 2:
            mSizes[0] = 0x2000;
            mSizes[1] = 0x6000;
            mSizes[2] = 0;
            break;
        case 3:
            mSizes[0] = 0x2000;
            mSizes[1] = 0x4000;
            mSizes[2] = 0x2000;
            break;
        case 4:
            mSizes[0] = 0;
            mSizes[1] = 0x4000;
            mSizes[2] = 0x4000;
            break;
    }
    for (i = 0; i < 3; i++) {
        size = mSizes[i];
        if (size != 0) {
            mBlocks[i] = gTexturePool.CreateVramBlock(size, 0, TRUE);
        }
    }
}

void CaptureSkillVram::Release() {
    for (s32 i = 0; i < 3; i++) {
        if (mBlocks[i] != NULL) {
            gTexturePool.DeleteTexture(mBlocks[i]);
            mBlocks[i] = NULL;
        }
        mSizes[i] = 0;
    }
}

void LoadCaptureSkillVram(struct CaptureSkillVram *vram, CPokemonSkill *skill) {
    CPokemonSkill *skillObject;
    struct PokemonSkillEffectData *effectData;

    skillObject = skill;
    if (!skillObject || !((effectData = skillObject->mEffectData))) {
        return;
    }
    vram->Alloc(effectData->mVramLayout);
    skillObject->LoadFilesIntoBlocks(vram->mBlocks[0], vram->mBlocks[1], vram->mBlocks[2]);
}

CaptureBuffers::CaptureBuffers() {
    mFlags = 0;
    mHeapMemory = NULL;
}

CaptureBuffers::~CaptureBuffers() {
    Release();
}

void CaptureBuffers::ClearSkillVram() {
    for (s32 i = 0; i < 3; i++) {
        mAssistSkillVram.mBlocks[i] = NULL;
        mAssistSkillVram.mSizes[i] = 0;
    }
    for (s32 j = 0; j < 4; j++) {
        for (s32 k = 0; k < 3; k++) {
            mPokemonSkillVram[j].mBlocks[k] = NULL;
            mPokemonSkillVram[j].mSizes[k] = 0;
        }
    }
}

void CaptureBuffers::Release() {
    void *heapMemory;
    s32 j;
    struct CaptureLoadBuffer *buffer;
    s32 i;
    struct CaptureSkillVram *skillVram;

    mAssistSkillVram.Release();
    skillVram = mPokemonSkillVram;
    i = 0;
    do {
        skillVram->Release();
        i++;
        skillVram++;
    } while (i < 4);
    mPokemonData.Release();
    mAssistVram.Release();
    buffer = mAssistData;
    j = 0;
    do {
        buffer->Release();
        j++;
        buffer++;
    } while (j < 7);
    if ((mFlags & 1) != 0) {
        gHeaps.ReleaseHeap(3);
        heapMemory = mHeapMemory;
        if (heapMemory != NULL) {
            FreeMemory(heapMemory);
            mHeapMemory = NULL;
        }
    }
    mFlags = 0;
}

void CaptureBuffers::AllocPokemonData() {
    mPokemonData.Alloc(0x32000);
    mPokemonData.mVramBlock = gTexturePool.CreateVramBlock(0x4000, 0, TRUE);
}

void CaptureBuffers::AllocAssistData() {
    s32 i;
    struct CaptureLoadBuffer *buffer;

    buffer = mAssistData;
    i = 0;
    do {
        buffer->Alloc(0x7800);
        i++;
        buffer++;
    } while (i < 7);
    mAssistVram.mVramBlock = gTexturePool.CreateVramBlock(0x4000, 0, TRUE);
}

void CaptureBuffers::Init(s32 hasExtra) {
    s32 i;

    AllocAssistData();
    mHeapSize = 0x19800;
    if (hasExtra != 0) {
        AllocPokemonData();
        mHeapSize = mHeapSize + 0x18000;
    }
    mFlags = mFlags | 1;
    mHeapMemory = AllocMemory(mHeapSize, 4);
    gHeaps.CreateHeap(3, ((s32) mHeapMemory + 0xf) & ~0xf, mHeapSize - 0x10);
    gHeaps.NopAllHeaps();
    mAssistSkillVram.Alloc(3);
    if (hasExtra == 0) {
        return;
    }
    struct CaptureSkillVram *skillVram = mPokemonSkillVram;
    i = 0;
    do {
        skillVram->Alloc(3);
        i++;
        skillVram++;
    } while (i < 4);
}

CaptureBuffers gCaptureBuffers;
