#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02112084.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"

u8 data_ov003_0211ce8c[9] = "gameover";

static inline struct Unkov003_020d6144Y *func_ov003_02105c30_inline() {
    s32 i;

    for (i = 0; i < 4; i++) {
        struct Unkov003_020d6144Y *p = ((struct Unkov003_020d6144Y *) data_ov003_0211e230->mUnk_00[i]);
        if (p != 0 && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

void CSkyCaptureState::Proc(struct Unkov003_021062b0X *a1, s32 a2) {
    struct Unkov003_020d2284 *v1;

    switch (mUnk_04) {
        case 0:
            a1->mUnk_222c = 0x1fc03c0;
            a1->mUnk_23b0->mUnk_10 = 1;
            a1->mUnk_23b0->mUnk_14 = 0;
            v1 = data_ov003_0211e224.mUnk_00;
            if (v1 != 0) {
                v1->mUnk_2e = 1;
                v1->mUnk_2a = 1;
            }
            mUnk_04 = 1;
        case 1:
            v1 = a1->mUnk_23b0;
            if (func_ov003_020d3a14(v1) != 0 && v1->mUnk_04 < 0x57e40) {
                v1->mUnk_04++;
            }
            func_ov003_021065f4(a1);
            if (func_ov003_021062b0(a1) == 0) {
                a1->mUnk_e48 &= ~0x2000;
                func_ov003_020f84e0(data_ov003_0211e228);
                mUnk_08 = 4;
            } else if (func_ov003_020e4ecc((struct Unkov003_020e4eccZ **) func_ov003_020d0fc4()) != 0) {
                mUnk_1c = 0;
                a1->mUnk_23b0->mUnk_10 = 3;
                mUnk_08 = 5;
            } else {
                if (((struct Unkov003_020d2284 *) *(s32 *) &a1->mUnk_23b0)->mUnk_14 == 4) {
                    a1->mUnk_23b0->mUnk_10 = 4;
                    mUnk_08 = 6;
                }
            }
            break;
        case 4:
            if (data_020b61b0.func_02022610(0) != 0) {
                data_020b61b0.func_020224f0(0, 1, 0);
            }
            func_ov003_020e2fa4((struct Unkov003_020de054 *) func_ov003_02105c30_inline());
            data_020b617c.func_020219b4(0x57);
            data_020b617c.func_02021b1c(0x56, 0);
            a1->mUnk_23b0->mUnk_10 = 2;
            mUnk_04 = 3;
            break;
        case 3:
            if (data_020b617c.func_02021c7c(0x56) == 0) {
                ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_v4();
                func_ov003_020f84e0(data_ov003_0211e228);
                func_ov003_020d4fc0(&a1->mUnk_23b0->mUnk_60);
                ((CSkyUpper *) a1->mUnk_df4)->func_ov003_02112b74(5);
                a1->mUnk_23b0->mUnk_10 = 9;
                mUnk_1c = 0;
                func_ov003_02101e2c((struct Unkov003_02101e2c *) a1->mUnk_cfc, 0, 8, 0x10, 0x2000);
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (a1->mUnk_e04 == 0) {
                if (mUnk_1c < 10) {
                    mUnk_1c++;
                } else {
                    struct Unk02001d9c *v8 = data_020aa19c.func_02001d9c();
                    UnkStruct_020aa0f4 *v7 = &data_020aa0f4;
                    if (v8->mUnk_0c == 0 && (u16) (v7->mUnk_06 & 1) == 0) {
                        break;
                    }
                    struct Unkov003_020d6144Y *v2 = func_ov003_02105c30_inline();
                    if (v2->mUnk_f4 == 0) {
                        v2->mUnk_f0 = 1;
                    } else {
                        s32 v5 = a1->mUnk_23b0->mUnk_89;
                        if (v5 > 0) {
                            data_020b617c.func_0202208c(0x16f);
                            a1->mUnk_23b0->mUnk_88 = 1;
                            func_0205a3a4((struct Unk0205a3a4Z *) data_020bd31c, 2);
                            mUnk_1c = 0;
                            mUnk_04 = 11;
                        } else {
                            mUnk_04 = 10;
                        }
                    }
                }
            }
            break;
        case 11:
            if (mUnk_1c < 2) {
                mUnk_1c++;
            } else {
                data_020b4da4.func_0201df04(0, a1->mUnk_23b0->mUnk_89);
                data_020b4da4.func_0201cccc(0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                mUnk_04 = 12;
            }
            break;
        case 12:
            if (data_020b4da4.func_0201ceac() == 0) {
                data_020b4da4.func_0201cec8();
                mUnk_04 = 10;
            }
            break;
        case 10:
            func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1->mUnk_23b0, 0);
            data_020b617c.func_0202208c(0x16f);
            data_020b797c.mUnk_15c = 1;
            if (a1->mUnk_23b0->mUnk_ac == 0) {
                mUnk_04 = 8;
            } else {
                a1->mUnk_23b0->mUnk_10 = 10;
                a1->mUnk_e44 = 8;
            }
            break;
        case 8:
            func_ov003_02101e2c((struct Unkov003_02101e2c *) a1->mUnk_cfc, 8, 0, 0x10, 0x2000);
            a1->mUnk_e44 = 4;
            break;
        case 5:
            if (++mUnk_1c > 0xa0) {
                data_020b797c.mUnk_15c = 2;
                data_020b61b0.func_02022538(0, 0x3c, 2);
                data_020b61b0.func_02022538(1, 0x3c, 2);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                s32 v3 = (*(CBinaryFileLoadManage **) &data_020aa2d4)->mUnk_08;
                ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                    ->func_02002960(0, "SkyCaptureState.cpp", 0x13e, __FUNCTION__);
                CSkyUpper *v9 = (CSkyUpper *) a1->mUnk_df4;
                if (a1->mUnk_2250 == 0) {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(1);
                } else if (a1->mUnk_2330 != 0) {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(3);
                } else {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(2);
                }
                ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                    ->func_02002960(v3, "SkyCaptureState.cpp", 0x14f, __FUNCTION__);
                func_ov003_0210576c(a1->mUnk_1fd0, (s8 *) data_ov003_0211ce8c);
                a1->mUnk_e44 = 4;
            }
            break;
        case 6:
            if (data_020b61b0.func_02022610(0) != 0) {
                data_020b61b0.func_020224f0(0, 1, 0);
            }
            data_020b797c.mUnk_15c = 3;
            a1->mUnk_e44 = 4;
            break;
    }
    if (mUnk_08 != 0) {
        mUnk_04 = mUnk_08;
        mUnk_08 = 0;
        v1 = a1->mUnk_23b0;
        v1->mUnk_388.mUnk_1d4 &= ~8;
        func_ov003_021178d4((struct Unkov003_021178d4 *) &v1->mUnk_388);
        void *v4 = *(void **) func_ov003_020d0fc4();
        func_ov003_02116a60((CSkyCapturePlayer *) v4);
        func_ov003_020dfa94((CCapturePlayer *) v4);
    }
}
