#include "main/code_0204c5f8.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_020422a4.h"
#include "main/code_0204b960.h"
#include "main/code_0204e55c.h"
#include "mi_memory.h"
#include "ov002/code_020d2f50.h"

s32 data_020a7ce4[3] = {0x12, 0x13, 0x14};
s32 data_020a7d08[4] = {6, 7, 8, 9};
s32 data_020a7d78[8] = {0x25, 0x26, 0, 1, 2, 3, 4, 5};
s32 data_020a7d98[9] = {0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x22};

static inline void func_0204c5f8_inline(struct Unk0204e640 *a) {
    if (a) {
        func_0204e5d4((struct Unk02016704 *) a);
        func_0200119c(a);
    }
}

static inline void func_0204c5f8_inline2(struct Unk02016704 *a) {
    if (a) {
        func_0200ab6c((s32) a);
        func_0200119c(a);
    }
}

static inline BOOL func_0204c5f8_inline3(struct Unk02016704 *a) {
    return a->mUnk_30 == 5;
}

// non-matching: regs, order: the constant of the store at +0x688: r2 vs r1; that str at +0x688 vs +0x680
s32 UnkStruct_0204c264::func_v5() {
    s32 b;
    struct Unk02016fb8X *d;
    struct Unk02016704 *e;
    UnkStruct_020422a4 *f;

    switch (mUnk_304) {
        case 0: {
            mUnk_30c = -1;
            mUnk_310 = -1;
            DC_StoreAll();
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            if (!mUnk_29c) {
                mUnk_29c = (struct Unk02016704 *) new UnkStruct_02016094();
            }
            if (mUnk_16c) {
                func_0204c5f8_inline(mUnk_16c);
                mUnk_16c = 0;
            }
            e = (struct Unk02016704 *) operator new(0x64);
            if (e) {
                e = func_0204e5d0(e);
            }
            mUnk_16c = (struct Unk0204e640 *) e;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
        }
        case 1: {
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            mUnk_128[4] = (s32) func_0200910c(&data_020aa770, 0x1000112);
            mUnk_304 = 2;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
        }
        case 2: {
            if (func_0200937c((struct Unk02009370 *) mUnk_128[4]) == 0) {
                break;
            }
            mUnk_304 = 3;
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            func_0201620c((struct Unk020161dc_5 *) mUnk_29c, 1, 0);
            func_02018354((struct Unk02018354Y_2 *) mUnk_29c, 1, 0x1357, 0x3800, 0x1c00, 7, 0, 0);
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
            e = (struct Unk02016704 *) operator new(0x78);
            if (e) {
                e = func_0200ab40(e);
            }
            mUnk_180 = e;
            func_0200b0dc(mUnk_180->mUnk_1c, 0xac8);
        }
        case 3: {
            if (func_0201849c((struct Unk0201849cZ *) mUnk_29c) == 0) {
                break;
            }
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            func_0204e5d8((struct Unk02016704 *) mUnk_16c, mUnk_29c, (struct Unk01ff8050B **) mUnk_04);
            mUnk_304 = 4;
            if (mUnk_2f8) {
                delete mUnk_2f8;
                mUnk_2f8 = 0;
            }
            mUnk_2f8 = new UnkStruct_0204e524();
            mUnk_2f8->func_v5(99, 35, 160, 144);
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
        }
        case 4: {
            if (mUnk_2f8 && mUnk_2f8->func_v3(1, 2, 8) == 0) {
                break;
            }
            e = mUnk_180;
            if (!func_0204c5f8_inline3(e)) {
                break;
            }
            DC_FlushRange((void *) func_0200d3f4((struct Unk0200d3f4 *) e->mUnk_1c),
                          func_0200d408((struct Unk0200d3f4 *) e->mUnk_1c));
            MIi_CpuCopy16((void *) func_0200d3f4((struct Unk0200d3f4 *) mUnk_180->mUnk_1c), mUnk_184, 0x100);
            func_0200abec((s32) mUnk_180);
            if (mUnk_180) {
                func_0204c5f8_inline2(mUnk_180);
                mUnk_180 = 0;
            }
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            s32 i;
            struct Unk02016fb8X *c = mUnk_29c->mUnk_22d0;
            mUnk_08 = (struct Unk0201a5f8 *) (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, 55);
            if (mUnk_04) {
                for (i = 0; i < 4; i++) {
                    if (i > 0) {
                        mUnk_0c[i] =
                            (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7ce4[i - 1]);
                        mUnk_0c[i]->mUnk_04 = 0;
                    }
                    mUnk_170[i] = 0;
                    mUnk_1c[i] = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d78[i * 2]);
                    mUnk_2c[i] =
                        (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d78[i * 2 + 1]);
                    mUnk_1c[i]->mUnk_b4 = 2;
                    mUnk_2c[i]->mUnk_b4 = 2;
                    func_02016704(mUnk_29c, 1, data_020a7d38[i], i, 0x1000115, -1, -1);
                    mUnk_3c[i] = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d08[i]);
                    mUnk_3c[i]->mUnk_b4 = 2;
                    mUnk_3c[i]->mUnk_04 = 0;
                    mUnk_15c[i] = -2;
                }
                for (i = 0; i < 9; i++) {
                    mUnk_3c[i + 4] = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d98[i]);
                    mUnk_3c[i + 4]->mUnk_b4 = 2;
                }
                for (i = 0; i < 3; i++) {
                    func_02016d6c((struct Unk02016c84Y *) mUnk_29c, 1, i + 43, 0);
                }
                for (s32 i = 0; i < 8; i++) {
                    d = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, i + 46);
                    d->mUnk_b4 = 2;
                    d->mUnk_04 = 0;
                }
                for (s32 i = 0; i < 4; i++) {
                    b = data_020a7d48[i];
                    for (s32 j = 0; j < 3; j++) {
                        func_02016dfc((struct Unk02016c84Y *) mUnk_29c, 1, b + j, 2);
                    }
                }
            }
            func_0204dbd0();
            mUnk_304 = 501;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
        }
        case 501: {
            s32 i;
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            if (func_0204dc60()) {
                f = mUnk_04;
                for (i = 0; i < 4; i++) {
                    if (f->vfunc_48(i) && (data_020b874c.mUnk_12c[i].mUnk_04 != 0 || i == f->vfunc_74())) {
                        func_0204dcd0(i);
                    }
                }
                mUnk_304 = 511;
            }
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
            break;
        }
        case 511: {
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            if (func_0204da44()) {
                func_v11();
                mUnk_304 = 6;
                func_0204dfac();
                func_0204d550();
            }
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
            break;
        }
        case 5: {
            s32 a = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
            if (mUnk_2f8->func_v9() == 0) {
                break;
            }
            struct Unk01ff8050B **g = (struct Unk01ff8050B **) data_ov002_021260e0;
            g = (struct Unk01ff8050B **) (*g)->mUnk_2c(g, -1);
            struct Unk0204c5f8 *h = (struct Unk0204c5f8 *) (*g)->mUnk_2c(g);
            func_v12(h->mUnk_00 >> 15, h->mUnk_04 >> 15);
            mUnk_304 = 6;
            func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a);
        }
        case 6:
            return 1;
    }
    return 0;
}
