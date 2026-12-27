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
    mUsesFade = context->mScriptUsesFade;
    Vec2 cameraOffset = context->mCamera.mOffset;
    BOOL isFadedOut = gScreenFaders.IsFadedOut(0);
    if (isFadedOut == TRUE || mUsesFade == FALSE) {
        if (cameraOffset.mX == 0 && cameraOffset.mY == 0) {
            mState = 2;
        } else {
            Vec2 zero;
            zero.mX = 0;
            zero.mY = 0;
            context->mCamera.SetGoalOffset(zero, 0x3000);
            mState = 1;
        }
        if (mUsesFade != FALSE) {
            context->mActiveFlags = 0xcb2cf;
        } else {
            context->mActiveFlags = 0xcbaff;
        }
    } else {
        CFieldUpper *upper = context->mUpper;
        upper->mIsReturnTimed = FALSE;
        upper->mReturnFrames = 0;
        context->mUpper->mUsesFade = FALSE;
        gScreenFaders.StartFadeOut(1, 0x1e, 1);
        gScreenFaders.StartFadeOut(0, 0x1e, 1);
        mState = 0;
        context->mActiveFlags = 0xcbaff;
        if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
            Vec2 zero;
            zero.mX = 0;
            zero.mY = 0;
            context->mCamera.SetGoalOffset(zero, 0x3000);
        }
    }
    mScriptRunner.Init(mScriptStack, 0x80);
    context->GetPlayer(-1)->SetFacingMode(1, NULL);
    context->mNpcManage->HideQuestIcons();
    mHasAddedPartyMember = FALSE;
    mHiddenFlags &= ~1;
    mHiddenFlags &= ~2;
    mHiddenFlags &= ~4;
    context->SaveWildPokemonStates();
}

static inline u8 GetSavedPlayerSex(SaveData *saveData) {
    return saveData->GetBlock()->mPlayerSex;
}

static inline BOOL HasQueuedLoad(const CBinaryFileLoadManage *manage) {
    return manage->mQueueReadIndex != manage->mQueueWriteIndex;
}

static inline BOOL AreUpdateFlagsClear(CFieldContext *context, s32 flags) {
    return !(context->mUpdateFlags & flags);
}

static inline void SetUpperPlayerIconVisible(BOOL isVisible) {
    if (isVisible) {
        gSaveData.mUpperPlayerIconVisible = TRUE;
    } else {
        gSaveData.mUpperPlayerIconVisible = FALSE;
    }
    const CFieldUpper *upper = &gFieldUpper;
    if (upper->mScreenKind == FIELD_UPPER_SCREEN_NORMAL && upper->mScreen) {
        ((CFieldUpperNormal *) upper->mScreen)->SetPlayerIconVisible(isVisible);
    }
}

static inline void SetActorShadowScale(CFieldActor *actor, s32 scale) {
    actor->mShadowScaleX = scale;
    actor->mShadowScaleY = scale;
}

static inline void SetFileLoadAsync(s32 async) {
    gBinaryFileLoadManage->SetAsync(async, "BinaryFileLoadManage.h", 0x18a, "");
}

static inline void SetHasFullSignScore(SaveData *saveData, u32 hasFullScore) {
    saveData->GetBlock()->mHasFullSignScore = hasFullScore;
}

static inline void GetPartyNpcActorFile(s32 npcId, s32 *fileId, s32 *kindMask) {
    PartyNpcParamTable *table = &gPartyNpcParamTable;
    if (npcId != 0x7fff) {
        *fileId = table->GetEntry(npcId)->mActorNumber + 0x82c;
        *kindMask = 3;
    } else if (!GetSavedPlayerSex(&gSaveData)) {
        *fileId = 0x6ac;
        *kindMask = 3;
    } else {
        *fileId = 0x6a1;
        *kindMask = 3;
    }
}

