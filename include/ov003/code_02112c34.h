#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "main/code_02009e6c.h"
#include "ov003/code_020d55cc.h"
#include "main/code_0200ab40.h"

class CSkyUpper;

struct SkyCamera;

struct SkyMapMarker {
    SkyMapMarker();
    ~SkyMapMarker();

    /* 00 */ BOOL mIsShown;
    /* 04 */ CG2DCell mCell;
    /* 8c */ Vec2 mPosition;
};
// CSkyUpperFreeFlight.mLoadStep: starts the loads
#define SKY_FLIGHT_LOAD_STEP_START 0
#define SKY_FLIGHT_LOAD_STEP_UPLOAD 1
#define SKY_FLIGHT_LOAD_STEP_DONE 2

class CSkyUpperFreeFlight : public CUpperScreenBase {
public:
    CSkyUpperFreeFlight();
    BOOL AreFilesLoaded();
    void LoadObjFileSet(s32 index, s32 firstFileId);
    void ClearMapRectsBySaveValues();
    void ClearMapRect(s32 x, s32 y, s32 width, s32 height);
    void UploadScreenFiles();
    virtual ~CSkyUpperFreeFlight();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    void LoadScreenFiles(s32 markerFileId);

    /* 008 */ struct SkyCamera *mCamera;
    /* 00c */ ObjFiles mObjFiles[3];
    /* 174 */ SkyMapMarker mMarkers[7];
    /* 580 */ BgFiles mBgFiles[2];
    /* 630 */ s32 mLoadStep;
};
