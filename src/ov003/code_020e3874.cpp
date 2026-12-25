#include "ov003/code_020e3874.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02059f14.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"

static inline UnkStruct_020dcb58 *func_ov003_020e3874_inline(struct Unkov003_0211e230 *a0, s32 a1) {
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020dcb58 *b = (UnkStruct_020dcb58 *) a0->mUnk_00[i];
        if (b != 0 && b->mUnk_159 != 0 && a1 == b->mUnk_158) {
            return b;
        }
    }
    return 0;
}

s32 UnkStruct_020dcb58::func_ov003_020e3874(s32 a1, union Unkov003_020e3874 *a2) {
    if (mUnk_44c8->mUnk_2a == 0 && (a1 == 0x89 || a1 == 0x8a || a1 == 0x8d)) {
        return 0;
    }
    switch (a1) {
        case 0x81:
        case 0x82: {
            s8 b = (s8) a2->mUnk_00.mUnk_00;
            s32 c = a2->mUnk_00.mUnk_02;
            s32 d = a2->mUnk_00.mUnk_04;
            if (mUnk_160 != 0) {
                func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) mUnk_160);
            }
            func_ov003_020e22d4();
            func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) this);
            if (a1 == 0x82) {
                func_ov003_020f404c(data_ov003_0211e22c, c << 0xc, (struct Unkov003_020f727cB *) (d << 0xc));
            }
            func_ov003_020dfb58(b, c << 0xc, d << 0xc);
            if (mUnk_159 == 1) {
                s32 e = func_v2() - b;
                if (e <= 0) {
                    func_v3(0);
                    func_ov003_020dfc9c((struct Unkov003_020dfc9cY *) this);
                } else {
                    s32 f = mUnk_44bc->mUnk_1000.mUnk_63c;
                    func_v3((u8) e);
                    if (b == 0) {
                        func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x163);
                    } else {
                        s32 g = func_v2();
                        s32 h = (g << 0xc) / func_v4();
                        func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x165);
                        if (f > 0x333 && h <= 0x333) {
                            func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x151);
                        } else if (f > 0x666 && h <= 0x666) {
                            func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x150);
                        }
                    }
                }
                if (mUnk_159 == 1 && b != 0) {
                    func_0205a2a8(mUnk_44bc, func_v2(), 1);
                    mUnk_e0 = 1;
                    mUnk_8c = 0;
                    if (mUnk_33b0 != 0) {
                        mUnk_33b0->mUnk_17fc |= 2;
                    }
                }
            } else {
                func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x163);
            }
            return 1;
        }
        case 0x83:
            if (mUnk_160 != 0) {
                func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) mUnk_160);
            }
            func_ov003_020e22d4();
            func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) this);
            func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x163);
            return 1;
        case 0x84: {
            UnkStruct_020dcb58 *b = func_ov003_020e3874_inline(mUnk_44c0, a2->mUnk_00_3[0]);
            if (mUnk_160 != 0) {
                return 0;
            }
            if (!(mUnk_94 & 1) || b == 0 || !(b->mUnk_94 & 1)) {
                return 0;
            }
            if ((mUnk_94 & 1) && b != 0 && (b->mUnk_94 & 1)) {
                s32 c[2];
                mUnk_170.func_02052954(c);
                if (b->mUnk_170.func_ov003_020e5e70(c) == 0) {
                    if (mUnk_159 == 1) {
                        func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) this);
                        func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) b);
                        return 1;
                    }
                    if (b->mUnk_159 == 1) {
                        func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) this);
                        func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) b);
                        return 1;
                    }
                }
                mUnk_160 = b;
                mUnk_170.mUnk_48 = 0;
                mUnk_170.mUnk_4a = 0;
                mUnk_170.mUnk_60 = (struct Unkov003_020e54b8 *) &b->mUnk_170;
                mUnk_170.mUnk_50 = 0x380000;
                b->mUnk_160 = this;
                b->mUnk_170.mUnk_48 = 0;
                b->mUnk_170.mUnk_4a = 0;
                b->mUnk_170.mUnk_60 = (struct Unkov003_020e54b8 *) &mUnk_170;
                b->mUnk_170.mUnk_50 = 0x380000;
                func_02010668((struct Unk020a1e78 **) &mUnk_3590, mUnk_33b4, 0);
                ((UnkStruct_020103f4 *) &mUnk_3590)->func_02010938();
                ((UnkStruct_020103f4 *) &mUnk_3590)->func_v5(1, 1);
                mUnk_3590.mUnk_128 = 1;
                mUnk_3590.mUnk_130 = 0x846;
                func_ov003_020df904(0);
                ((UnkStruct_020103f4 *) &mUnk_33bc)->func_v5(0x10, 0);
                func_02010668((struct Unk020a1e78 **) &b->mUnk_3590, mUnk_33b4, 0);
                ((UnkStruct_020103f4 *) &b->mUnk_3590)->func_02010938();
                ((UnkStruct_020103f4 *) &b->mUnk_3590)->func_v5(1, 1);
                b->mUnk_3590.mUnk_128 = 1;
                b->mUnk_3590.mUnk_130 = 0x846;
                b->func_ov003_020df904(0);
                ((UnkStruct_020103f4 *) &b->mUnk_33bc)->func_v5(0x10, 0);
                func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x175);
                ((UnkStruct_020103f4 *) &mUnk_3b0c)->func_v5(1, 1);
            }
            return 1;
        }
        case 0x85: {
            s32 b = a2->mUnk_00_3[0];
            if (mUnk_273c.mUnk_c58 > b) {
                func_ov003_020e9580((struct Unkov003_020e94a0 *) &mUnk_273c, b);
            } else {
                func_ov003_020e96cc((struct Unkov003_020e94a0 *) &mUnk_273c);
            }
            return 1;
        }
        case 0x86: {
            s32 b[2];
            mUnk_1f = a2->mUnk_00_2[0];
            b[0] = a2->mUnk_00_2[1] << 0xc;
            b[1] = a2->mUnk_00_2[2] << 0xc;
            s32 c = a2->mUnk_00_2[3];
            func_ov003_020ec630((struct Unkov003_020ec630X *) mUnk_33ac, mUnk_1f);
            func_ov003_020ec748((struct Unkov003_020ead48_4 *) mUnk_33ac, (struct Unkov003_020ead48_4 *) b, c);
            if (func_ov003_020d40cc(mUnk_44c8) != 0) {
                func_ov003_020e0990();
                if (mUnk_e9 == 1) {
                    mUnk_e9 = 2;
                }
            }
            func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x124);
            return 1;
        }
        case 0x89:
            func_ov003_020e3fb4(a2);
            break;
        case 0x8a:
            if (func_ov003_020d40cc(mUnk_44c8) == 0) {
                struct Unk02012f04B *b = data_ov003_0211e22c;
                if (func_ov003_020f3b38(b) == 0) {
                    return 0;
                }
                func_ov003_020e4cf4((struct Unkov003_020e4cf4_2 *) mUnk_44c0, a2->mUnk_00_3[3]);
                if (a2->mUnk_00_3[2] == 0) {
                    func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x148);
                    mUnk_44c0->mUnk_18 = 0;
                    return 0;
                }
                func_ov003_020e2d90((struct Unkov003_020e2d90 *) this, 0x148);
                if (func_ov003_020d1634() == 0) {
                    return 0;
                }
                s32 c[2];
                struct Unkov003_0211df3c *d = data_ov003_0211e234;
                func_02012f04((struct Unk02012f04_2 *) c, (struct Unk02012f04B_2 *) b);
                struct Unkov003_020d1670Z *e;
                while ((e = (struct Unkov003_020d1670Z *) (void *) func_02012f54((struct Unk02012f04_2 *) c)) != 0) {
                    s32 f = e->mUnk_08 & 0xff;
                    if (a2->mUnk_00_3[2] & (1 << f)) {
                        func_ov003_020d14b4(d, f, mUnk_44c0->mUnk_20->mUnk_08);
                    }
                }
            }
            break;
        case 0x8c:
            func_ov003_020e49e8((struct Unkov003_020e49e8Z **) mUnk_44c0, a2->mUnk_00_2[0], 0, a2->mUnk_00_2[1]);
            return 1;
        case 0x8d:
            func_ov003_020e413c(a2);
            break;
        case 0x8e:
            func_ov003_020e433c(a2);
            break;
    }
    return 0;
}
