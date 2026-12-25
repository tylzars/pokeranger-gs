#include "ov028/code_020d4e70.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020ef150.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_0201071c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"

void func_ov028_020d4e70(CDemoObject *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_148.mUnk_18 = a1;
        a0->mUnk_148.mUnk_1c = a1;
        return;
    }
    a0->mUnk_460 = 0;
    a0->mUnk_464 = a2;
    a0->mUnk_468 = a0->mUnk_148.mUnk_18;
    a0->mUnk_46c = a1;
}

void CDemoObject::func_ov028_020d4e9c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_464 == 0) {
        return;
    }
    v1 = mUnk_460 + 1;
    mUnk_460 = v1;
    v2 = mUnk_464;
    if (v1 >= v2) {
        v3 = mUnk_46c;
        mUnk_464 = 0;
    } else {
        v4 = mUnk_468;
        v3 = v4 + v1 * (mUnk_46c - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void func_ov028_020d4efc(CDemoObject *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_470 = 0;
    a0->mUnk_472 = a2;
    a0->mUnk_474 = a0->mUnk_13c;
    a0->mUnk_476 = a1;
}

void CDemoObject::func_ov028_020d4f28() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_472 == 0) {
        return;
    }
    mUnk_470 = mUnk_470 + 1;
    v1 = mUnk_472;
    v2 = mUnk_470;
    if (v2 >= v1) {
        v3 = mUnk_476;
        mUnk_472 = 0;
    } else {
        v4 = mUnk_474;
        v3 = v4 + v2 * (mUnk_476 - v4) / v1;
    }
    mUnk_13c = v3;
}

void func_ov028_020d4f94(CDemoObject *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        a0->mUnk_47c = 0;
        a0->mUnk_480 = a2;
        a0->mUnk_484 = a0->mUnk_478;
        a0->mUnk_488 = a1;
        return;
    }
    a0->mUnk_478 = a1;
    a0->mUnk_148.mUnk_22 = a1;
    a0->mUnk_148.mUnk_24 = FX_SinCosTable_[a0->mUnk_148.mUnk_22 >> 4 << 1];
    a0->mUnk_148.mUnk_28 = FX_SinCosTable_[(a0->mUnk_148.mUnk_22 >> 4 << 1) + 1];
}

void CDemoObject::func_ov028_020d5000() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_480 == 0) {
        return;
    }
    v1 = mUnk_47c + 1;
    mUnk_47c = v1;
    v2 = mUnk_480;
    v3 = mUnk_488;
    if (v1 >= v2) {
        mUnk_480 = 0;
    } else {
        v4 = mUnk_484 * (v2 - v1) + v3 * v1;
        v3 = v4 < 0 ? -(-v4 / v2) : v4 / v2;
    }
    mUnk_478 = v3;
    mUnk_148.mUnk_22 = v3;
    mUnk_148.mUnk_24 = FX_SinCosTable_[mUnk_148.mUnk_22 >> 4 << 1];
    mUnk_148.mUnk_28 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4 << 1) + 1];
}

static inline s32 Unk_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline void Unk_SetPos(CActor *o, s32 x, s32 y) {
    o->mUnk_b0.mUnk_00 = 1;
    o->mUnk_b0.mUnk_14 = x;
    o->mUnk_b0.mUnk_18 = y;
}
static inline s32 Unk_Sin(u16 a) {
    return ((s16 *) FX_SinCosTable_)[(a >> 4) * 2];
}
static inline s32 Unk_Cos(u16 a) {
    return ((s16 *) FX_SinCosTable_)[(a >> 4) * 2 + 1];
}
void func_ov028_020d50ac(CDemoObject *a0) {
    a0->mUnk_48c++;
    u16 ang = (u16) ((a0->mUnk_494 * (a0->mUnk_490 - a0->mUnk_48c) + a0->mUnk_498 * a0->mUnk_48c) / a0->mUnk_490);
    s32 r = a0->mUnk_220;
    s32 sin = Unk_Sin(ang);
    s32 cos = Unk_Cos(ang);
    Unk_SetPos(a0, a0->mUnk_1f0 + Unk_Mul(cos, r), a0->mUnk_1f4 + Unk_Mul(sin, r));
    if (a0->mUnk_48c >= a0->mUnk_490) {
        a0->mUnk_1d4 = 1;
    }
}

