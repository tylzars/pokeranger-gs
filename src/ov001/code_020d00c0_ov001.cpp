#include "ov001/code_020d00c0_ov001.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_02000b98.h"
#include "main/scene_ids.h"

CStartScene::CStartScene() : mUnk_10(0) {}

CStartScene::~CStartScene() {}

void CStartScene::LoadResource() {}

s32 CStartScene::func_v2() {
    s32 v1;

    v1 = mUnk_10;
    mUnk_10 = v1 + 1;
    return v1 > 1 ? SCENE_ID_DEMO : -2;
}
