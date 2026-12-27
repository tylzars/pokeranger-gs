#include "ov014/code_020d00c0_ov014.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200148c.h"
#include "main/scene_ids.h"
#include "registers.h"

CMissionScene::CMissionScene() {}

CMissionScene::~CMissionScene() {}

void CMissionScene::InitGraphics() {}

void CMissionScene::LoadResource() {}

void CMissionScene::ReleaseResource() {}

s32 CMissionScene::Update() {
    return (u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0 ? SCENE_ID_FIELD : -2;
}

void CMissionScene::Draw() {}
