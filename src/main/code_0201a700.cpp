#include "main/code_02013b3c.h"

CMenuComponent::CMenuComponent() {
    mUnk_04 = 0;
    mUnk_2c = 0;
    mUnk_30 = 0;
}

CMenuComponent::~CMenuComponent() {}

s32 CMenuComponent::func_v7(struct Unk020031ac *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_14;
    v2 = a1->mUnk_00;
    if (v2 >= v1 && v2 < v1 + mUnk_1c) {
        v3 = mUnk_18;
        v4 = a1->mUnk_04;
        if (v4 >= v3 && v4 < v3 + mUnk_20) {
            return 1;
        }
    }
    return 0;
}

void CMenuComponent::func_v5() {}
