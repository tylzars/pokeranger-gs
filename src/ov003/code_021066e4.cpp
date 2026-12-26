#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "unk_virtuals.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_02106744.h"
#include "code_020781a8.h"
#include "code_02078944.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e457c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"

CSkyCaptureBeforeState::CSkyCaptureBeforeState() : mUnk_1c(0) {}

static inline struct Unk020bd320A *func_v0_inline(Unk020bd32c *a) {
    return (struct Unk020bd320A *) &((s32 *) a->mUnk_00)[a->mUnk_04];
}

static inline s32 func_v0_inline2(Unk020bd32c *a) {
    return func_v0_inline(a)->mUnk_34 ^ func_v0_inline(a)->mUnk_1dc8;
}

static inline u8 func_v0_inline3(Unk020bd32c *a) {
    return func_v0_inline(a)->mUnk_3c ^ func_v0_inline(a)->mUnk_1dee;
}

static inline u8 func_v0_inline4(Unk020bd32c *a) {
    return func_v0_inline(a)->mUnk_3e;
}

static inline u8 func_v0_inline5(Unk020bd32c *a) {
    return func_v0_inline(a)->mUnk_3f;
}

static inline u8 func_v0_inline6(Unk020bd32c *a, s32 b) {
    return func_v0_inline(a)->mUnk_40[b];
}

static inline void func_ov003_02106744_inline(struct Unkov003_020d1d38W *p) {
    p->mUnk_00 = 0;
    p->mUnk_02 = 0xffff;
    p->mUnk_04 = 0;
    p->mUnk_06 = 0;
    p->mUnk_0c = 1;
    p->mUnk_14 = 0;
    p->mUnk_18 = 1;
}
#pragma opt_loop_invariants off
static inline Unk0200da64C *CSkyCaptureBeforeState_func_v0_entry(Unkov003_02126550 *a0, s32 a1, s32 a2) {
    Unk0200da64C *v1 = a0->mUnk_14[a1].mUnk_08;
    return &v1[a2];
}

