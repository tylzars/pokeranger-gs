#include "unk_plain_types.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02005e20.h"
#include "main/code_0205f000.h"
#include "code_0206c0ec.h"

CCommuFieldUpper::CCommuFieldUpper() : mNormalScreen(NULL), mIsLoaded(FALSE) {}

CCommuFieldUpper::~CCommuFieldUpper() {
    Release();
}

void CCommuFieldUpper::Init() {
    s32 heapIndex;

    heapIndex = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    if (!mNormalScreen) {
        mNormalScreen = new CCommuFieldUpperNormal;
    }
    mNormalScreen->InitScreen();
    gHeaps.SetCurrent(heapIndex);
}

s32 CCommuFieldUpper::Load() {
    return mNormalScreen->LoadScreen();
}

void CCommuFieldUpper::Release() {
    if (mNormalScreen) {
        mNormalScreen->ReleaseScreen();
        if (mNormalScreen) {
            delete mNormalScreen;
            mNormalScreen = NULL;
        }
    }
    mIsLoaded = FALSE;
}

s32 CCommuFieldUpper::Update() {
    BOOL isLoaded;

    if (mNormalScreen) {
        isLoaded = LoadScreenWrapper(mNormalScreen);
        mIsLoaded = isLoaded;
        if (isLoaded != FALSE) {
            return mNormalScreen->UpdateScreen();
        }
    }
    return 0;
}

void CCommuFieldUpper::Draw() {
    BOOL isLoaded;

    if (!mNormalScreen || (isLoaded = mIsLoaded) == FALSE) {
        return;
    }
    mNormalScreen->DrawScreen();
}

void CCommuFieldUpper::OnDrawFinished() {
    BOOL isLoaded;

    if (!mNormalScreen || (isLoaded = mIsLoaded) == FALSE) {
        return;
    }
    mNormalScreen->NopCommuFieldUpperNormal();
}

void CCommuFieldUpper::UpdateAfterVBlank() {
    BOOL isLoaded;

    if (!mNormalScreen || (isLoaded = mIsLoaded) == FALSE) {
        return;
    }
    mNormalScreen->UpdateAfterVBlank();
}

void CCommuFieldUpper::ScrollMapTo(s32 x, s32 y) {
    CCommuFieldUpperNormal *normalScreen;
    s32 scale;

    normalScreen = mNormalScreen;
    if (!normalScreen) {
        return;
    }
    scale = normalScreen->GetMapScale();
    mNormalScreen->ScrollMap(x / scale, y / scale);
}

void CCommuFieldUpper::ReloadMapScreen() {
    CCommuFieldUpperNormal *normalScreen;

    normalScreen = mNormalScreen;
    if (normalScreen == NULL) {
        return;
    }
    normalScreen->LoadMapScreen(-1);
}

void CCommuFieldUpper::ClearMarkers() {
    CCommuFieldUpperNormal *normalScreen;

    normalScreen = mNormalScreen;
    if (normalScreen == NULL) {
        return;
    }
    normalScreen->ClearMarkers();
}

struct CommuMapMarker *CCommuFieldUpper::GetExitMarker(s32 index) {
    return &mNormalScreen->mExitMarkers[index];
}

void CCommuFieldUpper::SetExitMarkerCount(s32 count) {
    CCommuFieldUpperNormal *normalScreen;

    normalScreen = mNormalScreen;
    if (normalScreen) {
        normalScreen->mExitMarkerCount = count;
    }
}

struct CommuMapMarker *CCommuFieldUpper::GetObjectMarker(s32 index) {
    return &mNormalScreen->mObjectMarkers[index];
}

void CCommuFieldUpper::SetObjectMarkerCount(s32 count) {
    CCommuFieldUpperNormal *normalScreen;

    normalScreen = mNormalScreen;
    if (normalScreen) {
        normalScreen->mObjectMarkerCount = count;
    }
}

void CCommuFieldUpper::SetupWindows() {
    CCommuFieldUpperNormal *normalScreen;

    normalScreen = mNormalScreen;
    if (!normalScreen) {
        return;
    }
    normalScreen->SetupWindows();
}
