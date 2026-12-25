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

struct Unkov018_020d1e54Z {
    /* 00 */ s32 mUnk_00[4];
};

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
                        func_ov018_020d190c((void *) a0, j, i);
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

struct Unk02013730_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov026_020d9b04B_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_6 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02016d6c_3 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_7 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_8 mUnk_04;
    /* 0c */ struct Unk0200d3f4_9 mUnk_0c;
};

struct Unk0200a988_6 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_4 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_7 mUnk_30;
};

struct Unkov026_020e4520C_3 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_35 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_4 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_3 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_6 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_7 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_3 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_3 mUnk_20;
};

struct Unkov026_020e1f38_4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_3 mUnk_14;
};

struct Unk02016900_4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_4 mUnk_74;
};

struct Unkov018_020d2130 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk02016900_4 mUnk_30;
};

void func_ov018_020d2130(struct Unkov018_020d2130 *a0) {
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
    func_ov018_020d190c(this, 0, 0);
    func_ov018_020d2b80(this);
    mUnk_10 = 0;
}
