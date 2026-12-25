#include "ov026/code_020d98fc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d787c.h"
#include "unk_virtuals.h"
#include "ov026/code_020e606c.h"
inline CCsv2BinData::~CCsv2BinData() {}

s32 CMultiPlayLevelUpScene::func_ov026_020d98fc(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 == 0) {
        v1 = mUnk_2490;
        if (v1 < 5 && func_ov026_020d9c14(v1) <= mUnk_248c) {
            return 1;
        }
        return 0;
    }
    if (a1 == 1) {
        v2 = mUnk_2494;
        if (v2 < 5 && func_ov026_020d9c58(v2) <= mUnk_248c) {
            return 1;
        }
        return 0;
    }
    v3 = mUnk_2498;
    if (v3 < 5 && func_ov026_020d9c9c(v3) <= mUnk_248c) {
        return 1;
    }
    return 0;
}

struct Unkov026_020d99a0Z {
    /* 0000 */ s32 pad_00[2290];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[49];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

s32 func_ov026_020d99a0(struct Unkov026_020d99a0Z *a0, s32 a1) {
    void *v1;

    v1 = ((u8 *) &data_020bd32c);
    if (a1 == 0) {
        return func_0205e068(v1, a0->mUnk_23c8) < a0->mUnk_2490;
    }
    if (a1 == 1) {
        return func_0205e0d0(v1, a0->mUnk_23c8) < a0->mUnk_2494;
    }
    return ((Unk020bd32c *) v1)->func_0205e138(a0->mUnk_23c8) < a0->mUnk_2498;
}

void func_ov026_020d9a24(struct Unkov026_020d9b04Y *a0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        a0->mUnk_24bc[i].mUnk_00 = i % 2 == 0 ? 0xc0 : 0xdd;
        a0->mUnk_24bc[i].mUnk_04 = i / 2 * 16 + 0x40;
        a0->mUnk_24bc[i].mUnk_08 = 0x20;
        a0->mUnk_24bc[i].mUnk_0c = 0x10;
    }
}

struct Unkov026_020d9a88Z {
    /* 00 */ s32 mUnk_00[4];
    /* 10 */ u8 mUnk_10[0x4];
};

// non-matching: size
struct A9a88 {
    u8 pad[0x24a4];
    s32 n[6];
};
void func_ov026_020d9a88(struct Unkov026_020d9a88Z *a0) {
    s32 v1;
    s32 v2;
    s32 *v3;
    s32 v4;

    for (v1 = 0; v1 < 6; v1++) {
        if (((struct A9a88 *) a0)->n[v1] <= 0) {
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, v1, v1 % 2 == 0 ? 0 : 2);
            ((struct A9a88 *) a0)->n[v1] = 0;
        } else {
            ((struct A9a88 *) a0)->n[v1]--;
        }
    }
}

struct Unkov026_020d9b04X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

