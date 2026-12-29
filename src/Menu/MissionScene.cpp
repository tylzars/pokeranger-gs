#include "Scene/SceneIdMethods.h"
#include "Scene/scene_ids.h"
#include "System/KeyInput.h"

CMissionScene::CMissionScene() {}

CMissionScene::~CMissionScene() {}

void CMissionScene::InitGraphics() {}

void CMissionScene::LoadResource() {}

void CMissionScene::ReleaseResource() {}

s32 CMissionScene::Update() {
    return (u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0 ? SCENE_ID_FIELD : -2;
}

void CMissionScene::Draw() {}
