#include "types.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/scene_ids.h"
#include "main/code_0200148c.h"

CMissionScene::CMissionScene() {}

CMissionScene::~CMissionScene() {}

void CMissionScene::InitGraphics() {}

void CMissionScene::LoadResource() {}

void CMissionScene::ReleaseResource() {}

s32 CMissionScene::Update() {
    return (u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0 ? SCENE_ID_FIELD : -2;
}

void CMissionScene::Draw() {}
