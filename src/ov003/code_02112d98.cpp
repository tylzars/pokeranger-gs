#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02027504.h"
#include "main/code_0205b768.h"
#include "code_02094ec4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "gx_inlines.h"

CSkyUpperFreeFlight::CSkyUpperFreeFlight() {
    mCamera = gSkyCameras;
}

SkyMapMarker::SkyMapMarker() {}

SkyMapMarker::~SkyMapMarker() {}

CSkyUpperFreeFlight::~CSkyUpperFreeFlight() {}

void CSkyUpperFreeFlight::InitDisplay() {
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xf00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0x13);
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
            LoadScreenFiles(0x251c);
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
                mMarkers[0].mCell.SetAnimation(1, 0x1000, 0);
                mMarkers[1].mIsShown = TRUE;
                mMarkers[1].mCell.mFiles = &mObjFiles[0];
                mMarkers[1].mCell.SetAnimation(0, 0x1000, 0);
                mMarkers[2].mCell.mFiles = &mObjFiles[1];
                mMarkers[2].mCell.SetAnimation(0, 0x1000, 0);
                CSkyContext *context = gCurrentSkyContext;
                for (s32 i = 0; i < 4; i++) {
                    mMarkers[3 + i].mCell.mFiles = &mObjFiles[2];
                    mMarkers[3 + i].mCell.SetAnimation(0, 0x1000, 0);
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
        mMarkers[1].mCell.SetAnimation(0, 0x1000, 0);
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
    mMarkers[0].mCell.SetAnimation((((mCamera->mAngles.y + 0x800) & 0xf000) >> 0xc) + 1, 0x1000, 0);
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
    mBgFiles[1].mBg = 5;
    mBgFiles[1].LoadFile(&mBgFiles[1].mCharFile, 0x2515, NULL);
    mBgFiles[1].LoadFile(&mBgFiles[1].mPaletteFile, 0x2516, NULL);
    mBgFiles[1].LoadFile(&mBgFiles[1].mScreenFile, 0x2517, NULL);
    mBgFiles[0].mBg = 4;
    mBgFiles[0].LoadFile(&mBgFiles[0].mScreenFile, 0x2518, NULL);
    LoadObjFileSet(0, markerFileId);
    LoadObjFileSet(1, 0x2520);
    LoadObjFileSet(2, 0x2528);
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
    if (saveData->GetSaveValue(1) == 0) {
        ClearMapRect(9, 0x13, 3, 3);
    }
    if (saveData->GetSaveValue(2) == 0) {
        ClearMapRect(0x18, 4, 4, 4);
    }
    if (saveData->GetSaveValue(3) == 0) {
        ClearMapRect(3, 0x10, 2, 2);
    }
    if (saveData->GetSaveValue(4) == 0) {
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