s32 func_ov026_020d9b04(struct Unkov026_020d9b04Y *a0) {
    struct Unkov026_020d9b04X *v1;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v7;

    v1 = (struct Unkov026_020d9b04X *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
    if (v1->mUnk_0c != 0) {
        v2 = v1->mUnk_06;
        v3 = 0;
        v4 = v1->mUnk_04;
        for (; v3 < 6; v3++) {
            v5 = a0->mUnk_24bc[v3].mUnk_00;
            v7 = v4 >= v5 && v4 < v5 + a0->mUnk_24bc[v3].mUnk_08 && v2 >= a0->mUnk_24bc[v3].mUnk_04 &&
                 v2 < a0->mUnk_24bc[v3].mUnk_04 + a0->mUnk_24bc[v3].mUnk_0c;
            if (v7 != 0 && func_02016db0((struct Unk02016db0Y *) a0->mUnk_10, 0, v3) == 0) {
                return v3;
            }
        }
    }
    return 7;
}

s32 func_ov026_020d9bbc(void *a0) {
    s32 v1;

    v1 = func_ov026_020d9b04((struct Unkov026_020d9b04Y *) a0);
    if (v1 == 7) {
        return 0;
    }
    ((CMultiPlayMenuScene *) a0)->func_020624f8(0xe1);
    ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da188(v1, 0);
    ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d9500(v1 / 2, 0, 0);
    return 1;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9c14(s32 a1) {
    struct Unkov026_020d9c14Y *v1;

    v1 = (struct Unkov026_020d9c14Y *) data_020bd4c0.func_0205f578(mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_18;
    }
    if (a1 == 2) {
        return v1->mUnk_1a;
    }
    return a1 == 3 ? v1->mUnk_1c : v1->mUnk_1e;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9c58(s32 a1) {
    struct Unkov026_020d9c58Y *v1;

    v1 = (struct Unkov026_020d9c58Y *) data_020bd4c0.func_0205f578(mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_28;
    }
    if (a1 == 2) {
        return v1->mUnk_2a;
    }
    return a1 == 3 ? v1->mUnk_2c : v1->mUnk_2e;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9c9c(s32 a1) {
    struct Unkov026_020d9c9cY *v1;

    v1 = (struct Unkov026_020d9c9cY *) data_020bd4c0.func_0205f578(mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_20;
    }
    if (a1 == 2) {
        return v1->mUnk_22;
    }
    return a1 == 3 ? v1->mUnk_24 : v1->mUnk_26;
}

void CMultiPlayLevelUpScene::func_ov026_020d9ce0() {
    mUnk_2438 = 0x20;
    mUnk_243c = 0x88;
    mUnk_2440 = 0x58;
    mUnk_2444 = 0x10;
    mUnk_2448 = 0x90;
    mUnk_244c = 0x88;
    mUnk_2450 = 0x58;
    mUnk_2454 = 0x10;
}

struct Unkov026_020d9d1cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

// non-matching: size, frame
struct R9d1c {
    s32 x, y, w, h;
};
struct B9d1c {
    u8 pad[0x2438];
    struct R9d1c r[2];
};
struct P9d1c {
    s32 x, y;
};
static inline s32 in9d1c(struct P9d1c *p, struct R9d1c *r) {
    if (p->x >= r->x && p->x < r->x + r->w) {
        if (p->y >= r->y && p->y < r->y + r->h) {
            return 1;
        }
    }
    return 0;
}
s32 func_ov026_020d9d1c(s32 a0) {
    struct Unkov026_020d9d1cZ *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (((CMultiPlayLevelUpScene *) a0)->func_ov026_020d9dc4() == 0) {
        return 3;
    }
    v1 = (struct Unkov026_020d9d1cZ *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
    if (v1->mUnk_0c != 0) {
        struct P9d1c pos;
        pos.x = v1->mUnk_04;
        pos.y = v1->mUnk_06;
        for (v4 = 0; v4 < 2; v4++) {
            if (in9d1c(&pos, &((struct B9d1c *) a0)->r[v4])) {
                return v4;
            }
        }
    }
    return 3;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9dc4() {
    return mUnk_248c !=
           (data_020bd32c.func_0205c3a4_inline()->mUnk_1af0 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc0);
}

void CMultiPlayLevelUpScene::func_ov026_020d9e00() {
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    UnkStruct_02016094 *v9;

    if (func_ov026_020d9dc4() != 0) {
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1c00;
        if (mUnk_2468 != 0 || mUnk_2458 != mUnk_2460) {
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x27, 0);
            v4 = 0;
            if (mUnk_2458 != 0) {
                v4++;
                func_02016900((struct Unk02016900 *) &mUnk_10, 0, 1);
            } else {
                func_02016900((struct Unk02016900 *) &mUnk_10, 0, 0);
            }
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x27,
                          (void *) (s32) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x22),
                          0x28, v4, 1, 1, 0);
            mUnk_2460 = mUnk_2458;
        }
        if (mUnk_2468 != 0 || mUnk_245c != mUnk_2464) {
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x28, 0);
            v8 = 0;
            v9 = &mUnk_10;
            if (mUnk_245c != 0) {
                v8++;
                func_02016900((struct Unk02016900 *) v9, 0, 3);
            } else {
                func_02016900((struct Unk02016900 *) v9, 0, 2);
            }
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x28,
                          (void *) (s32) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x17),
                          0x28, v8, 1, 1, 0);
            mUnk_2464 = mUnk_245c;
        }
        func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 6, 0);
        mUnk_2468 = 0;
        return;
    }
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x27, 0);
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x28, 0);
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 6, 1);
    mUnk_2468 = 1;
}

s32 func_ov026_020da01c(void *a0) {
    return func_ov026_020da038(a0, func_ov026_020d9d1c((s32) a0));
}

s32 func_ov026_020da038(void *a0, s32 a1) {
    s32 v1;

    v1 = 1;
    if (a1 == 0) {
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d96c4();
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d9584();
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da188(6, 0);
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da0ac();
    } else if (a1 != 1) {
        v1 = 0;
    } else {
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d96c4();
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d9584();
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da188(7, 0);
        ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da0e4();
    }
    return v1;
}

