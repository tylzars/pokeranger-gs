#include "ov002/code_02115438.h"
#include "main/code_02041f14.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "main/code_0204872c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02049388.h"
#include "main/code_02056bc8.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02114a78.h"
#include "ov002/code_021160d8.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"
#include "main/code_02006ae4.h"
#include "main/code_02010000.h"
#include "main/code_02043bdc.h"
#include "main/code_020218b4.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0205f6dc.h"
#include "main/code_0204e55c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0205c43c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_02060010.h"
#include "ov002/code_02117208.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205787c.h"
#include "main/code_020596a0.h"
#include "main/code_0203e6e4.h"
#include "gx_inlines.h"

s32 CCommuWaitingRoomContext::func_ov002_02115438(s32 a1) {
    s32 b;
    s32 c;
    UnkStruct_020422a4 *g;
    CActorDataManage *p = &mUnk_56b8[a1];

    if (p->func_ov002_02115438_inline()) {
        return 0;
    }
    g = data_020b99f8;
    struct Unk020ba700 *k = func_0204b42c(a1);

    for (s32 i = 0; i < 6; i++) {
        mUnk_57cc[a1][i] = k->mUnk_00[i];
    }

    b = 3;
    c = 5;
    if (a1 == func_v19()) {
        b |= 0x18;
        c = 12;
    }

    struct Unk0200e61cZ *r = (struct Unk0200e61cZ *) func_0200e61c(p, mUnk_57b8[a1], b, c);

    if (r == NULL) {
        return 0;
    }
    mUnk_5798[a1] = r;

    UnkStruct_02115438 *q = (UnkStruct_02115438 *) data_ov002_0212c838.func_02012dd0(a1);
    struct Unk020031ac v;

    struct Unk020422a4B *t = &data_020b874c.mUnk_12c[a1].mUnk_21a;
    struct Unk020b8878 *u = &data_020b874c.mUnk_12c[a1];
    s32 d = u->mUnk_08;

    v.mUnk_00 = t->mUnk_04[0] << 12;
    v.mUnk_04 = t->mUnk_04[1] << 12;

    q->func_v10(&v);
    q->mUnk_894 = v;
    q->func_02010968(0x4000);
    q->func_v6();
    q->mUnk_7fc = 0x1800;
    struct Unk020b8878 *x = &data_020b874c.mUnk_12c[(u8) a1];

    if (x->mUnk_0a == 0) {
        q->func_02010668(mUnk_57ac, 0);
    } else {
        q->func_02010668(mUnk_57b0, 0);
    }
    q->func_ov002_021005e0();
    q->mUnk_89c = v;
    q->mUnk_8a8 = q->mUnk_124;
    q->mUnk_148.mUnk_21 = a1;
    q->func_v6();
    func_ov002_0210b9f4((struct Unkov002_0210b9f4Z *) q);
    if (a1 == g->vfunc_74()) {
        mUnk_128 = q;
        q->mUnk_7c0 = &mUnk_b0;
    } else {
        func_ov002_0210b994((struct Unkov002_0210b994Z *) q, a1);
        func_ov002_0210b9d0((CCommuPlayer *) q);
    }

    struct Unk0200e61cZ *e = mUnk_5798[a1];
    CFieldPokemon *f = (CFieldPokemon *) func_v13(a1)->mUnk_04[0];

    f->func_02010668(e, 0);
    f->func_v6();
    f->func_v10(q->func_v11());
    f->func_v5(1, 0);
    f->func_02010a04(1, 0);

    struct Unk0205f25c *h = data_020bd37c.func_0205f25c(d);

    ((CFieldPokemon *) f)->func_ov002_020f9d0c(h->mUnk_4a, h->mUnk_4b, h->mUnk_4c, h->mUnk_4d);
    f->mUnk_838 = h;
    f->mUnk_f0.mUnk_04 = h->mUnk_53 << 12;
    f->func_ov002_020e71a8_inline((h->mUnk_4e << 12) / 64);
    f->mUnk_85c = d;
    mUnk_57b4 |= 1 << a1;
    mUnk_57b5 &= ~(1 << a1);

    CFieldCompanionState *w = f->mUnk_804;

    ((CFieldPartnerPokemonState *) w)
        ->func_ov002_020d8cf8_inline((((u32) h->mUnk_4c >> 1) + 1) << 12, (((u32) h->mUnk_4d >> 1) + 1) << 12);
    w->func_ov002_020d8cf8_inline2(-((((u32) h->mUnk_4c >> 1) + 10) << 12), -((((u32) h->mUnk_4d >> 1) + 5) << 12));
    ((CFieldPartnerPokemonState *) w)->mUnk_140 = (u32) h->mUnk_19 >> 1 << 12;
    return 1;
}