static inline void Unk_Set1f0(CDemoObject *o, s32 x, s32 y) {
    o->mUnk_1f0 = x;
    o->mUnk_1f4 = y;
}
void func_ov028_020d5168(CDemoObject *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_220 = a1;
    a0->mUnk_494 = a2;
    a0->mUnk_498 = a3;
    a0->mUnk_490 = a4;
    a0->mUnk_48c = 0;
    s32 idx = (u16) a2 >> 4;
    s32 i = idx * 2;
    s32 r = a0->mUnk_220;
    Unk020031ac *v3 = a0->func_v11();
    s32 sin = ((s16 *) FX_SinCosTable_)[i];
    s32 cos = ((s16 *) FX_SinCosTable_)[i + 1];
    Unk_Set1f0(a0, v3->mUnk_00 - Unk_Mul(cos, r), v3->mUnk_04 - Unk_Mul(sin, r));
    a0->mUnk_1d4 = 0xa;
    Unk020031ac *p = a0->func_v11();
    Unk_SetPos(a0, p->mUnk_00, p->mUnk_04);
}

void func_ov028_020d5238(CDemoObject::CDraw *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_04 = a4;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_1c = a4;
}

static inline void func_ov028_020d5250_inline(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x4000470 = x;
    *(volatile s32 *) 0x4000470 = y;
    *(volatile s32 *) 0x4000470 = z;
}

s32 CDemoObject::CDraw::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_1c;
    a1++;
    if (v1 < 0) {
        a1 = v1;
    }
    func_ov028_020d5250_inline(mUnk_10, mUnk_14, a1);
    return 1;
}

struct Unkov028_020d5294D {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unkov028_020d5294F *mUnk_3c;
    /* 40 */ struct Unkov028_020d5294G *mUnk_40;
};

struct Unkov028_020d5294F {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020d5294G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline void func_ov028_020d5294_inline(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile s32 *) 0x40004a4 = light | (mode << 4) | (cull << 6) | (id << 0x18) | (alpha << 0x10) | misc;
}

// non-matching: regs, sched
void CDemoObject::CDraw::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unkov028_020d5294D *v1;
    struct Unkov028_020d5294G *v2;
    s32 v3;
    s32 v4;
    struct Unkov028_020d5294F *v5;
    struct Unkov028_020d5294F *v6;
    s32 v7;
    s32 v9;
    s32 v10;
    u16 v11;
    u16 v12;
    u16 v13;
    u16 v14;
    u16 v15;
    u16 v16;

    v1 = mUnk_18;
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_40;
    v3 = v2->mUnk_04;
    v4 = v2->mUnk_00 == 2;
    *(volatile s32 *) 0x40004ac = (u32) ((u16) v3 << 3) >> 4 - v4;
    v5 = mUnk_18->mUnk_3c;
    *(volatile s32 *) 0x40004a8 = (u16) v5->mUnk_0c & -0xe0000001 | (v5->mUnk_04 << 0x1a) | 0x40000000 |
                                  (v5->mUnk_20 << 0x14) | (v5->mUnk_24 << 0x17) | 0x30000;
    func_ov028_020d5294_inline(0, 0, 3, mUnk_20, mUnk_0c->mUnk_13c, 0);
    *(volatile s32 *) 0x4000480 = 0x7fff;
    v6 = mUnk_18->mUnk_3c;
    v7 = 8 << v6->mUnk_20;
    v9 = 8 << v6->mUnk_24;
    v10 = v9 >> 1;
    v11 = v7 << 0x14 >> 0x10;
    v12 = (s16) -v10;
    *(volatile s32 *) 0x4000500 = 1;
    v13 = (s16) - (v7 >> 1);
    v14 = (s16) (v7 >> 1);
    *(volatile s32 *) 0x4000488 = 0;
    *(volatile s32 *) 0x400048c = v13 | (v12 << 0x10);
    *(volatile s32 *) 0x400048c = 0;
    v15 = v9 << 0x14 >> 0x10;
    *(volatile s32 *) 0x4000488 = v11;
    *(volatile s32 *) 0x4000494 = v14 | (v12 << 0x10);
    *(volatile s32 *) 0x4000488 = v11 | (v15 << 0x10);
    v16 = (s16) v10;
    *(volatile s32 *) 0x4000494 = v14 | (v16 << 0x10);
    *(volatile s32 *) 0x4000488 = v15 << 0x10;
    *(volatile s32 *) 0x4000494 = v13 | (v16 << 0x10);
    *(volatile s32 *) 0x4000504 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

CDemoObject::~CDemoObject() {}

void CDemoActor::func_v2(s32 a1) {
    func_0201046c(a1);
}

