#include "main/code_02013b3c.h"
#include "main/code_02005e20.h"
#include "code_0206c0ec.h"

CMenuComponent::CMenuComponent() {
    mVisible = 0;
    mMenu = NULL;
    mManager = NULL;
}

CMenuComponent::~CMenuComponent() {}

BOOL CMenuComponent::Contains(struct Vec2 *point) {
    s32 left;
    s32 pointX;
    s32 top;
    s32 pointY;

    left = mX;
    pointX = point->mX;
    if (pointX >= left && pointX < left + mWidth) {
        top = mY;
        pointY = point->mY;
        if (pointY >= top && pointY < top + mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}

void CMenuComponent::NopMenuComponent() {}