static inline s32 func_ov002_021157f8_inline(CCommuWaitingRoomContext *a0, s32 a1) {
    return (a0->mUnk_57b5 & (1 << a1)) != 0;
}

void CCommuWaitingRoomContext::func_ov002_021157f8() {
    s32 v5;
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_020b99f8;
    v2 = v1->vfunc_74();
    if (!v2 && data_020b7cc8_inline()) {
        v1->vfunc_54(1);
    }
    v3 = ::func_ov002_02115970((s32) this);
    if (v3 != mUnk_57b4) {
        v4 = (u8) (v3 & (u8) ~mUnk_57b4);
        for (v5 = 0; v5 < 4; v5++) {
            if (v5 != v2 && !func_ov002_021157f8_inline(this, v5)) {
                if ((s32) v4 & (1 << v5)) {
                    if (v1->func_02043d20((u8) v5) == 4 && data_020b874c.mUnk_12c[v5].mUnk_04) {
                        func_v40(v5, data_020b874c.mUnk_12c[v5].mUnk_08);
                    }
                } else if (!((s32) v3 & (1 << v5))) {
                    mUnk_57b4 = mUnk_57b4 & ~(1 << v5);
                }
            }
        }
    }
    if (mUnk_57b5) {
        for (v5 = 0; v5 < 4; v5++) {
            if (func_ov002_021157f8_inline(this, v5)) {
                func_ov002_02115438(v5);
            }
        }
    }
}

typedef s32 (*FN)(...);

struct E02115970 {
    u8 pad_00[0x34];
    u8 mUnk_34;
    u8 pad_35[0xb];
};
struct O02115970 {
    u8 pad_0000[0x57b4];
    u8 mUnk_57b4;
    u8 pad_57b5[0x17];
    u8 mUnk_57cc[4][6];
};
s32 func_ov002_02115970(s32 a0) {
    O02115970 *o = (O02115970 *) a0;
    UnkStruct_020422a4 *v1 = data_020b99f8;
    s32 v2 = v1->vfunc_44();
    s32 v5 = v1->vfunc_74();
    u8 v3 = 0;
    for (s32 v6 = 0; v6 < 4; v6++) {
        u8 v8 = data_020b874c.mUnk_34[v6].mUnk_00;
        if ((v2 & (1 << v6)) != 0 && v8 == 0x12) {
            v3 |= 1 << v6;
            if (v5 != v6) {
                s32 v9;
                for (v9 = 0; v9 < 6; v9++) {
                    if (o->mUnk_57cc[v6][v9] != ((u8 *) func_0204b42c(v6))[v9]) {
                        break;
                    }
                }
                if (v9 < 6) {
                    o->mUnk_57b4 = o->mUnk_57b4 & ~(1 << v6);
                }
            }
        }
    }
    return v3;
}

CCommuWaitingRoomState::CCommuWaitingRoomState() {
    mUnk_04 = &mUnk_08;
    mUnk_88 = 0;
    mUnk_8c = 0;
    mUnk_90 = 0;
    mUnk_94 = -2;
}

void CCommuWaitingRoomState::Proc(CFieldContext *a1, s32 a2) {
    s32 v1;
    UnkStruct_020422a4 *v2;

    v1 = mUnk_98;
    v2 = data_020b99f8;
    switch (v1) {
        case 2:
            break;
        case 1:
            func_ov002_02115d40(a1, v2);
            break;
        case 5:
            func_ov002_02115ffc((struct Unkov002_02115ffc *) a1, v2);
            break;
        case 7:
            func_ov002_021160d8((struct Unkov002_021160d8 *) a1, (struct Unk01ff8050B **) v2);
            break;
        case 3:
            func_ov002_02115e64(a1, v2);
            break;
        case 4:
            func_ov002_02115f34(a1, v2);
            break;
        case 6:
            func_ov002_02115fa8(a1);
            break;
        case 0:
        default:
            func_ov002_02115b1c(a1, v2);
            break;
    }
}

struct Unkov002_02115b1c_2 {
    /* 0000 */ struct Unkov002_02115b1cC_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1e7c];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x414];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3448];
    /* 57c8 */ s32 mUnk_57c8;
};

struct Unkov002_02115b1cC_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

