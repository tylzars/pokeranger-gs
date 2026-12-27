#include "ov002/code_02101bac.h"

CFieldActorEffectManage::CFieldActorEffectManage() {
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
        FreeMemory(v1);
        mUnk_14 = 0;
    }
    v2 = mUnk_1c;
    if (v2 != 0) {
        FreeMemory(v2);
        mUnk_1c = 0;
    }
    v3 = mUnk_18;
    if (v3 != 0) {
        FreeMemory(v3);
        mUnk_18 = 0;
    }
    v4 = mUnk_20;
    if (v4 != 0) {
        FreeMemory(v4);
        mUnk_20 = 0;
    }
    CActorManage::func_v3(a1);
    v5 = (u32) (a1 + 0x1f) >> 5;
    mUnk_14 = (s32 *) AllocMemory(v5, 4);
    mUnk_1c = (s32 *) AllocMemory(v5, 4);
    mUnk_18 = (s32 *) AllocMemory(v5, 4);
    mUnk_20 = (s32 *) AllocMemory(v5, 4);
}

void CFieldActorEffectManage::ReleaseActors() {
    s32 *v1;
    s32 *v2;
    s32 *v3;
    s32 *v4;

    CActorManage::ReleaseActors();
    v1 = mUnk_14;
    if (v1 != 0) {
        FreeMemory(v1);
        mUnk_14 = 0;
    }
    v2 = mUnk_1c;
    if (v2 != 0) {
        FreeMemory(v2);
        mUnk_1c = 0;
    }
    v3 = mUnk_18;
    if (v3 != 0) {
        FreeMemory(v3);
        mUnk_18 = 0;
    }
    v4 = mUnk_20;
    if (v4 == 0) {
        return;
    }
    FreeMemory(v4);
    mUnk_20 = 0;
}

void CFieldActorEffectManage::func_v6(s32 a1) {
    u32 v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    s32 v5;
    u32 v6;

    if (!mActors) {
        return;
    }
    v1 = mCapacity;
    for (v2 = 0; v2 < v1; v2++) {
        v3 = mActors[v2];
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        if (v3 && v3->mEnabled != 0 && ((mUnk_14[v4] | mUnk_1c[v4]) & (1 << v5)) != 0) {
            v3->func_v2(1);
        }
        v1 = mCapacity;
    }
    v6 = 0;
    if ((v1 + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_1c[v6] = 0;
        v6++;
    } while (v6 < ((mCapacity + 0x1f) >> 5));
}

void CFieldActorEffectManage::func_v3() {
    u32 v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    s32 v5;
    u32 v6;

    if (!mActors) {
        return;
    }
    v1 = mCapacity;
    for (v2 = 0; v2 < v1; v2++) {
        v3 = mActors[v2];
        v4 = v2 / 0x20;
        v5 = v2 % 0x20;
        if (v3 && v3->mEnabled != 0 && ((mUnk_18[v4] | mUnk_20[v4]) & (1 << v5)) != 0) {
            v3->func_v3();
        }
        v1 = mCapacity;
    }
    v6 = 0;
    if ((v1 + 0x1f) >> 5 == 0) {
        return;
    }
    do {
        mUnk_20[v6] = 0;
        v6++;
    } while (v6 < ((mCapacity + 0x1f) >> 5));
}

CActorEffect *CFieldActorEffectManage::AddEffect(s32 a1) {
    CActorEffect *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 *v6;

    v1 = CActorEffectManage::AddEffect(a1);
    v2 = FindActorIndex(this, v1);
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

void CFieldActorEffectManage::func_ov002_020db248(CActorEffect *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = FindActorIndex(this, a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = mUnk_14;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void CFieldActorEffectManage::func_ov002_020db2ac(CActorEffect *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = FindActorIndex(this, a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = mUnk_1c;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void CFieldActorEffectManage::func_ov002_020db310(CActorEffect *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = FindActorIndex(this, a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = mUnk_18;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}

void CFieldActorEffectManage::func_ov002_020db374(CActorEffect *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = FindActorIndex(this, a1);
    if (v1 < 0) {
        return;
    }
    v3 = v1 / 0x20;
    v2 = v1 % 0x20;
    v4 = mUnk_20;
    if (a2 != 0) {
        v4[v3] = v4[v3] | (1 << v2);
        return;
    }
    v4[v3] = v4[v3] & ~(1 << v2);
}
