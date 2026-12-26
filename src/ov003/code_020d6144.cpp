#include "ov003/code_020f3408.h"
#include "ov003/code_020d6144.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_020096fc.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d68d4.h"
#include "main/code_0205ea50.h"

static inline struct Unkov003_020d6144Y *func_ov003_020d6144_inline() {
    s32 i;
    struct Unkov003_020d6144Y *v0;

    for (i = 0; i < 4; i++) {
        v0 = ((struct Unkov003_020d6144Y *) data_ov003_0211e230->mUnk_00[i]);
        if (v0 != NULL && v0->mUnk_159 == 1) {
            return v0;
        }
    }
    return NULL;
}

s32 CCaptureUpperNormalScreen::func_v5() {
    struct Unkov003_020d6144Z *a = (struct Unkov003_020d6144Z *) this;

    switch (a->mUnk_24a8) {
        case 0:
            if (func_0200937c((struct Unk02009370 *) a->mUnk_24a0) != 0 &&
                func_0200937c((struct Unk02009370 *) a->mUnk_24a4) != 0) {
                mUnk_2530 = data_ov003_0211e224.mUnk_00;
                mUnk_2534 = data_ov003_0211e22c;
                mUnk_2538 = func_ov003_020d6144_inline();
                func_ov003_020d6958((CCaptureUpperNormalScreen *) this);
                func_0200a894((struct Unk0200a910 *) &a->mUnk_2390);
                a->mUnk_2390 = 7;
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8b8(a->mUnk_2394, 0x1ab4, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8b8(a->mUnk_23b0, 0x1ab3, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8b8(a->mUnk_23cc, 0x1ab5, 0);
                func_0200a894((struct Unk0200a910 *) &a->mUnk_23e8);
                a->mUnk_23e8 = 5;
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8b8(a->mUnk_23ec, 0x1000238, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8b8(a->mUnk_2408, 0x100023a, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8b8(a->mUnk_2424, 0x1000239, 0);
                ((UnkStruct_02016094 *) &a->mUnk_08)
                    ->func_0201620c(1, ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088());
                func_02018354((struct Unk02018354Y_2 *) &a->mUnk_08, 1, 0x1373, 0x2000, 0x2000, 7, 0, 0);
                a->mUnk_24a8 = 1;
            }
            return 0;
        case 1:
            if (func_0201849c((struct Unk0201849cZ *) &a->mUnk_08) != 0) {
                s32 b;
                s32 c;
                s32 i;

                b = func_0200d540((struct Unk0200d540 *) a->mUnk_2408);
                func_ov003_020d5e8c(func_0200d52c((struct Unk0200d52c *) a->mUnk_2408), b, 0, 1);
                DC_StoreAll();
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a910(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a988(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200aa00(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a910(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a988(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200aa00(0, 0x20, 0);
                if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
                    func_020097c4(a->mUnk_23e8, 0, 0);
                }
                for (i = 0; i < 4; i++) {
                    if (a->mUnk_24c0[i] != 0xffff) {
                        s32 d = data_020bd37c.func_0205f25c(a->mUnk_24c0[i])->mUnk_3c * 4;
                        a->mUnk_2440[i] = func_02018cb0((struct Unk02018cb0X *) &a->mUnk_08, 1, d + 0xe7a, d + 0xe79,
                                                        d + 0xe7b, d + 0xe7c, 1, 1);
                    } else {
                        a->mUnk_2440[i] =
                            func_02018cb0((struct Unk02018cb0X *) &a->mUnk_08, 1, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
                    }
                }
                c = 0;
                for (i = 0; i < 4; i++) {
                    s32 e;
                    s32 f;
                    s32 g;
                    s32 h;
                    s32 k;

                    if (a->mUnk_24c0[i] != 0xffff) {
                        data_020bd37c.func_0205f25c(a->mUnk_24c0[i]);
                        k = a->mUnk_24c8[i] * 4;
                        e = k + 0xe02;
                        f = k + 0xe01;
                        g = k + 0xe03;
                        h = k + 0xe04;
                    } else {
                        e = 0xe02;
                        f = 0xe01;
                        g = 0xe03;
                        h = 0xe04;
                    }
                    if (c == 0) {
                        k = 2;
                        c = 1;
                    } else {
                        k = -2;
                    }
                    a->mUnk_2440[i + 4] = func_02018cb0((struct Unk02018cb0X *) &a->mUnk_08, 1, e, f, g, h, k, 1);
                }
                func_ov003_020d6a84();
                func_02016d6c((struct Unk02016c84Y *) &a->mUnk_08, 1, 8, 0);
                a->mUnk_24a8 = 2;
            }
            return 0;
        case 2:
            if (func_02018fc4((struct Unk02018fc4 *) &a->mUnk_08) != 0) {
                s32 b;
                s32 i;

                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8e0();
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8f0();
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a900();
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8e0();
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8f0();
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a900();
                for (i = 0; i < 4; i++) {
                    func_02016f68((struct Unk02016c84Y *) &a->mUnk_08, 1, i + 0x23, a->mUnk_2440[i], 0);
                    func_02016f68((struct Unk02016c84Y *) &a->mUnk_08, 1, i + 0x27, a->mUnk_2440[i + 4], 0);
                }
                b = func_02017408((struct Unk02016c84Y *) &a->mUnk_08, 1, 0);
                func_0201734c((struct Unk02016c84Y *) &a->mUnk_08, 1, 0, b + 0x90,
                              func_020174a8((struct Unk02016c84Y *) &a->mUnk_08, 1, 0));
                b = func_02017408((struct Unk02016c84Y *) &a->mUnk_08, 1, 0x33);
                func_0201734c((struct Unk02016c84Y *) &a->mUnk_08, 1, 0x33, b + 0x90,
                              func_020174a8((struct Unk02016c84Y *) &a->mUnk_08, 1, 0x33));
                for (i = 0; i < 4; i++) {
                    func_ov003_020d73f8(i);
                }
                a->mUnk_24a8 = 3;
            }
            return 0;
        case 3:
            return 1;
        default:
            return 1;
    }
}
