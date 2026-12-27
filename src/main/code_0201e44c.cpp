#include "unk_plain_types.h"
#include "main/code_0201e2f0.h"
#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0201d73c.h"
#include "main/code_0201ef60.h"
#include "main/code_0201f1a8.h"
#include "main/code_0201f814.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

MessageBanner::MessageBanner() {}

MessageBanner::~MessageBanner() {}

void NopMessageBanner(void *banner) {}

void MessageBanner::Update() {
    s32 i;
    struct CG2DCell *cell;
    s32 kindOffset;

    kindOffset = mKind - 0x16;
    switch (kindOffset) {
        case 0:
        case 1:
            UpdateKind22();
            break;
        case 2:
            UpdateKind24();
            break;
        case 3:
            UpdateKind25();
            break;
        default:
            UpdateDefaultKind();
            break;
    }
    if (mIsLoaded == FALSE) {
        return;
    }
    cell = &mCells[0];
    i = 0;
    do {
        cell->AdvanceAnimation();
        i++;
        cell++;
    } while (i < 0x10);
}

void MessageBanner::Draw() {
    OamBuffer *gp;
    s32 i;

    if (mIsLoaded == FALSE) {
        return;
    }
    struct Unk020031ac *position = mCellPositions;
    CG2DCell *cell = &mCells[0];
    i = 0;
    gp = gScreenOamBuffers;
    for (; i < 0x10; i++) {
        cell->DrawToOamBuffer(reg_GX_DISPCNT & 0x300010, gp, position);
        position++;
        cell++;
    }
}

void MessageBanner::Start(s32 kind) {
    s32 kindOffset;

    mKind = kind;
    mStatus = BANNER_STATUS_LOADING;
    kindOffset = mKind - 0x16;
    switch (kindOffset) {
        case 0:
        case 1:
            LoadKind22();
            break;
        case 2:
            InitKind24();
            break;
        case 3:
            LoadKind25();
            break;
        default:
            LoadDefaultKind();
            break;
    }
}

void MessageBanner::Release() {
    s32 i;
    struct ObjFiles *files;

    files = &mObjFiles[0];
    i = 0;
    do {
        files->UnloadCellFile();
        files->UnloadAnimFile();
        i++;
        files++;
    } while (i < 4);
    mStatus = BANNER_STATUS_NONE;
}

void MessageBanner::LoadDefaultKind() {
    s32 isAsync;

    mState = 1;
    mStateFrames = 0;
    isAsync = gBinaryFileLoadManage->mIsAsync;
    LoadBinaryFile(&mObjFiles[0], 0x1000171);
    LoadBinaryFile(&mObjFiles[0].mPaletteFile, 0x1000172);
    LoadBinaryFile(&mObjFiles[0].mCellFile, 0x1000173);
    LoadBinaryFile(&mObjFiles[0].mAnimFile, 0x1000174);
    LoadBinaryFile(&mObjFiles[1], (mKind << 2) + 0x1000181);
    LoadBinaryFile(&mObjFiles[1].mPaletteFile, (mKind << 2) + 0x1000182);
    LoadBinaryFile(&mObjFiles[1].mCellFile, (mKind << 2) + 0x1000183);
    LoadBinaryFile(&mObjFiles[1].mAnimFile, (mKind << 2) + 0x1000184);
    LoadBinaryFile(&mObjFiles[2], 0x24d2);
    LoadBinaryFile(&mObjFiles[2].mPaletteFile, 0x24d3);
    LoadBinaryFile(&mObjFiles[2].mCellFile, 0x24d4);
    LoadBinaryFile(&mObjFiles[2].mAnimFile, 0x24d5);
    if (isAsync != 0) {
        mIsLoaded = FALSE;
        return;
    }
    SetupDefaultKind();
    mIsLoaded = TRUE;
}

