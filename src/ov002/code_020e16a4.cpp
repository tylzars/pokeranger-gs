#include "ov002/code_020e0dc4.h"
#include "ov002/code_020d8404_ov002.h"
#include "types.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0201071c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daedc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020646d4.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "unk_plain_types.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020e457c.h"
#include "main/code_0204e55c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e2c94_ov002.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "code_0208cfc4.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"

void CFieldAuthoringEventState::Enter(CFieldContext *context) {
    for (s32 i = 0; i < 0x10; i++) {
        mEventActorFileIds[i] = -1;
        mEventActorKindMasks[i] = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        mPartyNpcIds[i] = -1;
        mPartyNpcObjectIds[i] = -1;
    }
    for (s32 i = 0; i < 0xa; i++) {
        mPartyPokemonIds[i] = -1;
        mPartyObjectIds[i] = -1;
    }
    mUsesFade = context->mUnk_21ac;
    Vec2 cameraOffset = context->mUnk_b0.mUnk_40;
    BOOL isFadedOut = gScreenFaders.IsFadedOut(0);
    if (isFadedOut == TRUE || mUsesFade == FALSE) {
        if (cameraOffset.mX == 0 && cameraOffset.mY == 0) {
            mState = 2;
        } else {
            Vec2 zero;
            zero.mX = 0;
            zero.mY = 0;
            context->mUnk_b0.func_ov002_020d3bb0(zero, 0x3000);
            mState = 1;
        }
        if (mUsesFade != FALSE) {
            context->mUnk_1f64 = 0xcb2cf;
        } else {
            context->mUnk_1f64 = 0xcbaff;
        }
    } else {
        CFieldUpper *upper = context->mUnk_1f48;
        upper->mUnk_1c = 0;
        upper->mUnk_14 = 0;
        context->mUnk_1f48->mUnk_18 = FALSE;
        gScreenFaders.StartFadeOut(1, 0x1e, 1);
        gScreenFaders.StartFadeOut(0, 0x1e, 1);
        mState = 0;
        context->mUnk_1f64 = 0xcbaff;
        if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
            Vec2 zero;
            zero.mX = 0;
            zero.mY = 0;
            context->mUnk_b0.func_ov002_020d3bb0(zero, 0x3000);
        }
    }
    mScriptRunner.Init(mScriptStack, 0x80);
    context->func_v11(-1)->SetFacingMode(1, NULL);
    context->mUnk_1f44->func_ov002_02105c3c();
    mUnk_178 = FALSE;
    mHiddenFlags &= ~1;
    mHiddenFlags &= ~2;
    mHiddenFlags &= ~4;
    context->func_ov002_020da5d4();
}

static inline u8 func_ov002_020e18b4_inline2(SaveData *a) {
    return a->GetSaveValue_inline()->mUnk_00_0;
}

static inline s32 func_ov002_020e18b4_inline3(CBinaryFileLoadManage *a) {
    return a->mQueueReadIndex != a->mQueueWriteIndex;
}

static inline s32 func_ov002_020e18b4_inline4(CFieldContext *a, s32 b) {
    return !(a->mUnk_1f24 & b);
}

static inline void func_ov002_020e18b4_inline5(s32 a) {
    if (a) {
        gSaveData.mUpperPlayerIconVisible = TRUE;
    } else {
        gSaveData.mUpperPlayerIconVisible = FALSE;
    }
    const CFieldUpper *p = &data_ov002_02129980;
    if (p->mUnk_04 == 1 && p->mUnk_0c) {
        ((CFieldUpperNormal *) p->mUnk_0c)->func_ov002_0210779c(a);
    }
}

static inline void func_ov002_020e18b4_inline6(CFieldActor *a, s32 b) {
    a->mUnk_7c4 = b;
    a->mUnk_7c8 = b;
}

static inline void func_ov002_020e18b4_inline7(s32 a) {
    gBinaryFileLoadManage->SetAsync(a, "BinaryFileLoadManage.h", 0x18a, "");
}

static inline void func_ov002_020e18b4_inline8(SaveData *a, u32 b) {
    a->GetSaveValue_inline()->mUnk_00_12 = b;
}

