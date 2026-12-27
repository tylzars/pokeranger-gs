#include "main/code_02013b3c.h"

CMenuComponent::CMenuComponent() {
    mVisible = 0;
    mMenu = NULL;
    mManager = NULL;
}

CMenuComponent::~CMenuComponent() {}

BOOL CMenuComponent::Contains(struct Unk020031ac *point) {
    s32 left;
    s32 pointX;
    s32 top;
    s32 pointY;

    left = mX;
    pointX = point->mUnk_00;
    if (pointX >= left && pointX < left + mWidth) {
        top = mY;
        pointY = point->mUnk_04;
        if (pointY >= top && pointY < top + mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}

void CMenuComponent::NopMenuComponent() {}
