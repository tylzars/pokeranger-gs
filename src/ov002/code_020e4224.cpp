#include "ov002/code_020e4224.h"
#include "unk_plain_types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105db8.h"
#include "unk_virtuals.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e9be0.h"
#include "main/code_0200e724.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "types.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02026a44.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02025fc4.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e575c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "main/code_0200910c.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020e18b4.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012fe8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02010000.h"

CFieldTeleportState data_ov002_021290c4;

struct UnkS16x3 *func_ov002_020e4224(s32 a0) {
    struct UnkS16x3 *v1 = 0;

    if (gSaveData.mBlock->mUnk_32[gSaveData.mWordOffset].mUnk_00 >= 0x2a && a0 == 0x21) {
        v1 = &data_ov002_02121444[9];
    } else {
        for (u32 i = 0; i < 0xa; i++) {
            if (a0 == data_ov002_02121444[i].mUnk_00) {
                v1 = &data_ov002_02121444[i];
                break;
            }
        }
    }
    return v1;
}

CFieldTeleportState::CFieldTeleportState() {}

struct UnkS16x3 data_ov002_02121444[10] = {{5, 0x19, 0},     {0xb, 0x45, 1},  {0xf, 0x64, 2},  {0x11, 0x73, 1},
                                           {0x17, 0xb2, 1},  {0x1a, 0xec, 1}, {0x1e, 0xfb, 1}, {0x1f, 0x11f, 0},
                                           {0x21, 0x156, 1}, {0x21, 0x152, 0}};

void CFieldTeleportState::Enter(CFieldContext *a1) {
    CFieldPokemon *v1;
    struct UnkS16x3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    mUnk_08 = 0;
    MessageWindow *d = &gMessageWindow;
    a1->mActiveFlags = 0xcbaff;
    v1 = (CFieldPokemon *) a1->mNextStateArg;
    mUnk_58 = v1;
    v1->func_ov002_020f7764(0x7fca, -1);
    d->SetMessageParam(0, ((CFieldPokemon *) a1->mNextStateArg)->mPokeParam->mBrowserNumber);
    if ((u16) (a1->mMapKind + 0xfffe) <= 1) {
        v2 = func_ov002_020e4224(((u8 *) gFieldMapDataManage.GetRow(a1->mMapId))[1]);
        if (v2 != 0) {
            mUnk_5c = v2->mUnk_02;
            mUnk_60 = v2->mUnk_04;
        } else {
            mUnk_5c = -1;
            mUnk_60 = 0;
        }
    } else {
        mUnk_5c = -1;
        mUnk_60 = 0;
    }
    if (mUnk_5c >= 0) {
        d->StartMessage(0x100010e, 0x16, 0, 1, 0, 1, 1, 0);
        mUnk_04 = 1;
    } else {
        d->StartMessage(0x100010e, 0x11, 0, 1, 0, 1, 1, 0);
        mUnk_04 = 0;
    }
    gSaveData.SetSceneArg(0, (s16) mUnk_58->mPokemonId);
    gSaveData.SetSceneArg(1, 0);
    a1->mUpper->mUsesFade = TRUE;
    a1->mUpper->ChangeScreen(3, 0, 1, 0);
    a1->GetPlayer(-1)->func_v35();
    mUnk_6c = 0;
}

void CFieldTeleportState::Leave(CFieldContext *a1) {
    if (mUnk_58 && mUnk_08 != 0) {
        ActorData *v3 = mUnk_58->mData;
        a1->GetCompanions(-1)->RemoveFollower(mUnk_58);
        gSaveData.RemovePartyPokemon(mUnk_58->mUnk_08);
        CActorManage *manage = &data_ov002_0212981c;
        manage->func_v5(mUnk_58);
        a1->mPartyDataManage.DeleteData(v3);
    }
    mUnk_58 = 0;
    gFieldEventActorManage.RemoveAllActors();
    a1->mStateDataManage.DeleteAllData();
    if (mUnk_6c != 0) {
        gEnvEffectManage.FreeEffectTexture(0x7e);
        mUnk_6c = 0;
    }
    a1->mUpper->ChangeScreen(1, 0, 1, 0);
}

static inline void func_ov002_020e457c_inline(s32 a) {
    if (gSaveData.GetSaveValue_inline()->mShowsPartner) {
        data_ov002_0212981c.func_ov002_020eb058(a, 7);
    } else {
        data_ov002_0212981c.func_ov002_020eb058(a, 3);
    }
}

