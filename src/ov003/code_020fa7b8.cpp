#include "ov003/code_020f3408.h"
#include "ov003/code_020f8eac.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02016094.h"
#include "main/code_020422a4.h"
#include "main/code_0201ab68.h"
#include "code_02076ecc.h"
#include "main/code_02028e3c.h"
#include "main/code_020218b4.h"
#include "main/code_02012fe8.h"
#include "main/code_02006cf8.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201f814.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "g3_inlines.h"
#include "main/code_0200ab40.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "ov003/code_02107b10.h"
#include "main/code_02059f14.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

CCaptureNormalState::CCaptureNormalState() {}

CCaptureNormalState data_ov003_0212250c;

extern CCapturePokemonManage *data_ov003_0211e22c;

void CCaptureNormalState::Init(CCaptureContext *a1) {
    if (a1->func_ov003_020d40cc() != 0) {
        func_ov003_020ed230((Unkov003_020ed230 *) &data_ov003_0211e6a4);
    }
    mUnk_04 = 0;
}

void CCaptureNormalState::func_v1(CCaptureContext *a1, s32 a2) {
    s32 v[3];

    func_ov003_020fa820(a1, a2, data_ov003_0211e234, v);
}

s32 CCaptureNormalState::func_ov003_020fa820(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, s32 *a4) {
    CCapturePokemonManage *v1 = data_ov003_0211e22c;
    struct Unkov003_020e45d8 **v2 = (struct Unkov003_020e45d8 **) data_ov003_0211e230;
    Unk02012f04_2 v3;

    switch (mUnk_04) {
        case 0:
            if (a1->mUnk_2b >= 1u) {
                if (a1->func_ov003_020d40cc() != 0) {
                    if (data_020b61b0.func_02022610(1) != 0) {
                        if (data_020b61b0.func_02022664(1) != 0) {
                            data_020b61b0.func_020224f0(0, 8, 0);
                            mUnk_04 = 1;
                            mUnk_06 = 0;
                        }
                    } else {
                        data_020b61b0.func_020224f0(0, 8, 0);
                        mUnk_04 = 1;
                        mUnk_06 = 0;
                    }
                } else if (a1->mUnk_2e != 0) {
                    data_020b61b0.func_020224f0(1, 2, 0);
                    data_020b61b0.func_020224f0(0, 2, 0);
                    mUnk_04 = 1;
                    mUnk_06 = 0;
                    mUnk_08 = 0;
                }
            }
            break;
        case 1:
            if (a1->func_ov003_020d40cc() != 0) {
                if (data_020b61b0.func_02022664(0) == 0) {
                    if (a1->func_ov003_020d40cc() == 0 && a1->func_ov003_020d40fc() != 0) {
                        a1->func_ov003_020d351c(data_020b797c.mUnk_13c.mUnk_00);
                    }
                    v1->func_ov003_020f3e94(1);
                    a1->mUnk_2b = 3;
                    mUnk_04 = 2;
                    mUnk_06 = 0;
                    a1->mUnk_2a = 1;
                }
            } else {
                if (data_020b61b0.func_02022664(0) == 0) {
                    if (a1->func_ov003_020d40cc() == 0 && a1->func_ov003_020d40fc() != 0) {
                        a1->func_ov003_020d351c(data_020b797c.mUnk_13c.mUnk_00);
                    }
                    v1->func_ov003_020f3e94(1);
                    a1->mUnk_2b = 3;
                    mUnk_04 = 2;
                    mUnk_06 = 0;
                    a1->mUnk_2a = 1;
                }
            }
            break;
        case 2:
            if (v1 != 0 && v1->func_ov003_020f3b38() == 0) {
                ((Unkov003_020e45d8 *) v2)->func_ov003_020e4a34();
            }
            break;
    }
    if (func_ov003_020d1634() != 0) {
        v3.func_02012f04(v1);
        if (v3.func_02012f54() == 0) {
            if ((a1->mUnk_2d & 1) == 0) {
                a1->func_ov003_020d3d80(2);
                return 1;
            }
        } else if (func_ov003_020e4ecc((struct Unkov003_020e4d80Z **) v2) != 0) {
            a1->func_ov003_020d3d80(3);
            return 1;
        } else if (a1->func_ov003_020d40cc() == 0 && a1->mUnk_31 != 0 && (data_020b797c.mUnk_13c.mUnk_06 & 1) == 0) {
            a1->func_ov003_020d3d80(6);
            return 1;
        } else if (a1->func_ov003_020d40cc() != 0 && v1->func_ov003_020f3ef4() != 0) {
            a1->func_ov003_020d3d80(0xc);
        } else if (a1->func_ov003_020d40cc() != 0 && v1->func_ov003_020f3fa0() != 0) {
            a1->func_ov003_020d3d80(0xc);
        }
    }
    return 0;
}

void CCaptureNormalState::func_v4(Unkov003_020f953cY *a1) {}

void CCaptureNormalState::func_v3() {}

