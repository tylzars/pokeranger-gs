#include "unk_plain_types.h"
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
#include "ov002/code_020d8404_ov002.h"

CFieldPokePortState data_ov002_02129140;

CFieldPokePortState::CFieldPokePortState() {}

void CFieldPokePortState::Enter(CFieldContext *a1) {
    CFieldActor *v1;
    CFieldActor *v2;
    CFieldPlayer *v3;

    mUnk_0c = gSaveData.GetPokePortIdCount();
    v1 = (CFieldActor *) a1->mNpcManage->FindActor(0x30d10002);
    mUnk_70 = v1;
    mUnk_6c = v1;
    if (mUnk_0c != 0) {
        mUnk_08 = 0;
        mUnk_18 = (struct Unkov002_020e58f0 *) AllocMemory(mUnk_0c * 0x1c, 4);
        v2 = mUnk_6c;
        a1->mCamera.MoveTo(*v2->GetPosition(), 0x14);
    } else {
        mUnk_08 = 0x23;
        mUnk_18 = 0;
    }
    mUnk_14 = 0;
    mUnk_24 = 0;
    mUnk_10 = mUnk_0c;
    func_ov002_020f6224(&mUnk_28);
    mUnk_28.func_ov002_020f6258(&a1->mStateDataManage, 0x871, 0x21, 5, 0, 0, 0, 0, 0, 0);
    gSoundManager.LoadGroup(0x17a);
    v3 = a1->GetPlayer(-1);
    v3->func_v35();
}

static inline s32 func_ov002_020e58f0_inline(CFieldContext *a) {
    return a->mCamera.mMoveFrameCount == 0;
}

static inline void func_ov002_020e58f0_inline2(struct UnkS32x4 *a, s32 x, s32 y, s32 w, s32 h) {
    a->mUnk_00 = x - (w >> 1);
    a->mUnk_04 = y - (h >> 1);
    a->mUnk_08 = w;
    a->mUnk_0c = h;
}

static inline s32 func_ov002_020e58f0_inline3(struct UnkS32x4 *a, struct Vec2 *b) {
    if (b->mX >= a->mUnk_00 && b->mX < a->mUnk_00 + a->mUnk_08 && b->mY >= a->mUnk_04 &&
        b->mY < a->mUnk_04 + a->mUnk_0c) {
        return 1;
    }
    return 0;
}

