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
#include "ov002/code_0211192c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "ov002/code_020db61c.h"
#include "main/code_02012fcc.h"
#include "main/code_02062d28.h"
#include "main/scene_ids.h"

void CCommuFieldToCaptureState::Enter(CFieldContext *a1) {
    mUnk_10 = 0;
}

void CCommuFieldToCaptureState::Proc(CFieldContext *a1, s32 a2) {
    ScreenFaders *v0 = &gScreenFaders;
    CCommuDataManager *v1;
    s32 v3;
    s32 v4;
    s32 v5;

    a1->GetPlayer(-1);
    v1 = gCommuDataManager;
    v5 = v1->GetAid();
    v3 = ((CCommuContext *) a1)->mCaptureTarget;
    v4 = ((CCommuContext *) a1)->mCapturePokemonId;
    switch (mUnk_10) {
        case 0:
            struct CommuPlayerStatus *q = &gCommuData.mPlayerStatuses[v5];
            q->mKindAndTime = q->mKindAndTime & ~0xff000000 | 0x7000000;
            q->mArg = v3;
            func_ov002_02111950();
            break;
        case 1:
            if (v0->IsFading(0) != 0) {
                break;
            }
            mUnk_10 = 2;
        case 2:
            if (v1->GetPlayerMode(v5) != 2) {
                v1->RequestCapture(v3);
                struct CaptureData *d = &gCaptureData;
                InitCaptureData(d);
                gCaptureData.AddPokemon((u16) v4, 0, 0, 0);
                struct CaptureSetup *f = &gCaptureData.mSetup;
                if (((CCommuContext *) a1)->mIsFinalCapture != FALSE) {
                    f->mFlags |= 1;
                }
                s32 x = 0;
                if (v4 == 3) {
                    x = 1;
                }
                d->mSetup.mSeqKind = x;
                d->mPlayerCount = v1->CountConnected();
                d->mOwnAid = v5;
                for (u32 i = 0; i < 4; i++) {
                    if (v1->IsConnected(i) != 0) {
                        s32 j = i;
                        d->mPlayers[j].mPartyCount = 1;
                        d->mPlayers[j].mPartyPokemonIds[0] = gCommuData.mPlayers[j].mPokemonId;
                    }
                }
                struct CapturePlayerEntry *e = &d->mPlayers[v5];
                e->mGaugeValue = a1->GetGauge(-1);
                e->mGaugeMax = a1->GetPlayerGaugeMax(-1);
                e->mSecondGaugeValue = a1->GetSecondGauge(-1);
                e->mSecondGaugeMax = a1->GetPlayerSecondGaugeMax(-1);
                struct CaptureSetup *g = &d->mSetup;
                g->mUnk_02 = a1->GetCaptureBgIndex();
                g->mSeqKind = ((CCommuContext *) a1)->GetCaptureSeqKind();
                ((CCommuPlayer *) a1->GetPlayer(-1))->SetCapturing();
                break;
            }
            if (a1->mNextSceneId < 0) {
                a1->mNextSceneId = SCENE_ID_COMMU_CAPTURE;
            }
            mUnk_10 = 5;
            break;
        case 3:
            if (v1->GetPlayerMode(v5) != 2) {
                break;
            }
            if (a1->mNextSceneId < 0) {
                a1->mNextSceneId = SCENE_ID_COMMU_CAPTURE;
            }
            mUnk_10 = 5;
            break;
        case 4:
            if (v0->IsFading(0) == 0) {
                mUnk_10 = 5;
            }
            break;
        case 5:
            break;
    }
}

void CCommuFieldToCaptureState::Leave(CFieldContext *a1) {
    a1->mJumpMapId = 0xffff;
    a1->mJumpStartPoint = 0;
    a1->mJumpX = 0;
    a1->mJumpY = 0;
}

void CCommuFieldToCaptureState::func_ov002_02111950() {
    gScreenFaders.StartFadeOut(0, 0xf, 1);
    gScreenFaders.StartFadeOut(1, 0xf, 1);
    gSoundManager.StartSeqArc(0x1f9);
    mUnk_10 = 1;
}

void CCommuFieldToCaptureState::DrawState() {}

CCommuFieldToCaptureState data_ov002_0212c8c0;