void CSkyCaptureBeforeState::func_v0(CStaffrollContext *a1) {
    struct Unkov003_02106744 *a = (struct Unkov003_02106744 *) a1;
    a->mUnk_222c &= ~0x80000000;
    mUnk_1c = 0;
    a->mUnk_e54->mUnk_18 = 0x1000;
    CActorManage::func_v3(4);
    struct Unk0200e61cY *o = &a->mUnk_e08;
    void *b = (struct UnkS32x3 *) func_0200e61c((CActorDataManage *) o, 0x100011b, -1, 5);
    for (s32 i = 0; i < 4; i++) {
        CSkyDirectionActor *c = new CSkyDirectionActor;
        ((CActorManage *) ((CSkyEnvEffectManage *) &(CActorManage &) *this))->func_02012934((CActor *) c, 1);
        c->func_02010668(b, 0);
        c->func_v5(1, 0);
        c->mUnk_128 = 1;
        c->mUnk_130 = i + 0x10000;
        c->mUnk_148.mUnk_8a = 5;
        c->func_v9(0x80000, 0x60000);
        c->mUnk_148.mUnk_18 = 0x1000;
        c->mUnk_148.mUnk_1c = 0x1000;
        c->mUnk_13c = 31;
        c->func_v7();
    }
    CActor *d = func_02012dd0(1);
    d->mUnk_148.mUnk_18 = 0x3000;
    d->mUnk_148.mUnk_1c = 0x3000;
    func_02012dd0(0)->func_v15(0x7fff);

    Unk020bd32c *h = &data_020bd32c;
    struct Unkov003_020d9b80W *e = (struct Unkov003_020d9b80W *) &data_020b797c.mUnk_6c;
    e->mUnk_00 = func_v0_inline2(h);
    e->mUnk_04 = ((Unk020bd32c *) ((s32) h))->func_0205d804();
    e->mUnk_06 = ((s32(*)(Unk020bd32c *)) func_0205d860)(h);
    e->mUnk_08 = func_v0_inline3(h);
    e->mUnk_09 = a->mUnk_2c4;
    e->mUnk_0a = a->mUnk_2c8;
    e->mUnk_0b = func_v0_inline4(h);
    e->mUnk_0c = ((Unk020bd32c *) h)->func_0205d7fc();
    e->mUnk_0d = func_v0_inline5(h);
    struct Unk020bd320A *w = func_v0_inline(h);
    for (s32 j = 0; j < 7; j++) {
        e->mUnk_11[j] = w->mUnk_40[j];
    }
    e->mUnk_18 = h->mUnk_0c;

    Unkov003_02126550 *table = &data_ov003_02126550;
    for (s32 k = 0; k < 10; k++) {
        for (s32 l = 0; l < table->mUnk_14[k].mUnk_00; l++) {
            a->mUnk_23b0->func_ov003_02117388(((struct Unkov003_02106744C *) data_020b7c78.func_02041f5c(
                                                   CSkyCaptureBeforeState_func_v0_entry(table, k, l)->mUnk_04))
                                                      ->mUnk_0c +
                                                  0x6b7,
                                              0x4c);
        }
    }
    struct Unkov003_02106744C *f =
        (struct Unkov003_02106744C *) data_020b7c78.func_02041f5c(table->mUnk_14[0].mUnk_08[0].mUnk_04);
    mUnk_278 = 0;
    a->mUnk_e48 &= ~0x1000;
    struct Unkov003_020d1d38W *q = &data_020b797c.mUnk_13c;
    func_ov003_02106744_inline(q);
    if (f->mUnk_48 == 3) {
        q->mUnk_06 |= 1;
        a->mUnk_e48 |= 0x1000;
        mUnk_278 = 1;
        a->mUnk_23b0->func_ov003_02117388(table->mUnk_10, 5);
        if (a->mUnk_2250 == 0) {
            table->mUnk_08 = 10;
            table->mUnk_0c = 6;
        }
    }
    LoadCapturePokemon(a->mUnk_23b0);
    for (u32 m = 0; m < 2; m++) {
        mUnk_270[m] = 0;
    }
    struct Unk02009064 *n = (struct Unk02009064 *) data_020aa770.func_0200910c(0x100010c);
    if (n->func_0200937c() == 0) {
        mUnk_270[0] = n;
    }
    n = (struct Unk02009064 *) data_020aa770.func_0200910c(0x1000000);
    if (n->func_0200937c() == 0) {
        mUnk_270[1] = n;
    }
    mUnk_2c.func_ov003_02115c60(o);
    mUnk_2c.func_ov003_02115bac(0x1000115, 0);
    func_ov003_02117438((struct Unkov003_02117438Y *) a->mUnk_23b0);
    data_020b617c.func_020219b4(0x55);
    data_020b617c.func_02021b1c(0x54, 0);
    mUnk_20 = SYSTEM_WORK_PTR->mVblankCount;
    *(OSTick *) &mUnk_24 = OS_GetTick();
    mUnk_18 = 0;
}
#pragma opt_loop_invariants reset

static inline BOOL IsActorSlotActive(struct Unkov003_02122cd8 *a) {
    return a->mUnk_20 != 0;
}

