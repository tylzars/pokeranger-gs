#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

CFieldToGameOverState::CFieldToGameOverState() {}

void CFieldToGameOverState::Enter(CFieldContext *a1) {
    class CFieldUpper *v1;
    ScreenFaders *fade = &gScreenFaders;

    v1 = a1->mUpper;
    v1->mIsReturnTimed = 0;
    v1->mReturnFrames = 0;
    a1->mUpper->mUsesFade = FALSE;
    if (fade->IsFadedOut(1) != 1 || fade->IsFading(1) != 0) {
        fade->StartFadeOut(1, 0xb4, 2);
    }
    fade->StartFadeOut(0, 0xb4, 2);
    a1->mActiveFlags = 0xcbaff;
    a1->mFramesPerUpdate = 2;
}

void CFieldToGameOverState::Leave(CFieldContext *a1) {}

static inline void AddPos(struct Vec2 *r, const struct Vec2 &p, const struct Vec2 &q) {
    r->mX = p.mX + q.mX;
    r->mY = p.mY + q.mY;
}

void CFieldToGameOverState::Proc(CFieldContext *a1, s32 a2) {
    Vec2 sp8;

    if (a1->GetPlayer(-1)->mUnk_7f4 == 3) {
        CFieldPlayer *v1 = (a1->GetPlayer(-1));
        const Vec2 &off = *(const Vec2 *) &v1->mUnk_834.mX;
        Vec2 *v2 = (v1->GetPosition());
        AddPos(&sp8, *v2, off);
        if (v1->mUnk_834.mX != 0 || v1->mUnk_834.mY != 0) {
            v1->mUnk_7f8 = 0xe00;
        }
        if (v1->HasAnim(v1->mUnk_84c) != 0) {
            v1->func_ov002_0210026c(a1->mUnk_1df4, &sp8, v1->mUnk_84c, 1, 1);
        } else {
            v1->func_ov002_0210026c(a1->mUnk_1df4, &sp8, 1, 1, 1);
        }
        v1->mUnk_7f4 = 3;
    }
    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    if (gScreenFaders.IsFading(1) != 0) {
        return;
    }
    if (a1->mMapKind == 1 || (a1->GetPlayer(-1)->mRideKind == 2 && gSaveData.GetSaveValue_inline()->mUnk_00_7 != 0)) {
        a1->SetScriptFunction("sGameOverSea", 1, 0);
    } else {
        a1->GetPlayer(-1)->func_ov002_0210107c();
        a1->SetScriptFunction("sGameOver", 1, 1);
    }
    a1->mNextStateId = 7;
    a1->mNextStateArg = 0;
}

void CFieldToGameOverState::DrawState() {}

CFieldToGameOverState data_ov002_02129244;
