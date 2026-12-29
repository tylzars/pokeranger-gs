#include "Water/WaterEnvEffect.h"
#include "ov023/code_020d33a0.h"
#include "game_files.h"

void CWaterEnvEffect::Update(s32 frames) {
    struct Vec2 *position;

    if (HasLeftArea(0) == TRUE) {
        Disable();
    } else {
        position = (GetPosition());
        Vec2 current = *position;
        SetPositionXY(current.mX, current.mY + mSpeed);
    }
    CActor::Update(frames);
}

CWaterEnvEffect::~CWaterEnvEffect() {}

WaterScriptPlayer::WaterScriptPlayer() {}

WaterScriptPlayer::~WaterScriptPlayer() {
    Unload();
}

void WaterScriptPlayer::Load(s32 fileId) {
    CBinaryFileLoadManage *fileLoadManage;

    fileLoadManage = GetLoadManage();
    gBinaryFileLoadManage->Load(&mScript, fileId, NULL, 0);
    fileLoadManage->Load(&mCommonScript, FILE_WATER_COMMON_SCRIPT, NULL, 0);
    mRunner.Init(mStack, 0x80);
}

void WaterScriptPlayer::Unload() {
    mScript.Unload();
    mCommonScript.Unload();
}
