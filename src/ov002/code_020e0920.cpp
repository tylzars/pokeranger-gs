#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021006d4.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e08f8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020f88ac.h"
#include "unk_plain_types.h"
#include "ov002/code_020e0dc4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020646d4.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"

static inline BOOL func_ov002_020e0920_inline(CFieldContext *a0, Vec2 *a1) {
    CFieldPlayer *v1 = a0->func_v11(-1);
    UnkStruct_020f8854 *v2 = a0->mUnk_1df4;
    return v2->func_ov002_020f88ac(a0->func_v11(-1)->GetPosition(), a1, v1->mUnk_800, 6, NULL, NULL, NULL, 1);
}

void CFieldGetoffPokemonState::Enter(CFieldContext *context) {
    SoundManager *soundManager;
    PokeParam *pokemonParam;

    func_ov002_020f6224(&mActorDataLoader);
    mActorData = NULL;
    mState = 0;
    context->mUnk_1f64 = 0xbacf;
    soundManager = &gSoundManager;
    switch (context->func_v11(-1)->mUnk_83c) {
        case 0:
            mPokemonFileId = 0x761;
            mStreamIndex = 0xf3;
            pokemonParam = gPokeParamTable.GetEntry(0xb5);
            break;
        case 1:
            mPokemonFileId = 0x766;
            mStreamIndex = 0xf4;
            pokemonParam = gPokeParamTable.GetEntry(0xba);
            break;
        case 2:
            mPokemonFileId = 0x767;
            mStreamIndex = 0xf5;
            pokemonParam = gPokeParamTable.GetEntry(0xbb);
            break;
        case 3:
            mPokemonFileId = 0x7a9;
            soundManager->StartStreamTwin(0x17d, 0x40);
            pokemonParam = gPokeParamTable.GetEntry(0xfb);
            break;
    }
    mShadowScale = (pokemonParam->mShadowScale << 12) / 64;
    gSaveData.GetSaveValue_inline()->mUnk_2e = -1;
    context->func_v11(-1)->mUnk_83c = -1;
    mExitDirection = 0;
    Vec2 testPosition = *context->func_v11(-1)->GetPosition();
    testPosition.mX += 0xa000;
    testPosition.mY -= 0xa000;
    if (func_ov002_020e0920_inline(context, &testPosition)) {
        testPosition = *context->func_v11(-1)->GetPosition();
        testPosition.mX -= 0xa000;
        testPosition.mY -= 0xa000;
        if (func_ov002_020e0920_inline(context, &testPosition)) {
            testPosition = *context->func_v11(-1)->GetPosition();
            testPosition.mX += 0xc000;
            testPosition.mY += 0x10000;
            if (func_ov002_020e0920_inline(context, &testPosition)) {
                testPosition = *context->func_v11(-1)->GetPosition();
                testPosition.mX -= 0xc000;
                testPosition.mY += 0x10000;
                if (func_ov002_020e0920_inline(context, &testPosition)) {
                    mExitDirection = 0;
                } else {
                    mExitDirection = 3;
                }
            } else {
                mExitDirection = 2;
            }
        } else {
            mExitDirection = 1;
        }
    } else {
        mExitDirection = 0;
    }
    context->func_v11(-1)->func_v35();
}

CFieldGetoffPokemonState gFieldGetoffPokemonState;

static inline BOOL func_ov002_020e0dc4_inline(CFieldActor *a) {
    return a->mUnk_7e0 != 0;
}

static inline void func_ov002_020e0dc4_inline2(CActorManage *a, CFieldActor *b) {
    a->func_v5(b);
}

static inline void func_ov002_020e0dc4_inline3(struct UnkStruct_020d3894 *a, s32 b, s32 c, s32 d) {
    struct Vec2 v;

    v.mX = b;
    v.mY = c;
    a->func_ov002_020d3bb0(v, d);
}

