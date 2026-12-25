#include "ov002/code_020d4140.h"
#include "ov002/code_020da7c8.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0200e724.h"
#include "ov002/code_020e9be0.h"
#include "main/code_0201071c.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205b768.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021006d4.h"
#include "main/code_020096fc.h"

void CFieldContext::func_v2(struct Unk020d6408G *a) {
    Unk020bd32c *m;
    CActorManage *p;
    struct Unk02010668 *k;
    struct CPlayerGauge *q;
    CBinaryFileLoadManage *n;
    s32 d;
    s32 b;
    s32 c;

    mUnk_2358 = 0;
    mUnk_12c = new CFieldPokemon();
    mUnk_2348 = func_020010ec(0x67800, 4);
    mUnk_234c = new CFieldPokemon[7];
    mUnk_2350 = new CFieldPartyNpc[2];
    mUnk_235c =
        (CTextureVramBlock *) func_0200c14c((struct Unk020ab014 *) &data_020ab014, (s32) 0xc00, (s32) 0, (s32) 1);
    mUnk_2360 =
        (CTextureVramBlock *) func_0200c14c((struct Unk020ab014 *) &data_020ab014, (s32) 0xc00, (s32) 0, (s32) 1);
    mUnk_2364 =
        (CTextureVramBlock *) func_0200c14c((struct Unk020ab014 *) &data_020ab014, (s32) 0x5400, (s32) 0, (s32) 1);
    mUnk_2368 = new CTextureVramBlock[7];
    {
        u32 e = (mUnk_2364->mUnk_0c & 0xffff) << 3;

        s32 i;
        s32 f;

        for (i = 0, f = 0; i < 7; f += 0xc00, i++) {
            mUnk_2368[i].func_0200be4c(0xc00, 0);
            mUnk_2368[i].func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 0,
                                 (u16) ((f + e) >> 3) | 0xc00000, 0xc00);
        }
    }
    mUnk_236c = (CTextureVramBlock **) func_020010ec(8, 4);
    for (s32 i = 0; i < 2; i++) {
        mUnk_236c[i] =
            (CTextureVramBlock *) func_0200c14c((struct Unk020ab014 *) &data_020ab014, (s32) 0xc00, (s32) 0, (s32) 1);
    }
    mUnk_2370 = func_020010ec(0xf000, 4);
    mUnk_2374 = func_020010ec(0x9000, 4);
    mUnk_2378 = new Unk02009064();
    {
        s32 e = data_020bd32c.func_0205c3a4_inline()->mUnk_32;

        if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_6) {
            func_ov002_020d8698(e);
        } else {
            func_ov002_020d85e8(e);
        }
    }
    n = data_020aa2d4;
    m = &data_020bd32c;
    if (mUnk_128 != NULL) {
        delete mUnk_128;
        mUnk_128 = NULL;
    }
    data_ov002_021260f0.func_ov002_020dad98(0);
    mUnk_2184 = new CFieldPlayerGauge();
    mUnk_2184->func_02058300(0, &data_ov002_021260f0, 0);
    mUnk_2184->func_020586c8();
    mUnk_2184->func_0205a400(0x1400);
    mUnk_2184->func_0205a3a4(1);
    {
        s32 e = func_v21(-1);

        mUnk_2184->func_ov002_020d4140_inline(e);
    }
    {
        s32 e = func_v22(-1);

        mUnk_2184->func_0205a2a8(e, 0);
    }
    if (mUnk_1f14 != 1) {
        q = mUnk_2184;
        q->func_ov002_020d4140_inline2();
    }
    mUnk_128 = new CFieldPlayer();
    mUnk_128->mUnk_888 = func_ov002_020da3d8();
    mUnk_128->mUnk_88c = func_ov002_020da3f0();
    n->func_v0(&mUnk_2000, 0x507, 0, 0);
    mUnk_1f48 = &data_ov002_02129980;
    if (mUnk_1f48 != NULL) {
        mUnk_1f48->func_v2();
        mUnk_1f48->func_v3();
    }
    mUnk_1f38 = &data_ov002_0212992c;
    mUnk_1f3c = &data_ov002_021298fc;
    mUnk_1f40 = NULL;
    mUnk_1f44 = &data_ov002_02129960;
    {
        struct Unk020d4140B e = {4, 8, 4, 16, 64, 64, 128, 32, 32, 32, 32, 64};

        func_ov002_020d4ae8(&e);
    }
    p = &data_ov002_02126138;
    p->func_v3(16);
    if (a->mUnk_72 != 1) {
        k = func_0200e724((struct Unk0200e724Z *) &mUnk_1dfc, data_020bd32c.func_0205c3a4_inline2() ? 0x6ac : 0x6a1,
                          0x40b9b, 12, 0, 0, 0, 0, 0, 0);
        mUnk_128->func_ov002_020f7724(0x1cc, 24);
        mUnk_128->func_ov002_020d4140_inline(0, 0);
    } else {
        k = func_0200e724((struct Unk0200e724Z *) &mUnk_1dfc, data_020bd32c.func_0205c3a4_inline2() ? 0x6ad : 0x6a2,
                          0x40b9b, 12, 0, 0, 0, 0, 0, 0);
        mUnk_128->func_ov002_020f7724(0x1cc, 64);
        mUnk_128->func_ov002_020d4140_inline(0, -24);
    }
    mUnk_128->mUnk_81c = k;
    if (a->mUnk_a8 != -1) {
        mUnk_128->mUnk_820 = func_0200e724((struct Unk0200e724Z *) &mUnk_1dfc, a->mUnk_a8, 0x60e003, 12,
                                           func_ov002_020da130(0), 0x40800, 0, 0, 0, 0);
        if (a->mUnk_a8 == 0x6a5 || a->mUnk_a8 == 0x6b0) {
            CTextureVramBlock *e = (CTextureVramBlock *) func_ov002_020da3fc(6);

            mUnk_128->mUnk_824 = func_0200e724((struct Unk0200e724Z *) &mUnk_1dfc, 0x18dd, 1, 5, func_ov002_020da130(6),
                                               0x15800, e->mUnk_0c, 0x1800, 0, 0);
        }
    }
    {
        u16 f;

        d = data_020bd32c.func_0205c3a4_inline()->mUnk_2e;
        f = data_020bd32c.func_0205c3a4_inline()->mUnk_30;

        if (d >= 0) {
            b = -1;
            c = 0;
            switch (d) {
                case 0:
                    b = 13;
                    c = 24;
                    break;
                case 1:
                    b = 13;
                    c = 24;
                    break;
                case 2:
                    b = 13;
                    c = 24;
                    break;
                case 3:
                    break;
            }
            mUnk_128->func_ov002_021010e4();
            mUnk_128->mUnk_83c = d;
            mUnk_128->mUnk_828 = 1;
            mUnk_128->mUnk_844 = f;
            if (b >= 0 && c > 0) {
                mUnk_128->func_ov002_020f7724(b, c);
                mUnk_128->func_ov002_020d4140_inline(0, 0);
            }
            mUnk_2184->func_0205a4f4(1);
            mUnk_128->mUnk_7f8 = 0;
        } else {
            mUnk_128->func_ov002_0210107c();
        }
    }
    mUnk_128->func_v10(&a->mUnk_08);
    mUnk_128->func_02010968(0x4000);
    mUnk_128->func_v6();
    mUnk_128->func_ov002_021005e0();
    mUnk_128->mUnk_148.mUnk_8a = 0;
    func_ov002_020ea29c((struct Unkov002_020ea270 *) &mUnk_130, (CFieldPlayer *) mUnk_128, 0);
    mUnk_2184->func_0205a6a4(2, 1);
    if ((m->func_0205c3a4(11) || m->func_0205c3a4(18) || m->func_0205c3a4(19)) &&
        !data_020bd32c.func_0205c3a4_inline()->mUnk_00_5 && a->mUnk_72 == 0 &&
        !data_020bd32c.func_0205c3a4_inline()->mUnk_00_7) {
        mUnk_2184->func_0205a6a4(1, 1);
    } else {
        mUnk_2184->func_0205a6a4(1, 0);
    }
    mUnk_22b8 = 0xffff;
    func_02052d50();
    mUnk_21b8 = 0;
    mUnk_22fc.mUnk_24 = 0;
    mUnk_22fc.mUnk_28 = 0;
    mUnk_22fc.mUnk_2c = 0;
    mUnk_21c4 = 1;
}
