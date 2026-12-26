#include "main/code_02012fcc.h"
#include "main/code_02011414.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fe8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "code_02079d64.h"
#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "main/code_0201071c.h"

void CActor::CDrawImp::func_02011414(struct Unk0200bb78 *a1, struct Unk0200bb78 *a2) {
    struct Unk0200bb78 *v1;
    s32 v2;
    Unk020ab014 *v3;

    v1 = a1;
    v2 = mUnk_89;
    v3 = &data_020ab014;
    if (v2 != 0 && (a1 = (Unk0200bb78 *) (mUnk_34))) {
        v3->func_0200c37c((u32) a1);
    }
    mUnk_89 = 0;
    if (a2) {
        mUnk_34 = (int) (a2);
        mUnk_89 = 0;
        return;
    }
    mUnk_34 = (int) ((struct Unk0200bb78 *) v3->func_0200c14c((s32) v1, (s32) 0, (s32) 1));
    mUnk_89 = 1;
}

void CActor::CDrawImp::func_02011480() {
    s32 v1;

    struct Unk020ab014 *pD = &data_020ab014;

    v1 = mUnk_89;
    if (v1 != 0 && (v1 = mUnk_34) != 0) {
        pD->func_0200c37c(v1);
    }
    mUnk_34 = 0;
    mUnk_89 = 0;
}

s32 CActor::CDrawImp::func_020114b8(void *a1, struct Unk020136c4B *a2) {
    return func_020136c4((struct Unk020136c4 *) a1, a2, (struct Unk0200beb4 *) mUnk_34);
}

void CActor::CDrawImp::func_020114d4(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v2;

    mUnk_3c = mUnk_3c | 4;
    v2 = a4 != 0 ? mUnk_3c | 8 : mUnk_3c & ~8;
    mUnk_3c = v2;
    mUnk_84 = a3;
    mUnk_80 = a1;
    if (a2 >= 8) {
        a2 = 8;
    }
    mUnk_83 = a2;
}

void CActor::CDrawImp::func_02011514(s32 a1) {
    mUnk_80 = a1;
    mUnk_83 = 0;
}

void CActor::CDrawImp::func_02011524() {
    mUnk_3c = mUnk_3c & ~4;
    mUnk_80 = 0;
    mUnk_81 = 0;
    mUnk_82 = 0;
}

void CActor::CDrawImp::func_02011544(s32 a1) {
    mUnk_3c = mUnk_3c | 1;
    mUnk_3a = a1;
}

void CActor::CDrawImp::func_02011558() {
    mUnk_3c = mUnk_3c & ~1;
}

void CActor::CDrawImp::func_02011568(s32 a1) {
    mUnk_3c = mUnk_3c | 0x10;
    mUnk_38 = a1;
}

void CActor::CDrawImp::func_0201157c() {
    mUnk_3c = mUnk_3c & ~0x10;
    mUnk_38 = 0x7fff;
}

void CActor::CDrawImp::func_02011598(s32 a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6) {
    s32 v2;
    s32 v3;
    s32 v4;

    if ((mUnk_3c & 4) != 0) {
        mUnk_81 = mUnk_81 + a6;
        if (mUnk_81 >= mUnk_80) {
            mUnk_81 = 0;
            v2 = mUnk_83;
            if (mUnk_82 < v2) {
                mUnk_82 = mUnk_82 + 1;
            } else if (mUnk_82 > v2) {
                mUnk_82 = mUnk_82 - 1;
            }
            v3 = mUnk_82;
            if (v3 > 0) {
                v4 = v3 - 1;
                while (v4 > 0) {
                    mUnk_40[v4] = mUnk_40[v4 - 1];
                    mUnk_60[v4] = mUnk_60[v4 - 1];
                    v4--;
                }
                mUnk_40[0] = mUnk_10;
                mUnk_60[0] = mUnk_14;
            } else {
                mUnk_3c = mUnk_3c & ~4;
            }
        }
    }
    mUnk_10 = a1;
    mUnk_14 = a2;
    mUnk_2c = (struct Unk02010cd8B *) a4;
    mUnk_30 = (struct Unk02010cd8D **) a5;
    mUnk_04 = a3;
}

