#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

CCaptureRewardState data_ov003_02122544;

CCaptureRewardState::CCaptureRewardState() {}

void CCaptureRewardState::Init(CCaptureContext *a1) {
    CCaptureRewardState *a0 = this;
    a0->mUnk_0c = 0;
    a0->mUnk_08 = 0;
    data_020b617c.func_02021d6c(0x58);
    data_020b617c.func_02021b1c(0x58, 0);
}

void CCaptureRewardState::func_v1(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fafd8(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fafd8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 CCaptureRewardState::func_ov003_020fafd8(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, u8 *a4) {
    s32 v1;

    v1 = mUnk_0c;
    switch (v1) {
        case 0:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_0c = 1;
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->func_ov003_020d3d80(7);
                return 1;
            }
            break;
        case 2:
            break;
    }
    return 0;
}

void CCaptureRewardState::func_v4(Unkov003_020f953cY *a1) {}

void CCaptureRewardState::func_v3() {}

