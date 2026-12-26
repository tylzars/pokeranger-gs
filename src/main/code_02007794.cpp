#include "unk_plain_types.h"
#include "main/code_02007794.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "code_0206af0c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0205c000.h"
#include "code_0206ac44.h"

const u8 data_02096b60[4] = {0xe3, 0x80, 0x80, 0};

void func_02007794(struct Unk0200747c *a0) {
    s32 v4;
    s32 v7;
    s32 v6;
    s32 v5;

    a0->mUnk_00++;
    v4 = func_02007af4(a0, *a0->mUnk_00 & 0xf);
    a0->mUnk_00++;
    a0->mUnk_00++;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_00 = (u8 *) (s32) data_020aa770.func_0200918c(0x100010b, v4);
    a0->mUnk_08 = 1;
}

void func_020077f4(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6) {
    s32 v1;
    NNSG2dFont *v2;
    SplitCharFunc *v3;
    s32 v4;

    v1 = a1->mUnk_08;
    a0->mUnk_20 = a5;
    a0->mUnk_00 = a6;
    a0->mUnk_0c = a1->mUnk_0c + a1->mUnk_04->mPRes->mLinefeed;
    a0->mUnk_10 = a3;
    a0->mUnk_14 = a4;
    v2 = a1->mUnk_04;
    v3 = v2->mCbCharSpliter;
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_14;
    while (TRUE) {
        v4 = v3(a0);
        if (v4 == 0) {
            break;
        }
        if (v4 == 0x5b) {
            if (v3(a0) == 0x45) {
                func_020078c8(a0);
            }
        } else {
            {
                s32 x =
                    a0->mUnk_1c + NNS_G2dCharCanvasDrawChar(a1->mUnk_00, v2, a0->mUnk_18, a0->mUnk_1c, a0->mUnk_20, v4);
                x += v1;
                a0->mUnk_1c = x;
            }
        }
    }
}

