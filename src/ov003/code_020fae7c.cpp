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

CCaptureRunawayState data_ov003_02122538;

struct Unkov003_020fac58 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

CCaptureRunawayState::CCaptureRunawayState() {}

void CCaptureRunawayState::Init(CCaptureContext *a1) {
    Unkov003_020e45d8 *v1;

    a1->mUnk_2b = 4;
    v1 = data_ov003_0211e230;
    if (v1 != 0) {
        v1->func_ov003_020e4a60();
    }
    mUnk_08 = 0;
}

void CCaptureRunawayState::func_v1(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020faee8(a1, a2, data_ov003_0211e234, (Unkov003_020e1c74 *) b4);
}

s32 CCaptureRunawayState::func_ov003_020faee8(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3,
                                              Unkov003_020e1c74 *a4) {
    s32 v1;

    v1 = mUnk_08 + 1;
    mUnk_08 = v1;
    if (v1 == 0x3c) {
        a4->mUnk_01 = 0xc8;
        a3->func_v2(a4, 1);
        return 1;
    }
    if (v1 == 0x1e) {
        data_020b61b0.func_02022538(0, 0x1e, 1);
        data_020b61b0.func_02022538(1, 0x1e, 1);
    }
    return 0;
}

void CCaptureRunawayState::func_v4(CCaptureContext *a1) {}

void CCaptureRunawayState::func_v3() {}