void MessageBanner::LoadKind22() {
    s32 isAsync;

    mState = 0xa;
    mStateFrames = 0;
    isAsync = gBinaryFileLoadManage->mIsAsync;
    if (mKind == 0x16) {
        LoadBinaryFile(&mObjFiles[0], 0x1000175);
        LoadBinaryFile(&mObjFiles[0].mPaletteFile, 0x1000176);
        LoadBinaryFile(&mObjFiles[0].mCellFile, 0x1000177);
        LoadBinaryFile(&mObjFiles[0].mAnimFile, 0x1000178);
        LoadBinaryFile(&mObjFiles[1], 0x24d6);
        LoadBinaryFile(&mObjFiles[1].mPaletteFile, 0x24d7);
        LoadBinaryFile(&mObjFiles[1].mCellFile, 0x24d8);
        LoadBinaryFile(&mObjFiles[1].mAnimFile, 0x24d9);
        LoadBinaryFile(&mObjFiles[2], 0x24da);
        LoadBinaryFile(&mObjFiles[2].mPaletteFile, 0x24db);
        LoadBinaryFile(&mObjFiles[2].mCellFile, 0x24dc);
        LoadBinaryFile(&mObjFiles[2].mAnimFile, 0x24dd);
    } else {
        LoadBinaryFile(&mObjFiles[0], 0x1000179);
        LoadBinaryFile(&mObjFiles[0].mPaletteFile, 0x100017a);
        LoadBinaryFile(&mObjFiles[0].mCellFile, 0x100017b);
        LoadBinaryFile(&mObjFiles[0].mAnimFile, 0x100017c);
        LoadBinaryFile(&mObjFiles[1], 0x24de);
        LoadBinaryFile(&mObjFiles[1].mPaletteFile, 0x24df);
        LoadBinaryFile(&mObjFiles[1].mCellFile, 0x24e0);
        LoadBinaryFile(&mObjFiles[1].mAnimFile, 0x24e1);
        LoadBinaryFile(&mObjFiles[2], 0x24e2);
        LoadBinaryFile(&mObjFiles[2].mPaletteFile, 0x24e3);
        LoadBinaryFile(&mObjFiles[2].mCellFile, 0x24e4);
        LoadBinaryFile(&mObjFiles[2].mAnimFile, 0x24e5);
    }
    if (isAsync != 0) {
        mIsLoaded = FALSE;
        return;
    }
    SetupKind22();
    mIsLoaded = TRUE;
}

s32 MessageBanner::InitKind24() {
    mState = 1;
    mStateFrames = 0;
    if (gBinaryFileLoadManage->mIsAsync != 0) {
        mIsLoaded = FALSE;
        return (s32) this;
    }
    NopSetupKind24();
    mIsLoaded = TRUE;
    return 1;
}

void MessageBanner::LoadKind25() {
    s32 isAsync;

    mState = 1;
    mStateFrames = 0;
    isAsync = gBinaryFileLoadManage->mIsAsync;
    LoadBinaryFile(&mObjFiles[0], 0x100017d);
    LoadBinaryFile(&mObjFiles[0].mPaletteFile, 0x100017e);
    LoadBinaryFile(&mObjFiles[0].mCellFile, 0x100017f);
    LoadBinaryFile(&mObjFiles[0].mAnimFile, 0x1000180);
    if (isAsync != 0) {
        mIsLoaded = FALSE;
        return;
    }
    SetupKind25();
    mIsLoaded = TRUE;
}

void MessageBanner::SetupDefaultKind() {
    s32 i;
    struct ObjFiles *unusedFiles;
    struct MessageBanner *unusedBanner;
    s32 charOffset;
    s32 paletteOffset;
    s32 j;
    struct ObjFiles *files;
    s32 unloadCount;
    s32 cellIndex;
    struct CG2DCell *cell;

    DC_StoreAll();
    charOffset = 0;
    paletteOffset = 0;
    files = &mObjFiles[0];
    for (j = 0; j < 3; j++) {
        charOffset += files->UploadChars(0, 0, charOffset, 0);
        paletteOffset += files->UploadPalette(0, 0, paletteOffset, 0x60);
        files++;
    }
    struct ObjFiles *unloadFiles = &mObjFiles[0];
    unloadCount = 0;
    do {
        unloadFiles->UnloadCharFile();
        unloadFiles->UnloadPaletteFile();
        unloadCount++;
        unloadFiles++;
    } while (unloadCount < 3);
    for (i = 0; i < 3; i++) {
        mCells[i].mFiles = &mObjFiles[i];
    }
    mCells[3].mFiles = &mObjFiles[2];
    mCellPositions[0].mUnk_00 = 0x108000;
    mCellPositions[0].mUnk_04 = 0x8000;
    mCellPositions[1].mUnk_00 = -0x100000;
    mCellPositions[1].mUnk_04 = 0xa8000;
    cellIndex = 0;
    mCellPositions[2].mUnk_00 = cellIndex;
    mCellPositions[2].mUnk_04 = cellIndex - 0x20000;
    mCellPositions[3].mUnk_00 = cellIndex;
    mCellPositions[3].mUnk_04 = 0xc0000;
    cell = &mCells[0];
    do {
        cell->SetAnimation(0, 0x1000, 0);
        cellIndex++;
        cell++;
    } while (cellIndex < 4);
    gSoundManager.LoadSeqGroupTwin(0x53);
    gSoundManager.StartSeq(0x52, 0);
    mStatus = BANNER_STATUS_APPEARING;
}

