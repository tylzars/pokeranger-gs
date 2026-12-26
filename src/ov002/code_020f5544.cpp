#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_0205c000.h"

struct Unkov002_020f5544Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[507];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[43];
    /* 8a4 */ s32 mUnk_8a4;
};

s32 data_ov002_02123c90[7] = {0x1ee, 0x1f0, 0x1f1, 0x1ef, 0x1ec, 0x1ed, 0x1eb};

s32 func_ov002_020f5544(CActor *a0) {
    u32 v1;
    CFieldActorManage *v2;
    struct Unkov002_020f5544Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = data_ov002_021260e0->mUnk_1f40;
    for (; v1 < v2->mUnk_0c; v1++) {
        v3 = (struct Unkov002_020f5544Z *) func_02012dd0((struct Unk02012dd0Z *) v2, v1);
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v4 = v3->mUnk_7f4;
            if (v4 == 9) {
                v5 = v3->mUnk_8a4;
                v6 = a0->mUnk_08;
                if (v5 == v6) {
                    return v1;
                }
            }
        }
    }
    return -1;
}

s32 CFieldTargetObjectTreasureBox::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

CFieldTargetObjectTreasureBox::~CFieldTargetObjectTreasureBox() {}

CFieldTargetObjectTreasureEffect::CFieldTargetObjectTreasureEffect() {}

