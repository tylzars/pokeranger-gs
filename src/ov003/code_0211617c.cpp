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
    mUnk_04 = (Unkov003_0211644c *) func_02094f20(a1, 0x264, 8, (s32(*)(...)) func_ov003_021163f4,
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

s32 Unkov003_0211644c::func_ov003_0211644c(s32 a1, UnkS32x2 *a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    switch (mUnk_14) {
        case 1:
        case 2:
            v3 = ((a2->mUnk_04 >> 0xc) + 0xcc0) * 0xc0;
            v4 = ((a2->mUnk_00 >> 0xc) + 0x1100) * 0x100;
            v5 = v4 / 0x2200;
            v6 = v3 / 0x1980;
            v7 = 0;
            if (mUnk_260 == 0) {
                v8 = mUnk_00;
                v7 = v5 >= v8 && v5 < v8 + mUnk_08 && v6 >= mUnk_04 && v6 < mUnk_04 + mUnk_0c;
            } else {
                v10 = v6 - mUnk_04;
                v11 = v5 - mUnk_00;
                v12 = mUnk_08;
                if (v11 * v11 + v10 * v10 < v12 * v12) {
                    v7 = 1;
                }
            }
            if ((mUnk_258 & 1) != 0) {
                v7 = v7 == 0;
            }
            v13 = 0;
            if (v7 == 1) {
                if (mUnk_14 == 1) {
                    ((UnkStruct_02113da0 *) ((a1 + 0xe60)))->func_ov003_021140b8(mUnk_20, mUnk_24);
                } else {
                    ((ScriptRunner *) mUnk_2c)->func_02065940((u8 *) mUnk_50, 0x80);
                    ((ScriptRunner *) mUnk_2c)
                        ->StartNamedFunction(func_02021700((CScriptData *) (a1 + 0x1fd0)),
                                             (void *) mUnk_254);
                    mUnk_14 = 3;
                    v13 = 1;
                }
            }
            if (!v13) {
                break;
            }
        case 3:
            v2 = ((ScriptRunner *) mUnk_2c)->ExecInstructions(0xfffff);
            mUnk_250 = v2;
            if (v2 == 2) {
                mUnk_14 = 2;
            }
            break;
    }
    return 0;
}

void Unkov003_0211644c::func_ov003_021165e8(s32 a1, Unk020f4380 a2, s32 a3, s32 a4) {
    mUnk_10 = 1;
    mUnk_00 = a2.x;
    mUnk_04 = a2.y;
    mUnk_08 = a2.w;
    mUnk_0c = a2.h;
    mUnk_18 = a1;
    mUnk_254 = a4;
    mUnk_14 = 2;
    if (a3 != 0) {
        mUnk_258 = mUnk_258 | 1;
    }
    mUnk_25c = 2;
    mUnk_260 = 0;
}
