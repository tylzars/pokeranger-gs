#include "unk_plain_types.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02006ae4.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d0d98.h"
#include "main/code_02010000.h"
#include "registers.h"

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

    fileLoadManage = func_020aa2d4_inline();
    gBinaryFileLoadManage->Load(&mUnk_00, fileId, NULL, 0);
    fileLoadManage->Load(&mUnk_18, 0x512, NULL, 0);
    mUnk_30.Init(mUnk_54, 0x80);
}

void WaterScriptPlayer::Unload() {
    mUnk_00.Unload();
    mUnk_18.Unload();
}
