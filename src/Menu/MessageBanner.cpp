#include "Menu/MessageBanner.h"
#include "System/SoundManager.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "game_files.h"

MessageBanner::MessageBanner() {}

MessageBanner::~MessageBanner() {}

void NopMessageBanner(void *banner) {}

void MessageBanner::Update() {
    s32 i;
    struct CG2DCell *cell;
    s32 kindOffset;

    kindOffset = mKind - BANNER_KIND_MISSION_CLEAR;
    switch (kindOffset) {
        case BANNER_KIND_MISSION_CLEAR - BANNER_KIND_MISSION_CLEAR:
        case BANNER_KIND_QUEST_CLEAR - BANNER_KIND_MISSION_CLEAR:
            UpdateMissionClearBanner();
            break;
        case BANNER_KIND_EMPTY - BANNER_KIND_MISSION_CLEAR:
            UpdateEmptyBanner();
            break;
        case BANNER_KIND_PICHU - BANNER_KIND_MISSION_CLEAR:
            UpdatePichuBanner();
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
    struct Vec2 *position = mCellPositions;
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
    kindOffset = mKind - BANNER_KIND_MISSION_CLEAR;
    switch (kindOffset) {
        case BANNER_KIND_MISSION_CLEAR - BANNER_KIND_MISSION_CLEAR:
        case BANNER_KIND_QUEST_CLEAR - BANNER_KIND_MISSION_CLEAR:
            LoadMissionClearBanner();
            break;
        case BANNER_KIND_EMPTY - BANNER_KIND_MISSION_CLEAR:
            InitEmptyBanner();
            break;
        case BANNER_KIND_PICHU - BANNER_KIND_MISSION_CLEAR:
            LoadPichuBanner();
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

    mState = BANNER_STATE_MOVE_IN_Y;
    mStateFrames = 0;
    isAsync = gBinaryFileLoadManage->mIsAsync;
    LoadBinaryFile(&mObjFiles[0], FILE_MESSAGE_BANNER_START_TOP_CHARS);
    LoadBinaryFile(&mObjFiles[0].mPaletteFile, FILE_MESSAGE_BANNER_START_TOP_PALETTE);
    LoadBinaryFile(&mObjFiles[0].mCellFile, FILE_MESSAGE_BANNER_START_TOP_CELLS);
    LoadBinaryFile(&mObjFiles[0].mAnimFile, FILE_MESSAGE_BANNER_START_TOP_ANIMS);
    LoadBinaryFile(&mObjFiles[1], (mKind << 2) + FILE_MESSAGE_BANNER_KIND_CHARS_FIRST);
    LoadBinaryFile(&mObjFiles[1].mPaletteFile, (mKind << 2) + FILE_MESSAGE_BANNER_KIND_PALETTE_FIRST);
    LoadBinaryFile(&mObjFiles[1].mCellFile, (mKind << 2) + FILE_MESSAGE_BANNER_KIND_CELLS_FIRST);
    LoadBinaryFile(&mObjFiles[1].mAnimFile, (mKind << 2) + FILE_MESSAGE_BANNER_KIND_ANIMS_FIRST);
    LoadBinaryFile(&mObjFiles[2], FILE_MESSAGE_BANNER_START_TOP_BOTTOM_CHARS);
    LoadBinaryFile(&mObjFiles[2].mPaletteFile, FILE_MESSAGE_BANNER_START_TOP_BOTTOM_PALETTE);
    LoadBinaryFile(&mObjFiles[2].mCellFile, FILE_MESSAGE_BANNER_START_TOP_BOTTOM_CELLS);
    LoadBinaryFile(&mObjFiles[2].mAnimFile, FILE_MESSAGE_BANNER_START_TOP_BOTTOM_ANIMS);
    if (isAsync != 0) {
        mIsLoaded = FALSE;
        return;
    }
    SetupDefaultKind();
    mIsLoaded = TRUE;
}

void MessageBanner::LoadMissionClearBanner() {
    s32 isAsync;

    mState = BANNER_MISSION_CLEAR_STATE_ENTER;
    mStateFrames = 0;
    isAsync = gBinaryFileLoadManage->mIsAsync;
    if (mKind == BANNER_KIND_MISSION_CLEAR) {
        LoadBinaryFile(&mObjFiles[0], FILE_MESSAGE_BANNER_MISSION_CLEAR_CHARS);
        LoadBinaryFile(&mObjFiles[0].mPaletteFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_PALETTE);
        LoadBinaryFile(&mObjFiles[0].mCellFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_CELLS);
        LoadBinaryFile(&mObjFiles[0].mAnimFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_ANIMS);
        LoadBinaryFile(&mObjFiles[1], FILE_MESSAGE_BANNER_MISSION_CLEAR_LINE_CHARS);
        LoadBinaryFile(&mObjFiles[1].mPaletteFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_LINE_PALETTE);
        LoadBinaryFile(&mObjFiles[1].mCellFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_LINE_CELLS);
        LoadBinaryFile(&mObjFiles[1].mAnimFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_LINE_ANIMS);
        LoadBinaryFile(&mObjFiles[2], FILE_MESSAGE_BANNER_MISSION_CLEAR_BAND_CHARS);
        LoadBinaryFile(&mObjFiles[2].mPaletteFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_BAND_PALETTE);
        LoadBinaryFile(&mObjFiles[2].mCellFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_BAND_CELLS);
        LoadBinaryFile(&mObjFiles[2].mAnimFile, FILE_MESSAGE_BANNER_MISSION_CLEAR_BAND_ANIMS);
    } else {
        LoadBinaryFile(&mObjFiles[0], FILE_MESSAGE_BANNER_QUEST_CLEAR_CHARS);
        LoadBinaryFile(&mObjFiles[0].mPaletteFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_PALETTE);
        LoadBinaryFile(&mObjFiles[0].mCellFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_CELLS);
        LoadBinaryFile(&mObjFiles[0].mAnimFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_ANIMS);
        LoadBinaryFile(&mObjFiles[1], FILE_MESSAGE_BANNER_QUEST_CLEAR_LINE_CHARS);
        LoadBinaryFile(&mObjFiles[1].mPaletteFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_LINE_PALETTE);
        LoadBinaryFile(&mObjFiles[1].mCellFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_LINE_CELLS);
        LoadBinaryFile(&mObjFiles[1].mAnimFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_LINE_ANIMS);
        LoadBinaryFile(&mObjFiles[2], FILE_MESSAGE_BANNER_QUEST_CLEAR_BAND_CHARS);
        LoadBinaryFile(&mObjFiles[2].mPaletteFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_BAND_PALETTE);
        LoadBinaryFile(&mObjFiles[2].mCellFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_BAND_CELLS);
        LoadBinaryFile(&mObjFiles[2].mAnimFile, FILE_MESSAGE_BANNER_QUEST_CLEAR_BAND_ANIMS);
    }
    if (isAsync != 0) {
        mIsLoaded = FALSE;
        return;
    }
    SetupMissionClearBanner();
    mIsLoaded = TRUE;
}

s32 MessageBanner::InitEmptyBanner() {
    mState = 1;
    mStateFrames = 0;
    if (gBinaryFileLoadManage->mIsAsync != 0) {
        mIsLoaded = FALSE;
        return (s32) this;
    }
    NopSetupEmptyBanner();
    mIsLoaded = TRUE;
    return 1;
}

void MessageBanner::LoadPichuBanner() {
    s32 isAsync;

    mState = BANNER_PICHU_STATE_DROP;
    mStateFrames = 0;
    isAsync = gBinaryFileLoadManage->mIsAsync;
    LoadBinaryFile(&mObjFiles[0], FILE_MESSAGE_BANNER_PICHU_CHARS);
    LoadBinaryFile(&mObjFiles[0].mPaletteFile, FILE_MESSAGE_BANNER_PICHU_PALETTE);
    LoadBinaryFile(&mObjFiles[0].mCellFile, FILE_MESSAGE_BANNER_PICHU_CELLS);
    LoadBinaryFile(&mObjFiles[0].mAnimFile, FILE_MESSAGE_BANNER_PICHU_ANIMS);
    if (isAsync != 0) {
        mIsLoaded = FALSE;
        return;
    }
    SetupPichuBanner();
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
    mCellPositions[0].mX = 0x108000;
    mCellPositions[0].mY = 0x8000;
    mCellPositions[1].mX = -0x100000;
    mCellPositions[1].mY = 0xa8000;
    cellIndex = 0;
    mCellPositions[2].mX = cellIndex;
    mCellPositions[2].mY = cellIndex - 0x20000;
    mCellPositions[3].mX = cellIndex;
    mCellPositions[3].mY = 0xc0000;
    cell = &mCells[0];
    do {
        cell->SetAnimation(0, FIXED12_UNIT, 0);
        cellIndex++;
        cell++;
    } while (cellIndex < 4);
    gSoundManager.LoadSeqGroupTwin(GRP_FAN_MISSION_START);
    gSoundManager.StartSeq(SEQ_FAN_MISSION_START, 0);
    mStatus = BANNER_STATUS_APPEARING;
}

void MessageBanner::SetupMissionClearBanner() {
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
    mCellPositions[0].mX = 0x81000;
    mCellPositions[0].mY = 0x2c000;
    mCellPositions[1].mX = 0x181000;
    mCellPositions[1].mY = 0x2c000;
    mCellPositions[2].mX = 0x120000;
    mCellPositions[2].mY = 0x10000;
    mCellPositions[3].mX = -0x100000;
    mCellPositions[3].mY = 0x3f000;
    mCellPositions[4].mX = 0x6c000;
    mCellPositions[4].mY = 0x18000;
    mCellPositions[5].mX = 0x7c000;
    mCellPositions[5].mY = 0x18000;
    mCellPositions[6].mX = 0x70000;
    mCellPositions[6].mY = 0x18000;
    mCellPositions[7].mX = 0x70000;
    mCellPositions[7].mY = 0x18000;
    mCellPositions[8].mX = 0x70000;
    mCellPositions[8].mY = 0x18000;
    mCellPositions[9].mX = 0x70000;
    mCellPositions[9].mY = 0x18000;
    mCellPositions[10].mX = 0x70000;
    mCellPositions[10].mY = 0x18000;
    mCellPositions[11].mX = 0x70000;
    mCellPositions[11].mY = 0x18000;
    mCells[0].SetAnimation(1, FIXED12_UNIT, 0);
    mCells[1].SetAnimation(0, FIXED12_UNIT, 0);
    mCells[2].SetAnimation(0, FIXED12_UNIT, 0);
    mCells[3].SetAnimation(1, FIXED12_UNIT, 0);
    mCells[4].SetAnimation(0, FIXED12_UNIT, 0);
    mCells[5].SetAnimation(1, FIXED12_UNIT, 0);
    mCells[6].SetAnimation(2, FIXED12_UNIT, 0);
    mCells[7].SetAnimation(2, FIXED12_UNIT, 0);
    mCells[8].SetAnimation(2, FIXED12_UNIT, 0);
    mCells[9].SetAnimation(2, FIXED12_UNIT, 0);
    mCells[10].SetAnimation(2, FIXED12_UNIT, 0);
    mCells[11].SetAnimation(2, FIXED12_UNIT, 0);
    mCells[0].mScaleX = FIXED12_UNIT;
    mCells[0].mScaleY = FIXED12_UNIT;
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
    gSoundManager.LoadSeqGroupTwin(GRP_FAN_MISSION_CLEAR);
    gSoundManager.StartSeq(SEQ_FAN_MISSION_CLEAR, 0);
    mStatus = BANNER_STATUS_APPEARING;
}

void NopSetupEmptyBanner(void) {}

void MessageBanner::SetupPichuBanner() {
    struct ObjFiles *files;

    DC_StoreAll();
    mObjFiles[0].UploadChars(0, 0, 0, 0);
    mObjFiles[0].UploadPalette(0, 0, 0, 0x40);
    mObjFiles[0].UnloadCharFile();
    mObjFiles[0].UnloadPaletteFile();
    files = &mObjFiles[0];
    mCells[0].mFiles = files;
    mCells[1].mFiles = files;
    mCellPositions[0].mX = 0x80000;
    mCellPositions[0].mY = -0x40000;
    mCellPositions[1].mX = 0x80000;
    mCellPositions[1].mY = -0x40000;
    mCells[0].SetAnimation(1, FIXED12_UNIT, 0);
    mCells[1].SetAnimation(0, FIXED12_UNIT, 0);
    gSoundManager.LoadSeqGroupTwin(GRP_FAN_PICHU_01);
    mStatus = BANNER_STATUS_APPEARING;
}
