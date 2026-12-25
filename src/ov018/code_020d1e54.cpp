#include "ov018/code_020d1e54.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "ov018/code_020d1420_ov018.h"
#include "ov018/code_020d2a0c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02001000.h"
#include "main/code_02016d6c.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"

struct R020d1e54 {
    s32 x, y, w, h;
};
struct T020d1e54 {
    R020d1e54 r[8][2];
};
struct C020d1e54 {
    u8 pad_00[4];
    u16 x, y;
    u8 pad_08[4];
    u8 trg;
};
struct O020d1e54 {
    u8 pad_00[0x10];
    s32 m10, m14, m18;
    u8 pad_1c[8];
    s32 m24, m28;
    u8 pad_2c[0x238c];
    s32 m23b8;
    u8 pad_23bc[0x6c];
    s32 m2428;
    u8 pad_242c[0x2c];
    s32 m2458, m245c, m2460;
};
static inline s32 hit020d1e54(R020d1e54 *r, s32 x, s32 y) {
    if (x >= r->x && x < r->x + r->w && y >= r->y && y < r->y + r->h) {
        return 1;
    }
    return 0;
}
s32 func_ov018_020d1e54(s32 a0) {
    u16 *p = (u16 *) &data_020aa0f4;
    C020d1e54 *c = (C020d1e54 *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
    O020d1e54 *o = (O020d1e54 *) a0;
    if (o->m2428 == 0) {
        if ((u16) (p[3] & 1)) {
            if (o->m18 < 7) {
                func_ov018_020d2a0c((struct Unkov018_020d2a0cY *) a0);
                return 1;
            }
            func_ov018_020d2cd4((struct Unkov018_020d2cd4Z *) a0);
            return 1;
        }
        if ((u16) (p[3] & 2) && func_02016db0((struct Unk02016db0Y *) ((s32) a0 + 0x30), 0, 0) == 1) {
            ((UnkStruct_020b617c *) o->m23b8)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            o->m10 = 5;
            return 1;
        }
        if (func_0201692c((struct Unk020169a8Z *) ((s32) a0 + 0x30), 1) == 0) {
            ((UnkStruct_020b617c *) o->m23b8)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) ((s32) a0 + 0x30), 0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            o->m10 = 5;
            return 1;
        }
    }
    s32 trg, x, y;
    if (o->m2428 == 0) {
        trg = c->trg;
        x = c->x;
        y = c->y;
    } else {
        trg = o->m2458;
        x = o->m245c;
        y = o->m2460;
    }
    if (trg != 0) {
        T020d1e54 t = {192, 32,  28, 16, 221, 32,  28, 16, 192, 48,  28, 16, 221, 48,  28, 16,
                       192, 64,  28, 16, 221, 64,  28, 16, 192, 80,  28, 16, 221, 80,  28, 16,
                       192, 96,  28, 16, 221, 96,  28, 16, 192, 112, 28, 16, 221, 112, 28, 16,
                       192, 128, 28, 16, 221, 128, 28, 16, 32,  149, 80, 18, 144, 149, 80, 18};
        for (s32 i = 0; i < 8; i++) {
            for (s32 j = 0; j < 2; j++) {
                if (hit020d1e54(&t.r[i][j], x, y)) {
                    if (o->m24 == 0 && i > 2 && i < 7) {
                        return 0;
                    }
                    if (o->m28 == 0 && i == 7) {
                        return 0;
                    }
                    if (o->m14 != j || o->m18 != i) {
                        ((CStylerCustomScene *) a0)->func_ov018_020d190c(j, i);
                    }
                    if (o->m18 < 7) {
                        func_ov018_020d2a0c((struct Unkov018_020d2a0cY *) a0);
                        return 1;
                    }
                    func_ov018_020d2cd4((struct Unkov018_020d2cd4Z *) a0);
                    return 1;
                }
            }
        }
    }
    return 0;
}

void func_ov018_020d2130(CStylerCustomScene *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_2c - 1;
    a0->mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    v2 = a0->mUnk_14;
    v4 = a0->mUnk_18 + 1;
    v3 = (v2 << 3) - v2;
    if (v2 == 0) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v4 + v3, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v4 + v3, 2);
    }
    a0->mUnk_10 = 0;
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