void CSkyCaptureBeforeState::Proc(class CSkyContext *a, s32 b) {
    CSkyObjMessage *p;

    for (u32 i = 0; i < 2; i++) {
        if (mUnk_270[i] != NULL && mUnk_270[i]->func_0200937c() == TRUE) {
            mUnk_270[i] = NULL;
        }
    }
    mUnk_1c++;
    OS_GetTick();
    switch (mUnk_18) {
        case 0:
            mUnk_18 = 1;
        case 1:
            if (mUnk_1c > 12) {
                data_020b61b0.func_02022538(0, 8, 2);
                mUnk_1c = 0;
                mUnk_18 = 2;
            } else if ((mUnk_1c >> 1) & 1) {
                data_020b61b0.func_02022538(0, 0, 2);
            } else {
                data_020b61b0.func_020224f0(0, 0, 0);
            }
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                data_020b617c.func_02021dc8();
                data_020b617c.func_02021d6c(0xaf);
                data_020b61b0.func_020224f0(0, 4, 0);
                mUnk_1c = 0;
                mUnk_18 = 4;
            }
            break;
        case 3:
            break;
        case 4:
            if (data_020b61b0.func_02022664(0) == 0) {
                data_020b61b0.func_02022538(0, 4, 2);
                mUnk_18 = 5;
            }
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov003_02107494((s32) this, a);
                a->mUnk_222c = 0x3000c3;
                func_ov003_0210fb5c((struct Unk020c15a8_4 *) a->mUnk_e58);
                data_020b6468.func_020266dc(5, -1);
                mUnk_1c = 0;
                mUnk_18 = 6;
            }
            break;
        case 6:
            data_020b61b0.func_020224f0(0, 8, 0);
            mUnk_18 = 7;
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                CSkyPlayer *q = &a->mUnk_18;

                Unk020031acB v(*q->func_v11());
                Unk020031acB w(*(Unk020031ac *) &q->mUnk_6a0);

                q->func_ov003_0210cff4(v, w, 30);
                data_ov003_02122cd8->func_ov003_021009ec(0x2aaa, 60);
                mUnk_18 = 8;
            }
            break;
        case 8:
            if (!a->mUnk_18.func_ov003_02106bbc_inline()) {
                if (mUnk_278 == 0) {
                    mUnk_18 = 9;
                } else {
                    data_020b61b0.func_02022538(0, 16, 1);
                    mUnk_18 = 15;
                }
            }
            break;
        case 9: {
            struct Unk020031ac v;

            func_ov003_021075b4();
            p = &mUnk_2c;
            s32 v1 = p->func_v11()->mUnk_04;
            v.mUnk_00 = 0x80000;
            v.mUnk_04 = v1;
            mUnk_2c.func_ov003_02115eac(&v, 10, 1);
            data_020b617c.func_0202208c(0x164);
            a->mUnk_df4.func_ov003_02112b74(4);
            mUnk_18 = 13;
            break;
        }
        case 13:
            p = &mUnk_2c;
            if (p->func_v13() == 0) {
                mUnk_1c = 0;
                mUnk_18 = 14;
            }
            break;
        case 14:
            if (mUnk_1c >= 60) {
                struct Unk020031ac v;

                CActorManage::func_02012dd0(1)->func_v6();
                func_ov003_02106bbc_inline(1)->func_ov003_0210b998(0x1000, 10);
                p = &mUnk_2c;
                v.mUnk_04 = p->func_v11()->mUnk_04;
                v.mUnk_00 = -0x80000;
                mUnk_2c.func_ov003_02115eac(&v, 10, 1);
                data_020b617c.func_020220dc(0x21a, 64);
                mUnk_18 = 10;
            }
            break;
        case 10:
            if (!func_ov003_02106bbc_inline(1)->func_ov003_02106bbc_inline()) {
                CActorManage::func_02012dd0(0)->func_v6();
                func_ov003_02106bbc_inline(0)->func_ov003_0210b998(0x2000, 10);
                func_ov003_02106bbc_inline(0)->func_ov003_0210ba24(0, 10);
                mUnk_1c = 0;
                mUnk_18 = 11;
            }
            break;
        case 11:
            if (mUnk_1c >= 60) {
                func_ov003_02106bbc_inline(1)->func_ov003_0210ba24(0, 10);
                mUnk_18 = 12;
            }
            break;
        case 12:
            if (!func_ov003_02106bbc_inline(1)->func_ov003_02106bbc_inline2() &&
                !IsActorSlotActive(data_ov003_02122cd8)) {
                ((CCaptureContext *) a->mUnk_23b0)->func_ov003_020d351c(data_ov003_02126550.mUnk_0c);
                a->mUnk_e44 = 2;
            }
            break;
        case 15:
            if (data_020b61b0.func_02022664(0) == 0) {
                struct Unk02010668 *k;

                data_020b617c.func_02021d6c(0x150);
                data_020b617c.func_02021d6c(0x151);
                data_020b617c.func_0202208c(0x75);
                data_020b61b0.func_020224f0(0, 1, 0);
                a->mUnk_cfc.func_ov003_02101e2c(31, 31, 0, 0x10000);
                k = (struct Unk02010668 *) func_0200e61c(&data_ov003_0211e4dc, data_ov003_02126550.mUnk_10, 0xffff, 5);
                for (s32 i = 2; i < 4; i++) {
                    CActor *q = CActorManage::func_02012dd0(i);

                    q->func_02010668(k, 0);
                    q->func_v5(1, 0);
                    q->func_v9(0x80000, 0x40000);
                }
                CActorManage::func_02012dd0(2)->mUnk_148.mUnk_8a = 2;
                CActorManage::func_02012dd0(2)->func_v15(0x7fff);
                CActorManage::func_02012dd0(2)->func_v6();
                CActorManage::func_02012dd0(2)->func_v9(0x80000, 0x120000);
                mUnk_1c = 0;
                mUnk_27c = 0x9000;
                mUnk_18 = 16;
            }
            break;
        case 16:
            if (mUnk_1c == 40) {
                data_020b617c.func_0202208c(0x76);
            }
            if (!func_ov003_02107998()) {
                data_020b61b0.func_02022538(0, 0, 2);
                mUnk_1c = 0;
                func_ov003_02106bbc_inline(2)->func_ov003_0210b998(0x4000, 30);
                func_ov003_02106bbc_inline(2)->func_ov003_0210ba24(0, 30);
                CActorManage::func_02012dd0(3)->mUnk_13c = 0;
                func_ov003_02106bbc_inline(3)->func_ov003_0210ba24(31, 30);
                CActorManage::func_02012dd0(3)->func_v6();
                mUnk_18 = 17;
            }
            break;
        case 17:
            if (mUnk_1c == 1) {
                data_020b61b0.func_020224f0(0, 4, 0);
            }
            if (!func_ov003_02106bbc_inline(3)->func_ov003_02106bbc_inline2()) {
                mUnk_1c = 0;
                mUnk_18 = 18;
            }
            break;
        case 18:
            if (mUnk_1c == 60) {
                data_020b617c.func_020220cc(
                    data_020bd37c.func_0205f25c(data_ov003_02126550.mUnk_14[0].mUnk_08[0].mUnk_04)->mUnk_2e, 64);
            }
            if (mUnk_1c >= 120) {
                a->mUnk_cfc.func_ov003_02101e2c(31, 0, 16, 0x10000);
                func_ov003_02106bbc_inline(3)->func_ov003_0210b998(0x3000, 16);
                func_ov003_02106bbc_inline(3)->func_ov003_0210ba24(0, 16);
                mUnk_18 = 19;
            }
            break;
        case 19:
            if (!func_ov003_02106bbc_inline(3)->func_ov003_02106bbc_inline()) {
                mUnk_18 = 9;
            }
            break;
    }
    CActorManage::func_v6(b);
    p = &mUnk_2c;
    p->func_v2(b);
}

