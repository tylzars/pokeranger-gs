#include "ov026/code_020e1f38.h"

#include "code_020744a4.h"
#include "registers.h"
#include "main/code_0200148c.h"
#include "main/code_02016d6c.h"

static inline u16 func_ov026_020e1f38_inline(UnkStruct_020aa0f4 *a, u16 b) {
    return a->mUnk_06 & b;
}

static inline UnkStruct_02016094 *func_ov026_020e1f38_inline2(CMultiPlayQuestResultScene *a) {
    return &a->mUnk_10;
}

void CMultiPlayQuestResultScene::func_ov026_020e1f38() {
    if (mUnk_242c != NULL) {
        mUnk_242c->func_v2(1);
    }

    if (mUnk_25e0 != 0) {
        UnkStruct_020aa0f4 *a = data_020aa0f4.func_0200148c();
        struct Unk02001d9c *b = data_020aa19c.func_02001d9c();
        if (func_ov026_020e1f38_inline(a, 1) || b->mUnk_0c != 0) {
            func_ov026_020e1cc4(19, 0, 0);
            mUnk_25e0 = 0;
        }
    }

    switch (mUnk_25c0) {
        case 0:
            func_020624d0(1);
            func_02062474((struct Unk02062474Z *) this, 54, 53);
            mUnk_25e0 = 0;
            func_ov026_020e1f38_inline2(this)->func_02016878(0, 6, 0);
            func_ov026_020e1f38_inline2(this)->func_02016878(0, 7, 0);
            func_ov026_020e1f38_inline2(this)->func_02016878(0, 8, 0);
            func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 14, 0);
            mUnk_253c.func_ov026_020df284();
            mUnk_25c8->func_ov026_020d101c();
            mUnk_25c8->func_ov026_020d070c(0);
            mUnk_25cc->func_ov026_020d1180();
            mUnk_25cc->func_ov026_020d0c50(0);
            mUnk_25d0->func_ov026_020d1420();
            mUnk_25d0->func_ov026_020d1478(0);
            func_ov026_020e1f38_inline2(this)->func_02016dfc(0, 0, 1);
            func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 0, 0);
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
            mUnk_253c.func_ov026_020df794(0, 1);
            mUnk_25d4->func_ov026_020d1674();
            func_ov026_020e1cc4(4, 0, 0);
            break;
        case 1:
            func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 0, 1);
            func_ov026_020e1f38_inline2(this)->func_02016e8c(0, 0);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 0, 16);
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
            func_ov026_020e1cc4(2, 0, 0);
            break;
        case 2:
            if (mUnk_25d8 >= 10) {
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 16, 0);
                func_ov026_020e1cc4(3, 0, 0);
            } else {
                s32 a = mUnk_25d8 * 16 / 10;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, a, 16 - a);
                mUnk_25d8++;
            }
            break;
        case 3:
            if (mUnk_25d8 >= 30) {
                func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 0, 0);
                func_ov026_020e1f38_inline2(this)->func_02016ed0(0, 0);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 0, 16);
                func_ov026_020e1cc4(5, 0, 0);
            } else {
                s32 a = mUnk_25d8 * 16 / 30;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 16 - a, a);
                mUnk_25d8++;
            }
            break;
        case 4:
            func_ov026_020e1cc4(1, 0, 0);
            break;
        case 5:
            mUnk_25e0 = 1;
            func_ov026_020e2a08();
            func_ov026_020e1cc4(6, 0, 0);
            func_020624f8((struct Unk020624bcZ *) this, 0x156);
            break;
        case 6:
            if (mUnk_25d0->func_ov026_020d1418()) {
                func_0206250c((struct Unk0206250cZ *) this, 0x156);
                func_ov026_020e1cc4(11, 1, 15);
            } else {
                mUnk_25d0->func_ov026_020d133c();
            }
            break;
        case 7:
            func_ov026_020e2a84();
            func_ov026_020e1cc4(8, 0, 0);
            func_020624f8((struct Unk020624bcZ *) this, 0x156);
        case 8:
            if (mUnk_25c8->func_ov026_020d1014()) {
                func_0206250c((struct Unk0206250cZ *) this, 0x156);
                func_ov026_020e1cc4(9, 1, 10);
            } else {
                mUnk_25c8->func_ov026_020d0fac();
            }
            break;
        case 9:
            func_ov026_020e2aec();
            func_ov026_020e1cc4(10, 0, 0);
            func_020624f8((struct Unk020624bcZ *) this, 0x156);
        case 10:
            if (mUnk_25cc->func_ov026_020d1178()) {
                func_0206250c((struct Unk0206250cZ *) this, 0x156);
                func_ov026_020e1cc4(16, 1, 10);
            } else {
                mUnk_25cc->func_ov026_020d1110();
            }
            break;
        case 11:
            func_ov026_020e2b54();
            func_ov026_020e1cc4(12, 0, 0);
            break;
        case 12:
            if (mUnk_25d4->func_ov026_020d166c()) {
                func_020624f8((struct Unk020624bcZ *) this, 0x158);
                if (mUnk_25d4->func_ov026_020d1720() == 32) {
                    func_ov026_020e1cc4(13, 1, 10);
                } else {
                    func_ov026_020e1cc4(15, 0, 0);
                }
            } else {
                mUnk_25d4->func_ov026_020d1544();
            }
            break;
        case 13:
            ((s32(*)(...)) func_020624f8)((struct Unk020624bcZ *) this, 0x174);
            func_ov026_020e1f38_inline2(this)->func_02016c84(0, 32, 1);
            func_ov026_020e1cc4(14, 0, 0);
            break;
        case 14:
            if (mUnk_25d8 < 20) {
                mUnk_25d8++;
            } else {
                func_ov026_020e1f38_inline2(this)->func_02016c84(0, 32, 0);
                func_ov026_020e1cc4(15, 0, 0);
            }
            break;
        case 15:
            func_ov026_020e1cc4(7, 1, 30);
            break;
        case 16:
            if (mUnk_253c.func_ov026_020df074()) {
                func_ov026_020e1cc4(17, 0, 0);
            }
            break;
        case 17:
            mUnk_253c.func_ov026_020df794(1, 1);
            func_ov026_020e1cc4(18, 0, 0);
            break;
        case 18: {
            BOOL a = FALSE;
            UnkStruct_020aa0f4 *b = data_020aa0f4.func_0200148c();
            if (mUnk_253c.func_ov026_020df6a0()) {
                a = TRUE;
            } else if (func_ov026_020e1f38_inline(b, 1)) {
                mUnk_253c.func_ov026_020df740();
                a = TRUE;
            }
            if (a) {
                func_02022538((s32) &data_020b61b0, 1, 30, 1);
                func_ov026_020e1cc4(20, 0, 0);
            }
            break;
        }
        case 19:
            func_0206250c((struct Unk0206250cZ *) this, 0x156);
            func_ov026_020e2a08();
            func_ov026_020e2a84();
            func_ov026_020e2aec();
            func_ov026_020e2b54();
            mUnk_253c.func_ov026_020df794(1, 1);
            mUnk_25c8->func_ov026_020d1040();
            mUnk_25cc->func_ov026_020d11a4();
            mUnk_25d0->func_ov026_020d1458();
            if (mUnk_25d4 != NULL) {
                mUnk_25d4->func_ov026_020d16d8();
            }
            mUnk_253c.func_ov026_020df208();
            func_ov026_020e1cc4(18, 0, 0);
            break;
        case 20:
            if (!func_02022664((struct Unk02022610 *) &data_020b61b0, 1)) {
                if (mUnk_23c4 != NULL) {
                    delete mUnk_23c4;
                    mUnk_23c4 = NULL;
                }
                mUnk_23c4 = new UnkStruct_02016094();
                mUnk_23c4->func_0201620c(1, 0);
                mUnk_253c.func_ov026_020defc4();
                mUnk_2484.func_ov026_020de274(mUnk_23c4, mUnk_23ec == 5 || mUnk_23ec == 6);
                mUnk_2484.func_ov026_020dec38(1, func_ov026_020e2b70());
                func_020224f0(&data_020b61b0, 1, 30, 1);
                func_ov026_020e1cc4(21, 0, 0);
            }
            break;
        case 21:
            if (!func_02022664((struct Unk02022610 *) &data_020b61b0, 1)) {
                func_ov026_020e1cc4(22, 0, 0);
            }
            break;
        case 22: {
            BOOL a = FALSE;
            if (func_ov026_020e1f38_inline(data_020aa0f4.func_0200148c(), 1)) {
                mUnk_2484.func_ov026_020debf0();
                a = TRUE;
            } else if (mUnk_2484.func_ov026_020deb50()) {
                a = TRUE;
            }
            if (a) {
                func_020624f8((struct Unk020624bcZ *) this, 0x16f);
                if (func_ov026_020e2b70()) {
                    if (data_020b99f8 != NULL && func_020449d8(data_020b99f8)) {
                        data_020b974c.mUnk_194 = 3;
                    }
                    func_v27(40);
                } else {
                    func_v27(-3);
                }
            }
            break;
        }
        case 23:
            if (mUnk_25d8 < mUnk_25dc) {
                mUnk_25d8++;
            } else {
                func_ov026_020e1cc4(mUnk_25c4, 0, 0);
            }
            break;
    }
    if (func_020624bc((struct Unk020624bcZ *) this, 88)) {
        return;
    }
    func_02062474((struct Unk02062474Z *) this, 54, 53);
}
