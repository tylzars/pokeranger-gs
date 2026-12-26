#include "ov003/code_02106744.h"
#include "ov003/code_0211a6a8.h"
#include "code_020781a8.h"
#include "code_02078944.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "main/code_0206149c.h"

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

static inline void func_ov003_02106744_inline(struct Unk020b7ab8 *p) {
    p->mUnk_00 = 0;
    p->mUnk_02 = 0xffff;
    p->mUnk_04 = 0;
    p->mUnk_06 = 0;
    p->mUnk_0c = 1;
    p->mUnk_14 = 0;
    p->mUnk_18 = 1;
}
#pragma push
#pragma opt_loop_invariants off
static inline Unkov003_02107494 *CSkyCaptureBeforeState_func_v0_entry(Unkov003_02126550 *a0, s32 a1, s32 a2) {
    Unkov003_02107494 *v1 = a0->mUnk_14[a1].mUnk_08;
    return &v1[a2];
}

void CSkyCaptureBeforeState::func_v0(CStaffrollContext *a1) {
    struct Unkov003_02106744 *a = (struct Unkov003_02106744 *) a1;
    a->mUnk_222c &= ~0x80000000;
    mUnk_1c = 0;
    a->mUnk_e54->mUnk_18 = 0x1000;
    CActorManage::func_v3(4);
    struct Unk0200e61cY *o = (struct Unk0200e61cY *) a->mUnk_e08;
    void *b = (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) o, 0x100011b, -1, 5);
    for (s32 i = 0; i < 4; i++) {
        CSkyDirectionActor *c = new CSkyDirectionActor;
        ((CActorManage *) ((CSkyEnvEffectManage *) &(CActorManage &) *this))->func_02012934((CActor *) c, 1);
        func_02010668(c, b, 0);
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
    struct Unk020b79e8 *e = (struct Unk020b79e8 *) &data_020b797c.mUnk_6c;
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
            func_ov003_02117388(a->mUnk_23b0,
                                ((struct Unkov003_02106744C *) ((UnkStruct_020b7c78 *) data_020b7c78)
                                     ->func_02041f5c(CSkyCaptureBeforeState_func_v0_entry(table, k, l)->mUnk_04))
                                        ->mUnk_0c +
                                    0x6b7,
                                0x4c);
        }
    }
    struct Unkov003_02106744C *f = (struct Unkov003_02106744C *) ((UnkStruct_020b7c78 *) data_020b7c78)
                                       ->func_02041f5c(table->mUnk_14[0].mUnk_08[0].mUnk_04);
    mUnk_278 = 0;
    a->mUnk_e48 &= ~0x1000;
    struct Unk020b7ab8 *q = (struct Unk020b7ab8 *) &data_020b797c.mUnk_13c;
    func_ov003_02106744_inline(q);
    if (f->mUnk_48 == 3) {
        q->mUnk_06 |= 1;
        a->mUnk_e48 |= 0x1000;
        mUnk_278 = 1;
        func_ov003_02117388(a->mUnk_23b0, table->mUnk_10, 5);
        if (a->mUnk_2250 == 0) {
            table->mUnk_08 = 10;
            table->mUnk_0c = 6;
        }
    }
    func_ov003_02117258(a->mUnk_23b0);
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