CSkyCaptureBeforeState data_ov003_021255cc;

struct Unkov003_02107494V;

struct Unkov003_02107494U {
    /* 0000 */ struct Unkov003_02107494V *mUnk_00;
    /* 0004 */ s32 pad_04[4093];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ struct Unkov003_02107494W mUnk_4000;
};

struct Unkov003_02107494T {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

static inline s32 func_ov003_02107494_inline() {
    return (s32) func_ov003_020d0b9c();
}

void func_ov003_02107494(s32 a0, CSkyContext *a1) {
    struct Unkov003_02126550 *data = &data_ov003_02126550;
    s32 context = func_ov003_02107494_inline();
    s32 num = data->mUnk_14[0].mUnk_00;

    for (s32 i = 0; i < num; i++) {
        struct Unk0200da64C *entry = &data->mUnk_14[0].mUnk_08[i];
        struct Unkov003_02107494T sp8;
        sp8.mUnk_04 = entry->mUnk_04;
        sp8.mUnk_06 = entry->mUnk_06;
        sp8.mUnk_08 = 0;
        CSkyCapturePokemon *pokemon = new CSkyCapturePokemon;
        CCapturePokemonNormalState *state = new CCapturePokemonNormalState;
        func_ov003_020f3968(context, i, num, (Unkov003_020f3968Z *) &sp8, (FN **) state, (s32) pokemon);
        pokemon->func_v10((Unk020031ac *) &entry->mUnk_08);
        struct Unkov003_02107494W *found =
            (Unkov003_02107494W *) ((CActorManage *) a1->mUnk_e58)->func_02012e2c(entry->mUnk_00 | 0x10000000);
        if (found) {
            pokemon->func_02010968(found->mUnk_124);
            ((Unkov003_02107494U *) pokemon)->mUnk_4000.mUnk_00 |= 4;
        }
    }
}

void CSkyCaptureBeforeState::func_ov003_021075b4() {
    struct Unkov003_02126550 *v1 = &data_ov003_02126550;
    s32 v2;
    UnkStruct_020aa770 *v3;
    const char *v4;
    const char *v5;
    const char *v6;
    char b12[128];

    v2 = data_020bd37c.func_0205f25c(v1->mUnk_14[0].mUnk_08[0].mUnk_04)->mUnk_2e;
    v3 = &data_020aa770;
    v4 = v3->func_0200918c(0x1000000, v1->mUnk_08);
    if (v1->mUnk_14[0].mUnk_00 > 1) {
        if (v1->mUnk_08 == 1) {
            v4 = v3->func_0200918c(0x1000000, 0x12);
        }
        if (v1->mUnk_08 == 2) {
            v4 = v3->func_0200918c(0x1000000, 0x13);
        }
    }
    v5 = v3->func_0200918c(0x100010c, v2);
    if (v1->mUnk_14[0].mUnk_00 > 1) {
        v5 = v3->func_0200918c(0x100010c, 0x1f0);
    }
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v4, " ", v5, " ", v3->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v4, " ", v5, " ", v3->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 2:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v3->func_0200918c(0x1000000, 0x10));
            } else {
                v6 = v3->func_0200918c(0x1000000, 0xf);
                if (v1->mUnk_08 == 10 || v1->mUnk_08 == 11) {
                    OS_SPrintf(b12, "%s%s%s%s%s", v5, ", ", v4, " ", v6);
                } else {
                    OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v6);
                }
            }
            break;
        case 3:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v3->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v3->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 4:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0x10), " ", v5, " ", v4);
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0xf), " ", v5, " ", v4);
            }
            break;
        case 5:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0x10), " ", v5, " ", v4);
            } else if (v1->mUnk_08 == 10 || v1->mUnk_08 == 11) {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0xf), " ", v5, ", ", v4);
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0xf), " ", v5, " ", v4);
            }
            break;
    }
    mUnk_2c.mUnk_224 |= 7;
    mUnk_2c.func_ov003_02115d64((const u8 *) b12, 1);
    mUnk_2c.func_ov003_02115e28(0x100000, 0xa8000, 0);
    mUnk_2c.func_v6();
}

