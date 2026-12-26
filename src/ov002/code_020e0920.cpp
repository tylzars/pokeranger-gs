#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021006d4.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e08f8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020f88ac.h"

static inline BOOL func_ov002_020e0920_inline(CFieldContext *a0, Unk020031ac *a1) {
    CFieldPlayer *v1 = a0->func_v11(-1);
    UnkStruct_020f8854 *v2 = a0->mUnk_1df4;
    return v2->func_ov002_020f88ac(a0->func_v11(-1)->func_v11(), a1, v1->mUnk_800, 6, NULL, NULL, NULL, 1);
}

void CFieldGetoffPokemonState::func_v0(CFieldContext *a1) {
    CFieldContext *v1 = (CFieldContext *) a1;
    UnkStruct_020b617c *v2;
    Unk0205f25c *v3;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_14);
    mUnk_0c = 0;
    mUnk_04 = 0;
    v1->mUnk_1f64 = 0xbacf;
    v2 = &data_020b617c;
    switch (v1->func_v11(-1)->mUnk_83c) {
        case 0:
            mUnk_5c = 0x761;
            mUnk_58 = 0xf3;
            v3 = data_020bd37c.func_0205f25c(0xb5);
            break;
        case 1:
            mUnk_5c = 0x766;
            mUnk_58 = 0xf4;
            v3 = data_020bd37c.func_0205f25c(0xba);
            break;
        case 2:
            mUnk_5c = 0x767;
            mUnk_58 = 0xf5;
            v3 = data_020bd37c.func_0205f25c(0xbb);
            break;
        case 3:
            mUnk_5c = 0x7a9;
            v2->func_020220cc(0x17d, 0x40);
            v3 = data_020bd37c.func_0205f25c(0xfb);
            break;
    }
    mUnk_60 = (v3->mUnk_4e << 12) / 64;
    data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
    v1->func_v11(-1)->mUnk_83c = -1;
    mUnk_64 = 0;
    Unk020031ac b20 = *v1->func_v11(-1)->func_v11();
    b20.mUnk_00 += 0xa000;
    b20.mUnk_04 -= 0xa000;
    if (func_ov002_020e0920_inline(v1, &b20)) {
        b20 = *v1->func_v11(-1)->func_v11();
        b20.mUnk_00 -= 0xa000;
        b20.mUnk_04 -= 0xa000;
        if (func_ov002_020e0920_inline(v1, &b20)) {
            b20 = *v1->func_v11(-1)->func_v11();
            b20.mUnk_00 += 0xc000;
            b20.mUnk_04 += 0x10000;
            if (func_ov002_020e0920_inline(v1, &b20)) {
                b20 = *v1->func_v11(-1)->func_v11();
                b20.mUnk_00 -= 0xc000;
                b20.mUnk_04 += 0x10000;
                if (func_ov002_020e0920_inline(v1, &b20)) {
                    mUnk_64 = 0;
                } else {
                    mUnk_64 = 3;
                }
            } else {
                mUnk_64 = 2;
            }
        } else {
            mUnk_64 = 1;
        }
    } else {
        mUnk_64 = 0;
    }
    v1->func_v11(-1)->func_v35();
}
