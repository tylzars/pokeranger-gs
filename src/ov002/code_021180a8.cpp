#include "ov002/code_021180a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e2c94_ov002.h"
#include "main/code_02003060.h"
#include "main/code_02011414.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_0211bfe4.h"
#include "main/code_02062d28.h"

static inline void func_ov002_021180a8_inline(UnkStruct_02013d90 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_00 &= ~0x80000000;
}

void CReleaseScene::func_ov002_021180a8() {
    s32 i;
    struct Unk020031ac pos = *(struct Unk020031ac *) data_020ab4a0.mUnk_14;

    mUnk_2574 = pos;
    for (i = 0; i < mUnk_18; i++) {
        if (mUnk_24[i] <= 0) {
            continue;
        }
        if (mUnk_2554[i] != 0) {
            if (--mUnk_2554[i] == 0) {
                s32 d = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 - pos.mUnk_00;
                s32 r;

                if (func_02003228(d) < 0x1000) {
                    r = func_02003234(2);
                } else {
                    r = d > 0 ? 0 : 1;
                }
                if (r == 0) {
                    struct Unk020031ac t;

                    t.mUnk_04 = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_04;
                    t.mUnk_00 = pos.mUnk_00 - 0xc0000;
                    mUnk_25fc[i].mUnk_00->func_v12(&t, 0x3000);
                    func_02010968((void *) mUnk_25fc[i].mUnk_00, 0x6000);
                    mUnk_25fc[i].mUnk_00->func_v5(2, 0);
                } else {
                    struct Unk020031ac t;

                    t.mUnk_04 = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_04;
                    t.mUnk_00 = pos.mUnk_00 + 0xc0000;
                    mUnk_25fc[i].mUnk_00->func_v12(&t, 0x3000);
                    func_02010968((void *) mUnk_25fc[i].mUnk_00, 0x2000);
                    mUnk_25fc[i].mUnk_00->func_v5(2, 0);
                }
                func_020114d4((Unk020114d4 *) &mUnk_25fc[i].mUnk_00->mUnk_148, 3, 8, 0x7fff, 0);
                mUnk_25fc[i].mUnk_00->mUnk_128 = 1;
                mUnk_25fc[i].mUnk_00->mUnk_130 = i + 1 + 0x4000;
                data_020b617c.func_020220cc(mUnk_25fc[i].mUnk_0e, 0x40);
            }
        } else {
            switch (mUnk_2534[i]) {
                case 1: {
                    if ((mUnk_25fc[i].mUnk_00->mUnk_134 > 0 &&
                         mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 - mUnk_2574.mUnk_00 >= 0x60000) ||
                        (mUnk_25fc[i].mUnk_00->mUnk_134 < 0 &&
                         mUnk_2574.mUnk_00 - mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 >= 0x60000)) {
                        func_02013d90((struct Unk02013d90_24 *) &mUnk_25fc[i].mUnk_00->mUnk_f0, 0x40000, 0x20, 0x40000);
                        mUnk_2534[i] = 2;
                    }
                    break;
                }
                case 2:
                    if (mUnk_25fc[i].mUnk_00->func_v13() == 0) {
                        func_02011514((struct Unk020114d4 *) &mUnk_25fc[i].mUnk_00->mUnk_148, 1);
                        func_ov002_021180a8_inline(&mUnk_25fc[i].mUnk_00->mUnk_f0);
                        mUnk_25fc[i].mUnk_00->mUnk_130 = 0;
                        mUnk_25fc[i].mUnk_00->mUnk_128 = 0;
                        mUnk_2534[i] = 0;
                        mUnk_14--;
                    }
                    break;
            }
        }
    }
}

CActor *func_ov002_021183fc(struct Unk02026704Y *a0) {
    return (CActor *) func_02012dd0((struct Unk02012dd0Z *) (&data_ov002_02126138), (u32) a0);
}