// non-matching: regs, order
void CFieldAuthoringEventState::Proc(CFieldContext *a1, s32 a2) {
    struct Vec2 v = *a1->GetPlayer(-1)->GetPosition();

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
            struct Vec2 w = a1->mCamera.mOffset;
            if (w.mX != 0 || w.mY != 0) {
                a1->mCamera.SetGoalOffset(Vec2WithConstructors(0, 0), 0x4000);
                return;
            }
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = 10;
            a1->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            a1->GetPlayer(-1)->mAlpha = 0x1f;
            a1->GetPlayer(-1)->SetColor(0x7fff);
            a1->GetPlayer(-1)->ClearSolidColor();
            if (mUsesFade) {
                a1->mActiveFlags = 0xcb2cf;
            }
            if (a1->mUnk_21b0) {
                (a1->GetPlayer(-1))->ApplyPlayerData();
                a1->GetPlayer(-1)->SetAnim(1, 1);
                a1->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
                gFieldPartyManage.PlaceAt(a1->GetPlayer(-1)->GetPosition());
                gFieldPartyNpcManage.PlaceAt(a1->GetPlayer(-1)->GetPosition());
                gSaveData.GetBlock()->mRideKind = -1;
                *&a1->GetPlayer(-1)->mRideKind = -1;
            }
            a1->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
            return;
        }
        case 10:
            if (a1->mUpper->IsScreenReady()) {
                mState = 2;
            }
            return;
        case 6:
            if (!gScreenFaders.IsFading(0)) {
                mState = 7;
            }
            return;
        case 1: {
            struct Vec2 w = a1->mCamera.mOffset;
            if (w.mX != 0 || w.mY != 0) {
                if (!AreUpdateFlagsClear(a1, 2)) {
                    return;
                }
            }
            mState = 2;
        }
        case 2:
            a1->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            a1->GetPlayer(-1)->mAlpha = 0x1f;
            a1->GetPlayer(-1)->SetColor(0x7fff);
            a1->GetPlayer(-1)->ClearSolidColor();
        case 3: {
            struct ScriptBlock *p;
            data_ov002_02128bfc.mX = 0;
            data_ov002_02128bfc.mY = 0;
            switch (a1->GetScriptFunction()[0]) {
                case 's':
                    p = a1->mCommonScript.GetScriptBlock();
                    break;
                case 'c':
                    p = a1->mChapterScript.GetScriptBlock();
                    break;
                case 'n':
                    p = a1->mUnk_1fe8.GetScriptBlock();
                    break;
                default:
                    p = a1->mMapScript.GetScriptBlock();
                    break;
            }
            if (!p || !mScriptRunner.StartNamedFunction(p, a1->GetScriptFunction())) {
                if (gScreenFaders.GetBrightness(0)) {
                    gScreenFaders.StartFadeIn(0, 0x10, 0);
                }
            }
            a1->ClearScriptFunction();
            mState = 4;
            return;
        }
        case 4: {
            s32 b = 0;
            if (gScreenFaders.IsFadedOut(0) == TRUE && !HasQueuedLoad((*&gBinaryFileLoadManage))) {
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
                            d = GetSavedPlayerSex(&gSaveData) == 0 ? 0x6ac : 0x6a1;
                            c = 3;
                        }
                        struct ActorData *r = a1->mPartyDataManage.FindOrLoadData(
                            d, c, 12, a1->GetPartyNpcActorBuffer(i), a1->GetPartyNpcActorBufferSize(i), 0, 0, 0, 0);
                        gSaveData.SetPartyNpc(i, mPartyNpcIds[i], mPartyNpcObjectIds[i], mPartyNpcNames[i]);
                        CFieldActor *s = a1->GetPartyNpc(i);
                        s->Reset();
                        s = (CFieldActor *) gFieldPartyNpcManage.AddActor(s, FALSE);
                        s->SetPosition(&v);
                        s->SetData(r, a1->GetPartyNpcVramBlock(i));
                        s->mObjectId = mPartyNpcObjectIds[i];
                        s->Enable();
                        s->SetAnim(1, 0);
                        s->SetFacingAngle(0);
                        s->SetFacingMode(1, NULL);
                        s->SetTouchFunction((char *) mPartyNpcNames[i]);
                        s->mDrawImp.mPolygonId = 3;
                        if (a1->mMapKind == 1) {
                            s->mShadow.Disable();
                        } else {
                            s->ShowShadow();
                        }
                        mPartyNpcIds[i] = -1;
                        mHasAddedPartyMember = TRUE;
                    }
                }
                for (s32 i = 0; i < 10; i++) {
                    if (mPartyPokemonIds[i] != -1) {
                        s32 n = a1->AllocPartySlot();
                        PokeParam *d = gPokeParamTable.GetEntry(mPartyPokemonIds[i]);
                        struct ActorData *r = a1->mPartyDataManage.FindOrLoadData(
                            d->mActorNumber + 0x6b7, 3, 12, a1->GetPartyActorBuffer(n), a1->GetPartyActorBufferSize(),
                            0, 0, 0, 0);
                        gSaveData.AddPartyPokemon(mPartyPokemonIds[i], mPartyObjectIds[i], -1);
                        CFieldPokemon *s = (CFieldPokemon *) (&gFieldPartyManage)
                                               ->CActorManage::AddActor(a1->GetPartyPokemon(n), FALSE);
                        s->ResetPokemonFields();
                        s->mIsPartyMember = TRUE;
                        s->mObjectId = mPartyObjectIds[i];
                        s->mPokeParam = d;
                        s->mPokemonId = mPartyPokemonIds[i];
                        mPartyPokemonIds[i] = -1;
                        mLoadingRequest = n << 4 | 0x2000 | i;
                        if (((u32) mPartyObjectIds[i] >> 16 & 0xfff) == 0x803) {
                            SetHasFullSignScore(&gSaveData, gSignSceneData.GetSignScore() == 1000);
                        }
                        s->SetData(r, a1->GetPartyVramBlock(n));
                        s->Enable();
                        s->SetPosition(a1->GetPlayer(-1)->GetPosition());
                        s->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
                        s->SetAnim(1, 0);
                        s->SetFacingMode(1, NULL);
                        s->SetTouchRect(d->mBodyX, d->mBodyY, d->mBodyWidth, d->mBodyHeight);
                        s->mDrawImp.mPolygonId = 4;
                        a1->GetCompanions(-1)->AddFollower(s);
                        if (a1->mMapKind == 1) {
                            s->mShadow.Disable();
                        } else {
                            SetActorShadowScale(s, (d->mShadowScale << 12) / 64);
                            s->ShowShadow();
                        }
                        mHasAddedPartyMember = TRUE;
                    }
                }
                for (s32 i = 0; i < 16; i++) {
                    if (mEventActorFileIds[i] != -1) {
                        struct ActorData *r = a1->mStateDataManage.FindOrLoadData(
                            mEventActorFileIds[i], mEventActorKindMasks[i], 5, 0, 0, 0, 0, 0, 0);
                        CActor *s = gFieldEventActorManage.AddActor(NULL, TRUE);
                        s->SetPosition(&v);
                        s->SetData(r, NULL);
                        s->mObjectId = i | 0x40000000;
                        s->SetAnim(1, 0);
                        s->SetFacingAngle(0);
                        s->SetFacingMode(1, NULL);
                        s->mDrawImp.mPolygonId = 8;
                        if (a1->mMapKind == 1) {
                            ((CFieldActor *) s)->mShadow.Disable();
                        }
                        mEventActorFileIds[i] = -1;
                        mEventActorKindMasks[i] = 0;
                    }
                }
                SetFileLoadAsync(o);
            } else {
                for (s32 i = 0; i < 2; i++) {
                    if (mPartyNpcIds[i] != -1) {
                        s32 c;
                        s32 d;
                        GetPartyNpcActorFile(mPartyNpcIds[i], &d, &c);
                        mActorDataLoader.StartLoad(&a1->mPartyDataManage, d, c, 12, a1->GetPartyNpcActorBuffer(i),
                                                   a1->GetPartyNpcActorBufferSize(i), 0, 0, 0, 0);
                        gSaveData.SetPartyNpc(i, mPartyNpcIds[i], mPartyNpcObjectIds[i], mPartyNpcNames[i]);
                        mPartyNpcIds[i] = -1;
                        mState = 5;
                        mLoadingRequest = i | 0x1000;
                        b = 1;
                        mHasAddedPartyMember = TRUE;
                        break;
                    }
                }
                if (!b) {
                    for (s32 i = 0; i < 10; i++) {
                        if (mPartyPokemonIds[i] != -1) {
                            s32 n = a1->AllocPartySlot();
                            PokeParam *d = gPokeParamTable.GetEntry(mPartyPokemonIds[i]);
                            s32 u = a1->GetPartyActorBuffer(n);
                            mActorDataLoader.StartLoad(&a1->mPartyDataManage, d->mActorNumber + 0x6b7, 3, 12, u,
                                                       a1->GetPartyActorBufferSize(), 0, 0, 0, 0);
                            gSaveData.AddPartyPokemon(mPartyPokemonIds[i], mPartyObjectIds[i], -1);
                            CFieldPokemon *s = (CFieldPokemon *) (&gFieldPartyManage)
                                                   ->CActorManage::AddActor(a1->GetPartyPokemon(n), FALSE);
                            s->ResetPokemonFields();
                            s->mIsPartyMember = TRUE;
                            s->mObjectId = mPartyObjectIds[i];
                            s->mPokeParam = d;
                            s->mPokemonId = mPartyPokemonIds[i];
                            mPartyPokemonIds[i] = -1;
                            mState = 5;
                            b = 1;
                            mLoadingRequest = n << 4 | 0x2000 | i;
                            if (((u32) mPartyObjectIds[i] >> 16 & 0xfff) == 0x803) {
                                SetHasFullSignScore(&gSaveData, gSignSceneData.GetSignScore() == 1000);
                            }
                            mHasAddedPartyMember = TRUE;
                            break;
                        }
                    }
                }
                if (!b) {
                    for (s32 i = 0; i < 16; i++) {
                        if (mEventActorFileIds[i] != -1) {
                            mActorDataLoader.StartLoad(&a1->mStateDataManage, mEventActorFileIds[i],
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
                    SetUpperPlayerIconVisible(FALSE);
                }
                mState = 6;
                return;
            }
            mState = 7;
            return;
        }
        case 5: {
            if (!mActorDataLoader.UpdateLoad()) {
                return;
            }
            s32 k = mLoadingRequest;
            struct ActorData *r = mActorDataLoader.mData;
            switch (k >> 12 & 0xf) {
                case 2: {
                    CFieldPokemon *s =
                        (CFieldPokemon *) (&gFieldPartyManage)->CActorManage::FindActor(mPartyObjectIds[k & 0xf]);
                    PokeParam *d = s->mPokeParam;
                    s->SetData(r, a1->GetPartyVramBlock(k >> 4 & 0xf));
                    s->Enable();
                    s->SetPosition(a1->GetPlayer(-1)->GetPosition());
                    s->mHeightMotion.mBaseHeight = d->mBaseHeight << 12;
                    s->SetAnim(1, 0);
                    s->SetFacingMode(1, NULL);
                    s->SetTouchRect(d->mBodyX, d->mBodyY, d->mBodyWidth, d->mBodyHeight);
                    s->mDrawImp.mPolygonId = 4;
                    a1->GetCompanions(-1)->AddFollower(s);
                    if (a1->mMapKind == 1) {
                        s->mShadow.Disable();
                    } else {
                        SetActorShadowScale(s, (d->mShadowScale << 12) / 64);
                        s->ShowShadow();
                    }
                    mState = 4;
                    return;
                }
                case 1: {
                    s32 i = k & ~0x1000;
                    CFieldActor *s = a1->GetPartyNpc(i);
                    s->Reset();
                    s = (CFieldActor *) gFieldPartyNpcManage.AddActor(s, FALSE);
                    s->SetPosition(&v);
                    s->SetData(r, a1->GetPartyNpcVramBlock(i));
                    s->mObjectId = mPartyNpcObjectIds[i];
                    s->Enable();
                    s->SetAnim(1, 0);
                    s->SetFacingAngle(0);
                    s->SetFacingMode(1, NULL);
                    s->SetTouchFunction((char *) mPartyNpcNames[i]);
                    s->mDrawImp.mPolygonId = 3;
                    mState = 4;
                    if (a1->mMapKind == 1) {
                        s->mShadow.Disable();
                    } else {
                        s->ShowShadow();
                    }
                    return;
                }
                default: {
                    CActor *s = gFieldEventActorManage.AddActor(NULL, TRUE);
                    s->SetPosition(&v);
                    s->SetData(r, NULL);
                    s->mObjectId = mLoadingRequest | 0x40000000;
                    s->SetAnim(1, 0);
                    s->SetFacingAngle(0);
                    s->SetFacingMode(1, NULL);
                    s->mDrawImp.mPolygonId = 8;
                    mState = 4;
                    data_ov002_02128bfc.mY++;
                    if (a1->mMapKind == 1) {
                        ((CFieldActor *) s)->mShadow.Disable();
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
            a1->mActiveFlags = 0xc8aff;
            SetUpperPlayerIconVisible(TRUE);
            if (!gSaveData.GetBlock()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
            }
            return;
        case 9:
            if (!gScreenFaders.IsFading(0)) {
                mState = 11;
            }
            return;
        case 11:
            if (!a1->mNextStateId) {
                a1->mNextStateId = 1;
                a1->mNextStateArg = 0;
            }
            return;
        case 12: {
            gSoundManager.LoadSeqGroup(0x55);
            gSoundManager.StartSeq(0x54, 0);
            struct ScriptBlock *p = a1->mCommonScript.GetScriptBlock();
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
    mBaseColor = color;
}

void CFieldActor::ClearSolidColor() {
    CFieldActor *actor = this;
    (&actor->mDrawImp)->ClearSolidColor();
    actor->SetColor(0x7fff);
}

void CFieldAuthoringEventState::DrawState() {}

#include "main/code_0205c3a4.h"

void CFieldAuthoringEventState::Leave(CFieldContext *contextArg) {
    CFieldContext *context = contextArg;
    SaveData *unusedSaveData;
    s32 unusedValue;
    SaveData *unusedSecondSaveData;
    s32 unusedSecondValue;
    SaveData *unusedThirdSaveData;
    s32 unusedThirdValue;
    SaveData *unusedFourthSaveData;
    s32 unusedFourthValue;
    SaveData *unusedFifthSaveData;
    s32 unusedFifthValue;
    CUpperScreenBase *upperScreen;

    for (s32 i = 0; i < 0x10; i++) {
        mEventActorFileIds[i] = -1;
        mEventActorKindMasks[i] = 0;
    }
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
    (context->GetPlayer(-1))->SetFacingMode(0, NULL);
    context->mNpcManage->ShowQuestIcons();
    if ((gSaveData.GetSaveValue(0xb) != 0 || gSaveData.GetSaveValue(0x12) != 0 || gSaveData.GetSaveValue(0x13) != 0) &&
        !gSaveData.GetBlock()->mIsLeftButtonLocked && *&context->mMapKind == 0 && !gSaveData.GetBlock()->mUnk_00_7) {
        context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    } else {
        context->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    if (mIsPartyHidden != FALSE) {
        gSaveData.GetBlock()->mIsPartyHidden = TRUE;
    }
    if (mIsPartnerHidden != FALSE) {
        gSaveData.GetBlock()->mIsPartnerHidden = TRUE;
    }
    if (mIsPartyNpcHidden != FALSE) {
        gSaveData.GetBlock()->mIsPartyNpcHidden = TRUE;
    }
    CFieldUpper *upper = &gFieldUpper;
    upper->EnablePlayerFollow();
    if (gSaveData.mFlags << 0x1e >> 0x1f != 0) {
        return;
    }
    gSaveData.mFlags |= 2;
    if (!upper) {
        return;
    }
    if (upper->mScreenKind != FIELD_UPPER_SCREEN_NORMAL) {
        return;
    }
    upperScreen = upper->mScreen;
    if (upperScreen == NULL) {
        return;
    }
    ((CFieldUpperNormal *) upperScreen)->SetPlayerIconVisible(TRUE);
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
    gFieldContext->SetScriptFunction(functionName, TRUE, 0);
}
