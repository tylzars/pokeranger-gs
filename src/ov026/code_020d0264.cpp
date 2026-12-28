#include "unk_plain_types.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02005e20.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_0205f000.h"
#include "code_0206c0ec.h"
#include "code_0206ca58.h"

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