void CFieldGetoffPokemonState::Proc(CFieldContext *context, s32 frameStep) {
    if (mState <= 4) {
        func_ov002_020e0dc4_inline3(&context->mUnk_b0, 0, 0, 0x3000);
    }
    switch (mState) {
        case 0:
            mState = 1;
            break;
        case 1:
            if (mActorDataLoader.func_ov002_020f6258(&context->mUnk_1ea4, mPokemonFileId, 3, 5, 0, 0, 0, 0, 0, 0) !=
                0) {
                mState = 2;
            }
            break;
        case 2:
            if (mActorDataLoader.func_ov002_020f62f8() == 0) {
                return;
            }
            mActorData = mActorDataLoader.mUnk_24;
            mState = 3;
            break;
        case 3:
            mPokemonActor = gFieldEventActorManage.AddActor(NULL, 1);
            mPokemonActor->SetPosition(context->func_v11(-1)->GetPosition());
            mPokemonActor->SetData(mActorData, NULL);
            mPokemonActor->func_ov002_020e71a8_inline(mShadowScale);
            mPokemonActor->func_v5(1, 0);
            mPokemonActor->SetFacingAngle(0);
            mPokemonActor->SetFacingMode(1, NULL);
            mState = 4;
            break;
        case 4:
            if (context->mUnk_b0.mUnk_40.mX == 0 && context->mUnk_b0.mUnk_40.mY == 0) {
                mState = 5;
            }
            break;
        case 5: {
            mPokemonActor->Enable();
            struct Vec2 goal = *mPokemonActor->GetPosition();
            switch (mExitDirection) {
                case 0:
                default:
                    goal.mX += 0xa000;
                    goal.mY -= 0xa000;
                    break;
                case 1:
                    goal.mX -= 0xa000;
                    goal.mY -= 0xa000;
                    break;
                case 2:
                    goal.mX += 0xc000;
                    goal.mY += 0x10000;
                    break;
                case 3:
                    goal.mX -= 0xc000;
                    goal.mY += 0x10000;
                    break;
            }
            mPokemonActor->StartMoveBySpeed(&goal, 0x2000);
            mPokemonActor->func_v5(2, 0);
            (context->func_v11(-1))->func_ov002_0210107c();
            context->func_v11(-1)->func_v5(1, 1);
            context->func_v11(-1)->mHeightMotion.mBaseHeight = 0;
            context->func_v11(-1)->SetFacingAngle(0x4000);
            data_ov002_0212981c.func_ov002_020ea78c(context->func_v11(-1)->GetPosition());
            data_ov002_02129858.func_ov002_020eb454(context->func_v11(-1)->GetPosition());
            CActor *partnerPokemon = context->mUnk_12c;
            if (partnerPokemon != NULL) {
                partnerPokemon->SetPosition(context->func_v11(-1)->GetPosition());
            }
            context->mUnk_2184->SetButtonVariant(0);
            context->func_v11(-1)->mDrawImp.ClearAfterimages();
            context->func_v11(-1)->mDrawImp.ClearOutline();
            context->func_v11(-1)->mHeightMotion.StartAccelerated(0x1a000, 0, -0x3000, 0x333);
            context->func_v11(-1)->func_v5(0x100, 0);
            gSoundManager.StartSeqArc(8);
            CFieldPlayer *player = context->func_v11(-1);
            context->mUnk_1dfc.DeleteData(player->mUnk_820);
            CFieldPlayer *clearedPlayer = context->func_v11(-1);
            clearedPlayer->mUnk_820 = NULL;
            CFieldPlayer *secondPlayer = context->func_v11(-1);
            context->mUnk_1dfc.DeleteData(secondPlayer->mUnk_824);
            CFieldPlayer *secondClearedPlayer = context->func_v11(-1);
            secondClearedPlayer->mUnk_824 = NULL;
            context->func_ov002_020da258();
            mState = 6;
            break;
        }
        case 6:
            if (mPokemonActor->IsMoving() != 0) {
                return;
            }
            mPokemonActor->func_v5(1, 0);
            mPokemonActor->SetFacingAngle((u16) ((mExitDirection & 1) != 0 ? 0x6000 : 0x2000));
            mState = 7;
        case 7:
            if (context->func_v11(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            context->func_v11(-1)->mHeightMotion.mBaseHeight = 0;
            context->func_v11(-1)->func_v5(0x200, 0);
            mWaitFrames = 0;
            mState = 8;
            (context->func_v11(-1))->func_ov002_020f7a40(1, 0);
            break;
        case 8:
            if (mWaitFrames++ <= 10) {
                return;
            }
            context->func_v11(-1)->func_v5(1, 0);
            mState = 9;
            gMessageWindow.SetMessageParam(0, mStreamIndex);
            gMessageWindow.StartMessage(0x100010e, 25, 0, 1, 0, 1, 1, 0);
            break;
        case 9:
            if (gMessageWindow.IsMessageActive() != 0) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mState = 10;
            break;
        case 10:
            mPokemonActor->func_v5(2, 0);
            mPokemonActor->func_v22(context->mUnk_b0.mUnk_70);
            gSoundManager.StartStreamTwin(mStreamIndex, 0x40);
            mState = 11;
            gSoundManager.StopSeq(60);
            break;
        case 11:
            if (!func_ov002_020e0dc4_inline(mPokemonActor)) {
                mState = 12;
            }
            break;
        case 12:
            func_ov002_020e0dc4_inline2(&gFieldEventActorManage, mPokemonActor);
            context->mUnk_1ea4.DeleteAllData();
            mState = 13;
            break;
        case 13:
            if (context->func_ov002_020da304() != 0) {
                return;
            }
            context->mUnk_1f64 = context->func_v16() | 0x30 | 0xc0000;
            mState = 14;
            break;
        case 14:
            context->func_v11(-1)->mUnk_828 = 0;
            context->mUnk_1f18 = 1;
            context->mUnk_1f1c = 0;
            gSoundManager.func_02021bb4();
            if (gSoundManager.HasStoredSeq()) {
                gSoundManager.LoadStoredSeqGroup();
                gSoundManager.StartStoredSeq(0);
            } else {
                gSoundManager.RestoreMapSeqGroup();
                gSoundManager.StartMapSeq(0);
            }
            (context->func_v11(-1))->func_ov002_020f7724(0x1cc, 0x18);
            context->mUnk_b0.func_ov002_020d3bc8();
            break;
    }
}

void CFieldGetoffPokemonState::Leave(CFieldContext *context) {
    context->func_v11(-1)->mUnk_7f8 = 0x1ccc;
    CFieldPlayer *player = context->func_v11(-1);
    player->mUnk_7f8 = player->mUnk_7fc;
}

void CFieldGetoffPokemonState::DrawState() {}
