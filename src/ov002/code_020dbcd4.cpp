#include "ov002/code_020dbcd4.h"
#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_02108724.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

void CFieldTargetClearState::Proc(CFieldContext *a1, s32 a2) {
    ((CFieldTargetLineHandle *) &mUnk_7b0)->func_ov002_020d3cf0();
    mUnk_7b0.func_ov002_020d3d10();
    if (mUnk_4c >= 1) {
        if (mUnk_574 == 1) {
            if (mUnk_7a8 != 0) {
                data_020bd32c.func_0205c4b0(0, *(s16 *) ((u8 *) mUnk_7a8 + 0x85c));
                data_020bd32c.func_0205c4b0(1, 0);
                a1->mUnk_1f48->mUnk_18 = 1;
                ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(3, 0, 1, 0);
                mUnk_574 = 0;
            }
        } else {
            if (mUnk_578 == 1) {
                if (mUnk_7ac != 0 && mUnk_57c == 0) {
                    data_020bd32c.func_0205c4b0(0, (s16) * (s32 *) ((u8 *) mUnk_7ac + 0x870));
                    a1->mUnk_1f48->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(2, 0, 1, 0);
                    mUnk_57c = 1;
                }
                mUnk_578 = 0;
            }
            if (mUnk_580 == 1) {
                if (a1->mUnk_1f48->mUnk_04 == 2 && a1->mUnk_1f48->mUnk_10 == 0) {
                    CFieldUpperTarget *v1 = (CFieldUpperTarget *) a1->mUnk_1f48->mUnk_0c;
                    for (s32 i = 0; i < mUnk_74; i++) {
                        v1->func_ov002_02109704(func_ov002_020de99c(mUnk_78[i]), 1);
                    }
                    mUnk_580 = 0;
                }
            }
        }
    }
    switch (mUnk_4c) {
        case 0:
            if (mUnk_7b0.mUnk_a8 == 1) {
                data_020b617c.func_0202208c(4);
                func_ov002_020f7764((CFieldActor *) mUnk_7a8, 0x7fca, -1);
                mUnk_574 = 1;
                mUnk_4c = 1;
                mUnk_2bc = 0;
            } else if (mUnk_2bc >= 4) {
                mUnk_4c = 13;
            } else {
                mUnk_2bc++;
            }
            if (mUnk_7a8 == 0) {
                return;
            }
            func_ov002_020dbcd4_inline((s32 *) mUnk_7a8->func_v11());
            break;
        case 1:
            if (mUnk_7a8 == 0) {
                return;
            }
            if (mUnk_74 > 0 && (u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2)) {
                mUnk_7a8->mUnk_148.func_02011558();
                func_ov002_020dea04();
                mUnk_4c = 5;
            } else {
                s32 *v2 = (s32 *) mUnk_7a8->func_v11();
                mUnk_7b0.mUnk_04 = v2[0];
                mUnk_7b0.mUnk_08 = v2[1];
            }
            break;
        case 2:
            if (mUnk_50 == 0) {
                mUnk_4c = 3;
            } else {
                mUnk_50--;
            }
            break;
        case 3:
            func_ov002_020dce54(2);
            mUnk_4c = 4;
            break;
        case 4: {
            s32 v3 = func_ov002_020dce98();
            if (v3 > 0) {
                if (v3 == 1) {
                    func_ov002_020dc604(mUnk_54);
                } else {
                    mUnk_4c = 13;
                }
            }
            break;
        }
        case 5:
            func_ov002_020dce54(3);
            mUnk_4c = 6;
            break;
        case 6: {
            s32 v4 = func_ov002_020dce98();
            if (v4 > 0) {
                if (v4 == 1) {
                    mUnk_4c = 13;
                } else {
                    func_ov002_020dea04();
                    mUnk_4c = 12;
                }
            }
            break;
        }
        case 7:
            if (func_ov002_020dc6d4(a1) == 1) {
                mUnk_4c = 13;
            }
            break;
        case 8:
            if (func_ov002_020dcaa0(a1) == 1) {
                mUnk_4c = 13;
            }
            break;
        case 13: {
            if (data_020b617c.func_020220fc() != 0) {
                return;
            }
            func_ov002_020dc53c();
            func_ov002_020dd0b8(a1);
            data_020b6468.mUnk_4e8.mUnk_2ac = 0;
            func_02012ae0((CActorManage *) &data_020b6468.mUnk_4e8.mUnk_298);
            ((CFieldTargetLineHandle *) &mUnk_7b0)->func_ov002_020d3f64();
            CFieldUpper *v6 = a1->mUnk_1f48;
            switch (v6->mUnk_04) {
                case 2:
                case 3:
                    v6->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
                    break;
                default:
                    v6->mUnk_1c = 1;
                    v6->mUnk_14 = 0;
                    break;
            }
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            break;
        }
        case 11:
            if (mUnk_74 > 0 && (u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2)) {
                func_ov002_020dea04();
                mUnk_4c = 5;
            } else if (func_ov002_020de9e8() == 1) {
                if (a1->mUnk_1f20 != 0) {
                    mUnk_7a8 = a1->mUnk_1f20;
                    if (mUnk_5c != 0) {
                        if (func_ov002_020dea6c(mUnk_7a8) == 0) {
                            CFieldTargetClearState *v5 = this;
                            if (this != 0) {
                                v5 = (CFieldTargetClearState *) ((s32) this + 4);
                            }
                            a1->mUnk_1df8 = v5;
                            func_ov002_020dbcd4_inline((s32 *) mUnk_7a8->func_v11());
                            func_ov002_020f7764((CFieldActor *) mUnk_7a8, 0x7fca, -1);
                            data_020b617c.func_0202208c(4);
                            mUnk_4c = 1;
                        } else {
                            func_ov002_020dea04();
                            mUnk_4c = 5;
                        }
                    }
                }
            } else {
                func_ov002_020dea04();
                mUnk_4c = 1;
            }
            break;
        case 12:
            a1->mUnk_1f20 = 0;
            mUnk_4c = 11;
            break;
    }
}
