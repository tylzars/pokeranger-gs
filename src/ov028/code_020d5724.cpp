#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "ov028/code_020d4e70.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_0201071c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"

CDemoTextureDataManage::~CDemoTextureDataManage() {
    Release();
}

void CDemoTextureDataManage::Init(s32 count) {
    Release();
    if (!(mDataCount = count)) {
        return;
    }
    mTextureData = new struct DemoTextureData *[count];
    MI_CpuFill8(mTextureData, 0, count << 2);
}

void CDemoTextureDataManage::Release() {
    DeleteAllData();
    if (mTextureData != NULL) {
        delete[] mTextureData;
        mTextureData = NULL;
    }
    mTextureData = NULL;
    mDataCount = 0;
}

struct DemoTextureData *CDemoTextureDataManage::FindOrLoadData(s32 fileId) {
    u32 i;
    struct DemoTextureData *entry;
    s32 freeSlot;
    struct DemoTextureData *loaded;
    struct DemoTextureData *found;

    found = NULL;
    freeSlot = (s32) found - 1;
    for (i = 0; i < mDataCount; i++) {
        entry = mTextureData[i];
        if (entry != NULL) {
            if (entry->mFileId == fileId) {
                found = entry;
                break;
            }
        } else if (freeSlot < 0) {
            freeSlot = i;
        }
    }
    if (found != NULL) {
        return found;
    }
    if (freeSlot < 0) {
        return found;
    }
    loaded = LoadData(fileId);
    mTextureData[freeSlot] = loaded;
    return loaded;
}

struct DemoTextureData *CDemoTextureDataManage::LoadData(s32 fileId) {
    struct DemoTextureData *textureData;
    CBinaryFileLoadManage *fileLoadManage;
    CTexture *texture;

    textureData = new DemoTextureData();
    textureData->mFileId = fileId;
    fileLoadManage = func_020aa2d4_inline();
    gBinaryFileLoadManage->Load(&textureData->mCharFile, fileId, NULL, 0);
    fileLoadManage->Load(&textureData->mPaletteFile, fileId + 1, NULL, 0);
    DC_StoreAll();
    textureData->mTexture = gTexturePool.CreateTexture(textureData->mCharFile.mCharData, 0, 1);
    textureData->mTexturePalette = gPalettePool.CreatePalette(textureData->mPaletteFile.mPaletteData, TRUE);
    texture = textureData->mTexture;
    texture->SetupVram(&gTexturePool.mVramManagerWork, 1, 0, 0);
    LoadPaletteVram(textureData->mTexturePalette, &gPalettePool.mVramManagerWork, 1, 0, 0);
    return textureData;
}

struct DemoTextureData *CDemoTextureDataManage::FindData(s32 fileId) {
    struct DemoTextureData *entry;
    struct DemoTextureData *found;
    u32 i;

    found = NULL;
    for (i = 0; i < mDataCount; i++) {
        entry = mTextureData[i];
        if (entry && entry->mFileId == fileId) {
            found = entry;
            break;
        }
    }
    return found;
}

void CDemoTextureDataManage::DeleteData(struct DemoTextureData *textureData) {
    gTexturePool.DeleteTexture(textureData->mTexture);
    textureData->mCharFile.Unload();
    gPalettePool.DeletePalette(textureData->mTexturePalette);
    textureData->mPaletteFile.Unload();
    delete textureData;
}

void CDemoTextureDataManage::DeleteAllData() {
    u32 i;
    struct DemoTextureData *entry;

    i = 0;
    for (; i < mDataCount; i++) {
        entry = mTextureData[i];
        if (entry != NULL) {
            DeleteData(entry);
            mTextureData[i] = NULL;
        }
    }
}

DemoBackground::DemoBackground() {}

DemoBackground::~DemoBackground() {
    Release();
}

void DemoBackground::NopLoad() {}

void DemoBackground::Release() {
    NopDemoBackground();
    reg_G2_BG1OFS = 0;
}

void NopDemoBackground(void) {}

void DemoBackground::NopUpdate() {}

void DemoBackground::UpdateAfterVBlank() {
    s32 scrollY;

    scrollY = 0;
    if (gCurrentDemoContext->mShowsLowerHalf == FALSE) {
        scrollY += 0xc0;
    }
    reg_G2_BG1OFS = 0x1ff0000 & (scrollY << 0x10);
}
