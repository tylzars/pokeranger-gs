#include "Sky/Upper/SkyUpperFreeFlight.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "Sky/SkyCaptureContext.h"
#include "gx_inlines.h"
#include "Sky/Script/SkySyscalls.h"
#include "mi_memory.h"
#include "game_files.h"

CSkyUpperFreeFlight::CSkyUpperFreeFlight() {
    mCamera = gSkyCameras;
}

SkyMapMarker::SkyMapMarker() {}

SkyMapMarker::~SkyMapMarker() {}

CSkyUpperFreeFlight::~CSkyUpperFreeFlight() {}

void CSkyUpperFreeFlight::InitDisplay() {
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xf00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
}

void CSkyUpperFreeFlight::InitScreen() {
    mLoadStep = SKY_FLIGHT_LOAD_STEP_START;
    for (s32 i = 0; i < 7; i++) {
        mMarkers[i].mIsShown = FALSE;
    }
}

s32 CSkyUpperFreeFlight::LoadScreen() {
    switch (mLoadStep) {
        case SKY_FLIGHT_LOAD_STEP_START:
            LoadScreenFiles(FILE_SKY_FREE_FLIGHT_PLAYER_MARKER_ANIMS);
            mLoadStep = SKY_FLIGHT_LOAD_STEP_UPLOAD;
        case SKY_FLIGHT_LOAD_STEP_UPLOAD:
            if (AreFilesLoaded() == FALSE) {
                break;
            }
            {
                ClearMapRectsBySaveValues();
                UploadScreenFiles();
                mMarkers[0].mIsShown = TRUE;
                ObjFiles *objFiles = &mObjFiles[0];
                mMarkers[0].mCell.mFiles = objFiles;
                mMarkers[0].mCell.SetAnimation(1, FIXED12_UNIT, 0);
                mMarkers[1].mIsShown = TRUE;
                mMarkers[1].mCell.mFiles = &mObjFiles[0];
                mMarkers[1].mCell.SetAnimation(0, FIXED12_UNIT, 0);
                mMarkers[2].mCell.mFiles = &mObjFiles[1];
                mMarkers[2].mCell.SetAnimation(0, FIXED12_UNIT, 0);
                CSkyContext *context = gCurrentSkyContext;
                for (s32 i = 0; i < 4; i++) {
                    mMarkers[3 + i].mCell.mFiles = &mObjFiles[2];
                    mMarkers[3 + i].mCell.SetAnimation(0, FIXED12_UNIT, 0);
                    Vec2 markerPosition = context->mMarkerPositions[i];
                    mMarkers[3 + i].mPosition = markerPosition;
                    if (mMarkers[3 + i].mPosition.mX > 0) {
                        mMarkers[3 + i].mIsShown = TRUE;
                    }
                }
                mLoadStep = SKY_FLIGHT_LOAD_STEP_DONE;
            }
        case SKY_FLIGHT_LOAD_STEP_DONE:
            return 1;
    }
    return 0;
}

void CSkyUpperFreeFlight::OnLoaded() {}

void CSkyUpperFreeFlight::ReleaseScreen() {
    u32 i;
    ObjFiles *objFiles;

    objFiles = &mObjFiles[0];
    i = 0;
    do {
        objFiles->UnloadCellFile();
        objFiles->UnloadAnimFile();
        i++;
        objFiles++;
    } while (i < 3);
}

s32 CSkyUpperFreeFlight::UpdateScreen() {
    class CSkyContext *context;
    struct SkyPlaceRow *placeRow;
    s32 placeY;
    Vec3 *target;
    s32 targetZ;
    s32 targetX;
    s32 screenX;
    s32 screenY;
    s32 i;

    context = (gCurrentSkyContext);
    if (context->mSelectedPlaceId >= 0) {
        if (mMarkers[1].mCell.mSourceKind == CELL_SOURCE_ANIM) {
            mMarkers[1].mCell.SetCell(0);
            mMarkers[2].mIsShown = TRUE;
        }
        placeRow = GetSkyPlaceRow(&gSkyPlaceTable, (u16) context->mSelectedPlaceId);
        placeY = placeRow->mY;
        mMarkers[2].mPosition.mX = placeRow->mX << 0xc;
        mMarkers[2].mPosition.mY = placeY << 0xc;
    } else if (mMarkers[1].mCell.mSourceKind == CELL_SOURCE_CELL) {
        mMarkers[1].mCell.SetAnimation(0, FIXED12_UNIT, 0);
        mMarkers[2].mIsShown = FALSE;
    }
    target = mCamera->mTarget;
    targetZ = target->z;
    targetX = target->x;
    screenX = (targetX / 0x2200 << 8) + 0x80000;
    screenY = targetZ / 0x1980 * 0xc0 + 0x60000;
    mMarkers[0].mPosition.mX = screenX;
    mMarkers[0].mPosition.mY = screenY;
    mMarkers[1].mPosition.mX = screenX;
    mMarkers[1].mPosition.mY = screenY;
    for (i = 0; i < 7; i++) {
        mMarkers[i].mCell.AdvanceAnimation();
    }
    mMarkers[0].mCell.SetAnimation((((mCamera->mAngles.y + 0x800) & 0xf000) >> 0xc) + 1, FIXED12_UNIT, 0);
    return 0;
}