static inline void func_ov002_020e58f0_inline4(CFieldActor *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

void CFieldPokePortState::Proc(CFieldContext *a1, s32 a2) {
    MessageWindow *p = &gMessageWindow;
    CTouchPanel *t = gTouchInput.GetTouchPanel();

    switch (mUnk_08) {
        case 0:
            if (func_ov002_020e58f0_inline(a1)) {
                mUnk_08 = 1;
            }
            return;
        case 1:
            p->SetName(0x100010b, 0x5a);
            p->StartMessage(0x10000ae, 0x60, 0, 1, 0, 1, 1, 0);
            mUnk_6c->SetFacingAngle(0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 2;
            return;
        case 2:
            if (p->IsMessageActive()) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_6c->mDrawImp.ClearOutline();
            mUnk_08 = 3;
            return;
        case 3: {
            if (!mUnk_28.func_ov002_020f62f8()) {
                return;
            }
            CFieldActor *s = gFieldEventActorManage.AddActor(NULL, 1);
            s->SetData(mUnk_28.mData, 0);
            s->SetPosition(mUnk_6c->GetPosition());
            s->func_v5(1, 0);
            s->SetFacingAngle(0);
            s->Enable();
            mUnk_6c->Disable();
            mUnk_6c = s;
            mUnk_04 = 0x3c;
            mUnk_08 = 5;
            return;
        }
        case 4:
            if (mUnk_04-- <= 0) {
                mUnk_08 = 5;
            }
            return;
        case 5:
            mUnk_6c->func_v5(0x20, 0);
            mUnk_04 = 0x58;
            mUnk_08 = 6;
            return;
        case 6:
            if (mUnk_04-- > 0) {
                return;
            }
            mUnk_04 = 0x5a;
            gSoundManager.StartSeqArc(0x9f);
            mUnk_08 = 7;
            return;
        case 7:
            if (mUnk_04-- <= 0) {
                mUnk_08 = 8;
            }
            return;
        case 8:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gSoundManager.StopSeqArc(0x9f, 0x1e);
            mUnk_08 = 9;
            return;
        case 9:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mUnk_6c->func_v5(1, 0);
            mUnk_08 = 10;
            return;
        case 10: {
            gBinaryFileLoadManage->SetAsync(0, "FieldPokePortState.cpp", 0xdc, __FUNCTION__);
            for (s32 i = 0; i < mUnk_0c; i++) {
                s32 k = gSaveData.GetPokePortId(i);
                s32 m = gPokePortTable.GetEntry(k)->mPokemonId;
                PokeParam *d = gPokeParamTable.GetEntry(m);
                struct ActorData *r =
                    a1->mStateDataManage.FindOrLoadData(d->mActorNumber + 0x6b7, 3, 5, 0, 0, 0, 0, 0, 0);
                CFieldActor *s = gFieldEventActorManage.AddActor(NULL, 1);
                struct Unk020031acB v((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c) << 12);
                s->SetData(r, 0);
                s->SetPosition(&v);
                s->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
                s->func_v5(2, 0);
                s->SetFacingAngle(0x6000);
                s->Enable();
                func_ov002_020e58f0_inline4(s, (d->mShadowScale << 12) / 64);
                s->mUnk_08 = i + 0x80;
                mUnk_18[i].mUnk_00 = 1;
                mUnk_18[i].mUnk_14 = k;
                mUnk_18[i].mUnk_16 = m;
                func_ov002_020e58f0_inline2(&mUnk_18[i].mUnk_04, s->GetPosition()->mX + (d->mBodyX << 12),
                                            s->GetPosition()->mY + (d->mBodyY << 12), d->mBodyWidth << 12,
                                            d->mBodyHeight << 12);
                mUnk_18[i].mUnk_18 = d->mBrowserNumber;
                mUnk_18[i].mUnk_1a = -1;
                s->SetPositionXY(v.mX + ((i * 0x10 + 0x20) << 12), v.mY - ((i * 8 + 0x40) << 12));
            }
            struct ActorData *r = a1->mStateDataManage.FindOrLoadData(0x18ef, 3, 5, 0, 0, 0, 0, 0, 0);
            mUnk_14 = gFieldEventActorManage.AddActor(NULL, 1);
            mUnk_14->SetData(r, 0);
            mUnk_14->SetPositionXY(0x200000, 0x1c000);
            mUnk_14->func_v5(1, 0);
            mUnk_14->SetFacingAngle(0);
            mUnk_14->mUnk_5e0.Disable();
            mUnk_14->Enable();
            gBinaryFileLoadManage->SetAsync(1, "FieldPokePortState.cpp", 0x112, __FUNCTION__);
            a1->mActiveFlags = 0xcb2cf;
            a1->mCamera.MoveTo(Unk020031acB(0x19a000, 0x82000), 0x14);
            a1->GetPlayer(-1)->mMover.StartMoveByFrames(&Unk020031acB(0x140000, 0xaa000), 0x14);
            mUnk_08 = 11;
            return;
        }
        case 11:
            if (!func_ov002_020e58f0_inline(a1)) {
                return;
            }
            a1->GetPlayer(-1)->SetFacingAngle(0);
            mUnk_08 = 12;
            return;
        case 12:
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            for (s32 i = 0; i < mUnk_0c; i++) {
                CFieldActor *s = gFieldEventActorManage.FindActor(i + 0x80);
                s->StartMoveBySpeed(
                    &Unk020031acB((i / 2 * 0x34 + 0x154 + i % 2 * 0x1e) << 12, (i % 2 * 0x30 + 0x5c) << 12), 0x2000);
            }
            mUnk_08 = 13;
            return;
        case 13:
            if (!gScreenFaders.IsFading(0)) {
                mUnk_08 = 14;
            }
            return;
        case 14:
            for (s32 i = 0; i < mUnk_0c; i++) {
                CFieldActor *s = gFieldEventActorManage.FindActor(i + 0x80);
                if (!s->IsMoving()) {
                    s->func_v5(1, 0);
                    if (i == mUnk_0c - 1) {
                        mUnk_08 = 15;
                    }
                }
            }
            return;
        case 15:
            if (mUnk_04-- > 0) {
                return;
            }
            p->SetName(0x100010b, 0x5a);
            p->StartMessage(0x10000ae, 0x61, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 16;
            return;
        case 16:
            if (p->IsMessageActive()) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_6c->mDrawImp.ClearOutline();
            mUnk_08 = 17;
            return;
        case 17: {
            if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(2)) {
                gSoundManager.StartSeqArc(3);
                mUnk_14->func_v5(2, 0);
                mUnk_08 = 27;
                return;
            }
            if (!t->mPressed) {
                return;
            }
            if (t->mX > 0xe6 && t->mY < 0x1a) {
                gSoundManager.StartSeqArc(3);
                mUnk_14->func_v5(2, 0);
                mUnk_08 = 27;
                return;
            }
            struct Vec2 w;
            struct Unk020031acB v(t->mX << 12, t->mY << 12);
            ScreenToWorld(&a1->mCamera.mCamera.mPos, &v, &w);
            for (s32 i = 0; i < mUnk_0c; i++) {
                if (mUnk_18[i].mUnk_00 && func_ov002_020e58f0_inline3(&mUnk_18[i].mUnk_04, &w)) {
                    mUnk_1c = i;
                    mUnk_20 = gFieldEventActorManage.FindActor(i + 0x80);
                    gSaveData.SetSceneArg(0, mUnk_18[mUnk_1c].mUnk_16);
                    gSaveData.SetSceneArg(1, 0);
                    a1->mUpper->mUsesFade = TRUE;
                    a1->mUpper->ChangeScreen(3, 0, 1, 0);
                    mUnk_08 = 18;
                    return;
                }
            }
            return;
        }
        case 18:
            p->SetName(0x100010b, 0x5a);
            p->SetMessageParam(0, mUnk_18[mUnk_1c].mUnk_18);
            p->StartMessage(0x10000ae, 0x62, 0, 1, 0, 1, 1, 0);
            mUnk_20->func_ov002_020f7764(0x7e08, -1);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 19;
            return;
        case 19:
            if (p->IsMessageActive()) {
                return;
            }
            if (p->UpdateChoice()) {
                return;
            }
            mUnk_04 = 0x14;
            if (p->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mUnk_08 = 20;
                mUnk_24 = 1;
            } else {
                mUnk_08 = 15;
            }
            p->CloseMessageWindow();
            mUnk_20->mDrawImp.ClearOutline();
            mUnk_6c->mDrawImp.ClearOutline();
            a1->GetPlayer(-1)->mDrawImp.ClearOutline();
            a1->mUpper->ChangeScreen(1, 0, 1, 0);
            return;
        case 20:
            if (mUnk_04-- > 0) {
                return;
            }
            p->SetName(0x100010b, 0x5a);
            p->SetMessageParam(0, mUnk_18[mUnk_1c].mUnk_18);
            p->StartMessage(0x10000ae, 0x63, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 21;
            return;
        case 21:
            if (p->IsMessageActive()) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_08 = 22;
            mUnk_6c->mDrawImp.ClearOutline();
            mUnk_20->StartMoveBySpeed(&Unk020031acB(0x10e000, 0x96000), 0x2000);
            mUnk_20->SetFacingMode(1, 0);
            mUnk_20->func_v5(2, 0);
            gSoundManager.StartStreamTwin(mUnk_18[mUnk_1c].mUnk_18, 0x40);
            return;
        case 22:
            if (mUnk_20->IsMoving()) {
                return;
            }
            mUnk_18[mUnk_1c].mUnk_00 = 0;
            mUnk_20->Disable();
            mUnk_18[mUnk_1c].mUnk_1a = mUnk_0c - mUnk_10;
            if (--mUnk_10 == 0) {
                mUnk_08 = 25;
                return;
            }
            if (mUnk_0c - mUnk_10 + gSaveData.GetPartyCount(-1) >= 7) {
                mUnk_08 = 23;
                return;
            }
            mUnk_04 = 0;
            mUnk_08 = 15;
            return;
        case 23:
            p->SetName(0x100010b, 0x5a);
            p->StartMessage(0x10000ae, 0x64, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 24;
            return;
        case 24:
            if (p->IsMessageActive()) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_6c->mDrawImp.ClearOutline();
            mUnk_08 = 27;
            return;
        case 25:
            p->SetName(0x100010b, 0x5a);
            p->StartMessage(0x10000ae, 0x5d, 0, 1, 0, 1, 1, 0);
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 26;
            return;
        case 26:
            if (p->IsMessageActive()) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_6c->mDrawImp.ClearOutline();
            mUnk_08 = 27;
            return;
        case 27:
            mUnk_08 = 28;
            return;
        case 28:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            mUnk_08 = 29;
            return;
        case 29:
            if (!gScreenFaders.IsFading(0)) {
                mUnk_08 = 30;
            }
            return;
        case 30:
            gFieldEventActorManage.RemoveAllActors();
            a1->mStateDataManage.DeleteAllData();
            mUnk_6c->SetFacingAngle(0x4000);
            a1->mCamera.MoveTo(Unk020031acB(0x118000, 0xaa000), 0x14);
            a1->GetPlayer(-1)->mMover.StartMoveByFrames(&Unk020031acB(0x118000, 0xaa000), 0x14);
            if (a1->GetPlayer(-1)->mIsRiding) {
                for (s32 i = 0; i < mUnk_0c - mUnk_10; i++) {
                    for (s32 j = 0; j < mUnk_0c; j++) {
                        if (!mUnk_18[j].mUnk_00 && i == mUnk_18[j].mUnk_1a) {
                            s32 m = mUnk_18[j].mUnk_16;
                            s32 k = mUnk_18[j].mUnk_14 | 0x58000000;
                            PokeParam *d = gPokeParamTable.GetEntry(m);
                            gSaveData.AddPartyPokemon(m, k, -1);
                            gSaveData.SetBrowserState(d->mBrowserNumber, 3, 0);
                            break;
                        }
                    }
                }
            } else {
                gBinaryFileLoadManage->SetAsync(0, "FieldPokePortState.cpp", 0x239, __FUNCTION__);
                for (s32 i = 0; i < mUnk_0c - mUnk_10; i++) {
                    for (s32 j = 0; j < mUnk_0c; j++) {
                        if (!mUnk_18[j].mUnk_00 && i == mUnk_18[j].mUnk_1a) {
                            s32 n = a1->AllocPartySlot();
                            CFieldPokemon *s = data_ov002_0212981c.AddActor(a1->GetPartyPokemon(n), 0);
                            s32 m = mUnk_18[j].mUnk_16;
                            s32 k = mUnk_18[j].mUnk_14 | 0x58000000;
                            PokeParam *d = gPokeParamTable.GetEntry(m);
                            if (s) {
                                s->func_ov002_020f99b4();
                                struct ActorData *r = a1->mPartyDataManage.FindOrLoadData(
                                    d->mActorNumber + 0x6b7, 3, 12, a1->GetPartyActorBuffer(n),
                                    a1->GetPartyActorBufferSize(), 0, 0, 0, 0);
                                s->SetData(r, a1->GetPartyVramBlock(n));
                                s->mUnk_08 = k;
                                s->mPokeParam = d;
                                s->SetPosition(a1->GetPlayer(-1)->GetPosition());
                                s->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
                                s->func_v5(1, 0);
                                s->SetFacingMode(1, 0);
                                s->func_ov002_020f9d0c(d->mBodyX, d->mBodyY, d->mBodyWidth, d->mBodyHeight);
                                s->mPokemonId = m;
                                s->mDrawImp.mPolygonId = 4;
                                s->mTouchable.mUnk_0c = 0x4000;
                                a1->GetCompanions(-1)->AddFollower(s);
                                func_ov002_020e58f0_inline4(s, (d->mShadowScale << 12) / 64);
                                s->func_ov002_020f6cf8();
                            }
                            gSaveData.AddPartyPokemon(m, k, -1);
                            gSaveData.SetBrowserState(d->mBrowserNumber, 3, 0);
                            break;
                        }
                    }
                }
                gBinaryFileLoadManage->SetAsync(1, "FieldPokePortState.cpp", 0x279, __FUNCTION__);
            }
            a1->mUpper->ChangeScreen(1, 0, 1, 0);
            mUnk_6c = mUnk_70;
            mUnk_6c->SetFacingAngle(0x4000);
            mUnk_6c->Enable();
            mUnk_08 = 31;
            return;
        case 31:
            if (!func_ov002_020e58f0_inline(a1)) {
                return;
            }
            a1->mCamera.mTargetActor = a1->GetPlayer(-1);
            a1->mCamera.mMoveFrameCount = 0;
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            mUnk_08 = 32;
            return;
        case 32:
            if (!gScreenFaders.IsFading(0)) {
                mUnk_08 = 33;
            }
            return;
        case 33:
            p->SetName(0x100010b, 0x5a);
            if (mUnk_24) {
                p->StartMessage(0x10000ae, 0x65, 0, 1, 0, 1, 1, 0);
            } else {
                p->StartMessage(0x10000ae, 0x66, 0, 1, 0, 1, 1, 0);
            }
            mUnk_6c->func_ov002_020f7764(0x3f9, -1);
            mUnk_08 = 34;
            return;
        case 34:
            if (p->IsMessageActive()) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_6c->mDrawImp.ClearOutline();
            mUnk_08 = 35;
            return;
        case 35:
            a1->mActiveFlags = 0xffefcfff;
            if (!gSaveData.GetSaveValue_inline()->mIsPartyHidden &&
                !gSaveData.GetSaveValue_inline()->mIsPartyAbsorbed) {
                data_ov002_0212981c.func_ov002_020eb058(0, 7);
            }
            a1->mNextStateId = 1;
            a1->mNextStateArg = 0;
            return;
    }
}

void CFieldPokePortState::DrawState() {}

void CFieldPokePortState::Leave(CFieldContext *a1) {
    s32 v1;
    struct Unkov002_020e58f0 *v2;
    struct Unkov002_020e58f0 *v3;
    struct Unkov002_020e58f0 *v4;
    CActor *v5;

    for (v1 = 0; v1 < mUnk_0c; v1++) {
        v2 = mUnk_18;
        v3 = &v2[v1];
        if (v2[v1].mUnk_00 == 0) {
            gSaveData.RemovePokePortId(v3->mUnk_14 & 0xff);
        }
    }
    v4 = mUnk_18;
    if (v4) {
        FreeMemory(v4);
        mUnk_18 = 0;
    }
    v5 = a1->mNpcManage->FindActor(0x30d10002);
    v5->Enable();
}
