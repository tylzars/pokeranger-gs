#include "Scene/SceneIdMethods.h"
#include "main/code_020422a4.h"

CMultiPlayTransmissionMenuScene::CMultiPlayTransmissionMenuScene(s32 disconnectExitKind) : CMultiPlayMenuScene(TRUE) {
    mDisconnectExitKind = disconnectExitKind;
}

CMultiPlayTransmissionMenuScene::~CMultiPlayTransmissionMenuScene() {}

s32 CMultiPlayTransmissionMenuScene::Update() {
    s32 nextSceneId;
    CCommuDataManager *manager;

    nextSceneId = CMultiPlayMenuScene::Update();
    manager = gCommuDataManager;
    if (manager != NULL && manager->IsDisconnected() != 0) {
        gCommuData.mExitKind = mDisconnectExitKind;
    }
    return nextSceneId;
}
