#include "ov003/code_021018e4.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02053fac.h"
#include "ov003/code_02107b10.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_02012314.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02041f14.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"

CSkyCaptureAfterState::CSkyCaptureAfterState() {
    mUnk_08 = 0;
}

CSkyCaptureAfterState data_ov003_02125858;

static inline ActorAnim *CSkyCaptureAfterState_func_v0_entry(Unkov003_02126550 *a0, s32 a1, s32 a2) {
    ActorAnim *v1 = a0->mUnk_14[a1].mUnk_08;
    return &v1[a2];
}

void CSkyCaptureAfterState::Enter(CStaffrollContext *param_1) {
    param_1->mControls.func_ov003_02114a94();
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
    gCapturePokemonManage->RemoveAllPokemon();
    param_1->mCaptureContext->func_ov003_02117324();
    param_1->mCaptureContext->func_ov003_021173fc();
    UnkStruct_02113da0 *sub = &param_1->mAreaMessage;
    param_1->mPlayer.mAngle = 0;
    CActor *actor = &sub->mUnk_1d4;
    sub->mUnk_1d4.SetPositionXY(actor->GetPosition()->mX, -0x12000);
    sub->mUnk_424 = -1;
    param_1->mFlags |= 0x400;
    param_1->mFlags &= ~0x2000;
    struct CaptureOutcome *save = &gCaptureData.mOutcome;
    SaveData *player = &gSaveData;
    Unkov003_02126550 *table = &data_ov003_02126550;
    if (save->mResult == 1) {
        for (s32 i = 0; i < 10; i++) {
            for (s32 j = 0; j < table->mUnk_14[i].mUnk_00; j++) {
                PokeParam *pokemon =
                    gPokeParamTable.GetEntry(CSkyCaptureAfterState_func_v0_entry(table, i, j)->mDirectionKind);
                player->AddCaptureCount(pokemon->mBrowserNumber, 1);
                if (save->mRecordUpdate.mUnk_09 == 6 && player->GetBrowserState(pokemon->mBrowserNumber) != 6) {
                    player->AddCustomPoints(1);
                }
                player->SetBrowserState(pokemon->mBrowserNumber, save->mRecordUpdate.mUnk_09, 0);
            }
        }
        player->SetLevel(save->mRecordUpdate.mUnk_04);
        player->SetLevelPoints(save->mRecordUpdate.mUnk_00);
        player->func_0205db34(save->mRecordUpdate.mUnk_0a);
        if (param_1->mMode == SKY_MODE_SKY) {
            CSkyEnemyObject *partner = param_1->mPlayer.mUnk_2bc;
            partner->Disable();
            player->AddPokePortId(partner->mPokePortId & 0xff);
        }
    } else {
        player->func_0205db34(0);
        for (s32 i = 0; i < 10; i++) {
            for (s32 j = 0; j < table->mUnk_14[i].mUnk_00; j++) {
                player->SetBrowserState(
                    gPokeParamTable.GetEntry(CSkyCaptureAfterState_func_v0_entry(table, i, j)->mDirectionKind)
                        ->mBrowserNumber,
                    2, 0);
            }
        }
    }
    param_1->mPlayer.mUnk_2b0 = save->mRecordUpdate.mUnk_06;
    param_1->mPlayer.mUnk_2ac = save->mRecordUpdate.mUnk_05;
    param_1->mPlayer.func_ov003_0210d978(0);
    func_ov003_02107e10()->StopSkills();
    mUnk_04 = 0;
    mUnk_08 = 0;
}

struct CapturePokemonSkillManage *func_ov003_02107e10(void) {
    return gCapturePokemonSkillManage;
}

void CSkyCaptureAfterState::Proc(CSkyContext *param_1, s32 a2) {
    CSkyContext *ctx = param_1;
    s32 v1;
    CPlayerGauge *v2;
    s32 v3;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            gEnvEffectManage.StartEffect(5, -1);
            v2 = gPlayerGauge;
            v2->mStateFrames = 0;
            v2->SetState(PLAYER_GAUGE_STATE_SHOWN);
            v2->SetSmall(TRUE);
            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
            ctx->mEnableFlags = 0xf3;
        case 1: {
            Unk020031acB pos(ctx->mPlayer.mUnk_698);
            Unk020031acB vel(ctx->mPlayer.mUnk_6a0);
            CSkyUpper *upper = &ctx->mUpper;
            if (ctx->mMode == SKY_MODE_SKY) {
                pos.mX = 0x80000;
                pos.mY = 0x78000;
                upper->func_ov003_02112b74(1);
            } else {
                *(Vec2 *) &pos = ctx->mPlayer.mUnk_698;
                if (ctx->mMapFileId != 0) {
                    upper->func_ov003_02112b74(3);
                } else {
                    upper->func_ov003_02112b74(2);
                }
            }
            ctx->mPlayer.func_ov003_0210cff4(pos, vel, -0x3c);
            gSkyCameras->StartPitchChange(0x38e, 0x3c);
            mUnk_04 = 2;
            break;
        }
        case 2:
            v3 = gSkyCameras[0].mPitchFrameCount != 0;
            if (v3 != 0) {
                return;
            }
            ctx->UploadObjFiles();
            if (ctx->mMode == SKY_MODE_SKY) {
                ctx->mNextState = SKY_STATE_NORMAL;
            } else {
                ctx->mNextState = SKY_STATE_EVENT_FLIGHT;
            }
            break;
    }
}

void CSkyCaptureAfterState::Leave(CSkyContext *a1) {}

void CSkyCaptureAfterState::Draw() {}
