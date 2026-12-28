#include "ov002/code_0211192c.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "code_02074a94.h"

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
