#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"

void CCommuFieldMapJumpState::Enter(CFieldContext *a1) {
    mUnk_10 = 0;
    a1->mActiveFlags = 0xcbaff;
}

void CCommuFieldMapJumpState::Proc(CFieldContext *a1, s32 a2) {
    ScreenFaders *v0 = &gScreenFaders;
    CCommuPlayer *v1;
    CCommuDataManager *v2;
    s32 v4;
    struct Vec2 *v5;
    struct Vec2 *v6;
    class CCommuFieldUpper *v7;
    s32 *v8;

    v1 = (CCommuPlayer *) a1->GetPlayer(-1);
    v2 = gCommuDataManager;
    v4 = v2->GetAid();
    switch (mUnk_10) {
        case 0:
            v0->StartFadeOut(0, 0xf, 1);
            v0->StartFadeOut(1, 0xf, 1);
            mUnk_10 = 1;
            break;
        case 1:
            if (v0->IsFading(0) == 0) {
                mUnk_10 = 2;
            }
            break;
        case 2:
            gBinaryFileLoadManage->CancelAllLoads();
            gBinaryFileLoadManage->SetAsync(0, "CommuFieldMapJumpState.cpp", 0x55, __FUNCTION__);
            a1->JumpToStartPoint(a1->mJumpMapId, a1->mJumpStartPoint, v2);
            mUnk_10 = 3;
            a1->RestoreTargetStates(v2);
            v5 = (v1->GetPosition());
            v1->mUnk_894.mX = v5->mX;
            v1->mUnk_894.mY = v5->mY;
            v6 = (v1->GetPosition());
            v1->mMover.mGoal.mX = v6->mX;
            v1->mMover.mGoal.mY = v6->mY;
            v7 = ((CCommuContext *) a1)->mCommuUpper;
            if (v7 != 0) {
                v7->ReloadMapScreen();
                v8 = (int *) (v1->GetPosition());
                v7->ScrollMapTo(*v8 >> 0xc, v1->GetPosition()->mY >> 0xc);
            }
            gBinaryFileLoadManage->SetAsync(1, "CommuFieldMapJumpState.cpp", 0x6c, __FUNCTION__);
            mUnk_10 = 3;
            break;
        case 3:
            if (v2->GetPlayerMode(v4) != 1) {
                SetRequest(1, 0);
                gCommuData.mRequestArg = a1->mJumpMapId & 0xff;
                if (v4 == 0) {
                    return;
                }
                gCommuData.mPlayerCommands[v4].mCommand = 0;
                SetLocalCommand(v4, 0, 0);
                return;
            }
            func_ov002_02110f48();
            break;
        case 4:
            if (v0->IsFading(0) == 0) {
                mUnk_10 = 5;
            }
            break;
        case 5:
            a1->mNextStateId = 1;
            a1->mNextStateArg = 0;
            break;
    }
}

void CCommuFieldMapJumpState::Leave(CFieldContext *a1) {
    a1->mJumpMapId = 0xffff;
    a1->mJumpStartPoint = 0;
    a1->mJumpX = 0;
    a1->mJumpY = 0;
    gCommuDataManager->mElapsedFrames = 1;
}

void CCommuFieldMapJumpState::func_ov002_02110f48() {
    gScreenFaders.StartFadeIn(0, 0x10, 1);
    gScreenFaders.StartFadeIn(1, 0x10, 1);
    mUnk_10 = 4;
}

void CCommuFieldMapJumpState::DrawState() {}

CCommuFieldMapJumpState data_ov002_0212c858;