void func_020078c8(struct Unk0200747c *a0) {
    a0->mUnk_1c = a0->mUnk_14;
    a0->mUnk_18 = a0->mUnk_18 - a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_020078f0(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    u8 b0[8];
    s32 i;
    const s8 *v7;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 c;
    NNSG2dFont *v5;
    s32 n;
    s32 (*v6)(const void **);

    for (i = 0; i < 8; i++) {
        b0[i] = 0;
    }
    n = 0;
    v5 = a1->mUnk_04;
    v6 = (s32(*)(const void **)) v5->mCbCharSpliter;
    for (;;) {
        v7 = (const s8 *) a5;
        if (v6((const void **) &a5) == 0) {
            break;
        }
        if (a6 == n) {
            v3 = a5 - (s32) v7;
            for (v4 = 0; v4 < v3; v4++) {
                b0[v4] = v7[v4];
            }
            b0[v3] = 0;
            break;
        }
        n++;
    }
    a0->mUnk_20 = a4;
    if (a7 != 0) {
        v2 = NNSi_G2dFontGetStringWidth(a1->mUnk_04, a1->mUnk_08, b0, 0);
        a2 -= v2 / 2 + v2 % 2;
    }
    a0->mUnk_00 = b0;
    a0->mUnk_10 = a2;
    a0->mUnk_14 = a3;
    while (TRUE) {
        c = v6((const void **) a0);
        if (c == 0) {
            return;
        }
        NNS_G2dCharCanvasDrawChar(a1->mUnk_00, v5, a0->mUnk_10, a0->mUnk_14, a0->mUnk_20, c);
    }
}

u8 *func_02007a30(struct Unk0200747c *a0, struct Unk0200747cB *a1, const s8 *str, s32 target) {
    u8 buf[8];
    s32 i;
    s32 len;
    s32 j;
    const s8 *start;
    s32 n;
    SplitCharFunc *cb;

    for (i = 0; i < 8; i++) {
        buf[i] = 0;
    }
    n = 0;
    cb = a1->mUnk_04->mCbCharSpliter;
    for (;;) {
        start = str;
        if (!cb(&str)) {
            break;
        }
        if (target == n) {
            len = str - start;
            for (j = 0; j < len; j++) {
                buf[j] = start[j];
            }
            buf[len] = 0;
            return buf;
        }
        n++;
    }
    return 0;
}

void func_02007ae8(struct Unk0200747c *a0, s32 a1, s32 a2) {
    a0->mUnk_24[a1] = a2;
}

s32 func_02007af4(struct Unk0200747c *a0, s32 a1) {
    return a0->mUnk_24[a1];
}

Unk02007b08::Unk02007b08() {}

Unk02007b08::~Unk02007b08() {}

void Unk02007b08::func_02007b08(struct Unk0200696cB *a1, s32 a2, s32 a3) {
    mUnk_00 = a1;
    mUnk_04 = a1;
    mUnk_08 = &mUnk_00->mUnk_18;
    mUnk_0c = mUnk_00->mUnk_30 << 3;
    mUnk_10 = a2;
    mUnk_18 = a3;
    mUnk_74 = 0;
    mUnk_98 = 0;
    mUnk_9c = 0;
    mUnk_bc = 2;
    func_020089e4();
    func_02008a08();
    func_02008a34();
    func_02008a58();
    func_02008a6c(4);
    mUnk_c8 = 0;
    mUnk_cc = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_dc = 0;
    mUnk_7c = 0;
}

void Unk02007b08::func_02007b9c(struct CG2DCell *a1, struct UnkS32x2 *a2) {
    mUnk_1c = a1;
    mUnk_20 = a2;
}

void Unk02007b08::func_02007ba8(s32 a1, s32 a2, s32 a3, void *a4) {
    struct Unk0200747cB *v1;

    if (mUnk_9c != 0) {
        func_02007c28();
    }
    mUnk_74 = (u8 *) a4;
    v1 = mUnk_08;
    mUnk_98 = v1->mUnk_0c + v1->mUnk_04->mPRes->mLinefeed - 2;
    mUnk_9c = 1;
    mUnk_c8 = a1;
    mUnk_cc = a2;
    mUnk_d0 = mUnk_c8;
    mUnk_d4 = mUnk_cc;
    mUnk_d8 = a3;
    func_02008998(mUnk_18);
}

void Unk02007b08::func_02007c28() {
    mUnk_9c = 0;
    func_020089e4();
    func_02008a08();
    func_02008a34();
    func_02008a58();
    func_02008a6c(4);
}

s32 Unk02007b08::func_02007c64() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct UnkS32x2 *v6;
    u32 v7;
    s32(*v8)[4];
    u8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk0200696cB *v13;
    s32 v14;
    struct Unk0200747cB *v15;
    SplitCharFunc *v17;
    NNSG2dFont *v16;
    s32 v18;
    s32 v20;
    s32 v21;
    BOOL again;

    v1 = mUnk_9c;
    if (v1 == 0) {
        return v1;
    }
    func_02008a74();
    v2 = mUnk_9c;
    switch (v2) {
        case 0:
        case 3:
        case 5:
        case 6:
        case 7:
            return v2;
        case 4:
        case 8:
            v3 = mUnk_dc + 1;
            mUnk_dc = v3;
            if (v3 < 3) {
                for (v4 = 0; v4 < 4; v4++) {
                    if (mUnk_1c[v4].mUnk_04 != 0) {
                        v7 = mUnk_20[v4].mUnk_04;
                        if (v7 == mUnk_cc + mUnk_00->mUnk_2c << 0xc) {
                            mUnk_1c[v4].func_0200b8f8();
                        } else {
                            v7 = (s32) v7 - 0x8000;
                            v3 = mUnk_20[v4].mUnk_00;
                            v6 = &mUnk_20[v4];
                            v6->mUnk_00 = v3;
                            v6->mUnk_04 = v7;
                        }
                    }
                }
                s32 sp8[12] = {32, 128, 512, 2048, 64, 128, 256, 1024, 64, 128, 256, 1024};
                v8 = (s32(*)[4]) sp8;
                v9 = mUnk_04->mUnk_00.mCharBase;
                v10 = 0;
                if (mUnk_10 > 0) {
                    do {
                        v11 = v8[mUnk_24[v10]][mUnk_4c[v10]];
                        MIi_CpuCopyFast(v9 + v11, v9, v11 + (v11 << 1));
                        v12 = v10;
                        v10++;
                        v9 += v8[mUnk_24[v12]][mUnk_4c[v12]] << 2;
                    } while (v10 < mUnk_10);
                }
                v13 = mUnk_04;
                v13->mUnk_00.mVtable->mPClearArea(&v13->mUnk_00, mUnk_18, 0, 0x18, mUnk_0c, 8);
                return mUnk_9c;
            }
            if (mUnk_9c == 4) {
                mUnk_9c = 2;
                mUnk_dc = 0;
            } else {
                mUnk_9c = 4;
                mUnk_dc = 0;
                return mUnk_9c;
            }
            break;
    }
    v14 = mUnk_c4 + 1;
    mUnk_c4 = v14;
    if (v14 < mUnk_c0) {
        return mUnk_9c;
    }
    mUnk_c4 = 0;
    v15 = mUnk_08;
    v16 = v15->mUnk_04;
    v17 = v16->mCbCharSpliter;
    mUnk_98 = v15->mUnk_0c + v16->mPRes->mLinefeed - 2;
    while (TRUE) {
        v18 = v17(&mUnk_74);
        switch (v18) {
            case 0x5b:
                again = func_02007f78(v17(&mUnk_74));
                goto check;
            default:
                v20 = mUnk_d0 + NNS_G2dCharCanvasDrawChar(mUnk_08->mUnk_00, v16, mUnk_d0, mUnk_d4, mUnk_d8, v18);
                mUnk_d0 = v20;
                mUnk_d0 = v20 + mUnk_08->mUnk_08;
                goto next;
            case 0:
            case 0xa:
                if (mUnk_7c != 0) {
                    mUnk_7c = 0;
                    mUnk_74 = mUnk_78;
                } else {
                    mUnk_9c = 5;
                    if (mUnk_b0 == 1) {
                        mUnk_b8 = mUnk_b4;
                    }
                }
                goto next;
        }
    check:
        if (again) {
            continue;
        }
    next:
        if (mUnk_c0 == 0 && ((v21 = mUnk_9c) == 1 || v21 == 2)) {
            continue;
        }
        break;
    }
    return mUnk_9c;
}