static inline void func_ov002_020e18b4_inline9(s32 a, s32 *b, s32 *c) {
    PartyNpcParamTable *p = &gPartyNpcParamTable;
    if (a != 0x7fff) {
        *b = p->GetEntry(a)->mActorNumber + 0x82c;
        *c = 3;
    } else if (!func_ov002_020e18b4_inline2(&gSaveData)) {
        *b = 0x6ac;
        *c = 3;
    } else {
        *b = 0x6a1;
        *c = 3;
    }
}

// non-matching: regs, order
void CFieldAuthoringEventState::Proc(CFieldContext *a1, s32 a2) {
    struct Vec2 v = *a1->func_v11(-1)->GetPosition();

    if (mState >= 4 && mState < 8 && mScriptRunner.ExecInstructions(0xfffff) == 2 && mState != 12 && mState != 3) {
        if (!mUsesFade) {
            mState = 11;
        } else {
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            mState = 8;
        }
    }
    switch (mState) {
        case 0: {
            struct Vec2 w = a1->mUnk_b0.mUnk_40;
            if (w.mX != 0 || w.mY != 0) {
                a1->mUnk_b0.func_ov002_020d3bb0(Unk020031acB(0, 0), 0x4000);
                return;
            }
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = 10;
            a1->func_v11(-1)->mHeightMotion.mBaseHeight = 0;
            a1->func_v11(-1)->mAlpha = 0x1f;
            a1->func_v11(-1)->SetColor(0x7fff);
            a1->func_v11(-1)->ClearSolidColor();
            if (mUsesFade) {
                a1->mUnk_1f64 = 0xcb2cf;
            }
            if (a1->mUnk_21b0) {
                (a1->func_v11(-1))->func_ov002_0210107c();
                a1->func_v11(-1)->func_v5(1, 1);
                a1->func_v11(-1)->mHeightMotion.mBaseHeight = 0;
                data_ov002_0212981c.func_ov002_020ea78c(a1->func_v11(-1)->GetPosition());
                data_ov002_02129858.func_ov002_020eb454(a1->func_v11(-1)->GetPosition());
                gSaveData.GetSaveValue_inline()->mUnk_2e = -1;
                *&a1->func_v11(-1)->mUnk_83c = -1;
            }
            a1->mUnk_1f48->func_ov002_021068a8(1, 0, 1, 0);
            return;
        }
        case 10:
            if (a1->mUnk_1f48->func_ov002_02106ca0()) {
                mState = 2;
            }
            return;
        case 6:
            if (!gScreenFaders.IsFading(0)) {
                mState = 7;
            }
            return;
        case 1: {
            struct Vec2 w = a1->mUnk_b0.mUnk_40;
            if (w.mX != 0 || w.mY != 0) {
                if (!func_ov002_020e18b4_inline4(a1, 2)) {
                    return;
                }
            }
            mState = 2;
        }
        case 2:
            a1->func_v11(-1)->mHeightMotion.mBaseHeight = 0;
            a1->func_v11(-1)->mAlpha = 0x1f;
            a1->func_v11(-1)->SetColor(0x7fff);
            a1->func_v11(-1)->ClearSolidColor();
        case 3: {
            struct ScriptBlock *p;
            data_ov002_02128bfc.mX = 0;
            data_ov002_02128bfc.mY = 0;
            switch (a1->func_ov002_020d85b0()[0]) {
                case 's':
                    p = a1->mUnk_2000.GetScriptBlock();
                    break;
                case 'c':
                    p = a1->mUnk_1fd0.GetScriptBlock();
                    break;
                case 'n':
                    p = a1->mUnk_1fe8.GetScriptBlock();
                    break;
                default:
                    p = a1->mUnk_1fa0.GetScriptBlock();
                    break;
            }
            if (!p || !mScriptRunner.StartNamedFunction(p, a1->func_ov002_020d85b0())) {
                if (gScreenFaders.GetBrightness(0)) {
                    gScreenFaders.StartFadeIn(0, 0x10, 0);
                }
            }
            a1->func_ov002_020d85bc();
            mState = 4;
            return;
        }
        case 4: {
            s32 b = 0;
            if (gScreenFaders.IsFadedOut(0) == TRUE && !func_ov002_020e18b4_inline3((*&gBinaryFileLoadManage))) {
                CBinaryFileLoadManage *m = gBinaryFileLoadManage;
                s32 o = m->mIsAsync;
                m->SetAsync(FALSE, "BinaryFileLoadManage.h", 0x18a, "");
                for (s32 i = 0; i < 2; i++) {
                    if (mPartyNpcIds[i] != -1) {
                        s32 c;
                        s32 d;
                        if (mPartyNpcIds[i] != 0x7fff) {
                            d = gPartyNpcParamTable.GetEntry(mPartyNpcIds[i])->mActorNumber + 0x82c;
                            c = 3;
                        } else {
                            d = func_ov002_020e18b4_inline2(&gSaveData) == 0 ? 0x6ac : 0x6a1;
                            c = 3;
                        }
                        struct ActorData *r = a1->mUnk_1e34.FindOrLoadData(d, c, 12, a1->func_ov002_020da150(i),
                                                                           a1->func_ov002_020da180(i), 0, 0, 0, 0);
                        gSaveData.SetPartyNpc(i, mPartyNpcIds[i], mPartyNpcObjectIds[i], mPartyNpcNames[i]);
                        CFieldActor *s = a1->func_ov002_020da1b0(i);
                        s->func_v4();
                        s = (CFieldActor *) data_ov002_02129858.AddActor(s, 0);
                        s->SetPosition(&v);
                        s->SetData(r, a1->func_ov002_020da418(i));
                        s->mUnk_08 = mPartyNpcObjectIds[i];
                        s->Enable();
                        s->func_v5(1, 0);
                        s->SetFacingAngle(0);
                        s->SetFacingMode(1, NULL);
                        s->func_ov002_020ebef0((char *) mPartyNpcNames[i]);
                        s->mDrawImp.mPolygonId = 3;
                        if (a1->mUnk_22b8 == 1) {
                            s->mUnk_5e0.Disable();
                        } else {
                            s->func_ov002_020f6cf8();
                        }
                        mPartyNpcIds[i] = -1;
                        mUnk_178 = TRUE;
                    }
                }
                for (s32 i = 0; i < 10; i++) {
                    if (mPartyPokemonIds[i] != -1) {
                        s32 n = a1->func_ov002_020da32c();
                        PokeParam *d = gPokeParamTable.GetEntry(mPartyPokemonIds[i]);
                        struct ActorData *r =
                            a1->mUnk_1e34.FindOrLoadData(d->mActorNumber + 0x6b7, 3, 12, a1->func_ov002_020da130(n),
                                                         a1->func_ov002_020da178(), 0, 0, 0, 0);
                        gSaveData.AddPartyPokemon(mPartyPokemonIds[i], mPartyObjectIds[i], -1);
                        CFieldPokemon *s = (CFieldPokemon *) (&data_ov002_0212981c)
                                               ->CActorManage::AddActor(a1->func_ov002_020da190(n), 0);
                        s->func_ov002_020f99b4();
                        s->mUnk_860_1 = 1;
                        s->mUnk_08 = mPartyObjectIds[i];
                        s->mUnk_838 = d;
                        s->mUnk_85c = mPartyPokemonIds[i];
                        mPartyPokemonIds[i] = -1;
                        mLoadingRequest = n << 4 | 0x2000 | i;
                        if (((u32) mPartyObjectIds[i] >> 16 & 0xfff) == 0x803) {
                            func_ov002_020e18b4_inline8(&gSaveData, gSignSceneData.GetSignScore() == 1000);
                        }
                        s->SetData(r, a1->func_ov002_020da3fc(n));
                        s->Enable();
                        s->SetPosition(a1->func_v11(-1)->GetPosition());
                        s->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
                        s->func_v5(1, 0);
                        s->SetFacingMode(1, NULL);
                        s->func_ov002_020f9d0c(d->mBodyX, d->mBodyY, d->mBodyWidth, d->mBodyHeight);
                        s->mDrawImp.mPolygonId = 4;
                        a1->func_v13(-1)->func_ov002_020ea39c(s);
                        if (a1->mUnk_22b8 == 1) {
                            s->mUnk_5e0.Disable();
                        } else {
                            func_ov002_020e18b4_inline6(s, (d->mShadowScale << 12) / 64);
                            s->func_ov002_020f6cf8();
                        }
                        mUnk_178 = TRUE;
                    }
                }
                for (s32 i = 0; i < 16; i++) {
                    if (mEventActorFileIds[i] != -1) {
                        struct ActorData *r = a1->mUnk_1ea4.FindOrLoadData(
                            mEventActorFileIds[i], mEventActorKindMasks[i], 5, 0, 0, 0, 0, 0, 0);
                        CActor *s = gFieldEventActorManage.AddActor(NULL, 1);
                        s->SetPosition(&v);
                        s->SetData(r, NULL);
                        s->mUnk_08 = i | 0x40000000;
                        s->func_v5(1, 0);
                        s->SetFacingAngle(0);
                        s->SetFacingMode(1, NULL);
                        s->mDrawImp.mPolygonId = 8;
                        if (a1->mUnk_22b8 == 1) {
                            ((CFieldActor *) s)->mUnk_5e0.Disable();
                        }
                        mEventActorFileIds[i] = -1;
                        mEventActorKindMasks[i] = 0;
                    }
                }
                func_ov002_020e18b4_inline7(o);
            } else {
                for (s32 i = 0; i < 2; i++) {
                    if (mPartyNpcIds[i] != -1) {
                        s32 c;
                        s32 d;
                        func_ov002_020e18b4_inline9(mPartyNpcIds[i], &d, &c);
                        mActorDataLoader.func_ov002_020f6258(&a1->mUnk_1e34, d, c, 12, a1->func_ov002_020da150(i),
                                                             a1->func_ov002_020da180(i), 0, 0, 0, 0);
                        gSaveData.SetPartyNpc(i, mPartyNpcIds[i], mPartyNpcObjectIds[i], mPartyNpcNames[i]);
                        mPartyNpcIds[i] = -1;
                        mState = 5;
                        mLoadingRequest = i | 0x1000;
                        b = 1;
                        mUnk_178 = TRUE;
                        break;
                    }
                }
                if (!b) {
                    for (s32 i = 0; i < 10; i++) {
                        if (mPartyPokemonIds[i] != -1) {
                            s32 n = a1->func_ov002_020da32c();
                            PokeParam *d = gPokeParamTable.GetEntry(mPartyPokemonIds[i]);
                            s32 u = a1->func_ov002_020da130(n);
                            mActorDataLoader.func_ov002_020f6258(&a1->mUnk_1e34, d->mActorNumber + 0x6b7, 3, 12, u,
                                                                 a1->func_ov002_020da178(), 0, 0, 0, 0);
                            gSaveData.AddPartyPokemon(mPartyPokemonIds[i], mPartyObjectIds[i], -1);
                            CFieldPokemon *s = (CFieldPokemon *) (&data_ov002_0212981c)
                                                   ->CActorManage::AddActor(a1->func_ov002_020da190(n), 0);
                            s->func_ov002_020f99b4();
                            s->mUnk_860_1 = 1;
                            s->mUnk_08 = mPartyObjectIds[i];
                            s->mUnk_838 = d;
                            s->mUnk_85c = mPartyPokemonIds[i];
                            mPartyPokemonIds[i] = -1;
                            mState = 5;
                            b = 1;
                            mLoadingRequest = n << 4 | 0x2000 | i;
                            if (((u32) mPartyObjectIds[i] >> 16 & 0xfff) == 0x803) {
                                func_ov002_020e18b4_inline8(&gSaveData, gSignSceneData.GetSignScore() == 1000);
                            }
                            mUnk_178 = TRUE;
                            break;
                        }
                    }
                }
                if (!b) {
                    for (s32 i = 0; i < 16; i++) {
                        if (mEventActorFileIds[i] != -1) {
                            mActorDataLoader.func_ov002_020f6258(&a1->mUnk_1ea4, mEventActorFileIds[i],
                                                                 mEventActorKindMasks[i], 5, 0, 0, 0, 0, 0, 0);
                            mEventActorFileIds[i] = -1;
                            mEventActorKindMasks[i] = 0;
                            mState = 5;
                            mLoadingRequest = i;
                            b = 1;
                            break;
                        }
                    }
                }
            }
            if (b) {
                return;
            }
            if (gScreenFaders.IsFadedOut(0) == TRUE) {
                gScreenFaders.StartFadeIn(0, 0x1e, 0);
                if (mUsesFade) {
                    func_ov002_020e18b4_inline5(0);
                }
                mState = 6;
                return;
            }
            mState = 7;
            return;
        }
        case 5: {
            if (!mActorDataLoader.func_ov002_020f62f8()) {
                return;
            }
            s32 k = mLoadingRequest;
            struct ActorData *r = mActorDataLoader.mUnk_24;
            switch (k >> 12 & 0xf) {
                case 2: {
                    CFieldPokemon *s =
                        (CFieldPokemon *) (&data_ov002_0212981c)->CActorManage::FindActor(mPartyObjectIds[k & 0xf]);
                    PokeParam *d = s->mUnk_838;
                    s->SetData(r, a1->func_ov002_020da3fc(k >> 4 & 0xf));
                    s->Enable();
                    s->SetPosition(a1->func_v11(-1)->GetPosition());
                    s->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
                    s->func_v5(1, 0);
                    s->SetFacingMode(1, NULL);
                    s->func_ov002_020f9d0c(d->mBodyX, d->mBodyY, d->mBodyWidth, d->mBodyHeight);
                    s->mDrawImp.mPolygonId = 4;
                    a1->func_v13(-1)->func_ov002_020ea39c(s);
                    if (a1->mUnk_22b8 == 1) {
                        s->mUnk_5e0.Disable();
                    } else {
                        func_ov002_020e18b4_inline6(s, (d->mShadowScale << 12) / 64);
                        s->func_ov002_020f6cf8();
                    }
                    mState = 4;
                    return;
                }
                case 1: {
                    s32 i = k & ~0x1000;
                    CFieldActor *s = a1->func_ov002_020da1b0(i);
                    s->func_v4();
                    s = (CFieldActor *) data_ov002_02129858.AddActor(s, 0);
                    s->SetPosition(&v);
                    s->SetData(r, a1->func_ov002_020da418(i));
                    s->mUnk_08 = mPartyNpcObjectIds[i];
                    s->Enable();
                    s->func_v5(1, 0);
                    s->SetFacingAngle(0);
                    s->SetFacingMode(1, NULL);
                    s->func_ov002_020ebef0((char *) mPartyNpcNames[i]);
                    s->mDrawImp.mPolygonId = 3;
                    mState = 4;
                    if (a1->mUnk_22b8 == 1) {
                        s->mUnk_5e0.Disable();
                    } else {
                        s->func_ov002_020f6cf8();
                    }
                    return;
                }
                default: {
                    CActor *s = gFieldEventActorManage.AddActor(NULL, 1);
                    s->SetPosition(&v);
                    s->SetData(r, NULL);
                    s->mUnk_08 = mLoadingRequest | 0x40000000;
                    s->func_v5(1, 0);
                    s->SetFacingAngle(0);
                    s->SetFacingMode(1, NULL);
                    s->mDrawImp.mPolygonId = 8;
                    mState = 4;
                    data_ov002_02128bfc.mY++;
                    if (a1->mUnk_22b8 == 1) {
                        ((CFieldActor *) s)->mUnk_5e0.Disable();
                    }
                    return;
                }
            }
        }
        case 8:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = 9;
            gScreenFaders.StartFadeIn(1, 0x1e, 1);
            gScreenFaders.StartFadeIn(0, 0x1e, 1);
            a1->mUnk_1f64 = 0xc8aff;
            func_ov002_020e18b4_inline5(1);
            if (!gSaveData.GetSaveValue_inline()->mUnk_00_8) {
                data_ov002_0212981c.func_ov002_020eb058(0, 1);
            }
            return;
        case 9:
            if (!gScreenFaders.IsFading(0)) {
                mState = 11;
            }
            return;
        case 11:
            if (!a1->mUnk_1f18) {
                a1->mUnk_1f18 = 1;
                a1->mUnk_1f1c = 0;
            }
            return;
        case 12: {
            gSoundManager.LoadSeqGroup(0x55);
            gSoundManager.StartSeq(0x54, 0);
            struct ScriptBlock *p = a1->mUnk_2000.GetScriptBlock();
            if (p) {
                mScriptRunner.StartNamedFunction(p, "sToCapture");
            }
            mUsesFade = FALSE;
            mState = 7;
            return;
        }
    }
}

