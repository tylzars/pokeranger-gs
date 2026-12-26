#include "ov002/code_020daedc.h"
#include "ov002/code_020da1d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205167c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_02101bac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

UnkStruct_020db248::UnkStruct_020db248() {
    mUnk_14 = 0;
    mUnk_1c = 0;
    mUnk_18 = 0;
    mUnk_20 = 0;
}

void CFieldActorEffectManage::func_v3(s32 a1) {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    s32 v5;

    v1 = mUnk_14;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_14 = 0;
    }
    v2 = mUnk_1c;
    if (v2 != 0) {
        func_02001124(v2);
        mUnk_1c = 0;
    }
    v3 = mUnk_18;
    if (v3 != 0) {
        func_02001124(v3);
        mUnk_18 = 0;
    }
    v4 = mUnk_20;
    if (v4 != 0) {
        func_02001124(v4);
        mUnk_20 = 0;
    }
    CActorManage::func_v3(a1);
    v5 = (u32) (a1 + 0x1f) >> 5;
    mUnk_14 = (s32 *) func_020010ec(v5, 4);
    mUnk_1c = (s32 *) func_020010ec(v5, 4);
    mUnk_18 = (s32 *) func_020010ec(v5, 4);
    mUnk_20 = (s32 *) func_020010ec(v5, 4);
}

struct Unkov002_020dafd4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_02012868(...);

void func_ov002_020dafd4(struct Unkov002_020dafd4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_02012868(a0);
    v1 = a0->mUnk_14;
    if (v1 != 0) {
        func_02001124((void *) v1);
        a0->mUnk_14 = 0;
    }
    v2 = a0->mUnk_1c;
    if (v2 != 0) {
        func_02001124((void *) v2);
        a0->mUnk_1c = 0;
    }
    v3 = a0->mUnk_18;
    if (v3 != 0) {
        func_02001124((void *) v3);
        a0->mUnk_18 = 0;
    }
    v4 = a0->mUnk_20;
    if (v4 == 0) {
        return;
    }
    func_02001124((void *) v4);
    a0->mUnk_20 = 0;
}

void CFieldActorEffectManage::func_v6(s32 a1) {
    u32 v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    s32 v5;
    u32 v6;

    if (!mUnk_08) {
        return;
    }
    v1 = mUnk_04;
    for (v2 = 0; v2 < v1; v2++) {
        v3 = mUnk_08[v2];
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        if (v3 && v3->mUnk_04_0 != 0 && ((mUnk_14[v4] | mUnk_1c[v4]) & (1 << v5)) != 0) {
            v3->func_v2(1);
        }
        v1 = mUnk_04;
    }
    v6 = 0;
    if ((u32) (v1 + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_1c[v6] = 0;
        v6++;
    } while (v6 < (u32) ((u32) (mUnk_04 + 0x1f) >> 5));
}

void CFieldActorEffectManage::func_v3() {
    u32 v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    s32 v5;
    u32 v6;

    if (!mUnk_08) {
        return;
    }
    v1 = mUnk_04;
    for (v2 = 0; v2 < v1; v2++) {
        v3 = mUnk_08[v2];
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        if (v3 && v3->mUnk_04_0 != 0 && ((mUnk_18[v4] | mUnk_20[v4]) & (1 << v5)) != 0) {
            v3->func_v3();
        }
        v1 = mUnk_04;
    }
    v6 = 0;
    if ((u32) (v1 + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_20[v6] = 0;
        v6++;
    } while (v6 < (u32) ((u32) (mUnk_04 + 0x1f) >> 5));
}

UnkStruct_02051784 *CFieldActorEffectManage::func_v9(s32 a1) {
    UnkStruct_02051784 *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 *v6;

    v1 = CActorEffectManage::func_v9(a1);
    v2 = func_02012e70((struct Unk02012e70 *) this, (struct Unk02051784Z *) v1);
    if (v2 >= 0) {
        v3 = mUnk_14;
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        v3[v4] = v3[v4] | (1 << v5);
        v6 = mUnk_18;
        v6[v4] = v6[v4] | (1 << v5);
    }
    return v1;
}

void func_ov002_020db248(struct Unk02012e70 *a0, UnkStruct_02051784 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70(a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_14;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void func_ov002_020db2ac(struct Unk02012e70 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70(a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_1c;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void func_ov002_020db310(struct Unk02012e70 *a0, UnkStruct_02051784 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70(a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_18;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void func_ov002_020db374(struct Unk02012e70 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = func_02012e70(a0, (struct Unk02051784Z *) a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = a0->mUnk_20;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

CFieldNormalState data_ov002_02126158;
