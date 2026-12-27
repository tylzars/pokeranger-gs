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

void CMultiPlayPartnerAddFieldPartyState::func_v0(CFieldContext *param_1) {
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;

    func_ov002_020f6224(&mUnk_0c);
    v1 = &data_020bd32c;
    mUnk_50 = v1->func_0205e3b0();
    v2 = 0;
    v3 = 0;
    if (v1->func_0205cbb4(v2) > 0) {
        do {
            if (v1->func_0205ccf0(v3, 0) == 0x58010fff) {
                v2 = 1;
                break;
            }
            v3++;
        } while (v3 < v1->func_0205cbb4(0));
    }
    param_1->mUnk_1f64 = 0x4bac7;
    mUnk_04 = 2;
    if (v2 != 0) {
        mUnk_70 = 0;
    } else if (v1->func_0205e970() != 0) {
        mUnk_70 = 2;
    } else if (data_020bd32c.func_0205cbb4(-1) >= 7) {
        mUnk_70 = 1;
    } else {
        mUnk_70 = 3;
        mUnk_04 = 0;
    }
    v4 = param_1->func_v11(-1);
    v4->func_v35();
    mUnk_71 = 0;
    v5 = param_1->func_v11(-1);
    v6 = v5->GetPosition();
    mUnk_68.mUnk_00 = v6->mUnk_00;
    mUnk_68.mUnk_04 = v6->mUnk_04;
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

static inline BOOL func_ov002_020e71a8_inline3(CFieldContext *a, CFieldPlayer *b, struct Unk020031ac *c) {
    UnkStruct_020f8854 *d = a->mUnk_1df4;
    return d->func_ov002_020f88ac(a->func_v11(-1)->GetPosition(), c, b->mUnk_800, 6, NULL, NULL, NULL, 1);
}

void CMultiPlayPartnerAddFieldPartyState::Proc(CFieldContext *a, s32 a2) {
    MessageWindow *b = &gMessageWindow;
    Unk0205f25c *c = data_020bd37c.func_0205f25c(mUnk_50);
    Unk0205f25c *d = data_020bd37c.func_0205f25c(0xc1);

    switch (mUnk_04) {
        case 0:
            mUnk_64 = a->func_ov002_020da32c();
            if (mUnk_0c.func_ov002_020f6258(&a->mUnk_1e34, c->mUnk_00 + 0x6b7, 3, 12, a->func_ov002_020da130(mUnk_64),
                                            a->func_ov002_020da178(), 0, 0, 0, 0)) {
                data_020bd32c.func_0205c790(mUnk_50, 0x58010fff, -1);
                BOOL e = data_020bd2ac.func_0204eff4() == 1000;
                data_020bd32c.func_0205c3a4_inline()->mUnk_00_12 = e;
            }
            mUnk_04 = 1;
            return;
        case 1: {
            if (!mUnk_0c.func_ov002_020f62f8()) {
                return;
            }
            struct ActorData *e = mUnk_0c.mUnk_24;
            CFieldPokemon *f = data_ov002_0212981c.AddActor(a->func_ov002_020da190(mUnk_64), 0);
            f->func_ov002_020f99b4();
            f->mUnk_860_1 = 1;
            f->mUnk_08 = 0x58010fff;
            f->mUnk_838 = c;
            f->mUnk_85c = mUnk_50;
            f->SetData(e, a->func_ov002_020da3fc(mUnk_64));
            f->Enable();
            f->SetPositionXY(a->func_v11(-1)->GetPosition()->mUnk_00, a->func_v11(-1)->GetPosition()->mUnk_04);
            f->mHeightMotion.mBaseHeight = c->mUnk_53 << 12;
            f->func_v5(1, 0);
            f->SetFacingMode(1, 0);
            f->func_ov002_020f9d0c(c->mUnk_4a, c->mUnk_4b, c->mUnk_4c, c->mUnk_4d);
            a->func_v13(-1)->func_ov002_020ea39c(f);
            f->func_ov002_020e71a8_inline(func_ov002_020e71a8_inline2(c->mUnk_4e));
            f->func_ov002_020f6cf8();
            mUnk_04 = 2;
            return;
        }
        case 2: {
            a->func_v11(-1)->func_v5(0x100, 0);
            a->func_v11(-1)->SetFacingAngle(0x4000);
            a->func_v11(-1)->mHeightMotion.mBaseHeight = 0x78000;
            if (mUnk_0c.func_ov002_020f6258(&a->mUnk_1ea4, c->mUnk_00 + 0x6b7, 1, 5, 0, 0, 0, 0, 0, 0)) {
                mUnk_04 = 3;
            }
            struct Unk020031ac e = *a->func_v11(-1)->GetPosition();
            e.mUnk_00 += 0x10000;
            e.mUnk_04 += 0x10000;
            mUnk_71 = 0;
            if (!func_ov002_020e71a8_inline3(a, a->func_v11(-1), &e)) {
                return;
            }
            e = *a->func_v11(-1)->GetPosition();
            e.mUnk_00 -= 0x10000;
            e.mUnk_04 += 0x10000;
            if (func_ov002_020e71a8_inline3(a, a->func_v11(-1), &e)) {
                e = *a->func_v11(-1)->GetPosition();
                e.mUnk_00 += 0x10000;
                e.mUnk_04 -= 0x10000;
                if (func_ov002_020e71a8_inline3(a, a->func_v11(-1), &e)) {
                    e = *a->func_v11(-1)->GetPosition();
                    e.mUnk_00 -= 0x10000;
                    e.mUnk_04 -= 0x10000;
                    if (!func_ov002_020e71a8_inline3(a, a->func_v11(-1), &e)) {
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
            mUnk_54 = mUnk_0c.mUnk_24;
            mUnk_58 = data_ov002_02126138.AddActor(NULL, 1);
            struct Unk020031ac e = *a->func_v11(-1)->GetPosition();
            switch (mUnk_71) {
                case 0:
                default:
                    e.mUnk_00 += 0x10000;
                    e.mUnk_04 += 0x10000;
                    mUnk_58->SetFacingAngle(0x6000);
                    break;
                case 1:
                    e.mUnk_00 -= 0x10000;
                    e.mUnk_04 += 0x10000;
                    mUnk_58->SetFacingAngle(0x2000);
                    break;
                case 2:
                    e.mUnk_00 += 0x10000;
                    e.mUnk_04 -= 0x10000;
                    mUnk_58->SetFacingAngle(0x6000);
                    break;
                case 3:
                    e.mUnk_00 -= 0x10000;
                    e.mUnk_04 -= 0x10000;
                    mUnk_58->SetFacingAngle(0x2000);
                    break;
            }
            mUnk_58->SetPosition(&e);
            mUnk_58->mHeightMotion.mBaseHeight = c->mUnk_53 << 12;
            mUnk_58->SetData(mUnk_54, 0);
            mUnk_58->func_v5(1, 0);
            mUnk_58->SetFacingMode(1, 0);
            mUnk_58->func_ov002_020e71a8_inline(func_ov002_020e71a8_inline2(c->mUnk_4e));
            mUnk_58->func_ov002_020f6cf8();
            if (mUnk_70 == 0) {
                mUnk_58->Enable();
            }
            if (mUnk_0c.func_ov002_020f6258(&a->mUnk_1ea4, d->mUnk_00 + 0x6b7, 1, 5, 0, 0, 0, 0, 0, 0)) {
                mUnk_04 = 4;
            }
            return;
        }
        case 4: {
            if (!mUnk_0c.func_ov002_020f62f8()) {
                return;
            }
            mUnk_5c = mUnk_0c.mUnk_24;
            mUnk_60 = data_ov002_02126138.AddActor(NULL, 1);
            struct Unk020031ac e = *a->func_v11(-1)->GetPosition();
            s32 f = ((c->mUnk_19 / 2) << 12) + 0x10000;
            if (mUnk_70 != 0) {
                switch (mUnk_71) {
                    case 0:
                    default:
                        e.mUnk_00 += f + 0x10000;
                        e.mUnk_04 += 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        mUnk_68.mUnk_00 = e.mUnk_00;
                        mUnk_68.mUnk_04 = e.mUnk_04;
                        mUnk_68.mUnk_00 -= f / 2;
                        break;
                    case 1:
                        e.mUnk_00 -= f + 0x10000;
                        e.mUnk_04 += 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        mUnk_68.mUnk_00 = e.mUnk_00;
                        mUnk_68.mUnk_04 = e.mUnk_04;
                        mUnk_68.mUnk_00 += f / 2;
                        break;
                    case 2:
                        e.mUnk_00 += f + 0x10000;
                        e.mUnk_04 -= 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        mUnk_68.mUnk_00 = e.mUnk_00;
                        mUnk_68.mUnk_04 = e.mUnk_04;
                        mUnk_68.mUnk_00 -= f / 2;
                        break;
                    case 3:
                        e.mUnk_00 -= f + 0x10000;
                        e.mUnk_04 -= 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        mUnk_68.mUnk_00 = e.mUnk_00;
                        mUnk_68.mUnk_04 = e.mUnk_04;
                        mUnk_68.mUnk_00 += f / 2;
                        break;
                }
                mUnk_68.mUnk_04 -= 0x8000;
            } else {
                switch (mUnk_71) {
                    case 0:
                    default:
                        e.mUnk_00 -= 0x10000;
                        e.mUnk_04 += 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        break;
                    case 1:
                        e.mUnk_00 += 0x10000;
                        e.mUnk_04 += 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        break;
                    case 2:
                        e.mUnk_00 -= 0x10000;
                        e.mUnk_04 -= 0x10000;
                        mUnk_60->SetFacingAngle(0x2000);
                        break;
                    case 3:
                        e.mUnk_00 += 0x10000;
                        e.mUnk_04 -= 0x10000;
                        mUnk_60->SetFacingAngle(0x6000);
                        break;
                }
                mUnk_68.mUnk_00 = e.mUnk_00;
                mUnk_68.mUnk_04 = e.mUnk_04;
                mUnk_68.mUnk_04 -= d->mUnk_53 << 12;
            }
            mUnk_60->SetPosition(&e);
            mUnk_60->mHeightMotion.mBaseHeight = d->mUnk_53 << 12;
            mUnk_60->SetData(mUnk_5c, 0);
            mUnk_60->func_v5(1, 0);
            mUnk_60->SetFacingMode(1, 0);
            mUnk_60->func_ov002_020e71a8_inline(func_ov002_020e71a8_inline2(d->mUnk_4e));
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
            a->func_v11(-1)->mHeightMotion.mBaseHeight = 0;
            a->func_v11(-1)->mHeightMotion.StartAccelerated(0x78000, 0, 0, 0x333);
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
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mUnk_00 >> 12, mUnk_68.mUnk_04 >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_04 = 8;
        case 8:
            if (a->func_v11(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            a->func_v11(-1)->func_v5(0x200, 0);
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
            a->func_v11(-1)->func_v5(1, 0);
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
            b->SetMessageParam(0, c->mUnk_2e);
            b->StartMessage(0x100010e, 42, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 11;
            return;
        case 11: {
            if (b->IsMessageActive()) {
                return;
            }
            b->CloseMessageWindow();
            struct Unk020031ac e = *mUnk_60->GetPosition();
            struct Unk020031ac f = a->mUnk_b0.mUnk_70;
            e.mUnk_00 = e.mUnk_00 - f.mUnk_00 >= 0 ? f.mUnk_00 - 0xc0000 : f.mUnk_00 + 0xc0000;
            mUnk_60->StartMoveBySpeed(&e, 0x4000);
            mUnk_60->mHeightMotion.StartAccelerated(0, -0x1000, 0, -0x199);
            gSoundManager.StartStreamTwin(d->mUnk_2e, 0x40);
            mUnk_04 = 12;
            return;
        }
        case 12:
            if (mUnk_60->IsMoving()) {
                return;
            }
            mUnk_58->StartMoveBySpeed(a->func_v11(-1)->GetPosition(), 0x2000);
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
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mUnk_00 >> 12, mUnk_68.mUnk_04 >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_04 = 15;
            return;
        case 15:
            if (a->func_v11(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            a->func_v11(-1)->func_v5(0x200, 0);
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
            a->func_v11(-1)->func_v5(1, 0);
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
            b->SetMessageParam(0, c->mUnk_2e);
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
            gSoundManager.StartStreamTwin(d->mUnk_2e, 0x40);
            gSoundManager.StartSeqArc(0x77);
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mUnk_00 >> 12, mUnk_68.mUnk_04 >> 12, 0);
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
            gEnvEffectManage.AddEffectAtWrapper(0x7e, mUnk_68.mUnk_00 >> 12, mUnk_68.mUnk_04 >> 12, 0);
            gEnvEffectManage.SetEffectDrawOrder(0x7e, 0x802, 0);
            mUnk_04 = 24;
            return;
        case 24:
            if (a->func_v11(-1)->mHeightMotion.func_ov002_020e71a8_inline()) {
                return;
            }
            a->func_v11(-1)->func_v5(0x200, 0);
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
            a->func_v11(-1)->func_v5(1, 0);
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
            b->SetMessageParam(0, c->mUnk_2e);
            b->StartMessage(0x100010e, 40, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 27;
            return;
        case 27: {
            if (b->IsMessageActive()) {
                return;
            }
            b->CloseMessageWindow();
            struct Unk020031ac e = *mUnk_60->GetPosition();
            struct Unk020031ac f = a->mUnk_b0.mUnk_70;
            e.mUnk_00 = e.mUnk_00 - f.mUnk_00 >= 0 ? f.mUnk_00 - 0xc0000 : f.mUnk_00 + 0xc0000;
            mUnk_60->StartMoveBySpeed(&e, 0x4000);
            mUnk_60->mHeightMotion.StartAccelerated(0, -0x1000, 0, -0x199);
            gSoundManager.StartStreamTwin(d->mUnk_2e, 0x40);
            mUnk_04 = 28;
            return;
        }
        case 28:
            if (mUnk_60->IsMoving()) {
                return;
            }
            mUnk_58->StartMoveBySpeed(a->func_v11(-1)->GetPosition(), 0x2000);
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
            a->mUnk_1f18 = 1;
            a->mUnk_1f1c = 0;
            if (data_020bd32c.func_0205c3a4_inline()->mUnk_00_8) {
                data_ov002_0212981c.func_ov002_020eb058(0, 6);
            } else {
                data_ov002_0212981c.func_ov002_020eb058(0, 7);
            }
            return;
    }
}

CMultiPlayPartnerAddFieldPartyState data_ov002_021291c0;

void CMultiPlayPartnerAddFieldPartyState::func_v4(CFieldContext *a1) {
    data_ov002_02126138.RemoveAllActors();
    a1->mUnk_1ea4.DeleteAllData();
    if (mUnk_72 != 0) {
        gEnvEffectManage.FreeEffectTexture(0x7e);
        mUnk_72 = 0;
    }
    a1->mUnk_1f48->func_ov002_021068a8(1, 0, 1, 0);
}

void CMultiPlayPartnerAddFieldPartyState::func_v3() {}
