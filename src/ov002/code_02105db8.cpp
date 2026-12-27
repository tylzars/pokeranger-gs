#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

CFieldUpper data_ov002_02129980;

typedef s32 (*FN)(...);

CFieldNpc::CFieldNpc() {
    mTouchOffsetX = -0xe;
    mTouchOffsetY = -0x1e;
    mTouchWidth = 0x1c;
    mTouchHeight = 0x28;
    mUnk_7f4.mX = 0;
    mUnk_7f4.mY = 0;
    mTouchRadius = 0x8000;
    mTouchable.mUnk_04 = this;
    mTouchable.mUnk_0c = 0x6000;
    mScriptRunner.Init(mScriptStack, 0x20);
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldNpc::func_v4() {
    mTouchOffsetX = -0xe;
    mTouchOffsetY = -0x1e;
    mTouchWidth = 0x1c;
    mTouchHeight = 0x28;
    mUnk_7f4.mX = 0;
    mUnk_7f4.mY = 0;
    mTouchRadius = 0x8000;
    mTouchable.mUnk_0c = 0x6000;
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldActor::func_ov002_02106004() {
    CFieldNpc *v2;

    v2 = (CFieldNpc *) this;
    v2->mUnk_81c.mUnk_04 = this;
    v2->mUnk_81c.mUnk_08.mUnk_00 = -0x8000;
    v2->mUnk_81c.mUnk_08.mUnk_04 = -0x8000;
    v2->mUnk_81c.mUnk_08.mUnk_08 = 0x10000;
    v2->mUnk_81c.mUnk_08.mUnk_0c = 0x10000;
    v2->mUnk_81c.mUnk_1c = 1;
    gNpcCollisions.AddShape(&v2->mUnk_81c);
}

void CFieldNpc::func_v2(s32 a1) {
    s32 v1;
    CFieldContext *v2;

    CFieldActor::func_v2(a1);
    v1 = GetPosition()->mY;
    mUnk_81c.mUnk_08.mUnk_00 = GetPosition()->mX - 0x8000;
    mUnk_81c.mUnk_08.mUnk_04 = v1 - 0x8000;
    mUnk_81c.mUnk_08.mUnk_08 = 0x10000;
    mUnk_81c.mUnk_08.mUnk_0c = 0x10000;
    mUnk_81c.mUnk_1c = 0x1;
    v2 = gFieldContext;
    if (v2->mStateId != 1) {
        return;
    }
    Vec2 p = v2->mCamera.mCenter;
    if (AbsValue(p.mX - GetPosition()->mX) >= 0xc0000) {
        return;
    }
    if (AbsValue(p.mY - GetPosition()->mY) >= 0xa0000) {
        return;
    }
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

void CFieldNpc::SetTouchRect(s32 a1, s32 a2, s16 a3, s16 a4) {
    mTouchOffsetX = a1;
    mTouchOffsetY = a2;
    mTouchWidth = a3;
    mTouchHeight = a4;
    if (a3 != 0 && a4 != 0) {
        if (a3 <= a4) {
            a3 = a4;
        }
        mTouchRadius = a3 << 0xc;
        return;
    }
    mTouchRadius = 0;
}

static inline BOOL func_ov002_021061a4_inline(s32 a, s32 b, s32 c, s32 d, const struct Vec2 &e) {
    if (e.mX >= a && e.mX < a + c && e.mY >= b && e.mY < b + d) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldNpc::IsTouchHit(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    GetPosition();
    v1 = GetPosition()->mX + (mTouchOffsetX << 0xc);
    v2 = GetPosition()->mY + (mTouchOffsetY << 0xc);
    v3 = mTouchWidth << 0xc;
    v4 = mTouchHeight << 0xc;
    return func_ov002_021061a4_inline(v1, v2, v3, v4, Unk020031acB(a1, a2));
}

s32 CFieldNpc::OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mStateId == 1 && a1->mNextStateId == 0) {
        if ((a1->GetPlayer(-1)->mMoveState == 0 || a1->GetPlayer(-1)->mMoveState == 1 ||
             a1->GetPlayer(-1)->mMoveState == 2) &&
            (a1->GetPlayer(-1)->mRideKind < 0 || a1->GetPlayer(-1)->mRideActionState == 0)) {
            struct Vec2 v1;
            struct UnkS32x4 v3;
            struct UnkS32x4 v2;

            WorldToScreen(&a1->mCamera.mCamera.mPos, GetPosition(), &v1);
            v3.mUnk_00 = v1.mX + (mTouchOffsetX << 0xc);
            v3.mUnk_04 = v1.mY + (mTouchOffsetY << 0xc);
            v3.mUnk_08 = mTouchWidth << 0xc;
            v3.mUnk_0c = mTouchHeight << 0xc;
            v2.mUnk_00 = 0x10000;
            v2.mUnk_04 = 0x18000;
            v2.mUnk_08 = 0xe0000;
            v2.mUnk_0c = 0x98000;
            if (DoRectsOverlap(&v3, &v2) != 0) {
                func_ov002_021063d8(a1);
            }
        }
    }
    return 1;
}

s32 CFieldNpc::OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

void CFieldNpc::OnTouchExited(CFieldContext *a1, s32 a2, s32 a3) {}

s32 CFieldNpc::func_ov002_021063d8(CFieldContext *a1) {
    struct ScriptBlock *v1;
    char v2[0x20];

    if (a1->mStateId == 1) {
        if ((a1->GetPlayer(-1)->mMoveState == 0 || a1->GetPlayer(-1)->mMoveState == 1 ||
             a1->GetPlayer(-1)->mMoveState == 2) &&
            (a1->GetPlayer(-1)->mRideKind < 0 || a1->GetPlayer(-1)->mRideActionState == 0)) {
            v1 = a1->mNpcScript.GetScriptBlock();
            if (v1) {
                *--mScriptRunner.mStackTop = mUnk_08;
                OS_SPrintf(v2, "Touch%03d", mUnk_83c);
                mScriptRunner.RunNamedFunction(v1, v2, 1);
            }
        }
    }
    return 1;
}

typedef s32 (*FN)(...);