static inline void func_ov002_020e457c_inline2(CFieldActor *a, struct Vec2 b) {
    a->mUnk_7cc = b;
}

static inline s32 func_ov002_020e457c_inline3(CFieldContext *a, struct Vec2 *b) {
    CFieldPlayer *c = a->GetPlayer(-1);
    UnkStruct_020f8854 *d = a->mUnk_1df4;
    return d->func_ov002_020f88ac(a->GetPlayer(-1)->GetPosition(), b, c->mUnk_800, 6, NULL, NULL, NULL, 1);
}

static inline s32 func_ov002_020e457c_inline4(s32 a) {
    if (gEnvEffectManage.mCache.FinishTextureLoad(a) == TRUE &&
        gEnvEffectManage.mCache.FinishPaletteLoad(a + 1) == TRUE) {
        return 1;
    }
    return 0;
}

static inline BOOL func_ov002_020e457c_inline5(CFieldActor *a) {
    return a->mAnimPlayer.mCommandPos == 0;
}

static inline BOOL func_ov002_020e457c_inline6(CFieldActor *a) {
    return a->mUnk_7e0 != 0;
}

static inline void func_ov002_020e457c_inline7(CFieldActor *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

static inline void func_ov002_020e457c_inline8(ScreenFaders *a, s32 b, s32 c, s32 d) {
    if (a->IsFadedOut(b) != 1) {
        a->StartFadeOut(b, c, d);
    }
}

void CFieldTeleportState::Proc(CFieldContext *a, s32 b) {
    MessageWindow *p = &gMessageWindow;
    ScreenFaders *q = &gScreenFaders;

    switch (mUnk_04) {
        case 0:
            if (p->IsMessageActive() != 0) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_04 = 21;
            mUnk_58->mDrawImp.ClearOutline();
            break;
        case 1:
            if (p->IsMessageActive() != 0) {
                return;
            }
            if (p->UpdateChoice() != 0) {
                return;
            }
            if (p->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mUnk_04 = 2;
            } else {
                mUnk_04 = 21;
            }
            p->CloseMessageWindow();
            mUnk_58->mDrawImp.ClearOutline();
            break;
        case 2:
            func_ov002_020e457c_inline(1);
            gEnvEffectManage.SetupEffectTexture(0x7e, 1);
            func_ov002_020f6224(&mUnk_0c);
            if (mUnk_0c.func_ov002_020f6258(&a->mStateDataManage, mUnk_58->mData->mFileId, 0x3b, 5, 0, 0, 0, 0, 0, 0) !=
                0) {
                mUnk_04 = 3;
            }
            gSoundManager.LoadGroup(0x152);
            a->GetPlayer(-1)->SetFacingAngle(0x4000);
            break;
        case 3:
            if (mUnk_0c.func_ov002_020f62f8() == 0) {
                return;
            }
            mUnk_50 = mUnk_0c.mData;
            mUnk_04 = 4;
            break;
        case 4:
            mUnk_54 = gFieldEventActorManage.AddActor(NULL, 1);
            mUnk_54->SetPosition(a->GetPlayer(-1)->GetPosition());
            mUnk_54->mHeightMotion.mBaseHeight = mUnk_58->mHeightMotion.mBaseHeight + mUnk_58->mHeightMotion.mOffset;
            mUnk_54->SetData(mUnk_50, 0);
            mUnk_54->func_v5(1, 0);
            mUnk_54->SetFacingAngle(0x6000);
            mUnk_54->SetFacingMode(1, 0);
            func_ov002_020e457c_inline2(mUnk_54, mUnk_58->mUnk_7cc);
            func_ov002_020e457c_inline7(mUnk_54, mUnk_58->mUnk_7c4);
            mUnk_04 = 5;
            break;
        case 5: {
            struct Vec2 w;
            struct Vec2 *v;
            s32 y;
            s32 x;

            if (data_ov002_0212981c.func_ov002_020eb1e8() != 0) {
                return;
            }
            v = a->GetPlayer(-1)->GetPosition();
            y = v->mY + 0x10000;
            x = v->mX + 0x18000;
            w.mY = y;
            w.mX = x;
            mUnk_54->SetFacingAngle(0x6000);
            mUnk_68 = 0;
            if (func_ov002_020e457c_inline3(a, &w) != 0) {
                w = *a->GetPlayer(-1)->GetPosition();
                w.mX -= 0x18000;
                w.mY += 0x10000;
                mUnk_54->SetFacingAngle(0x2000);
                mUnk_68 = 1;
                if (func_ov002_020e457c_inline3(a, &w) != 0) {
                    w = *a->GetPlayer(-1)->GetPosition();
                    w.mX += 0x18000;
                    w.mY -= 0x10000;
                    mUnk_54->SetFacingAngle(0x6000);
                    mUnk_68 = 2;
                    if (func_ov002_020e457c_inline3(a, &w) != 0) {
                        w = *a->GetPlayer(-1)->GetPosition();
                        w.mX -= 0x18000;
                        w.mY -= 0x10000;
                        mUnk_54->SetFacingAngle(0x2000);
                        mUnk_68 = 3;
                        if (func_ov002_020e457c_inline3(a, &w) != 0) {
                            w = *a->GetPlayer(-1)->GetPosition();
                            w.mX += 0x18000;
                            w.mY += 0x10000;
                            mUnk_54->SetFacingAngle(0x6000);
                            mUnk_68 = 0;
                        }
                    }
                }
            }
            mUnk_54->Enable();
            mUnk_54->StartMoveBySpeed(&w, 0x2000);
            mUnk_04 = 6;
            break;
        }
        case 6:
            if (mUnk_54->IsMoving() != 0) {
                return;
            }
            if ((mUnk_68 & 1) != 0) {
                mUnk_54->SetFacingAngle(0x2000);
            } else {
                mUnk_54->SetFacingAngle(0x6000);
            }
            if (func_ov002_020e457c_inline4(gEnvEffectManage.LoadEffectTextureAsync(0x7e)) != 1) {
                return;
            }
            mUnk_54->func_v5(8, 0);
            mUnk_04 = 7;
            break;
        case 7:
            if (!func_ov002_020e457c_inline5(mUnk_54) && mUnk_54->mAnimPlayer.mLooped == FALSE) {
                return;
            }
            mUnk_54->func_v5(0x10, 0);
            mUnk_58->func_ov002_020fa110();
            mUnk_64 = 0;
            mUnk_04 = 8;
            break;
        case 8:
            if (mUnk_64++ > 60) {
                mUnk_04 = 9;
            }
            break;
        case 9:
            gSoundManager.StartSeqArc(0x77);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, a->GetPlayer(-1)->GetPosition()->mX >> 12,
                                                a->GetPlayer(-1)->GetPosition()->mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_64 = 0;
            mUnk_04 = 10;
            break;
        case 10:
            if (mUnk_64++ > 60) {
                mUnk_04 = 11;
            }
            break;
        case 11:
            a->mUpper->mUsesFade = FALSE;
            func_ov002_020e457c_inline8(q, 0, 0x2d, 2);
            func_ov002_020e457c_inline8(q, 1, 0x2d, 2);
            mUnk_04 = 12;
            break;
        case 12:
            if (q->IsFading(0) != 0) {
                return;
            }
            if (q->IsFading(1) != 0) {
                return;
            }
            gEnvEffectManage.StopEffect(0x7e, 0);
            mUnk_04 = 13;
            break;
        case 13: {
            struct Vec2 w;
            struct Vec2 *v;
            s32 y;
            s32 x;

            gBinaryFileLoadManage->CancelAllLoads();
            gBinaryFileLoadManage->SetAsync(0, "FieldTeleportState.cpp", 0x1f3, __FUNCTION__);
            gFieldEventActorManage.RemoveAllActors();
            a->mStateDataManage.DeleteAllData();
            a->JumpToStartPoint(mUnk_5c, mUnk_60, 0);
            mUnk_50 = a->mStateDataManage.FindOrLoadData(mUnk_58->mData->mFileId, 0x3b, 5, 0, 0, 0, 0, 0, 0);
            mUnk_54 = gFieldEventActorManage.AddActor(NULL, 1);
            mUnk_54->mHeightMotion.mBaseHeight = mUnk_58->mHeightMotion.mBaseHeight + mUnk_58->mHeightMotion.mOffset;
            mUnk_54->SetData(mUnk_50, 0);
            mUnk_54->func_v5(0x10, 0);
            mUnk_54->SetFacingMode(1, 0);
            func_ov002_020e457c_inline2(mUnk_54, mUnk_58->mUnk_7cc);
            func_ov002_020e457c_inline7(mUnk_54, mUnk_58->mUnk_7c4);
            v = a->GetPlayer(-1)->GetPosition();
            y = v->mY + 0x10000;
            x = v->mX + 0x18000;
            w.mY = y;
            w.mX = x;
            mUnk_54->SetFacingAngle(0x6000);
            mUnk_68 = 0;
            if (func_ov002_020e457c_inline3(a, &w) != 0) {
                w = *a->GetPlayer(-1)->GetPosition();
                w.mX -= 0x18000;
                w.mY += 0x10000;
                mUnk_54->SetFacingAngle(0x2000);
                mUnk_68 = 1;
                if (func_ov002_020e457c_inline3(a, &w) != 0) {
                    w = *a->GetPlayer(-1)->GetPosition();
                    w.mX += 0x18000;
                    w.mY -= 0x10000;
                    mUnk_54->SetFacingAngle(0x6000);
                    mUnk_68 = 2;
                    if (func_ov002_020e457c_inline3(a, &w) != 0) {
                        w = *a->GetPlayer(-1)->GetPosition();
                        w.mX -= 0x18000;
                        w.mY -= 0x10000;
                        mUnk_54->SetFacingAngle(0x2000);
                        mUnk_68 = 3;
                        if (func_ov002_020e457c_inline3(a, &w) != 0) {
                            w = *a->GetPlayer(-1)->GetPosition();
                            w.mX += 0x18000;
                            w.mY += 0x10000;
                            mUnk_54->SetFacingAngle(0x6000);
                            mUnk_68 = 0;
                        }
                    }
                }
            }
            mUnk_54->SetPosition(&w);
            mUnk_54->Enable();
            if (gEnvEffectManage.IsEffectTextureLoaded(0x7e) == 0) {
                gEnvEffectManage.SetupEffectTexture(0x7e, 0);
                mUnk_6c = 1;
            }
            gEnvEffectManage.AddEffectAtWrapper(0x7e, a->GetPlayer(-1)->GetPosition()->mX >> 12,
                                                a->GetPlayer(-1)->GetPosition()->mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            gSoundManager.LoadGroup(0x152);
            gBinaryFileLoadManage->SetAsync(1, "FieldTeleportState.cpp", 0x251, __FUNCTION__);
            mUnk_64 = 0;
            mUnk_04 = 14;
            break;
        }
        case 14:
            if (mUnk_64++ <= 30) {
                return;
            }
            gSoundManager.StartSeqArc(0x77);
            q->StartFadeIn(1, 0x3c, 2);
            q->StartFadeIn(0, 0x3c, 2);
            mUnk_04 = 15;
            break;
        case 15:
            if (q->IsFading(0) != 0) {
                return;
            }
            gEnvEffectManage.StopEffect(0x7e, 0);
            a->mUpper->mUsesFade = TRUE;
            mUnk_64 = 0;
            mUnk_04 = 16;
            break;
        case 16:
            if (mUnk_64++ <= 60) {
                return;
            }
            if (mUnk_54->HasAnim(0x20) != 0) {
                mUnk_54->func_v5(0x20, 0);
                mUnk_04 = 17;
            } else {
                mUnk_54->func_v5(1, 0);
                mUnk_04 = 18;
            }
            break;
        case 17:
            if (!func_ov002_020e457c_inline5(mUnk_54)) {
                return;
            }
            mUnk_54->func_v5(1, 0);
            mUnk_04 = 18;
            break;
        case 18:
            gMessageWindow.StartMessage(0x100010e, 0x19, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 19;
            break;
        case 19:
            if (p->IsMessageActive() != 0) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_54->func_v22(a->mCamera.mCenter);
            mUnk_58->func_ov002_020fa110();
            mUnk_04 = 20;
            break;
        case 20:
            if (func_ov002_020e457c_inline6(mUnk_54)) {
                return;
            }
            mUnk_08 = 1;
            func_ov002_020e457c_inline(0);
            mUnk_04 = 21;
            break;
        case 21:
            a->mNextStateId = 1;
            a->mNextStateArg = 0;
            break;
    }
}

void CFieldTeleportState::DrawState() {}