s32 Unk02007b08::func_02007f78(s32 a1) {
    switch (a1) {
        case 0x45:
            return func_0200810c();
        case 0x52:
            return func_02008174((struct Unk02008174 *) this);
        case 0x51:
            return func_020081b8((struct Unk020081b8 *) this);
        case 0x43:
            return func_020081c8();
        case 0x57:
            return func_02008230();
        case 0x44:
            return func_0200827c();
        case 0x4f:
            return func_020082a8();
        case 0x4d:
            return func_02008368();
        case 0x50:
            return func_020083a8();
        case 0x4e:
            return func_0200840c();
        case 0x46:
            return func_02008470();
        case 0x54:
            return func_020084d4();
        case 0x5a:
            return func_02008538();
        case 0x58:
            return func_0200859c();
        case 0x4b:
            return func_02008600();
        case 0x70:
            return func_02008668();
        case 0x6e:
            return func_020086f0();
        case 0x66:
            return func_02008778();
        case 0x74:
            return func_02008800();
        case 0x7a:
            return func_02008888();
        case 0x78:
            return func_02008910();
        default:
            return 1;
    }
}

s32 Unk02007b08::func_0200810c() {
    if (mUnk_d4 == mUnk_cc) {
        mUnk_d0 = mUnk_c8;
        mUnk_d4 = mUnk_d4 + mUnk_98;
    } else {
        mUnk_d0 = mUnk_c8;
        mUnk_dc = 0;
        mUnk_9c = 3;
        if (mUnk_a4 == 1) {
            mUnk_ac = mUnk_a8;
        }
    }
    mUnk_74 = mUnk_74 + 1;
    return 0;
}

