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
#include "main/scene_ids.h"

void CCommuFieldClearState::Enter(CFieldContext *a1) {
    if (gCommuData.mExitKind == 2) {
        mUnk_10 = 6;
    } else {
        mUnk_10 = 0;
    }
    gCommuDataManager->SendFieldSignal(4);
    mUnk_14 = 0;
}

static inline s32 func_ov002_02110fd4_inline(CCommuDataManager *a, s32 b) {
    if (b < 0) {
        b = a->GetAid();
    }
    return gCommuData.mSyncSteps[b];
}

void CCommuFieldClearState::Proc(CFieldContext *a1, s32 a2) {
    ScreenFaders *v0 = &gScreenFaders;
    CCommuDataManager *v1;
    s32 v2;
    s32 i;

    a1->GetPlayer(-1);
    v1 = GetCommuDataManager();
    switch (mUnk_10) {
        case 0:
            gCommuData.mSyncSteps[v1->GetAid()] = 1;
            mUnk_10 = 5;
            break;
        case 5:
            v2 = 0;
            if (v1->IsDisconnected() != 0) {
                mUnk_10 = 6;
                break;
            }
            if (v1->GetAid() == 0) {
                if (v1->GetPlayerMode(0) != 5) {
                    for (i = 1; i < 4; i++) {
                        if (v1->IsConnected(i) != 0) {
                            if (gCommuData.mPlayerCommands[i].mCommand != 0x13 ||
                                func_ov002_02110fd4_inline(v1, i) != 1) {
                                break;
                            }
                        }
                    }
                    if (i >= 4) {
                        SetRequest(5, 0);
                    }
                } else {
                    v2 = 1;
                }
            } else if (v1->GetPlayerMode(0) == 5) {
                v2 = 1;
            } else {
                SetRequest(5, 0);
            }
            if (v2 == 0) {
                break;
            }
            if (v0->IsFading(0) != 0) {
                break;
            }
            gCommuData.mSyncSteps[v1->GetAid()] = 0;
            if (a1->mNextSceneId < 0) {
                a1->mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_RESULT;
            }
            mUnk_10 = 8;
            break;
        case 6:
            v1->Disconnect();
            mUnk_10 = 7;
        case 7:
            if (v1->IsIdle() == 0) {
                break;
            }
            if (v0->IsFading(0) != 0) {
                break;
            }
            gCommuData.mSyncSteps[v1->GetAid()] = 0;
            if (a1->mNextSceneId < 0) {
                a1->mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_RESULT;
            }
            mUnk_10 = 8;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
            break;
    }
}

void CCommuFieldClearState::Leave(CFieldContext *a1) {
    a1->mJumpMapId = 0xffff;
    a1->mJumpStartPoint = 0;
    a1->mJumpX = 0;
    a1->mJumpY = 0;
}

void CCommuFieldClearState::DrawState() {}

CCommuFieldClearState data_ov002_0212c878;
