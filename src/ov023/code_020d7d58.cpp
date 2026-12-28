#include "unk_plain_types.h"
#include "ov023/code_020d7d58.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201071c.h"
#include "main/code_02020bd4.h"
#include "main/code_02053fac.h"
#include "main/code_0200ce30.h"
#include "ov023/code_020d33a0.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"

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
    fileLoadManage->Load(&mCommonScript, 0x512, NULL, 0);
    mRunner.Init(mStack, 0x80);
}

void WaterScriptPlayer::Unload() {
    mScript.Unload();
    mCommonScript.Unload();
}