static inline s32 func_ov002_02115b1c_inline(Vec3 *a0) {
    if (a0->x >= 0xf0000 && a0->x < 0x130000 && a0->y >= 0x1d8000 && a0->y < 0x1f0000) {
        return 1;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115b1c(void *a1x, void *a2) {
    struct Unkov002_02115b1c_2 *a1 = (struct Unkov002_02115b1c_2 *) a1x;
    s32 v1;
    void *v3;
    CFieldPlayer *v2;
    s32 v5;
    s32 *v4;

    v1 = ((UnkStruct_020422a4 *) a2)->vfunc_74();
    if (((CCommuWaitingRoomState *) this)->func_ov002_02116170((UnkStruct_020422a4 *) a2)) {
        return 1;
    }
    v5 = 0xffefcfff;
    a1->mUnk_1f64 = v5;
    v3 = &data_020b4da4;
    v2 = ((CFieldContext *) a1)->func_v11(v5 >> 0x15);
    a1->mUnk_c4 = (s32) ((CFieldContext *) a1)->func_v11(-1);
    v4 = &data_020b874c.mUnk_117c;
    a1->mUnk_e4 = 0;
    if (!*v4) {
        if (((CCommuWaitingRoomState *) this)->mUnk_04) {
            ((CCommuWaitingRoomState *) this)->mUnk_04->func_v9((CFieldContext *) a1);
        }
    } else {
        func_ov002_021005e0(v2);
        if (v1) {
            ((CCommuWaitingRoomState *) this)->mUnk_98 = 3;
            ((UnkStruct_0201c520 *) v3)->func_0201cccc(0x1000112, 0xa, 0, 1, 1, 1, 1, 0);
            return 0;
        }
    }
    if (!v1 && !data_020b874c.mUnk_1180[0]) {
        if (((CCommuWaitingRoomState *) this)->func_ov002_0211635c((CCommuContext *) a1)) {
            if (!a1->mUnk_57c8) {
                a1->mUnk_57c8 = 1;
                ((CCommuWaitingRoomState *) this)->mUnk_98 = 1;
                ((CCommuWaitingRoomState *) this)->mUnk_9c = ((UnkStruct_020422a4 *) a2)->vfunc_44();
                *v4 = 1;
                ((UnkStruct_0201c520 *) v3)->func_0201cccc(0x1000112, 9, 0, 1, 1, 1, 1, 0);
            }
            return 0;
        }
        a1->mUnk_57c8 = 0;
    }
    if (!func_ov002_02115b1c_inline((Vec3 *) v2->func_v11())) {
        return 0;
    }
    ((CCommuWaitingRoomState *) this)->func_ov002_02116240(0x2d);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115d40(CFieldContext *a1, UnkStruct_020422a4 *a2) {
    s32 v1;
    void *v2;
    s32 v3;

    v1 = a2->vfunc_74();
    v2 = ((u8 *) &data_020b4da4);
    func_ov002_021005e0(a1->func_v11(-1));
    v3 = ((CCommuWaitingRoomState *) this)->func_ov002_0211635c((CCommuContext *) a1);
    if (mUnk_9c != a2->vfunc_44() || v3 == 0) {
        data_020b874c.mUnk_117c = 0;
        mUnk_98 = 0;
        data_020b4da4.func_0201cec8();
        return 0;
    }
    if (((UnkStruct_0201c520 *) v2)->func_0201ceac() == 0 && ((UnkStruct_0201c520 *) v2)->func_0201cfa4() == 0) {
        ((UnkStruct_0201c520 *) v2)->func_0201cec8();
        if (((UnkStruct_0201c520 *) v2)->func_0201d5ac() == 1) {
            data_020b874c.mUnk_1180[v1] = 1;
            mUnk_98 = 4;
            data_020b874c.mUnk_1198 = a2->vfunc_44();
            return 1;
        }
        data_020b874c.mUnk_117c = 0;
        mUnk_98 = 0;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115e64(CFieldContext *a1, UnkStruct_020422a4 *a2) {
    s32 v1;
    s32 *v2;

    if (((CCommuWaitingRoomState *) this)->func_ov002_02116170(a2)) {
        return 1;
    }
    v1 = a2->vfunc_74();
    func_ov002_021005e0(a1->func_v11(-1));
    v2 = data_020b874c.mUnk_1180;
    if (*v2) {
        data_020b874c.mUnk_1198 = a2->vfunc_44();
        data_020b4da4.func_0201cec8();
        v2[v1] = 1;
        ((CCommuWaitingRoomState *) this)->func_ov002_02116240(6);
        return 1;
    }
    if (!data_020b874c.mUnk_117c) {
        data_020b4da4.func_0201cec8();
        mUnk_98 = 0;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115f34(void *a1, UnkStruct_020422a4 *a2) {
    s32 v1;

    for (v1 = 1; v1 < 4; v1++) {
        if (a2->vfunc_48(v1) != 0 && data_020b874c.mUnk_1180[v1] == 0) {
            break;
        }
    }
    if (v1 < 4) {
        return 0;
    }
    ((CCommuWaitingRoomState *) this)->func_ov002_02116240(6);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115fa8(CFieldContext *a1) {
    func_ov002_021005e0(a1->func_v11(-1));
    if (data_020b4da4.func_0201ceac() != 0) {
        return 0;
    }
    data_020b4da4.func_0201cec8();
    ((CCommuWaitingRoomState *) this)->func_ov002_02116240(0x2d);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115ffc(struct Unkov002_02115ffc *a1, UnkStruct_020422a4 *a2) {
    struct Unk02022610 *v1;
    s32 v2;

    v1 = (struct Unk02022610 *) &data_020b61b0;
    data_020b7cc8 = 0;
    if (((UnkStruct_020b61b0 *) v1)->func_02022664(0) || ((UnkStruct_020b61b0 *) v1)->func_02022664(1)) {
        return 0;
    }
    if (mUnk_94 != 0x2d && mUnk_94 != 0x2f) {
        if (((UnkStruct_020422a4 *) a2)->func_020449d8()) {
            data_020b874c.mUnk_1194 = 1;
        } else if (!a2->vfunc_74() && a2->func_02044e28() <= 1) {
            goto l1;
        }
        v2 = mUnk_94;
        if (a1->mUnk_1f2c < 0) {
            a1->mUnk_1f2c = v2;
        }
        return 1;
    }
l1:
    mUnk_98 = 7;
    return 1;
}

void func_02057a94(s32 a0);
void func_02057ad0(void);

s32 CCommuWaitingRoomState::func_ov002_021160d8(struct Unkov002_021160d8 *a1, struct Unk01ff8050B **a2) {
    s32 v1;
    s32 v2;

    if (((UnkVirtuals *) a2)->func_v12(a1) == 0) {
        if (((UnkVirtuals *) a2)->func_v13() == 0) {
            ((UnkVirtuals *) a2)->func_v11();
        }
        return 0;
    }
    v1 = mUnk_94;
    if (v1 != 0x2d && v1 != 0x2f) {
        data_020b874c.mUnk_1028 = 0;
        func_02005f88(0);
    }
    v2 = mUnk_94;
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = v2;
    }
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02116170(UnkStruct_020422a4 *a1) {
    s32 v1;

    v1 = 0;
    if (data_020b874c.mUnk_1028 == 0 || a1->vfunc_30() != 0) {
        v1 = 1;
    } else if (a1->vfunc_74() != 0 && ((UnkStruct_020422a4 *) a1)->func_020449d8() != 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        data_020b4da4.func_0201cec8();
        data_020b4da4.func_0201cccc(0x1000112, 0x17, 0, 1, 1, 1, 1, 0);
        mUnk_98 = 6;
        return 1;
    }
    return 0;
}

void CCommuWaitingRoomState::func_ov002_02116240(s32 a1) {
    data_020b61b0.func_02022538(0, 0x1e, 1);
    data_020b61b0.func_02022538(1, 0x1e, 1);
    mUnk_90 = 1;
    mUnk_94 = a1;
    mUnk_98 = 5;
}

void CCommuWaitingRoomState::func_v2(CFieldContext *a1, s32 a2) {}

// non-matching: regs
s32 CCommuWaitingRoomState::func_ov002_02116294(Unk020031ac a1, s32 a2, s32 a3) {
    UnkStruct_020422a4 *v2;
    s32 v7;

    v2 = data_020b99f8;
    v2->vfunc_74();
    for (v7 = 0; v7 < 4; v7++) {
        if (v2->vfunc_48(v7) != 0) {
            s32 v5;
            s32 v8;

            if (v2->func_02043d20(v7 & 0xff) != 4) {
                break;
            }
            v5 = (data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[0] << 0xc) - a1.mUnk_00;
            v8 = data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[1];
            v8 = (s32) (v8 << 0xc);
            v8 = (s32) (v8 - a1.mUnk_04);
            if (func_02003228(v5) > a2 || func_02003228(v8) > a3) {
                break;
            }
        }
    }
    return v7 >= 4;
}

s32 CCommuWaitingRoomState::func_ov002_0211635c(CCommuContext *a1) {
    s32 v1;
    CActor *v3;
    Unk020031ac *v4;
    s32 v5;
    Unk02012f04_2 sp4;
    func_02012f04(&sp4, a1->mUnk_237c);

    v1 = sp4.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = func_02012f54(&sp4);
            if (v3->mUnk_04_0 != 0) {
                v4 = v3->func_v11();
                if (func_ov002_02116294(*v4, 0x18000, 0x10000) != 0) {
                    return 1;
                }
            }
            v5 = sp4.mUnk_04 >= 0;
        } while (v5 != 0);
    }
    return 0;
}

inline CCommuFieldState::~CCommuFieldState() {}

CCommuWaitingRoomState::~CCommuWaitingRoomState() {}

CReleaseScene::CReleaseScene() {
    UnkStruct_020b617c *v0 = &data_020b617c;

    v0->func_02021d7c();
    v0->func_02021d6c(0x87);
    if (!v0->func_02021c7c(0x30)) {
        v0->func_02021968(0x31);
        v0->func_02021b1c(0x30, 0x1e);
    }
    mUnk_23ec.func_0205f6d4(&mUnk_64);
}

CReleaseScene::~CReleaseScene() {}

extern u8 data_ov002_021257d0[];

void CReleaseScene::InitGraphics() {
    data_020aa2d4->func_02002960(0, "ReleaseScene.cpp", 0x63, (const char *) data_ov002_021257d0);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 3, 1);
    data_020aa7a0.func_02009dd0(7);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForBG(8);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x600;
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_0200ce64((struct Unk0200ce64 *) &data_020ab4a0);
    data_020b4da4.func_0201c65c(1, 1, 1);
    data_020aa7a0.func_02009db0();
    func_0205f6dc((s32) &mUnk_23ec);
}

void CReleaseScene::LoadResource() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    CPlayerGauge *v9;

    data_020b7b38.func_020419e8(0x1a04, 0x1a05);
    data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
    data_020b7b38.mUnk_132 = 0x4a52;
    if (data_020b7b38.mUnk_12e == 3) {
        data_020b7b38.func_02041b64();
    }
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_18 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    data_020aa770.func_0200910c(0x10000e3);
    v1 = 0;
    do {
        mUnk_24[v1] = 0;
        mUnk_44[v1] = 0;
        v1++;
    } while (v1 < 8);
    func_ov002_021172d0((struct Unkov002_02116704 *) this);
    func_ov002_0211734c();
    func_ov002_02117a58();
    if (mUnk_1c > 0) {
        data_020b4da4.func_0201cccc(0x10000e3, 1, 0, 1, 0, 0, 1, 0);
    } else {
        data_020b4da4.func_0201cccc(0x10000e3, 3, 0, 1, 0, 0, 1, 0);
    }
    v3 = 0;
    do {
        v4 = data_020bd32c.func_0205cc5c(v3, -1);
        mUnk_44[v3] = v4;
        v3++;
    } while (v3 < 8);
    ((UnkStruct_02016094 *) &mUnk_64)->func_0201620c(1, 0);
    mUnk_23ec.func_0205f88c();
    v6 = data_020bd32c.func_0205c3a4_inline4();
    v7 = data_020bd32c.func_0205d7a0();
    func_02057a94(0);
    data_020bd31c->func_02058300(0, (struct UnkStruct_020dad98 *) &mUnk_257c, 0);
    data_020bd31c->func_020586c8();
    data_020bd31c->func_0205a2a8(v6, 0);
    data_020bd31c->func_ov002_020d4140_inline(v7);
    v9 = data_020bd31c;
    v9->mUnk_1618 = 0;
    v9->func_0205a3a4(1);
    v9->func_0205a828(0);
    data_020bd31c->func_ov002_020d4140_inline2();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CReleaseScene::ReleaseResource() {
    mUnk_25e8.func_02012868();
    func_0200e588((struct Unk0200e724Z *) &mUnk_257c);
    data_020b7b38.func_02041adc();
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    mUnk_64.func_02017d5c();
    func_02060010((u8 *) &mUnk_23ec);
    data_020aa770.func_02009094();
    data_020bd31c->func_02058584();
    func_02057ad0();
}