void CMultiPlayLevelUpScene::func_ov026_020da0ac() {
    func_020624f8(0xe2);
    mUnk_2458 = 1;
    mUnk_2468 = 1;
    func_ov026_020d9e00();
    mUnk_2520 = 0xa;
}

void CMultiPlayLevelUpScene::func_ov026_020da0e4() {
    func_020624f8(4);
    mUnk_245c = 1;
    mUnk_2468 = 1;
    func_ov026_020d9e00();
    func_ov026_020d1804(mUnk_249c);
    func_ov026_020d986c(0);
}

void func_ov026_020da128(struct Unkov026_020da128Z *a0) {
    ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d96e4();
    data_020bd32c.func_0205d504(a0->mUnk_248c);
    data_020bd32c.func_0205e02c(a0->mUnk_23c8, a0->mUnk_2490);
    data_020bd32c.func_0205e094(a0->mUnk_23c8, a0->mUnk_2494);
    data_020bd32c.func_0205e0fc(a0->mUnk_23c8, a0->mUnk_2498);
}

void CMultiPlayLevelUpScene::func_ov026_020da188(s32 a1, s32 a2) {
    if (a2 != 0) {
        ((CMultiPlayMenuScene *) this)->func_020624f8(0xf2);
    }
    ((CMultiPlayLevelUpScene *) this)->mUnk_251c = a1;
    switch (a1) {
        case 0:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 7, 0xbe, 0x3f);
            func_ov026_020da338((s32) ((void *) this), 0);
            break;
        case 1:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 7, 0xdb, 0x3f);
            func_ov026_020da338((s32) ((void *) this), 0);
            break;
        case 2:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 7, 0xbe, 0x4f);
            func_ov026_020da338((s32) ((void *) this), 0);
            break;
        case 3:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 7, 0xdb, 0x4f);
            func_ov026_020da338((s32) ((void *) this), 0);
            break;
        case 4:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 7, 0xbe, 0x5f);
            func_ov026_020da338((s32) ((void *) this), 0);
            break;
        case 5:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 7, 0xdb, 0x5f);
            func_ov026_020da338((s32) ((void *) this), 0);
            break;
        case 6:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 8, 0x1d, 0x86);
            func_ov026_020da338((s32) ((void *) this), 1);
            break;
        case 7:
            func_0201734c((struct Unk02016c84Y *) &((CMultiPlayLevelUpScene *) this)->mUnk_10, 0, 8, 0x8d, 0x86);
            func_ov026_020da338((s32) ((void *) this), 1);
            break;
    }
}

void func_ov026_020da338(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 == 1;
    v2 = v1 == 0;
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x10), 0, 7, v2);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x10), 0, 8, v1);
}

void CMultiPlayLevelUpScene::func_ov026_020da380(s32 a1) {
    switch (a1) {
        case 0:
            ((CMultiPlayLevelUpScene *) this)->func_ov026_020d8c58(0);
            break;
        case 1:
            ((CMultiPlayLevelUpScene *) this)->func_ov026_020d8c58(1);
            break;
        case 2:
            ((CMultiPlayLevelUpScene *) this)->func_ov026_020d8c58(2);
            break;
        case 3:
            ((CMultiPlayLevelUpScene *) this)->func_ov026_020d8c58(3);
            break;
        case 4:
            ((CMultiPlayLevelUpScene *) this)->func_ov026_020d8c58(4);
            break;
        case 5:
            ((CMultiPlayLevelUpScene *) this)->func_ov026_020d8c58(5);
            break;
        case 6:
            func_ov026_020da038(((void *) this), 0);
            break;
        case 7:
            func_ov026_020da038(((void *) this), 1);
            break;
    }
}

void func_ov026_020da410(u8 *a0) {}

void func_ov026_020da414(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

typedef s32 (*FN)(...);

void func_ov026_020da420(u8 *a0, s32 a1) {
    FN **v1;

    v1 = (int (***)(...))((*(CBinaryFileLoadManage **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0, a1, 0, 0);
}

void *func_ov026_020da454(void *a0, s32 a1) {
    return func_02022754((struct Unk020bcf34_2 *) a0, a1);
}

UnkStruct_ov026_020e6d70::~UnkStruct_ov026_020e6d70() {}

CMultiPlayDeokisisCheckScene::CMultiPlayDeokisisCheckScene() : CMultiPlayMenuScene(0), mUnk_23c4(0xc) {}

CMultiPlayDeokisisCheckScene::~CMultiPlayDeokisisCheckScene() {}

void CMultiPlayDeokisisCheckScene::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
}
