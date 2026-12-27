#include "ov002/code_020e575c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e4224.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200910c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020e457c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02010000.h"
#include "ov002/code_020e71a8.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204e55c.h"
#include "main/code_02028e3c.h"
#include "main/code_02026a44.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "unk_plain_types.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_021006d4.h"

void CMultiPlayPartnerAddFieldPartyState::Enter(CFieldContext *param_1) {
    SaveData *v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;
    CFieldPlayer *v5;
    Vec2 *v6;

    func_ov002_020f6224(&mUnk_0c);
    v1 = &gSaveData;
    mUnk_50 = v1->GetMultiPartnerPokemonId();
    v2 = 0;
    v3 = 0;
    if (v1->GetPartyCount(v2) > 0) {
        do {
            if (v1->GetPartyObjectId(v3, 0) == 0x58010fff) {
                v2 = 1;
                break;
            }
            v3++;
        } while (v3 < v1->GetPartyCount(0));
    }
    param_1->mActiveFlags = 0x4bac7;
    mUnk_04 = 2;
    if (v2 != 0) {
        mUnk_70 = 0;
    } else if (v1->func_0205e970() != 0) {
        mUnk_70 = 2;
    } else if (gSaveData.GetPartyCount(-1) >= 7) {
        mUnk_70 = 1;
    } else {
        mUnk_70 = 3;
        mUnk_04 = 0;
    }
    v4 = param_1->GetPlayer(-1);
    v4->func_v35();
    mUnk_71 = 0;
    v5 = param_1->GetPlayer(-1);
    v6 = v5->GetPosition();
    mUnk_68.mX = v6->mX;
    mUnk_68.mY = v6->mY;
    mUnk_72 = 0;
}

static inline s32 func_ov002_020e71a8_inline2(s32 a) {
    return (a << 12) / 64;
}

static inline BOOL func_ov002_020e71a8_inline() {
    s32 a = gEnvEffectManage.LoadEffectTextureAsync(0x7e);
    return gEnvEffectManage.mCache.FinishTextureLoad(a) == TRUE &&
           gEnvEffectManage.mCache.FinishPaletteLoad(a + 1) == TRUE;
}

static inline BOOL func_ov002_020e71a8_inline3(CFieldContext *a, CFieldPlayer *b, struct Vec2 *c) {
    UnkStruct_020f8854 *d = a->mUnk_1df4;
    return d->func_ov002_020f88ac(a->GetPlayer(-1)->GetPosition(), c, b->mUnk_800, 6, NULL, NULL, NULL, 1);
}