void CFieldActor::SetColor(s32 color) {
    mUnk_7da = color;
}

void CFieldActor::ClearSolidColor() {
    CFieldActor *actor = this;
    (&actor->mDrawImp)->ClearSolidColor();
    actor->SetColor(0x7fff);
}

void CFieldAuthoringEventState::DrawState() {}

#include "main/code_0205c3a4.h"
#include "main/code_02059f14.h"
#include "main/code_0205c000.h"
#include "ov002/code_020dcee0.h"

void CFieldAuthoringEventState::Leave(CFieldContext *contextArg) {
    CFieldContext *context = contextArg;
    SaveData *v3;
    s32 v4;
    SaveData *v6;
    s32 v8;
    SaveData *v9;
    s32 v11;
    SaveData *v12;
    s32 v14;
    SaveData *v16;
    s32 v17;
    CUpperScreenBase *upperScreen;

    for (s32 i = 0; i < 0x10; i++) {
        mEventActorFileIds[i] = -1;
        mEventActorKindMasks[i] = 0;
    }
    gFieldEventActorManage.RemoveAllActors();
    context->mUnk_1ea4.DeleteAllData();
    (context->func_v11(-1))->SetFacingMode(0, NULL);
    context->mUnk_1f44->func_ov002_02105cac();
    if ((gSaveData.GetSaveValue(0xb) != 0 || gSaveData.GetSaveValue(0x12) != 0 || gSaveData.GetSaveValue(0x13) != 0) &&
        !gSaveData.GetSaveValue_inline()->mUnk_00_5 && *&context->mUnk_22b8 == 0 &&
        !gSaveData.GetSaveValue_inline()->mUnk_00_7) {
        context->mUnk_2184->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    } else {
        context->mUnk_2184->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    if (mIsPartyHidden != 0) {
        gSaveData.GetSaveValue_inline()->mUnk_00_9 = TRUE;
    }
    if (mIsPartnerHidden != 0) {
        gSaveData.GetSaveValue_inline()->mUnk_00_15 = TRUE;
    }
    if (mIsPartyNpcHidden != 0) {
        gSaveData.GetSaveValue_inline()->mUnk_00_16 = TRUE;
    }
    CFieldUpper *upper = &data_ov002_02129980;
    upper->func_ov002_02106860();
    if (gSaveData.mFlags << 0x1e >> 0x1f != 0) {
        return;
    }
    gSaveData.mFlags |= 2;
    if (!upper) {
        return;
    }
    if (upper->mUnk_04 != 1) {
        return;
    }
    upperScreen = upper->mUnk_0c;
    if (upperScreen == NULL) {
        return;
    }
    ((CFieldUpperNormal *) upperScreen)->func_ov002_0210779c(1);
}

BOOL CFieldAuthoringEventState::IsLoadPending() {
    return mState <= 5;
}

void CFieldAuthoringEventState::RequestEventActor(s32 slot, s32 fileId, s32 kindMask) {
    mEventActorFileIds[slot] = fileId;
    mEventActorKindMasks[slot] = kindMask;
    if (IsLoadPending() == FALSE) {
        mState = 4;
    }
}

void CFieldAuthoringEventState::RequestPartyNpc(s32 objectId, s32 partyNpcId, s8 *name) {
    s32 slot;

    slot = (u16) objectId;
    if (slot >= 2) {
        return;
    }
    mPartyNpcIds[slot] = partyNpcId;
    mPartyNpcObjectIds[slot] = objectId;
    if (name != NULL) {
        CopyStringUpToSize((char *) mPartyNpcNames[slot], (const char *) name, 0x20);
    } else {
        mPartyNpcNames[slot][0] = 0;
    }
    if (IsLoadPending() == FALSE) {
        mState = 4;
    }
}

CFieldAuthoringEventState gFieldAuthoringEventState;
struct Vec2 data_ov002_02128bfc;

void CFieldAuthoringEventState::RequestPartyPokemon(u32 objectId, s32 pokemonId) {
    s32 slot;
    s32 i;

    slot = -1;
    for (i = 0; i < 7; i++) {
        if (mPartyPokemonIds[i] == slot) {
            slot = i;
            break;
        }
    }
    if (slot < 0) {
        return;
    }
    mPartyPokemonIds[slot] = pokemonId;
    mPartyObjectIds[slot] = objectId;
    if (IsLoadPending() == FALSE) {
        mState = 4;
    }
}

void CFieldAuthoringEventState::RequestToCapture() {
    mState = 0xc;
}

void CFieldAuthoringEventState::RequestScriptFunction(char *functionName) {
    mState = 3;
    data_ov002_021260e0->func_ov002_020d8568(functionName, 1, 0);
}