CFieldActor *func_ov002_02118414(u32 a0, s32 a1) {
    CFieldContext *p = data_ov002_021260e0;
    s32 v = 0;

    switch ((s32) a0) {
        case -1:
            v = (s32) p->func_v11(v - 1);
            break;
        case -3:
            v = p->func_v12(v);
            break;
        case -4:
            v = p->func_v12(1);
            break;
        case -5:
            v = p->func_v12(2);
            break;
        case -6:
            v = p->func_v12(3);
            break;
        case -2:
            v = (s32) p->mUnk_12c;
            break;
        case -7:
            v = p->func_v32(v);
            break;
        case -8:
            v = p->func_v32(1);
            break;
        case -9:
            v = p->func_v32(2);
            break;
        case -10:
            v = p->func_v32(3);
            break;
        default:
            switch ((a0 >> 0x1c) & 0xf) {
                case 1:
                    if (a1 != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_0212981c,
                                                                        (s32(*)()) a0);
                    }
                    if (v == 0 && p->mUnk_1f38 != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) p->mUnk_1f38,
                                                                        (s32(*)()) a0);
                    }
                    break;
                case 2:
                    if (p->mUnk_1f3c != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) p->mUnk_1f3c,
                                                                        (s32(*)()) a0);
                    }
                    break;
                case 3:
                    if (p->mUnk_1f44 != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) p->mUnk_1f44,
                                                                        (s32(*)()) a0);
                    }
                    break;
                case 6:
                    v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_02129858,
                                                                    (s32(*)()) a0);
                    break;
                case 5:
                    v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_0212981c,
                                                                    (s32(*)()) a0);
                    if (v == 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_0212981c,
                                                                        (s32(*)()) a0);
                    }
                    break;
                default:
                    v = (s32) data_ov002_02126138.func_02012e2c((u16) a0 | 0x40000000);
                    break;
            }
            break;
    }
    return (CFieldActor *) v;
}

