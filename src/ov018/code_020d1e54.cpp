#include "ov018/code_020d1e54.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "ov018/code_020d1420_ov018.h"
#include "ov018/code_020d2a0c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02001000.h"
#include "main/code_02016d6c.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov018/code_020d00c0.h"

struct R020d1e54 {
    s32 x, y, w, h;
};
struct T020d1e54 {
    R020d1e54 r[8][2];
};
static inline s32 hit020d1e54(R020d1e54 *r, s32 x, s32 y) {
    if (x >= r->x && x < r->x + r->w && y >= r->y && y < r->y + r->h) {
        return 1;
    }
    return 0;
}
s32 CStylerCustomScene::func_ov018_020d1e54() {
    u16 *p = (u16 *) &data_020aa0f4;
    CTouchPanel *c = data_020aa19c.func_02001d9c();
    if (mUnk_2428 == 0) {
        if ((u16) (p[3] & 1)) {
            if (mUnk_18 < 7) {
                func_ov018_020d2a0c();
                return 1;
            }
            func_ov018_020d2cd4();
            return 1;
        }
        if ((u16) (p[3] & 2) && func_02016db0((struct Unk02016db0Y *) &mUnk_30, 0, 0) == 1) {
            mUnk_23b8->func_0202208c(0xe7);
            mUnk_30.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return 1;
        }
        if (mUnk_30.func_0201692c(1) == 0) {
            mUnk_23b8->func_0202208c(0xe7);
            mUnk_30.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return 1;
        }
    }
    s32 trg, x, y;
    if (mUnk_2428 == 0) {
        trg = c->mUnk_0c;
        x = c->mUnk_04;
        y = c->mUnk_06;
    } else {
        trg = mUnk_2458;
        x = mUnk_245c;
        y = mUnk_2460;
    }
    if (trg != 0) {
        T020d1e54 t = {192, 32,  28, 16, 221, 32,  28, 16, 192, 48,  28, 16, 221, 48,  28, 16,
                       192, 64,  28, 16, 221, 64,  28, 16, 192, 80,  28, 16, 221, 80,  28, 16,
                       192, 96,  28, 16, 221, 96,  28, 16, 192, 112, 28, 16, 221, 112, 28, 16,
                       192, 128, 28, 16, 221, 128, 28, 16, 32,  149, 80, 18, 144, 149, 80, 18};
        for (s32 i = 0; i < 8; i++) {
            for (s32 j = 0; j < 2; j++) {
                if (hit020d1e54(&t.r[i][j], x, y)) {
                    if (mUnk_24 == 0 && i > 2 && i < 7) {
                        return 0;
                    }
                    if (mUnk_28 == 0 && i == 7) {
                        return 0;
                    }
                    if (mUnk_14 != j || mUnk_18 != i) {
                        func_ov018_020d190c(j, i);
                    }
                    if (mUnk_18 < 7) {
                        func_ov018_020d2a0c();
                        return 1;
                    }
                    func_ov018_020d2cd4();
                    return 1;
                }
            }
        }
    }
    return 0;
}

void CStylerCustomScene::func_ov018_020d2130() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_2c - 1;
    mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    v2 = mUnk_14;
    v4 = mUnk_18 + 1;
    v3 = (v2 << 3) - v2;
    if (v2 == 0) {
        mUnk_30.func_02016c84(0, v4 + v3, 0);
    } else {
        mUnk_30.func_02016c84(0, v4 + v3, 2);
    }
    mUnk_10 = 0;
}

void CStylerCustomScene::func_ov018_020d2198() {
    s32 v1;

    v1 = mUnk_2c - 1;
    mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    func_ov018_020d190c(0, 0);
    func_ov018_020d2b80();
    mUnk_10 = 0;
}
