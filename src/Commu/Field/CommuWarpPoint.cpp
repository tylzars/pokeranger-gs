#include "Commu/Field/CommuField.h"

CActor *CCommuWarpPointManage::CreateActor() {
    return new CCommuWarpPoint;
}

CCommuWarpPoint::CCommuWarpPoint() {
    CActor *shadow;

    mSortOffsetY = -0x200;
    shadow = &mShadow;
    shadow->Disable();
}

CCommuWarpPointManage gCommuWarpPointManage;