void CSkyObjMessage::func_v6() {
    mUnk_224 |= 1;
}

s32 CSkyCaptureBeforeState::func_ov003_02107998() {
    s32 r = 1;
    Unk020031ac *src = CActorManage::func_02012dd0(2)->func_v11();
    Unk020031ac p;
    p.mUnk_00 = src->mUnk_00;
    p.mUnk_04 = src->mUnk_04 - mUnk_27c;
    mUnk_27c -= 0x2e1;
    if (p.mUnk_04 <= 0x40000) {
        p.mUnk_04 = 0x40000;
        r = 0;
    }
    CActorManage::func_02012dd0(2)->func_v9(*(volatile s32 *) &p.mUnk_00, p.mUnk_04);
    return r;
}

void CSkyCaptureBeforeState::func_v5(CSkyContext *a1) {
    data_020aa770.func_020091b0(0x1000000);
    CActorManage::func_02012868();
    mUnk_2c.func_ov003_02115c50();
}

void CSkyCaptureBeforeState::func_v3() {
    CActorManage::func_v3();
    mUnk_2c.func_v3();
}

void CSkyCaptureBeforeState::func_v4() {
    mUnk_2c.func_ov003_02115d3c();
}

CSkyCaptureBeforeState::~CSkyCaptureBeforeState() {}