void CActor::func_v4() {
    CActor *p = this;

    p->mUnk_04_0 = 0;
    p->mUnk_08 = -1;
    p->mUnk_0c = 0;
    p->mUnk_10 = 0;
    p->mUnk_14 = 0x1000;
    p->mUnk_18 = -1;
    p->mUnk_1c = 0;
    p->mUnk_120 = 0;
    p->mUnk_124 = 0;
    p->mUnk_128 = 0;
    p->mUnk_12c = 0;
    p->mUnk_130 = 0;
    p->mUnk_13c = 0x1f;
    p->mUnk_144 = 1;
    p->mUnk_04_1 = 0;
    p->mUnk_148.mUnk_10 = 0;
    p->mUnk_148.mUnk_14 = 0;
    p->mUnk_148.mUnk_20 = 0x1f;
    p->mUnk_148.mUnk_18 = 0x1000;
    p->mUnk_148.mUnk_1c = 0x1000;
    p->mUnk_148.mUnk_2c = 0;
    p->mUnk_148.mUnk_30 = 0;
    p->mUnk_148.mUnk_34 = 0;
    p->mUnk_148.mUnk_21 = -1;
    p->mUnk_148.mUnk_3c = 0;
    p->mUnk_148.mUnk_8a = 0;
    p->mUnk_148.mUnk_38 = 0x7fff;
    p->mUnk_148.mUnk_3a = 0x7fff;
    p->mUnk_148.mUnk_89 = 0;
    p->mUnk_148.mUnk_22 = 0;
    p->mUnk_148.mUnk_24 = FX_SinCosTable_[(p->mUnk_148.mUnk_22 >> 4) * 2];
    p->mUnk_148.mUnk_28 = FX_SinCosTable_[(p->mUnk_148.mUnk_22 >> 4) * 2 + 1];
    for (s32 i = 0; i < 8; i++) {
        p->mUnk_148.mUnk_40[i] = 0;
        p->mUnk_148.mUnk_60[i] = 0;
    }
    p->mUnk_148.func_02011524();
}

s32 CActor::func_v18() {
    return mUnk_148.mUnk_38;
}

void CActor::func_v17(s32 a1) {
    mUnk_148.mUnk_38 = a1;
}

void CActor::func_v16() {
    mUnk_148.func_0201157c();
}

void CActor::func_v15(s32 a1) {
    mUnk_148.func_02011568(a1);
}

s32 CActor::func_v14() {
    return mUnk_b0.mUnk_3c >= mUnk_b0.mUnk_38;
}

s32 CActor::func_v13() {
    CActor *a0 = this;
    s32 v2;

    v2 = 0;
    if (a0->mUnk_b0.mUnk_00 != 0 && a0->mUnk_b0.mUnk_00 != 6) {
        v2 = 1;
    }
    return v2;
}

void CActor::func_v12(struct Unk020031ac *a1, s32 a2) {
    mUnk_b0.func_020139d8(a1, a2);
}

void CActor::func_v8(s32 a1, s32 a2, s32 a3) {
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_f0.mUnk_04 = a3;
}

void CActor::func_v9(s32 a1, s32 a2) {
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
}

void CActor::func_v10(Unk020031ac *a1) {
    CActor *a0 = this;
    Unk020031ac *p1 = a1;
    s32 v1;
    s32 v2;

    v2 = p1->mUnk_04;
    v1 = p1->mUnk_00;
    a0->mUnk_b0.mUnk_00 = 0;
    a0->mUnk_b0.mUnk_04.mUnk_00 = v1;
    a0->mUnk_b0.mUnk_04.mUnk_04 = v2;
    a0->mUnk_b0.mUnk_3c = 0;
    a0->mUnk_b0.mUnk_38 = 0;
}

UnkStruct_020126e4::UnkStruct_020126e4() {
    mUnk_04 = 0;
    mUnk_08 = -1;
    mUnk_0c = 0;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_22 = 0;
    mUnk_88 = 0;
    mUnk_8c = 0;
}

void func_02011884(struct Unk02011884 *a0, Unk0200fe6cB *a1) {
    s32 v1;
    s32 v2;

    if (a1) {
        v1 = a1->mUnk_0c;
        a0->mUnk_04 = v1;
        a0->mUnk_00 = v1;
        a0->mUnk_08 = a1->mUnk_04;
        v2 = a1->mUnk_06 != 0;
        a0->mUnk_0c = v2;
    } else {
        a0->mUnk_04 = 0;
        a0->mUnk_00 = 0;
        a0->mUnk_08 = -1;
        a0->mUnk_0c = 0;
    }
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_22 = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_38 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_44 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_3c = 0;
    a0->mUnk_48 = 0x1f000;
    a0->mUnk_4c = 0;
    MI_CpuFill8(a0->mUnk_50, 0, 0x30);
    a0->mUnk_80 = 0;
    a0->mUnk_88 = 0;
    a0->mUnk_8c = 0;
    func_02011948((struct Unk02012214 *) a0, 0, 1);
}