struct Unkov002_020f5670 {
    /* 00 */ struct Unkov002_020f5670B *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_020f5670B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov002_020f5670(struct Unkov002_020f5670 *a0, s32 a1) {
    s32 v1;

    func_0201046c((struct Unk0201046cY *) a0, a1);
    v1 = a0->mUnk_24 == 0;
    if (v1 == 0) {
        return v1;
    }
    return ((UnkVirtuals *) a0)->func_v7();
}

s32 CFieldTargetObjectTreasureEffect::func_v30(s32 a1) {
    return 0;
}

extern s32 data_ov002_02123c90[];

s32 CFieldTargetObjectTreasureEffect::func_v33(s32 a1) {
    CFieldContext *v1;
    s32 v2;

    func_v6();
    func_02010938();
    func_v5(0x20 << a1, 0);
    v1 = data_ov002_021260e0;
    v2 = func_ov002_020d8a9c((struct Unkov002_020d8a9cZ *) v1, (struct Unkov002_020d8a9cY *) func_v11(), 0x30, 0x60,
                             0x260);
    if (v2 > 0) {
        data_020b617c.func_0202209c(data_ov002_02123c90[a1], v2);
    }
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::func_v34(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectTreasureEffect::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectTreasureEffect::func_v49(void *a1, s32 a2) {}

s32 CFieldTargetObjectTreasureEffect::func_v53(s32 a1, s32 a2) {
    return 0;
}

CFieldTargetObjectTreasureEffect::~CFieldTargetObjectTreasureEffect() {}

CFieldTargetObjectFallIcicle::CFieldTargetObjectFallIcicle() : mUnk_924(0) {}

s32 CFieldTargetObjectFallIcicle::func_v30(s32 a1) {
    s32 v1;

    v1 = ((CFieldTargetObject *) this)->CFieldTargetObject::func_v30(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_928 = 0;
    }
    return v1;
}

void CFieldTargetObjectFallIcicle::func_v50(void *a1, s32 a2, s32 a3) {}

static inline void sub020f5834(Unk020031ac &p, CActor *a) {
    Unk020031ac *q = a->func_v11();
    p.mUnk_00 -= q->mUnk_00;
    p.mUnk_04 -= q->mUnk_04;
}

static inline s32 func_ov002_020f5834_inline(CFieldContext *c) {
    return c->mUnk_21bc;
}

void CFieldTargetObjectFallIcicle::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    CFieldPlayer *v20;
    s32 v19;
    s32 v18;
    s32 v17;
    Unk020031ac *v16;
    s32 v15;
    s32 v13;
    s32 v12;
    Unk020031ac *v11;
    CFieldPlayer *v9;
    s32 v8;
    Unk020031ac *v7;
    CFieldPlayer *v6;
    Unk020031ac *v5;
    u32 v4;
    u32 v3;
    s32 v2;

    v2 = func_ov002_020f5834_inline(p1);
    v3 = p1->func_v30();
    UnkStruct_020b617c *pD = &data_020b617c;
    if (mUnk_928 == 0) {
        if (v3 > mUnk_85c) {
            v4 = mUnk_924;
            if (v4 < mUnk_860) {
                mUnk_924 = v4 + 1;
            } else {
                v5 = func_v11();
                v6 = p1->func_v11(-1);
                v7 = v6->func_v11();
                if (func_02003108(v7->mUnk_00 - v5->mUnk_00, v7->mUnk_04 - v5->mUnk_04) <= mUnk_86c << 0xc) {
                    mUnk_924 = 0;
                    mUnk_928 = 1;
                    mUnk_f0.mUnk_04 = mUnk_864 << 0xc;
                    func_v35(-1);
                    pD->func_0202208c(0x1c2);
                }
            }
        }
    }
    if (mUnk_928 == 0) {
        return;
    }
    if (func_v38() != 0) {
        return;
    }
    v8 = (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 >> 0xc) - mUnk_868 * v2;
    if (v8 <= 0) {
        mUnk_f0.mUnk_04 = 0;
        func_v33(0x1e5);
        return;
    }
    mUnk_f0.mUnk_04 = v8 << 0xc;
    if (v8 >= 0x20) {
        return;
    }
    v9 = p1->func_v11(-1);
    if (v9->mUnk_83c == 1 && v9->mUnk_840 != 0) {
        return;
    }
    Unk020031ac p = *p1->func_v11(-1)->func_v11();
    sub020f5834(p, this);
    v19 = func_02003108(p.mUnk_00, p.mUnk_04);
    struct Unk0200327cB r = mUnk_820;
    if (v19 > r.mUnk_08 >> 1) {
        return;
    }
    v20 = p1->func_v11(-1);
    if (v20->func_v34(p.mUnk_00, p.mUnk_04, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    func_ov002_020ee218(0x1d);
}

void CFieldTargetObjectFallIcicle::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {

    if (a2 == 0xffff) {
        a2 = 0;
    }
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (a4 == 0xffff) {
        a4 = 0x180;
    }
    if (a5 == 0xffff) {
        a5 = 4;
    }
    if (a6 == 0xffff) {
        a6 = 0x40;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_928 = 0;
    if (data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 <= (u32) mUnk_85c) {
        mUnk_924 = mUnk_860;
    } else {
        mUnk_924 = 0;
    }
}

void CFieldTargetObjectFallIcicle::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

s32 CFieldTargetObjectFallIcicle::func_v53(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    v1 = CFieldTargetObject::func_v53(a1, a2);
    if (v1 != 0) {
        v2 = mUnk_858;
        switch (v2) {
            case 0:
                if ((mUnk_875 & 8) == 0) {
                    v3 = &mUnk_5e0;
                    v3->func_v6();
                }
                break;
            case 1:
            case 2:
                if ((mUnk_875 & 8) == 0) {
                    v4 = &mUnk_5e0;
                    v4->func_v7();
                }
                break;
            case 4:
                break;
        }
    }
    return v1;
}

CFieldTargetObjectFallIcicle::~CFieldTargetObjectFallIcicle() {}

CFieldTargetObjectFallVertical::CFieldTargetObjectFallVertical() : mUnk_924(0), mUnk_928(0) {}

s32 CFieldTargetObjectFallVertical::func_v30(s32 a1) {
    s32 v1;

    v1 = ((CFieldTargetObject *) this)->CFieldTargetObject::func_v30(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_92c = 0;
    }
    return v1;
}

void CFieldTargetObjectFallVertical::func_v50(void *a1, s32 a2, s32 a3) {}

static inline BOOL func_ov002_020f5d08_inline(s32 a) {
    return (a & 2) != 0;
}

void CFieldTargetObjectFallVertical::func_v49(void *a0, s32 a2) {
    CFieldContext *a1 = (CFieldContext *) a0;
    s32 b = a1->mUnk_21bc;
    if (mUnk_928 > 0) {
        mUnk_928--;
    }
    switch (mUnk_858) {
        case 0: {
            if (mUnk_928 > 0) {
                return;
            }
            Unk020031ac *c = a1->func_v11(-1)->func_v11();
            if (func_02003108(c->mUnk_00 - mUnk_934.mUnk_00, c->mUnk_04 - mUnk_934.mUnk_04) > mUnk_86c << 12) {
                return;
            }
            mUnk_924 = mUnk_85c;
            mUnk_928 = mUnk_860;
            mUnk_93c = mUnk_864 << 12;
            func_v53(4, -1);
            break;
        }
        case 4: {
            if (mUnk_924 > 0) {
                mUnk_924--;
                return;
            }
            mUnk_92c = 1;
            func_v9(mUnk_934.mUnk_00, mUnk_934.mUnk_04 - mUnk_93c);
            func_v53(2, -1);
            Unk0200327cB d = mUnk_820;
            if (d.mUnk_08 == 0) {
                return;
            }
            mUnk_830 |= 2;
            func_ov002_020ee218(0xa1);
            break;
        }
        case 2: {
            mUnk_93c -= mUnk_868 * b << 12;
            func_v9(mUnk_934.mUnk_00, mUnk_934.mUnk_04 - mUnk_93c);
            Unk020031ac e = data_ov002_021260e0->mUnk_120;
            if (func_v11()->mUnk_04 - e.mUnk_04 > 0xa0000) {
                mUnk_92c = 0;
                mUnk_830 &= ~2;
                func_v53(0, -1);
                return;
            }
            if (!func_ov002_020f5d08_inline(mUnk_830)) {
                return;
            }
            CFieldPlayer *f = a1->func_v11(-1);
            if (f->mUnk_83c == 1 && f->mUnk_840 != 0) {
                return;
            }
            Unk020031ac g = *a1->func_v11(-1)->func_v11();
            Unk020031ac *h = func_v11();
            g.mUnk_00 -= h->mUnk_00;
            g.mUnk_04 -= h->mUnk_04;
            s32 i = func_02003108(g.mUnk_00, g.mUnk_04);
            Unk0200327cB j = mUnk_820;
            if (i > j.mUnk_08 >> 1) {
                return;
            }
            mUnk_830 &= ~2;
            if (a1->func_v11(-1)->func_v34(0, 0x1000, 0x14, 2, 0x1e, 0x10) == 0) {
                return;
            }
            func_ov002_020ee218(0x1d);
            break;
        }
    }
}

void CFieldTargetObjectFallVertical::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v3;
    CActor *v4;

    if (a2 == 0xffff) {
        a2 = 0;
    }
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (a4 == 0xffff) {
        a4 = 0x180;
    }
    if (a5 == 0xffff) {
        a5 = 4;
    }
    if (a6 == 0xffff) {
        a6 = 0x40;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v3 = (func_v11());
    mUnk_934.mUnk_00 = v3->mUnk_00;
    v4 = &mUnk_5e0;
    mUnk_934.mUnk_04 = v3->mUnk_04;
    v4->func_v7();
    if (mUnk_04_0 != 0) {
        mUnk_850 = mUnk_850 & ~2;
    }
    mUnk_874_1 = 0;
    mUnk_830 = mUnk_830 & ~2;
    mUnk_924 = 0;
    mUnk_928 = 0;
    mUnk_92c = 0;
}

void CFieldTargetObjectFallVertical::func_v3() {
    if (mUnk_92c == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

void CFieldTargetObjectFallVertical::func_v39() {
    func_v53(0, -1);
}

void CFieldTargetObjectFallVertical::func_v40() {
    func_v53(0, -1);
}

s32 CFieldTargetObjectFallVertical::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        mUnk_858 = a1;
    }
    return 0;
}

CFieldTargetObjectFallVertical::~CFieldTargetObjectFallVertical() {}
