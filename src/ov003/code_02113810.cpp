#include "ov003/code_02113810.h"
#include "ov003/code_021159bc.h"
#include "main/code_02006ae4.h"

void CSkyUpperFreeFlight::UploadScreenFiles() {
    s32 charOffset;
    s32 paletteOffset;
    u32 i;
    ObjFiles *objFiles;

    DC_StoreAll();
    mBgFiles[1].UploadChars(0, 0, 0);
    mBgFiles[1].UploadScreenMap(0, 0, 0);
    mBgFiles[1].UploadPalette(0, 0, 0);
    mBgFiles[1].UnloadCharFile();
    mBgFiles[1].UnloadScreenFile();
    mBgFiles[1].UnloadPaletteFile();
    mBgFiles[0].UploadScreenMap(0, 0, 0);
    mBgFiles[0].UnloadScreenFile();
    charOffset = 0;
    objFiles = mObjFiles;
    paletteOffset = 0;
    for (i = 0; i < 3; i++) {
        charOffset += objFiles->UploadChars(1, 0, charOffset, 0);
        paletteOffset += objFiles->UploadPalette(1, 0, paletteOffset, 0x20);
        objFiles->UnloadCharFile();
        objFiles->UnloadPaletteFile();
        objFiles++;
    }
}

CSkyUpperEventFlight::CSkyUpperEventFlight() {}

static inline void SetupMarkerCell(CG2DCell *cell, ObjFiles *files) {
    cell->mFiles = files;
    cell->SetAnimation(0, 0x1000, 0);
}
s32 CSkyUpperEventFlight::LoadScreen() {
    switch (mLoadStep) {
        case SKY_FLIGHT_LOAD_STEP_START:
            LoadScreenFiles(0x2524);
            mLoadStep = SKY_FLIGHT_LOAD_STEP_UPLOAD;
        case SKY_FLIGHT_LOAD_STEP_UPLOAD:
            if (AreFilesLoaded() == FALSE) {
                break;
            }
            ClearMapRectsBySaveValues();
            UploadScreenFiles();
            mMarkers[0].mIsShown = TRUE;
            SetupMarkerCell(&mMarkers[0].mCell, &mObjFiles[0]);
            CSkyContext *context = gCurrentSkyContext;
            Vec2 firstPosition = context->mFirstMarkerPos;
            mMarkers[0].mPosition = firstPosition;
            for (s32 i = 0; i < 4; i++) {
                SetupMarkerCell(&mMarkers[i + 3].mCell, &mObjFiles[2]);
                Vec2 markerPosition = context->mMarkerPositions[i];
                mMarkers[i + 3].mPosition = markerPosition;
                if (mMarkers[i + 3].mPosition.mX > 0) {
                    mMarkers[i + 3].mIsShown = TRUE;
                }
            }
            mLoadStep = SKY_FLIGHT_LOAD_STEP_DONE;
        case SKY_FLIGHT_LOAD_STEP_DONE:
            return 1;
    }
    return 0;
}

s32 CSkyUpperEventFlight::UpdateScreen() {
    for (s32 i = 0; i < 7; i++) {
        if (mMarkers[i].mIsShown == TRUE) {
            mMarkers[i].mCell.AdvanceAnimation();
        }
    }
    return 0;
}

CSkyUpperEventFlight::~CSkyUpperEventFlight() {}