s32 func_02008174(struct Unk02008174 *a0) {
    a0->mUnk_d0 = a0->mUnk_c8;
    a0->mUnk_d4 = a0->mUnk_cc;
    a0->mUnk_dc = 0;
    a0->mUnk_9c = 7;
    if (a0->mUnk_a4 == 1) {
        a0->mUnk_ac = a0->mUnk_a8;
    }
    a0->mUnk_74 = a0->mUnk_74 + 1;
    return 0;
}

s32 func_020081b8(struct Unk020081b8 *a0) {
    a0->mUnk_9c = 6;
    return 0;
}

s32 Unk02007b08::func_020081c8() {
    mUnk_74++;
    s32 b0[6] = {1, 1, 4, 7, 10, 13};
    mUnk_d8 = b0[*mUnk_74 & 0xf];
    mUnk_74++;
    mUnk_74++;
    return 1;
}

s32 Unk02007b08::func_02008230() {
    u8 *hi, *lo;
    s32 v;
    mUnk_74++;
    hi = mUnk_74;
    mUnk_74++;
    lo = mUnk_74;
    v = (*hi & 0xf) * 0xa + (*lo++ & 0xf);
    mUnk_74 = lo;
    mUnk_74++;
    func_02008a48(v);
    func_020089d8();
    return 1;
}

s32 Unk02007b08::func_0200827c() {
    func_02008a58();
    func_020089e4();
    mUnk_74++;
    mUnk_74++;
    return 1;
}

extern const u8 data_02096b60[];

static inline void func_020082a8_inline(struct UnkS32x2 *pos, s32 i, s32 x, s32 y) {
    pos[i].mUnk_00 = x;
    pos[i].mUnk_04 = y;
}

s32 Unk02007b08::func_020082a8() {
    s32 v;
    s32 i;

    mUnk_74++;
    v = (*mUnk_74 & 0xf) * 0xa;
    mUnk_74++;
    v += *mUnk_74 & 0xf;
    mUnk_74++;
    mUnk_74++;
    mUnk_78 = mUnk_74;
    mUnk_74 = (u8 *) data_02096b60;
    mUnk_7c = 1;
    for (i = 0; i < 4; i++) {
        if (mUnk_1c[i].mUnk_04 == 0) {
            func_020082a8_inline(mUnk_20, i, (mUnk_d0 + 5) << 0xc, (mUnk_d4 + mUnk_00->mUnk_2c) << 0xc);
            mUnk_1c[i].func_0200b874(v + 7);
            break;
        }
    }
    return 0;
}

s32 Unk02007b08::func_02008368() {
    mUnk_74++;
    mUnk_74++;
    mUnk_78 = mUnk_74;
    mUnk_74 = (u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4);
    mUnk_7c = 1;
    return 0;
}

s32 Unk02007b08::func_020083a8() {
    s32 v4;

    mUnk_74++;
    v4 = func_02008c90(*mUnk_74 & 0xf);
    mUnk_74++;
    mUnk_74++;
    mUnk_78 = mUnk_74;
    mUnk_74 = (u8 *) (s32) data_020aa770.func_0200918c(0x100010c, v4);
    mUnk_7c = 1;
    return 0;
}

s32 Unk02007b08::func_0200840c() {
    s32 v4;

    mUnk_74++;
    v4 = func_02008c90(*mUnk_74 & 0xf);
    mUnk_74++;
    mUnk_74++;
    mUnk_78 = mUnk_74;
    mUnk_74 = (u8 *) (s32) data_020aa770.func_0200918c(0x100010b, v4);
    mUnk_7c = 1;
    return 0;
}