s32 func_ov002_02118680(struct Unkov002_02119644 *a0) {
    ((CFieldAuthoringEventState *) ((&data_ov002_02128c10)))
        ->func_ov002_020e2ec8((s32) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov002_0211869c(void) {
    return ((CFieldAuthoringEventState *) ((&data_ov002_02128c10)))->func_ov002_020e2eb4() == 0;
}

s32 func_ov002_021186bc(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov002_021186e4(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

struct Unkov002_0211870c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211870c(struct Unkov002_0211870c *a0) {
    s32 v1;
    s32 v2;
    CActor *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = func_ov002_021183fc((struct Unk02026704Y *) a0->mUnk_00);
    if (v3) {
        v3->func_v9(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211874c(struct Unkov002_02119644 *a0) {
    s32 v2;
    s32 v3;
    CActor *v4;
    s32 v1;
    struct Unkov002_0211874cZ b0;

    v1 = a0->mUnk_0c;
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    v4 = func_ov002_021183fc(a0->mUnk_00);
    if (v4) {
        b0.mUnk_00 = v2;
        b0.mUnk_04 = v3;
        func_020139a0((struct Unk020139a0 *) (&v4->mUnk_b0), (struct Unk020139a0B *) (&b0), v1);
    }
    return 0;
}

struct Unkov002_0211879c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211879c(struct Unkov002_0211879c *a0) {
    s32 v1;
    CActor *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov002_021183fc((struct Unk02026704Y *) a0->mUnk_00);
    if (v2) {
        v2->func_v5(v1, 1);
    }
    return 0;
}

s32 func_ov002_021187d0(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_02118800(s32 *a0) {
    CActor *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_04 >> 0xc;
}

struct Unkov002_02118830Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02118830(struct Unkov002_02118830Z *a0) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;

    v1 = data_ov002_021260e0;
    v2 = a0->mUnk_00 << 0xc;
    v3 = a0->mUnk_04 << 0xc;
    v4 = v1->func_v11(-1);
    v4->func_v9(v2, v3);
    return 0;
}

struct Unkov002_0211887cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211887c(struct Unkov002_0211887cZ *a0) {
    CFieldContext *v1;
    s32 v3;
    s32 v4;
    UnkStruct_020139a0 *v5;
    struct Unkov002_0211879c sp0;

    v1 = data_ov002_021260e0;
    s32 v2 = a0->mUnk_08;
    v3 = a0->mUnk_00 << 0xc;
    v4 = a0->mUnk_04 << 0xc;
    v5 = &v1->func_v11(-1)->mUnk_b0;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v4;
    func_020139a0((struct Unk020139a0 *) v5, (struct Unk020139a0B *) &sp0, v2);
    return 0;
}

s32 func_ov002_021188d4(s32 *a0) {
    CFieldContext *v1;
    s32 v2;
    CFieldPlayer *v3;

    v1 = data_ov002_021260e0;
    v2 = *a0;
    v3 = v1->func_v11(-1);
    v3->func_v5(v2, 1);
    return 0;
}

s32 func_ov002_02118914(void) {
    CFieldContext *v1;
    CFieldPlayer *v2;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    return v2->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_0211894c(void) {
    CFieldContext *v1;
    CFieldPlayer *v2;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    return v2->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov002_02118984(void) {
    data_020b617c.func_020218b4();
    return 0;
}

s32 func_ov002_0211899c(s32 *a0) {
    data_020b617c.func_02021900(a0[0]);
    return 0;
}

s32 func_ov002_021189b8(void) {
    data_020b617c.func_02021b2c();
    return 0;
}

s32 func_ov002_021189d0(void) {
    data_020b617c.func_02021b7c();
    return 0;
}

s32 func_ov002_021189e8(s32 *a0) {
    data_020b617c.func_02021968(a0[0]);
    return 0;
}

s32 func_ov002_02118a04(s32 *a0) {
    data_020b617c.func_02021b1c(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118a20(s32 *a0) {
    data_020b617c.func_02021c30(a0[0]);
    return 0;
}

void func_ov002_02118a3c(s32 *a0) {
    data_020b617c.func_02021c7c(a0[0]);
}

s32 func_ov002_02118a54(s32 *a0) {
    data_020b617c.func_02021c40(a0[0]);
    return 0;
}

s32 func_ov002_02118a70(s32 *a0) {
    data_020b617c.func_02021c50(a0[0]);
    return 0;
}

s32 func_ov002_02118a8c(s32 *a0) {
    data_020b617c.func_02021d6c(a0[0]);
    return 0;
}

s32 func_ov002_02118aa8(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov002_02118ac4(s32 *a0) {
    data_020b617c.func_0202209c(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118ae0(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118afc(s32 *a0) {
    data_020b617c.func_020220cc(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118b18(s32 *a0) {
    data_020b617c.func_020220dc(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118b34(s32 *a0) {
    data_020b617c.func_020220ec(a0[0]);
    return 0;
}

s32 func_ov002_02118b50(s32 *a0) {
    data_020b617c.func_02021d0c(a0[0]);
    return 0;
}

s32 func_ov002_02118b6c(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov002_02118b88(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118ba4(void) {
    data_020b617c.func_02021998();
    return 0;
}

s32 func_ov002_02118bbc(s32 *a0) {
    data_020b617c.func_02021a14();
    data_020b617c.func_02021a48(*a0);
    return 0;
}

s32 func_ov002_02118be4(void) {
    return 0;
}

s32 func_ov002_02118bec(void) {
    return 0;
}

s32 func_ov002_02118bf4(void) {
    data_020b617c.func_02021a8c();
    return 0;
}

s32 func_ov002_02118c0c(s32 *a0) {
    data_020b617c.func_02021ac8(a0[0]);
    return 0;
}

void func_ov002_02118c28(void) {
    data_020b617c.func_02021af8();
}

s32 func_ov002_02118c3c(s32 *a0) {
    if (data_020b617c.func_02021c0c() == 1) {
        data_020b617c.func_02021bd0(0);
    } else if (data_020b617c.func_02021af8() == 1) {
        data_020b617c.func_02021a8c();
        data_020b617c.func_02021ac8(*a0);
    } else {
        data_020b617c.func_020218b4();
        data_020b617c.func_02021900(*a0);
    }
    return 0;
}

s32 func_ov002_02118cac(struct Unkov002_02118cacZ *a0) {
    data_020b4da4.func_0201ccb8(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_02118cc8(struct Unkov002_02119644 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_ov002_02118d04(struct Unkov002_02119644 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_ov002_02118d44(struct Unkov002_02119644 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}
