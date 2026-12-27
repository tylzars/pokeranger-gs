#include "ov003/code_020d18d8.h"
#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201c47c.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "code_02094ec4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f8eac.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02104a44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f3408.h"
#include "main/code_02060010.h"
#include "main/code_0201d73c.h"
#include "main/code_0205ea50.h"
#include "array_delete.h"
#include "main/code_02001000.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02053fac.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0201c000.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_02105c30.h"
#include "code_020792f0.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0205aab0.h"
#include "main/code_0200148c.h"
#include "ov003/code_021198c8.h"
#include "main/code_02052d68.h"
#include "main/code_02055370.h"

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
    gHeaps.func_02001068();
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

extern "C" s32 _ZN15CCapturePokemonD1Ev(...);

CaptureBuffers gCaptureBuffers;
