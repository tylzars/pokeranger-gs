#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"

Unkov003_0211617c data_ov003_0212653c;

Unkov003_0211617c::Unkov003_0211617c() {
    mUnk_00 = 0;
    mUnk_04 = 0;
}

Unkov003_0211617c::~Unkov003_0211617c() {
    func_ov003_021161e0();
}

void Unkov003_0211617c::func_ov003_021161a0(s32 a1) {
    func_ov003_021161e0();
    mUnk_00 = a1;
    mUnk_04 = (Unkov003_0211644c *) __cxa_vec_new(a1, 0x264, 8, (s32(*)(...)) func_ov003_021163f4,
                                                  (s32(*)(...)) func_ov003_02116448);
}

void Unkov003_0211617c::func_ov003_021161e0() {
    s32 v1;

    v1 = (s32) mUnk_04;
    if (v1 != 0) {
        __cxa_vec_delete((void *) v1, 0x264, 8, (void (*)(void *)) func_ov003_02116448);
        mUnk_04 = 0;
    }
    mUnk_00 = 0;
}

void Unkov003_0211617c::func_ov003_0211621c() {
    func_ov003_021161e0();
}

void Unkov003_0211617c::func_ov003_02116228(CSkyContext *a1) {
    s32 v2;
    struct Unkov003_0211644c *v4;
    struct UnkS32x2 sp0;

    if (!mUnk_04) {
        return;
    }
    Vec3 sp8 = a1->mUnk_18.mUnk_280;
    sp0.mUnk_00 = sp8.x;
    sp0.mUnk_04 = sp8.z;
    for (v2 = 0; v2 < mUnk_00; v2++) {
        v4 = &mUnk_04[v2];
        if (v4->mUnk_10 != 0 && v4->func_ov003_0211644c((s32) a1, (UnkS32x2 *) (&sp0)) == 1) {
            return;
        }
    }
}

s32 Unkov003_0211617c::func_ov003_021162cc(s32 a1, Unk020f4380 a2, s32 a3, s32 a4) {
    if (a1 >= mUnk_00) {
        return -1;
    }
    mUnk_04[a1].func_ov003_021165e8(a1, a2, a3, a4);
    return a1;
}

s32 Unkov003_0211617c::func_ov003_02116348(s32 a1, Vec3 a2, s32 a3, s32 a4) {
    if (a1 >= mUnk_00) {
        return -1;
    }
    mUnk_04[a1].func_ov003_02116654(a1, a2, a3, a4);
    return a1;
}

s32 Unkov003_0211617c::func_ov003_021163c4(s32 a1, s32 a2, s32 a3) {
    if (a1 >= mUnk_00) {
        return -1;
    }
    mUnk_04[a1].func_ov003_021166b8(a1, a2, a3);
    return a1;
}

void func_ov003_021163f4(s32 a0) {
    s32 v1;
    struct Unk020f4380 b0;

    v1 = (s32) &b0;
    ((Unk020f4380 *) v1)->x = 0;
    ((Unk020f4380 *) v1)->y = 0;
    ((Unk020f4380 *) v1)->w = 0;
    ((Unk020f4380 *) v1)->h = 0;
    ((Unkov003_0211644c *) a0)->mUnk_00 = 0;
    ((Unkov003_0211644c *) a0)->mUnk_04 = b0.y;
    ((Unkov003_0211644c *) a0)->mUnk_08 = b0.w;
    ((Unkov003_0211644c *) a0)->mUnk_0c = b0.h;
    ((Unkov003_0211644c *) a0)->mUnk_10 = 0;
    ((Unkov003_0211644c *) a0)->mUnk_14 = 0;
    ((Unkov003_0211644c *) a0)->mUnk_250 = 2;
    ((Unkov003_0211644c *) a0)->mUnk_258 = 0;
}

void func_ov003_02116448(void) {}
