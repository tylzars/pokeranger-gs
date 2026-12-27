#include "unk_plain_types.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02016094.h"
#include "ov028/code_020db7a4.h"
#include "ov028/code_020d2854.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "code_0206ac44.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02008470.h"

const func_ov028_020dc530_entry data_ov028_020dc998[3] = {{0, 0x42, 4, 1}, {0, 0x66, 6, 1}, {0, 0xaa, 8, 1}};
const func_ov028_020dc530_entry data_ov028_020dc9b0[6] = {{0, 0xe, 5, 1},  {0x3c, 0x4b, 7, 1}, {0, 0x69, 4, 1},
                                                          {0, 0x8d, 6, 1}, {0, 0xa9, 8, 1},    {0x80, 0x2d, -1, 0xd}};

void Unkov028_020db9d8::func_ov028_020dc33c() {
    CBGText *v2 __attribute__((aligned(4)));
    s32 v5;
    const UnkS16x4 *v4;
    s32 v7;
    const void *v8;
    char sp20[32];
    s32 z9;

    data_ov028_020dd700->func_ov028_020d2854(0x10000e8);
    data_020aa714.func_02008e30(0, 0, 0xe, 0x1000117);
    data_020aa714.func_02008e30(0, 1, 0xe, 0x1000117);
    data_020aa714.func_02008e30(0, 0, 0xf, 0x1000116);
    v2 = new CBGText();
    v2->func_02006544(2, 4, 1);
    v2->func_v2(1);
    struct Unkov028_020db9d8 *o = this;
    if ((o->mUnk_00 & 4) != 0) {
        v4 = data_ov028_020dc980;
        v5 = 0;
        do {
            z9 = 1;
            o->mUnk_21c[v5].mUnk_00 = z9;
            o->mUnk_21c[v5].mUnk_04 = v4;
            v5++;
            v4++;
        } while (v5 < 3);
        v7 = func_ov028_020dc530(this, v2, data_ov028_020dc9b0, 6, 0xe0);
        func_ov028_020dbf40(sp20);
        v2->func_02006818(0, 9, 3, 0x10, 9, v7, -1, 0, 0xe, 0x1000115, 0);
        v8 = sp20;
        v2->func_v3(0, 4, 3, 1, v8, 0);
    } else {
        func_ov028_020dc530(this, v2, data_ov028_020dc998, 3, 0xe0);
    }
    delete v2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
}

s32 func_ov028_020dc530(Unkov028_020db9d8 *a0, CBGText *a1, const func_ov028_020dc530_entry *e, s32 a3, s32 a4) {
    struct func_ov028_020dc530_names {
        char m[5][32];
    };
    struct func_ov028_020dc530_names names = {0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x75, 0x65, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x75, 0x65, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x6f, 0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0xc3, 0xb3, 0x6c, 0x6f, 0x67, 0x6f, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0};
    s32 v9;
    Unk020bd320A *v10;
    const char *v11;
    s32 v12;
    s32 v15;

    for (s32 v8 = 0; v8 < a3; v8++) {
        v9 = e[v8].mUnk_04;
        if (v9 == -1) {
            v10 = func_0205c3a4_inline7();
            v11 = v10->mUnk_04;
            if (v10->mUnk_32 == 2) {
                switch (data_020bd32c.func_0205eb40()) {
                    case 1:
                        v11 = names.m[0];
                        break;
                    case 2:
                        v11 = names.m[1];
                        break;
                    case 3:
                        v11 = names.m[2];
                        break;
                    case 4:
                        v11 = names.m[3];
                        break;
                    case 5:
                        v11 = names.m[4];
                        break;
                }
            }
        } else {
            v11 = data_020aa770.func_0200918c(0x10000e8, v9);
        }
        v12 = (NNSi_G2dFontGetStringWidth(data_020aa750.func_02008fb8(0x1000115), 0, (const u8 *) v11, 0) + 0xf) / 0x10
              << 1;
        v15 = (e[v8].mUnk_02 & 7) > 4 ? 3 : 2;
        if (e[v8].mUnk_00 == 0) {
            (a1)
                ->func_02006818(0, v12, v15, 0x10 - (v12 >> 1), e[v8].mUnk_02 >> 3, a4, -1, 0, 0xe, 0x1000115, 0);
            a1->func_v3(0, v12 << 2, e[v8].mUnk_02 & 7, e[v8].mUnk_06, v11, 1);
        } else {
            (a1)
                ->func_02006818(0, v12, v15, e[v8].mUnk_00 >> 3, e[v8].mUnk_02 >> 3, a4, -1, 0, 0xe, 0x1000115, 0);
            a1->func_v3(0, e[v8].mUnk_00 & 7, e[v8].mUnk_02 & 7, e[v8].mUnk_06, v11, 0);
        }
        a4 += v12 + (v12 << 1);
    }
    return a4;
}

CGameTitleScene::CGameTitleScene() {}

CGameTitleScene::~CGameTitleScene() {}

void CGameTitleScene::LoadResource() {
    data_020aa2d4->func_02002960(0, "GameTitleScene.cpp", 0x36, __FUNCTION__);
    CDemoContext *gp;

    gp = mUnk_14 = &data_ov028_020dd710;
    mUnk_10 = (CDemoState *) gp->func_v0(7);
    mUnk_14->mUnk_1c0 = 7;
    func_v14();
    mUnk_14->mUnk_1e0.func_ov028_020d7884(0x69f);
    mUnk_14->mUnk_1e0.func_ov028_020d78c4();
    mUnk_14->mUnk_1e0.func_ov028_020d7910((s8 *) "title_init");
    mUnk_14->mUnk_1e0.func_ov028_020d78e0((s8 *) "title_main");
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CGameTitleScene::func_v14() {
    SetSyscallPage(0xe, data_ov028_020dceb4);
    data_020b617c.func_02021d6c(0xfb);
    mUnk_14->func_ov028_020d233c();
    mUnk_10->func_v0(mUnk_14);
    mUnk_14->mUnk_1c4 = 0;
}
