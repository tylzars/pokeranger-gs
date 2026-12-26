#include "ov003/code_02106bbc.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_0210046c.h"
#include "code_02078944.h"
#include "main/code_02022000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e457c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_02025fc4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0205ea50.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"

static inline BOOL IsActorSlotActive(struct Unkov003_02122cd8 *a) {
    return a->mUnk_20 != 0;
}

void CSkyCaptureBeforeState::Proc(class CSkyContext *a, s32 b) {
    CSkyObjMessage *p;

    for (u32 i = 0; i < 2; i++) {
        if (mUnk_270[i] != NULL && func_0200937c((struct Unk02009370 *) mUnk_270[i]) == TRUE) {
            mUnk_270[i] = NULL;
        }
    }
    mUnk_1c++;
    OS_GetTick();
    switch (mUnk_18) {
        case 0:
            mUnk_18 = 1;
        case 1:
            if (mUnk_1c > 12) {
                data_020b61b0.func_02022538(0, 8, 2);
                mUnk_1c = 0;
                mUnk_18 = 2;
            } else if ((mUnk_1c >> 1) & 1) {
                data_020b61b0.func_02022538(0, 0, 2);
            } else {
                data_020b61b0.func_020224f0(0, 0, 0);
            }
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                data_020b617c.func_02021dc8();
                data_020b617c.func_02021d6c(0xaf);
                data_020b61b0.func_020224f0(0, 4, 0);
                mUnk_1c = 0;
                mUnk_18 = 4;
            }
            break;
        case 3:
            break;
        case 4:
            if (data_020b61b0.func_02022664(0) == 0) {
                data_020b61b0.func_02022538(0, 4, 2);
                mUnk_18 = 5;
            }
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov003_02107494((s32) this, a);
                a->mUnk_222c = 0x3000c3;
                func_ov003_0210fb5c((struct Unk020c15a8_4 *) a->mUnk_e58);
                data_020b6468.func_020266dc(5, -1);
                mUnk_1c = 0;
                mUnk_18 = 6;
            }
            break;
        case 6:
            data_020b61b0.func_020224f0(0, 8, 0);
            mUnk_18 = 7;
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                CSkyPlayer *q = &a->mUnk_18;

                Unk020031acB v(*q->func_v11());
                Unk020031acB w(*(Unk020031ac *) &q->mUnk_6a0);

                q->func_ov003_0210cff4(v, w, 30);
                func_ov003_021009ec(data_ov003_02122cd8, 0x2aaa, 60);
                mUnk_18 = 8;
            }
            break;
        case 8:
            if (!a->mUnk_18.func_ov003_02106bbc_inline()) {
                if (mUnk_278 == 0) {
                    mUnk_18 = 9;
                } else {
                    data_020b61b0.func_02022538(0, 16, 1);
                    mUnk_18 = 15;
                }
            }
            break;
        case 9: {
            struct Unk020031ac v;

            func_ov003_021075b4();
            p = &mUnk_2c;
            s32 v1 = p->func_v11()->mUnk_04;
            v.mUnk_00 = 0x80000;
            v.mUnk_04 = v1;
            mUnk_2c.func_ov003_02115eac(&v, 10, 1);
            data_020b617c.func_0202208c(0x164);
            a->mUnk_df4.func_ov003_02112b74(4);
            mUnk_18 = 13;
            break;
        }
        case 13:
            p = &mUnk_2c;
            if (p->func_v13() == 0) {
                mUnk_1c = 0;
                mUnk_18 = 14;
            }
            break;
        case 14:
            if (mUnk_1c >= 60) {
                struct Unk020031ac v;

                CActorManage::func_02012dd0(1)->func_v6();
                func_ov003_02106bbc_inline(1)->func_ov003_0210b998(0x1000, 10);
                p = &mUnk_2c;
                v.mUnk_04 = p->func_v11()->mUnk_04;
                v.mUnk_00 = -0x80000;
                mUnk_2c.func_ov003_02115eac(&v, 10, 1);
                data_020b617c.func_020220dc(0x21a, 64);
                mUnk_18 = 10;
            }
            break;
        case 10:
            if (!func_ov003_02106bbc_inline(1)->func_ov003_02106bbc_inline()) {
                CActorManage::func_02012dd0(0)->func_v6();
                func_ov003_02106bbc_inline(0)->func_ov003_0210b998(0x2000, 10);
                func_ov003_02106bbc_inline(0)->func_ov003_0210ba24(0, 10);
                mUnk_1c = 0;
                mUnk_18 = 11;
            }
            break;
        case 11:
            if (mUnk_1c >= 60) {
                func_ov003_02106bbc_inline(1)->func_ov003_0210ba24(0, 10);
                mUnk_18 = 12;
            }
            break;
        case 12:
            if (!func_ov003_02106bbc_inline(1)->func_ov003_02106bbc_inline2() &&
                !IsActorSlotActive(data_ov003_02122cd8)) {
                ((CCaptureContext *) a->mUnk_23b0)->func_ov003_020d351c(data_ov003_02126550.mUnk_0c);
                a->mUnk_e44 = 2;
            }
            break;
        case 15:
            if (data_020b61b0.func_02022664(0) == 0) {
                struct Unk02010668 *k;

                data_020b617c.func_02021d6c(0x150);
                data_020b617c.func_02021d6c(0x151);
                data_020b617c.func_0202208c(0x75);
                data_020b61b0.func_020224f0(0, 1, 0);
                a->mUnk_cfc.func_ov003_02101e2c(31, 31, 0, 0x10000);
                k = (struct Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) &data_ov003_0211e4dc,
                                                         data_ov003_02126550.mUnk_10, 0xffff, 5);
                for (s32 i = 2; i < 4; i++) {
                    CActor *q = CActorManage::func_02012dd0(i);

                    func_02010668(q, k, 0);
                    q->func_v5(1, 0);
                    q->func_v9(0x80000, 0x40000);
                }
                CActorManage::func_02012dd0(2)->mUnk_148.mUnk_8a = 2;
                CActorManage::func_02012dd0(2)->func_v15(0x7fff);
                CActorManage::func_02012dd0(2)->func_v6();
                CActorManage::func_02012dd0(2)->func_v9(0x80000, 0x120000);
                mUnk_1c = 0;
                mUnk_27c = 0x9000;
                mUnk_18 = 16;
            }
            break;
        case 16:
            if (mUnk_1c == 40) {
                data_020b617c.func_0202208c(0x76);
            }
            if (!func_ov003_02107998()) {
                data_020b61b0.func_02022538(0, 0, 2);
                mUnk_1c = 0;
                func_ov003_02106bbc_inline(2)->func_ov003_0210b998(0x4000, 30);
                func_ov003_02106bbc_inline(2)->func_ov003_0210ba24(0, 30);
                CActorManage::func_02012dd0(3)->mUnk_13c = 0;
                func_ov003_02106bbc_inline(3)->func_ov003_0210ba24(31, 30);
                CActorManage::func_02012dd0(3)->func_v6();
                mUnk_18 = 17;
            }
            break;
        case 17:
            if (mUnk_1c == 1) {
                data_020b61b0.func_020224f0(0, 4, 0);
            }
            if (!func_ov003_02106bbc_inline(3)->func_ov003_02106bbc_inline2()) {
                mUnk_1c = 0;
                mUnk_18 = 18;
            }
            break;
        case 18:
            if (mUnk_1c == 60) {
                data_020b617c.func_020220cc(
                    data_020bd37c.func_0205f25c(data_ov003_02126550.mUnk_14[0].mUnk_08[0].mUnk_04)->mUnk_2e, 64);
            }
            if (mUnk_1c >= 120) {
                a->mUnk_cfc.func_ov003_02101e2c(31, 0, 16, 0x10000);
                func_ov003_02106bbc_inline(3)->func_ov003_0210b998(0x3000, 16);
                func_ov003_02106bbc_inline(3)->func_ov003_0210ba24(0, 16);
                mUnk_18 = 19;
            }
            break;
        case 19:
            if (!func_ov003_02106bbc_inline(3)->func_ov003_02106bbc_inline()) {
                mUnk_18 = 9;
            }
            break;
    }
    CActorManage::func_v6(b);
    p = &mUnk_2c;
    p->func_v2(b);
}
