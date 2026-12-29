#include "Scene/SceneIdMethods.h"
#include "Scene/scene_ids.h"

CStartScene::CStartScene() : mWaitFrames(0) {}

CStartScene::~CStartScene() {}

void CStartScene::LoadResource() {}

s32 CStartScene::Update() {
    s32 frames;

    frames = mWaitFrames;
    mWaitFrames = frames + 1;
    return frames > 1 ? SCENE_ID_DEMO : -2;
}