void CSkyUpperFreeFlight::DrawScreen() {
    struct OamBuffer *oamBuffer = &gScreenOamBuffers[1];
    for (s32 i = 0; i < 7; i++) {
        if (mMarkers[i].mIsShown == TRUE) {
            DrawOamsToOamBuffer(&mMarkers[i].mCell, reg_GX_DISPCNT & 0x300010, oamBuffer, &mMarkers[i].mPosition);
        }
    }
}

void CSkyUpperFreeFlight::NopScreen() {}

void CSkyUpperFreeFlight::UpdateAfterVBlank() {}

void CSkyUpperFreeFlight::LoadScreenFiles(s32 markerFileId) {
    mBgFiles[1].mBg = BG_SUB_1;
    mBgFiles[1].LoadFile(&mBgFiles[1].mCharFile, FILE_SKY_FREE_FLIGHT_BG_CHARS, NULL);
    mBgFiles[1].LoadFile(&mBgFiles[1].mPaletteFile, FILE_SKY_FREE_FLIGHT_BG_PALETTE, NULL);
    mBgFiles[1].LoadFile(&mBgFiles[1].mScreenFile, FILE_SKY_FREE_FLIGHT_BG_SCREEN, NULL);
    mBgFiles[0].mBg = BG_SUB_0;
    mBgFiles[0].LoadFile(&mBgFiles[0].mScreenFile, FILE_SKY_FREE_FLIGHT_OVERLAY_SCREEN, NULL);
    LoadObjFileSet(0, markerFileId);
    LoadObjFileSet(1, FILE_SKY_FREE_FLIGHT_PLACE_MARKER_ANIMS);
    LoadObjFileSet(2, FILE_SKY_FREE_FLIGHT_SCRIPT_MARKER_ANIMS);
}

void CSkyUpperFreeFlight::LoadObjFileSet(s32 index, s32 firstFileId) {
    ObjFiles *files = &mObjFiles[index];

    LoadBinaryFile(&files->mAnimFile, firstFileId);
    LoadBinaryFile(&files->mCellFile, firstFileId + 1);
    LoadBinaryFile(&files->mCharFile, firstFileId + 2);
    LoadBinaryFile(&files->mPaletteFile, firstFileId + 3);
}

static inline BOOL IsFileLoaded(s32 fileLoadState) {
    return fileLoadState == FILE_LOAD_LOADED;
}

BOOL CSkyUpperFreeFlight::AreFilesLoaded() {
    if (!IsFileLoaded(mBgFiles[1].mCharFile.mFileLoadState)) {
        return FALSE;
    }
    if (!IsFileLoaded(mBgFiles[1].mScreenFile.mFileLoadState)) {
        return FALSE;
    }
    if (!IsFileLoaded(mBgFiles[1].mPaletteFile.mFileLoadState)) {
        return FALSE;
    }
    if (!IsFileLoaded(mBgFiles[0].mScreenFile.mFileLoadState)) {
        return FALSE;
    }

    for (u32 i = 0; i < 3; i++) {
        if (!IsFileLoaded(mObjFiles[i].mCharFile.mFileLoadState)) {
            return FALSE;
        }
        if (!IsFileLoaded(mObjFiles[i].mPaletteFile.mFileLoadState)) {
            return FALSE;
        }
        if (!IsFileLoaded(mObjFiles[i].mCellFile.mFileLoadState)) {
            return FALSE;
        }
        if (!IsFileLoaded(mObjFiles[i].mAnimFile.mFileLoadState)) {
            return FALSE;
        }
    }
    return TRUE;
}

void CSkyUpperFreeFlight::ClearMapRectsBySaveValues() {
    SaveData *saveData;

    mBgFiles[0].mScreenFile.GetRawData();
    saveData = &gSaveData;
    if (saveData->GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN) == 0) {
        ClearMapRect(9, 0x13, 3, 3);
    }
    if (saveData->GetSaveValue(SAVE_VALUE_UNDERSEA_CAVERN_OPEN) == 0) {
        ClearMapRect(0x18, 4, 4, 4);
    }
    if (saveData->GetSaveValue(SAVE_VALUE_RAINBOW_DAIS_OPEN) == 0) {
        ClearMapRect(3, 0x10, 2, 2);
    }
    if (saveData->GetSaveValue(SAVE_VALUE_SKY_FORTRESS_OPEN) == 0) {
        ClearMapRect(0xf, 0xb, 1, 1);
    }
    if (saveData->GetSaveValue(0x1b) == 0) {
        ClearMapRect(8, 6, 2, 2);
    }
    if (saveData->GetSaveValue(0x1c) != 0) {
        return;
    }
    ClearMapRect(8, 0xa, 2, 1);
}

void CSkyUpperFreeFlight::ClearMapRect(s32 x, s32 y, s32 width, s32 height) {
    u16 *cells;
    s32 row;
    s32 rowSize;

    cells = &mBgFiles[0].mScreenFile.GetRawData()[x + (y << 5)];
    row = 0;
    if (height <= 0) {
        return;
    }
    rowSize = width << 1;
    do {
        MIi_CpuClear16(0, &cells[row * 0x20], rowSize);
        row++;
    } while (row < height);
}