void func_ov028_020d548c(CDemoActor *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_124;
    a0->func_v5(a1, 0);
    func_02010968(a0, v1);
    a0->mUnk_b0.mUnk_00 = 6;
    a0->mUnk_b0.mUnk_3c = 0;
    a0->mUnk_b0.mUnk_38 = 0;
    a0->mUnk_1d4 = 1;
}

struct Unk0200fe58C_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF_5 **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk0201071cF_5 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

// non-matching: regs
static inline struct Unk0201071cF_5 *func_ov028_020d54d8_inline2(struct Unk0200fe58C_7 *a0, s32 a1) {
    return a0->mUnk_08[a1];
}

static inline s32 func_ov028_020d54d8_inline(CDemoActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void func_ov028_020d54d8(CDemoActor *a0) {
    s32 v1;
    struct Unk0200fe58C_7 *v2;
    s32 v3;
    struct Unk0201071cF_5 *v5;
    s32 v6;
    Unk020031ac *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;

    if (!a0->mUnk_1c) {
        return;
    }
    if (a0->func_v21() < 0) {
        v1 = a0->mUnk_10;
        if (v1 == 0) {
            return;
        }
        v2 = (struct Unk0200fe58C_7 *) func_0200fe58((struct Unk0200fe58 *) a0->mUnk_1c, (struct Unk0200fe58Y *) v1);
        if (!v2) {
            return;
        }
        v3 = a0->mUnk_20.mUnk_22;
        v5 = func_ov028_020d54d8_inline2(v2, v3);
        v6 = v2->mUnk_0c ? v2->mUnk_0c[v3] : 0;
        if (!v5) {
            return;
        }
        v7 = a0->func_v11();
        v8 = v7->mUnk_00 + a0->mUnk_20.mUnk_24.mUnk_00 >> 0xc;
        v9 = v7->mUnk_04 + a0->mUnk_20.mUnk_24.mUnk_04 - (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov028_020d54d8_inline(a0)) >> 0xc;
        func_02011598((Unk02011598Y *) &a0->mUnk_148, (s32) v8, (s32) v9, (s32) (a0->func_v21()),
                      (s32) v5, (s32) v6, (s32) a0->mUnk_144);
        v10 = a0->mUnk_148.mUnk_18;
        func_ov028_020d5664(&a0->mUnk_200, v8, v9, v10, (struct Unk0201071cF *) v5,
                                            a0->func_v21());
        v11 = a0->mUnk_13c;
        v12 = a0->mUnk_20.mUnk_48;
        if (v11 < 0x1f) {
            v13 = v12 * v11;
            v12 = v13 / 0x1f;
        }
        a0->mUnk_148.mUnk_20 = v12 >> 0xc;
        if (v12 < 0x1000) {
            return;
        }
        func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) &a0->mUnk_200);
        return;
    }
    a0->CActor::func_v3();
}

void func_ov028_020d5664(CDemoActor::CDraw *a0, s32 a1, s32 a2, s32 a3, struct Unk0201071cF *a4, s32 a5) {
    a0->mUnk_04 = a5;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = (struct Unkov028_020d5684B *) a4;
    a0->mUnk_1c = a5;
}

s32 CDemoActor::CDraw::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_18->mUnk_04;
    *(volatile s32 *) 0x4000450 = 0;
    v2 = mUnk_1c + v1;
    v3 = mUnk_14;
    *(volatile s32 *) 0x4000470 = mUnk_10;
    *(volatile s32 *) 0x4000470 = v3;
    *(volatile s32 *) 0x4000470 = v2;
    return 0;
}

void func_ov028_020d56c4(CDemoActor::CDraw *a0, s32 (***a1)(...)) {
    CActor::CDrawImp *v1;

    v1 = &((CActor *) a0->mUnk_0c)->mUnk_148;
    ((UnkVirtuals *) v1)->func_v3(a1);
}

CDemoTextureDataManage::~CDemoTextureDataManage() {
    func_ov028_020d57a4(this);
}

void func_ov028_020d576c(CDemoTextureDataManage *a0, s32 a1) {
    func_ov028_020d57a4(a0);
    if (!(a0->mUnk_08 = a1)) {
        return;
    }
    a0->mUnk_04 = (struct Unkov028_020d59a0Z **) func_02001180(a1 << 2);
    MI_CpuFill8(a0->mUnk_04, 0, a1 * sizeof(s32));
}