void CMultiPlayPartnerAddFieldPartyState::Proc(CFieldContext *a, s32 a2) {
    MessageWindow *b = &gMessageWindow;
    PokeParam *c = gPokeParamTable.GetEntry(mUnk_50);
    PokeParam *d = gPokeParamTable.GetEntry(0xc1);

    switch (mUnk_04) {
        case 0:
            mUnk_64 = a->AllocPartySlot();
            if (mUnk_0c.func_ov002_020f6258(&a->mPartyDataManage, c->mActorNumber + 0x6b7, 3, 12,
                                            a->GetPartyActorBuffer(mUnk_64), a->GetPartyActorBufferSize(), 0, 0, 0,
                                            0)) {
                gSaveData.AddPartyPokemon(mUnk_50, 0x58010fff, -1);
                BOOL e = gSignSceneData.GetSignScore() == 1000;
                gSaveData.GetSaveValue_inline()->mHasFullSignScore = e;
            }
            mUnk_04 = 1;
            return;
        case 1: {
            if (!mUnk_0c.func_ov002_020f62f8()) {
                return;
            }
            struct ActorData *e = mUnk_0c.mData;
            CFieldPokemon *f = data_ov002_0212981c.AddActor(a->GetPartyPokemon(mUnk_64), 0);
            f->func_ov002_020f99b4();
            f->mIsPartyMember = 1;
            f->mUnk_08 = 0x58010fff;
            f->mPokeParam = c;
            f->mPokemonId = mUnk_50;
            f->SetData(e, a->GetPartyVramBlock(mUnk_64));
            f->Enable();
            f->SetPositionXY(a->GetPlayer(-1)->GetPosition()->mX, a->GetPlayer(-1)->GetPosition()->mY);
            f->mHeightMotion.mBaseHeight = c->mBaseHeight << 12;
            f->func_v5(1, 0);
            f->SetFacingMode(1, 0);
            f->func_ov002_020f9d0c(c->mBodyX, c->mBodyY, c->mBodyWidth, c->mBodyHeight);
            a->GetCompanions(-1)->AddFollower(f);
            f->func_ov002_020e71a8_inline(func_ov002_020e71a8_inline2(c->mShadowScale));
            f->func_ov002_020f6cf8();
            mUnk_04 = 2;
            return;
        }
        case 2: {
            a->GetPlayer(-1)->func_v5(0x100, 0);
            a->GetPlayer(-1)->SetFacingAngle(0x4000);
            a->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0x78000;
            if (mUnk_0c.func_ov002_020f6258(&a->mStateDataManage, c->mActorNumber + 0x6b7, 1, 5, 0, 0, 0, 0, 0, 0)) {
                mUnk_04 = 3;
            }
            struct Vec2 e = *a->GetPlayer(-1)->GetPosition();
            e.mX += 0x10000;
            e.mY += 0x10000;
            mUnk_71 = 0;
            if (!func_ov002_020e71a8_inline3(a, a->GetPlayer(-1), &e)) {
                return;
            }
            e = *a->GetPlayer(-1)->GetPosition();
            e.mX -= 0x10000;
            e.mY += 0x10000;
            if (func_ov002_020e71a8_inline3(a, a->GetPlayer(-1), &e)) {
                e = *a->GetPlayer(-1)->GetPosition();
                e.mX += 0x10000;
                e.mY -= 0x10000;
                if (func_ov002_020e71a8_inline3(a, a->GetPlayer(-1), &e)) {
                    e = *a->GetPlayer(-1)->GetPosition();
                    e.mX -= 0x10000;
                    e.mY -= 0x10000;
                    if (!func_ov002_020e71a8_inline3(a, a->GetPlayer(-1), &e)) {
                        mUnk_71 = 3;
                    }
                } else {
                    mUnk_71 = 2;
                }
            } else {
                mUnk_71 = 1;
            }
            return;
        }
        case 3: {
            if (!mUnk_0c.func_ov002_020f62f8()) {
                return;
            }
            mUnk_54 = mUnk_0c.mData;
            mUnk_58 = gFieldEventActorManage.AddActor(NULL, 1);
            struct Vec2 e = *a->GetPlayer(-1)->GetPosition();
            switch (mUnk_71) {
                case 0:
                default:
                    e.mX += 0x10000;
                    e.mY += 0x10000;
                    mUnk_58->SetFacingAngle(0x6000);
                    break;
                case 1:
                    e.mX -= 0x10000;
                    e.mY += 0x10000;
                    mUnk_58->SetFacingAngle(0x2000);
                    break;
                case 2:
                    e.mX += 0x10000;
                    e.mY -= 0x10000;
                    mUnk_58->SetFacingAngle(0x6000);
                    break;
                case 3:
                    e.mX -= 0x10000;
                    e.mY -= 0x10000;
                    mUnk_58->SetFacingAngle(0x2000);
                    break;
            }
            mUnk_58->SetPosition(&e);
            mUnk_58->mHeightMotion.mBaseHeight = c->mBaseHeight << 12;
            mUnk_58->SetData(mUnk_54, 0);
            mUnk_58->func_v5(1, 0);
            mUnk_58->SetFacingMode(1, 0);
            mUnk_58->func_ov002_020e71a8_inline(func_ov002_020e71a8_inline2(c->mShadowScale));
            mUnk_58->func_ov002_020f6cf8();
            if (mUnk_70 == 0) {
                mUnk_58->Enable();
            }
            if (mUnk_0c.func_ov002_020f6258(&a->mStateDataManage, d->mActorNumber + 0x6b7, 1, 5, 0, 0, 0, 0, 0, 0)) {
                mUnk_04 = 4;
            }
            return;
        }
        case 4: {
            if (!mUnk_0c.func_ov002_020f62f8()) {
                return;
            }
            mUnk_5c = mUnk_0c.mData;
            mUnk_60 = gFieldEventActorManage.AddActor(NULL, 1);
            struct Vec2 e = *a->GetPlayer(-1)->GetPosition();
            s32 f = ((c->mCollisionRadius / 2) << 12) + 0x10000;
            if (mUnk_70 != 0) {
                switch (mUnk_71) {
                    case 0:
                    default:
                        e.mX += f + 0x10000;
                        e.mY += 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        mUnk_68.mX = e.mX;
                        mUnk_68.mY = e.mY;
                        mUnk_68.mX -= f / 2;
                        break;
                    case 1:
                        e.mX -= f + 0x10000;
                        e.mY += 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        mUnk_68.mX = e.mX;
                        mUnk_68.mY = e.mY;
                        mUnk_68.mX += f / 2;
                        break;
                    case 2:
                        e.mX += f + 0x10000;
                        e.mY -= 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        mUnk_68.mX = e.mX;
                        mUnk_68.mY = e.mY;
                        mUnk_68.mX -= f / 2;
                        break;
                    case 3:
                        e.mX -= f + 0x10000;
                        e.mY -= 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        mUnk_68.mX = e.mX;
                        mUnk_68.mY = e.mY;
                        mUnk_68.mX += f / 2;
                        break;
                }
                mUnk_68.mY -= 0x8000;
            } else {
                switch (mUnk_71) {
                    case 0:
                    default:
                        e.mX -= 0x10000;
                        e.mY += 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        break;
                    case 1:
                        e.mX += 0x10000;
                        e.mY += 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        break;
                    case 2:
                        e.mX -= 0x10000;
                        e.mY -= 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        break;
                    case 3:
                        e.mX += 0x10000;
                        e.mY -= 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        break;
                }
                mUnk_68.mX = e.mX;
                mUnk_68.mY = e.mY;
                mUnk_68.mY -= d->mBaseHeight << 12;
            }
            mUnk_60->SetPosition(&e);
            mUnk_60->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
            mUnk_60->SetData(mUnk_5c, 0);
            mUnk_60->func_v5(1, 0);
            mUnk_60->SetFacingMode(1, 0);
            mUnk_60->func_ov002_020e71a8_inline(func_ov002_020e71a8_inline2(d->mShadowScale));
            mUnk_60->func_ov002_020f6cf8();
            if (!gEnvEffectManage.IsEffectTextureLoaded(0x7e)) {
                gEnvEffectManage.SetupEffectTexture(0x7e, 1);
                mUnk_72 = 1;
                mUnk_04 = 5;
                return;
            }
            gSoundManager.LoadGroup(0x152);
            gScreenFaders.StartFadeIn(0, 30, 0);
            gScreenFaders.StartFadeIn(1, 30, 0);
            mUnk_04 = 6;
            return;
        }
        case 5:
            if (func_ov002_020e71a8_inline() != TRUE) {
                return;
            }
            gSoundManager.LoadGroup(0x152);
            gScreenFaders.StartFadeIn(0, 30, 0);
            gScreenFaders.StartFadeIn(1, 30, 0);
            mUnk_04 = 6;
            return;
        case 6:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            a->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            a->GetPlayer(-1)->mHeightMotion.StartAccelerated(0x78000, 0, 0, 0x333);
            switch (mUnk_70) {
                case 0:
                    mUnk_04 = 7;
                    return;
                case 1:
                case 2:
                default:
                    mUnk_04 = 14;
                    return;
                case 3:
                    mUnk_04 = 22;
                    return;
            }
        case 7:
            gSoundManager.StartSeqArc(0x77);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mX >> 12, mUnk_68.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_04 = 8;
        case 8:
            if (a->GetPlayer(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            a->GetPlayer(-1)->func_v5(0x200, 0);
            mUnk_60->Enable();
            mUnk_60->mAlpha = 0;
            mUnk_60->func_ov002_020f79e4(31, 30);
            mUnk_60->mUnk_5e0.Disable();
            mUnk_08 = 0;
            mUnk_04 = 9;
            return;
        case 9:
            if (mUnk_08++ <= 10) {
                return;
            }
            a->GetPlayer(-1)->func_v5(1, 0);
            gEnvEffectManage.StopEffect(0x7e, 0);
            gSoundManager.StopSeqArc(0x77, 30);
            mUnk_60->func_ov002_020f6cf8();
            mUnk_08 = 0;
            mUnk_04 = 10;
            return;
        case 10:
            if (mUnk_08++ <= 60) {
                return;
            }
            b->SetMessageParam(0, c->mBrowserNumber);
            b->StartMessage(0x100010e, 42, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 11;
            return;
        case 11: {
            if (b->IsMessageActive()) {
                return;
            }
            b->CloseMessageWindow();
            struct Vec2 e = *mUnk_60->GetPosition();
            struct Vec2 f = a->mCamera.mCenter;
            e.mX = e.mX - f.mX >= 0 ? f.mX - 0xc0000 : f.mX + 0xc0000;
            mUnk_60->StartMoveBySpeed(&e, 0x4000);
            mUnk_60->mHeightMotion.StartAccelerated(0, -0x1000, 0, -0x199);
            gSoundManager.StartStreamTwin(d->mBrowserNumber, 0x40);
            mUnk_04 = 12;
            return;
        }
        case 12:
            if (mUnk_60->IsMoving()) {
                return;
            }
            mUnk_58->StartMoveBySpeed(a->GetPlayer(-1)->GetPosition(), 0x2000);
            mUnk_04 = 13;
            return;
        case 13:
            if (!mUnk_58->IsMoveDone()) {
                return;
            }
            mUnk_58->Disable();
            mUnk_04 = 30;
            return;
        case 14:
            gSoundManager.StartSeqArc(0x77);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mX >> 12, mUnk_68.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_04 = 15;
            return;
        case 15:
            if (a->GetPlayer(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            a->GetPlayer(-1)->func_v5(0x200, 0);
            mUnk_08 = 0;
            mUnk_58->Enable();
            mUnk_60->Enable();
            mUnk_58->mAlpha = 0;
            mUnk_60->mAlpha = 0;
            mUnk_58->func_ov002_020f79e4(31, 30);
            mUnk_60->func_ov002_020f79e4(31, 30);
            mUnk_58->mUnk_5e0.Disable();
            mUnk_60->mUnk_5e0.Disable();
            mUnk_04 = 16;
            return;
        case 16:
            if (mUnk_08++ <= 10) {
                return;
            }
            a->GetPlayer(-1)->func_v5(1, 0);
            gEnvEffectManage.StopEffect(0x7e, 0);
            gSoundManager.StopSeqArc(0x77, 30);
            mUnk_58->func_ov002_020f6cf8();
            mUnk_60->func_ov002_020f6cf8();
            mUnk_08 = 0;
            mUnk_04 = 17;
            return;
        case 17:
            if (mUnk_08++ <= 60) {
                return;
            }
            b->SetMessageParam(0, c->mBrowserNumber);
            if (mUnk_70 == 2) {
                b->StartMessage(0x100010e, 55, 0, 1, 0, 1, 1, 0);
            } else {
                b->StartMessage(0x100010e, 41, 0, 1, 0, 1, 1, 0);
            }
            mUnk_04 = 18;
            return;
        case 18:
            if (b->IsMessageActive()) {
                return;
            }
            b->CloseMessageWindow();
            gSoundManager.StartStreamTwin(d->mBrowserNumber, 0x40);
            gSoundManager.StartSeqArc(0x77);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mX >> 12, mUnk_68.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_08 = 0;
            mUnk_04 = 19;
            return;
        case 19:
            if (mUnk_08++ <= 60) {
                return;
            }
            mUnk_58->func_ov002_020f79e4(0, 30);
            mUnk_60->func_ov002_020f79e4(0, 30);
            mUnk_58->mUnk_5e0.Disable();
            mUnk_60->mUnk_5e0.Disable();
            mUnk_08 = 0;
            mUnk_04 = 20;
            return;
        case 20:
            if (mUnk_08++ > 30) {
                gEnvEffectManage.StopEffect(0x7e, 0);
                gSoundManager.StopSeqArc(0x77, 30);
                mUnk_08 = 0;
                mUnk_04 = 21;
            }
        case 21:
            if (mUnk_08++ <= 60) {
                return;
            }
            mUnk_58->Disable();
            mUnk_60->Disable();
            mUnk_04 = 30;
            return;
        case 22:
            gSoundManager.StartSeqArc(0x77);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mX >> 12, mUnk_68.mY >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_04 = 24;
            return;
        case 24:
            if (a->GetPlayer(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            a->GetPlayer(-1)->func_v5(0x200, 0);
            mUnk_08 = 0;
            mUnk_58->Enable();
            mUnk_60->Enable();
            mUnk_58->mAlpha = 0;
            mUnk_60->mAlpha = 0;
            mUnk_58->func_ov002_020f79e4(31, 30);
            mUnk_60->func_ov002_020f79e4(31, 30);
            mUnk_58->mUnk_5e0.Disable();
            mUnk_60->mUnk_5e0.Disable();
            mUnk_04 = 25;
            return;
        case 25:
            if (mUnk_08++ <= 10) {
                return;
            }
            a->GetPlayer(-1)->func_v5(1, 0);
            gEnvEffectManage.StopEffect(0x7e, 0);
            gSoundManager.StopSeqArc(0x77, 30);
            mUnk_58->func_ov002_020f6cf8();
            mUnk_60->func_ov002_020f6cf8();
            mUnk_08 = 0;
            mUnk_04 = 26;
            return;
        case 26:
            if (mUnk_08++ <= 60) {
                return;
            }
            b->SetMessageParam(0, c->mBrowserNumber);
            b->StartMessage(0x100010e, 40, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 27;
            return;
        case 27: {
            if (b->IsMessageActive()) {
                return;
            }
            b->CloseMessageWindow();
            struct Vec2 e = *mUnk_60->GetPosition();
            struct Vec2 f = a->mCamera.mCenter;
            e.mX = e.mX - f.mX >= 0 ? f.mX - 0xc0000 : f.mX + 0xc0000;
            mUnk_60->StartMoveBySpeed(&e, 0x4000);
            mUnk_60->mHeightMotion.StartAccelerated(0, -0x1000, 0, -0x199);
            gSoundManager.StartStreamTwin(d->mBrowserNumber, 0x40);
            mUnk_04 = 28;
            return;
        }
        case 28:
            if (mUnk_60->IsMoving()) {
                return;
            }
            mUnk_58->StartMoveBySpeed(a->GetPlayer(-1)->GetPosition(), 0x2000);
            mUnk_04 = 29;
            mUnk_08 = 0;
            return;
        case 29:
            if (!mUnk_58->IsMoveDone()) {
                return;
            }
            mUnk_58->Disable();
            mUnk_04 = 30;
            return;
        case 30:
            a->mNextStateId = 1;
            a->mNextStateArg = 0;
            if (gSaveData.GetSaveValue_inline()->mIsPartyAbsorbed) {
                data_ov002_0212981c.func_ov002_020eb058(0, 6);
            } else {
                data_ov002_0212981c.func_ov002_020eb058(0, 7);
            }
            return;
    }
}

CMultiPlayPartnerAddFieldPartyState data_ov002_021291c0;

void CMultiPlayPartnerAddFieldPartyState::Leave(CFieldContext *a1) {
    gFieldEventActorManage.RemoveAllActors();
    a1->mStateDataManage.DeleteAllData();
    if (mUnk_72 != 0) {
        gEnvEffectManage.FreeEffectTexture(0x7e);
        mUnk_72 = 0;
    }
    a1->mUpper->ChangeScreen(1, 0, 1, 0);
}

void CMultiPlayPartnerAddFieldPartyState::DrawState() {}
