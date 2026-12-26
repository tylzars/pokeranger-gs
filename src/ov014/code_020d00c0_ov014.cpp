#include "ov014/code_020d00c0_ov014.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200148c.h"

CMissionScene::CMissionScene() {}

typedef s32 (*FN)(...);

CMissionScene::~CMissionScene() {}

void CMissionScene::InitGraphics() {}

void CMissionScene::LoadResource() {}

void CMissionScene::ReleaseResource() {}

s32 CMissionScene::func_v2() {
    return (u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2) != 0 ? 1 : -2;
}

void CMissionScene::func_v3() {}
