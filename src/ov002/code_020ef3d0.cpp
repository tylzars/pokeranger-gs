#include "ov002/code_020ef3d0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020ea39c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204e55c.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"

static inline s32 func_ov002_020ef150_dist(CActor *a0, CActor *obj) {
    Vec2 d = *obj->GetPosition();
    Vec2 *o = a0->GetPosition();
    d.mX -= o->mX;
    d.mY -= o->mY;
    return ComputeApproxLength(d.mX, d.mY);
}

static inline BOOL func_ov002_020ef150_valid(ActorIterator *it) {
    return it->mIndex >= 0;
}

CFieldTargetObjectSwitchPress::CFieldTargetObjectSwitchPress() {}

void CFieldTargetObjectSwitchPress::func_v2(s32 frames) {
    CFieldTargetObject *obj = this;
    obj->CActor::func_v2(frames);
    obj->func_v30(frames);
}

s32 CFieldTargetObjectSwitchPress::func_v30(s32 frames) {
    if (CFieldTargetObject::func_v30(frames) != 0) {
        if (mEnabled != 0) {
            mUnk_818.mUnk_18 = mUnk_818.mUnk_18 & ~2;
        }
        mUnk_874_0 = FALSE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::func_v33(s32 seqArcIndex) {
    if (CFieldTargetObject::func_v33(0x1e8) != 0) {
        if (mEnabled != 0) {
            mUnk_818.mUnk_18 = mUnk_818.mUnk_18 | 2;
        }
        mUnk_874_0 = TRUE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::func_v34(s32 seqArcIndex) {
    if (CFieldTargetObject::func_v34(-1) != 0) {
        if (mEnabled != 0) {
            mUnk_818.mUnk_18 = mUnk_818.mUnk_18 | 2;
        }
        mUnk_874_0 = TRUE;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::func_v35(s32 seqArcIndex) {
    if (CFieldTargetObject::func_v35(-1) != 0) {
        if (mEnabled != 0) {
            mUnk_818.mUnk_18 = mUnk_818.mUnk_18 | 2;
        }
        mUnk_874_0 = TRUE;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchPress::func_v50(CFieldContext *context, s32 commuState, CCommuDataManager *commuData) {
    if (commuState == func_v52()) {
        return;
    }
    switch (commuState) {
        case 0:
            func_v35(-1);
            break;
        case 1:
            func_v33(-1);
            break;
        case 2:
            func_v34(-1);
            break;
    }
}

void CFieldTargetObjectSwitchPress::func_v49(CFieldContext *context, CCommuDataManager *commuData) {
    UpdatePressed(context);
}

void CFieldTargetObjectSwitchPress::UpdatePressed(CFieldContext *context) {
    CFieldTargetObject *obj = this;
    if (obj->func_v52() == 2) {
        return;
    }
    BOOL isPressed = FALSE;
    if (context->mCommuPlayerManage != NULL) {
        ActorIterator iterator;
        iterator.Init(context->mCommuPlayerManage);
        while (func_ov002_020ef150_valid(&iterator)) {
            CActor *player = iterator.Next();
            if (player && player->mEnabled && func_ov002_020ef150_dist(obj, player) <= 0xc000) {
                isPressed = TRUE;
                break;
            }
        }
    } else {
        if (func_ov002_020ef150_dist(obj, context->GetPlayer(isPressed - 1)) <= 0xc000) {
            isPressed = TRUE;
        } else {
            CActor *companion = context->GetCompanions(-1)->mFollowers[0];
            if (companion && companion->mEnabled && func_ov002_020ef150_dist(obj, companion) <= 0xc000) {
                isPressed = TRUE;
            }
        }
    }
    if (isPressed) {
        obj->func_v33(-1);
        return;
    }
    obj->func_v35(-1);
}

CFieldTargetObjectSwitchPress::~CFieldTargetObjectSwitchPress() {}