void MessageBanner::SetupKind22() {
    s32 charOffset;
    s32 paletteOffset;
    s32 i;
    ObjFiles *files;
    s32 j;
    ObjFiles *unloadFiles;
    ObjFiles *firstFiles;
    struct ObjFiles *secondFiles;
    struct ObjFiles *thirdFiles;

    DC_StoreAll();
    charOffset = 0;
    paletteOffset = 0;
    files = &mObjFiles[0];
    for (i = 0; i < 3; i++) {
        charOffset += files->UploadChars(0, 0, charOffset, 0);
        paletteOffset += files->UploadPalette(0, 0, paletteOffset, 0x60);
        files++;
    }
    j = 0;
    unloadFiles = &mObjFiles[0];
    do {
        unloadFiles->UnloadCharFile();
        unloadFiles->UnloadPaletteFile();
        j++;
        unloadFiles++;
    } while (j < 3);
    firstFiles = &mObjFiles[0];
    mCells[0].mFiles = firstFiles;
    mCells[1].mFiles = firstFiles;
    secondFiles = &mObjFiles[1];
    mCells[2].mFiles = secondFiles;
    mCells[3].mFiles = secondFiles;
    thirdFiles = &mObjFiles[2];
    mCells[4].mFiles = thirdFiles;
    mCells[5].mFiles = thirdFiles;
    mCells[6].mFiles = thirdFiles;
    mCells[7].mFiles = thirdFiles;
    mCells[8].mFiles = thirdFiles;
    mCells[9].mFiles = thirdFiles;
    mCells[10].mFiles = thirdFiles;
    mCells[11].mFiles = thirdFiles;
    mCellPositions[0].mUnk_00 = 0x81000;
    mCellPositions[0].mUnk_04 = 0x2c000;
    mCellPositions[1].mUnk_00 = 0x181000;
    mCellPositions[1].mUnk_04 = 0x2c000;
    mCellPositions[2].mUnk_00 = 0x120000;
    mCellPositions[2].mUnk_04 = 0x10000;
    mCellPositions[3].mUnk_00 = -0x100000;
    mCellPositions[3].mUnk_04 = 0x3f000;
    mCellPositions[4].mUnk_00 = 0x6c000;
    mCellPositions[4].mUnk_04 = 0x18000;
    mCellPositions[5].mUnk_00 = 0x7c000;
    mCellPositions[5].mUnk_04 = 0x18000;
    mCellPositions[6].mUnk_00 = 0x70000;
    mCellPositions[6].mUnk_04 = 0x18000;
    mCellPositions[7].mUnk_00 = 0x70000;
    mCellPositions[7].mUnk_04 = 0x18000;
    mCellPositions[8].mUnk_00 = 0x70000;
    mCellPositions[8].mUnk_04 = 0x18000;
    mCellPositions[9].mUnk_00 = 0x70000;
    mCellPositions[9].mUnk_04 = 0x18000;
    mCellPositions[10].mUnk_00 = 0x70000;
    mCellPositions[10].mUnk_04 = 0x18000;
    mCellPositions[11].mUnk_00 = 0x70000;
    mCellPositions[11].mUnk_04 = 0x18000;
    mCells[0].SetAnimation(1, 0x1000, 0);
    mCells[1].SetAnimation(0, 0x1000, 0);
    mCells[2].SetAnimation(0, 0x1000, 0);
    mCells[3].SetAnimation(1, 0x1000, 0);
    mCells[4].SetAnimation(0, 0x1000, 0);
    mCells[5].SetAnimation(1, 0x1000, 0);
    mCells[6].SetAnimation(2, 0x1000, 0);
    mCells[7].SetAnimation(2, 0x1000, 0);
    mCells[8].SetAnimation(2, 0x1000, 0);
    mCells[9].SetAnimation(2, 0x1000, 0);
    mCells[10].SetAnimation(2, 0x1000, 0);
    mCells[11].SetAnimation(2, 0x1000, 0);
    mCells[0].mScaleX = 0x1000;
    mCells[0].mScaleY = 0x1000;
    mCells[1].mScaleX = 0x1400;
    mCells[1].mScaleY = 0x1400;
    mCells[0].ClearCell();
    mCells[2].ClearCell();
    mCells[3].ClearCell();
    mCells[4].ClearCell();
    mCells[5].ClearCell();
    mCells[6].ClearCell();
    mCells[7].ClearCell();
    mCells[8].ClearCell();
    mCells[9].ClearCell();
    mCells[10].ClearCell();
    mCells[11].ClearCell();
    gSoundManager.LoadSeqGroupTwin(0x54);
    gSoundManager.StartSeq(0x53, 0);
    mStatus = BANNER_STATUS_APPEARING;
}

void NopSetupKind24(void) {}

void MessageBanner::SetupKind25() {
    struct ObjFiles *files;

    DC_StoreAll();
    mObjFiles[0].UploadChars(0, 0, 0, 0);
    mObjFiles[0].UploadPalette(0, 0, 0, 0x40);
    mObjFiles[0].UnloadCharFile();
    mObjFiles[0].UnloadPaletteFile();
    files = &mObjFiles[0];
    mCells[0].mFiles = files;
    mCells[1].mFiles = files;
    mCellPositions[0].mUnk_00 = 0x80000;
    mCellPositions[0].mUnk_04 = -0x40000;
    mCellPositions[1].mUnk_00 = 0x80000;
    mCellPositions[1].mUnk_04 = -0x40000;
    mCells[0].SetAnimation(1, 0x1000, 0);
    mCells[1].SetAnimation(0, 0x1000, 0);
    gSoundManager.LoadSeqGroupTwin(0x6b);
    mStatus = BANNER_STATUS_APPEARING;
}
