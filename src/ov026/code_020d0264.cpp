#include "unk_plain_types.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0206149c.h"
#include "ov002/code_02108724.h"
#include "ov015/code_020d0c0c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"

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