void func_ov028_020d57a4(CDemoTextureDataManage *a0) {
    void *v1;

    func_ov028_020d59fc(a0);
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

struct Unkov028_020d59a0Z *func_ov028_020d57d8(CDemoTextureDataManage *a0, s32 a1) {
    u32 v3;
    struct Unkov028_020d59a0Z *v6;
    s32 v4;
    struct Unkov028_020d59a0Z *v7;
    struct Unkov028_020d59a0Z *v2;

    v2 = 0;
    v4 = (s32) v2 - 1;
    for (v3 = 0; v3 < a0->mUnk_08; v3++) {
        v6 = a0->mUnk_04[v3];
        if (v6 != 0) {
            if (v6->mUnk_00 == a1) {
                v2 = v6;
                break;
            }
        } else if (v4 < 0) {
            v4 = v3;
        }
    }
    if (v2 != 0) {
        return v2;
    }
    if (v4 < 0) {
        return v2;
    }
    v7 = func_ov028_020d5854(a0, a1);
    a0->mUnk_04[v4] = v7;
    return v7;
}

// non-matching: regs
struct Unkov028_020d59a0Z *func_ov028_020d5854(CDemoTextureDataManage *a0, s32 a1) {
    struct Unkov028_020d59a0Z *v1;
    CBinaryFileLoadManage *v3;
    CTextureBase *v4;

    v1 = new Unkov028_020d59a0Z();
    v1->mUnk_00 = a1;
    v3 = data_020aa2d4;
    data_020aa2d4->func_v0(&v1->mUnk_04, a1, 0, 0);
    v3->func_v0(&v1->mUnk_20, a1 + 1, 0, 0);
    DC_StoreAll();
    v1->mUnk_3c =
        (CTextureBase *) func_0200bff4(&data_020ab014, (struct Unk0200bbbcY *) v1->mUnk_04.mUnk_18, 0, 1);
    v1->mUnk_40 = func_0200c9e4(&data_020ab234, v1->mUnk_20.mUnk_18, 1);
    v4 = v1->mUnk_3c;
    v4->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 1, 0, 0);
    func_0200c738((struct Unkov002_02113460Y *) v1->mUnk_40, (u8 *) &data_020ab234.mUnk_0c, 1, 0, 0);
    return v1;
}

struct Unkov028_020d59a0Z *func_ov028_020d5954(CDemoTextureDataManage *a0, s32 a1) {
    struct Unkov028_020d59a0Z *v5;
    struct Unkov028_020d59a0Z *v2;
    u32 v3;

    v2 = 0;
    for (v3 = 0; v3 < a0->mUnk_08; v3++) {
        v5 = a0->mUnk_04[v3];
        if (v5 && v5->mUnk_00 == a1) {
            v2 = v5;
            break;
        }
    }
    return v2;
}

void func_ov028_020d59a0(CDemoTextureDataManage *a0, struct Unkov028_020d59a0Z *a1) {
    func_0200c37c(&data_020ab014, (u32) a1->mUnk_3c);
    func_02002150((struct Unk02002150Z *) &a1->mUnk_04);
    func_0200cbb0(&data_020ab234, a1->mUnk_40);
    func_02002150((struct Unk02002150Z *) &a1->mUnk_20);
    delete a1;
}

void func_ov028_020d59fc(CDemoTextureDataManage *a0) {
    u32 v1;
    struct Unkov028_020d59a0Z *v2;

    v1 = 0;
    for (; v1 < a0->mUnk_08; v1++) {
        v2 = a0->mUnk_04[v1];
        if (v2 != 0) {
            func_ov028_020d59a0(a0, v2);
            a0->mUnk_04[v1] = 0;
        }
    }
}

Unkov028_020d5a4c::Unkov028_020d5a4c() {}

Unkov028_020d5a4c::~Unkov028_020d5a4c() {
    func_ov028_020d5a68((s32) this);
}

void func_ov028_020d5a64(u8 *a0) {}

void func_ov028_020d5a68(s32 a0) {
    func_ov028_020d5a84();
    *(volatile s32 *) 0x4000014 = 0;
}

void func_ov028_020d5a84(void) {}

void func_ov028_020d5a88(s32 a0) {}

void func_ov028_020d5a8c(u8 *a0) {
    s32 v1;

    v1 = 0;
    if (((CDemoContext *) data_ov028_020dd700.mUnk_00)->mUnk_65c == 0) {
        v1 += 0xc0;
    }
    *(volatile s32 *) 0x4000014 = 0x1ff0000 & (v1 << 0x10);
}
