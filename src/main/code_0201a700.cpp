#include "main/code_02013b3c.h"

CMenuComponent::CMenuComponent() {
    mVisible = 0;
    mMenu = 0;
    mManager = 0;
}

CMenuComponent::~CMenuComponent() {}

s32 CMenuComponent::Contains(struct Unk020031ac *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mX;
    v2 = a1->mUnk_00;
    if (v2 >= v1 && v2 < v1 + mWidth) {
        v3 = mY;
        v4 = a1->mUnk_04;
        if (v4 >= v3 && v4 < v3 + mHeight) {
            return 1;
        }
    }
    return 0;
}

void CMenuComponent::func_v5() {}
