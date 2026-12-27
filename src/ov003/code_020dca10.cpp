#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_0205787c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02013b3c.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov002/code_020d6408.h"
#include "unk_virtuals.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020eb170.h"
#include "main/code_020528fc.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "main/code_02012214.h"
#include "main/code_02057ec8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020deddc.h"
#include "main/code_0206149c.h"
#include "main/code_02059f14.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f3408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020e54e4.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e6140.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_02022000.h"
#include "main/code_02044308.h"
#include "main/code_0205dd9c.h"
#include "main/code_02041f14.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_0211b408.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "fixed_arctangent.h"
#include "ov003/code_021198c8.h"
#include "main/code_020596a0.h"

void CCapturePichuSupportBigIcon::func_ov003_020dca10() {
    mUnk_1e4 = 0x8000;
    mUnk_1e8 = 0x800;
}

void CCapturePichuSupportBigIcon::func_ov003_020dca24() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_1e8;
    if (v1 == 0) {
        return;
    }
    v2 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    v3 = mUnk_1e4 - v1;
    mUnk_1e4 = v3;
    v4 = v2 + v3;
    if (v4 < 0) {
        v4 = 0;
        mUnk_1e8 = v4;
    } else if (v4 > 0x28000) {
        v4 = (v4 - 0x28000 >> 1) + 0x28000;
    }
    mHeightMotion.mBaseHeight = v4;
}

s32 CCapturePichuSupportBigIcon::func_ov003_020dca70() {
    CCapturePlayer *v1;
    s32 v2 __attribute__((aligned(4)));

    v1 = func_ov003_020d0fc4()->mUnk_00[0];
    v2 = v1->mUnk_170.CLineBase::mUnk_08 != 0;
    if (v2 != 0 || (v1->mUnk_272c == 0) == 0 || gPlayerGauge->mState != PLAYER_GAUGE_STATE_SHOWN) {
        return 1;
    }
    return 0;
}

void CCapturePichuSupportBigIcon::Disable() {
    CCapturePichuSupportBigIcon *a0 = this;
    a0->SetPositionAndHeight(0xc0000, 0xf0000, 0);
    a0->mDrawImp.mScaleX = 0x1000;
    a0->mDrawImp.mScaleY = 0x1000;
    a0->mHeightMotion.StartJump(0, 0, 0);
    a0->mUnk_1e8 = 0;
    a0->mUnk_1d8 = 0;
    a0->CActor::func_v2(1);
}

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
