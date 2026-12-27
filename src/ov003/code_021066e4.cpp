#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "unk_virtuals.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_02106744.h"
#include "code_020781a8.h"
#include "code_02078944.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e457c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "main/code_02029ac4.h"

struct CapturePokemonParam;

CSkyCaptureBeforeState::CSkyCaptureBeforeState() : mUnk_1c(0) {}

static inline struct SaveBlock *func_v0_inline(SaveData *a) {
    return (struct SaveBlock *) &((s32 *) a->mBlock)[a->mWordOffset];
}

static inline s32 func_v0_inline2(SaveData *a) {
    return func_v0_inline(a)->mLevelPoints ^ func_v0_inline(a)->mLevelPointsKey;
}

static inline u8 func_v0_inline3(SaveData *a) {
    return func_v0_inline(a)->mLevel ^ func_v0_inline(a)->mLevelKey;
}

static inline u8 func_v0_inline4(SaveData *a) {
    return func_v0_inline(a)->mSecondGauge;
}

static inline u8 func_v0_inline5(SaveData *a) {
    return func_v0_inline(a)->mUnk_3f;
}

static inline u8 func_v0_inline6(SaveData *a, s32 b) {
    return func_v0_inline(a)->mCustomUpgradeLevels[b];
}

static inline void func_ov003_02106744_inline(struct CaptureSetup *p) {
    p->mSeqKind = 0;
    p->mUnk_02 = 0xffff;
    p->mUnk_04 = 0;
    p->mFlags = 0;
    p->mUnk_0c = 1;
    p->mTutorialIndex = 0;
    p->mMessageIndex = 1;
}
#pragma opt_loop_invariants off
static inline ActorAnim *GetTableGroupEntry(Unkov003_02126550 *table, s32 groupIndex, s32 entryIndex) {
    ActorAnim *entries = table->mUnk_14[groupIndex].mUnk_08;
    return &entries[entryIndex];
}

void CSkyCaptureBeforeState::Enter(CStaffrollContext *context) {
    CSkyContext *skyContext = context;
    skyContext->mEnableFlags &= ~0x80000000;
    mUnk_1c = 0;
    skyContext->mEnvEffectManage->mSpeed = 0x1000;
    CActorManage::InitActors(4);
    CActorDataManage *actorDataManage = &skyContext->mActorDataManage;
    ActorData *actorData = actorDataManage->FindData(0x100011b, -1, 5);
    for (s32 i = 0; i < 4; i++) {
        CSkyDirectionActor *actor = new CSkyDirectionActor;
        (&(CActorManage &) *this)->AddActor(actor, 1);
        actor->SetData(actorData, NULL);
        actor->SetAnim(1, 0);
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = i + 0x10000;
        actor->mDrawImp.mPolygonId = 5;
        actor->SetPositionXY(0x80000, 0x60000);
        actor->mDrawImp.mScaleX = 0x1000;
        actor->mDrawImp.mScaleY = 0x1000;
        actor->mAlpha = 31;
        actor->Disable();
    }
    CActor *secondActor = GetActor(1);
    secondActor->mDrawImp.mScaleX = 0x3000;
    secondActor->mDrawImp.mScaleY = 0x3000;
    GetActor(0)->SetSolidColor(0x7fff);

    SaveData *saveData = &gSaveData;
    struct CapturePlayerEntry *playerEntry = gCaptureData.mPlayers;
    playerEntry->mLevelPoints = func_v0_inline2(saveData);
    playerEntry->mUnk_04 = saveData->func_0205d804();
    playerEntry->mUnk_06 = saveData->func_0205d860();
    playerEntry->mLevel = func_v0_inline3(saveData);
    playerEntry->mGaugeValue = skyContext->mPlayer.mGaugeValue;
    playerEntry->mGaugeMax = skyContext->mPlayer.mGaugeMax;
    playerEntry->mSecondGaugeValue = func_v0_inline4(saveData);
    playerEntry->mSecondGaugeMax = saveData->GetSecondGaugeMax();
    playerEntry->mUnk_0d = func_v0_inline5(saveData);
    struct SaveBlock *saveBlock = func_v0_inline(saveData);
    for (s32 j = 0; j < 7; j++) {
        playerEntry->mUnk_11[j] = saveBlock->mCustomUpgradeLevels[j];
    }
    playerEntry->mUnk_18 = saveData->mUnk_0c;

    Unkov003_02126550 *table = &data_ov003_02126550;
    for (s32 k = 0; k < 10; k++) {
        for (s32 entryIndex = 0; entryIndex < table->mUnk_14[k].mUnk_00; entryIndex++) {
            skyContext->mCaptureContext->func_ov003_02117388(
                (gCapturePokemonTable.GetEntry(GetTableGroupEntry(table, k, entryIndex)->mDirectionKind))
                        ->mActorNumber +
                    0x6b7,
                0x4c);
        }
    }
    struct CapturePokemonParam *captureParam =
        gCapturePokemonTable.GetEntry(table->mUnk_14[0].mUnk_08[0].mDirectionKind);
    mUnk_278 = 0;
    skyContext->mFlags &= ~0x1000;
    struct CaptureSetup *setup = &gCaptureData.mSetup;
    func_ov003_02106744_inline(setup);
    if (captureParam->mBarKind == 3) {
        setup->mFlags |= 1;
        skyContext->mFlags |= 0x1000;
        mUnk_278 = 1;
        skyContext->mCaptureContext->func_ov003_02117388(table->mUnk_10, 5);
        if (skyContext->mMode == SKY_MODE_SKY) {
            table->mUnk_08 = 10;
            table->mUnk_0c = 6;
        }
    }
    LoadCapturePokemon(skyContext->mCaptureContext);
    for (u32 fileIndex = 0; fileIndex < 2; fileIndex++) {
        mUnk_270[fileIndex] = NULL;
    }
    struct LoadedMessageFile *messageFile = gMessageFiles.FindOrLoad(0x100010c);
    if (messageFile->TryFinishLoad() == FALSE) {
        mUnk_270[0] = messageFile;
    }
    messageFile = gMessageFiles.FindOrLoad(0x1000000);
    if (messageFile->TryFinishLoad() == FALSE) {
        mUnk_270[1] = messageFile;
    }
    mUnk_2c.func_ov003_02115c60(actorDataManage);
    mUnk_2c.func_ov003_02115bac(0x1000115, 0);
    func_ov003_02117438(skyContext->mCaptureContext);
    gSoundManager.LoadSeqGroup(0x55);
    gSoundManager.StartSeq(0x54, 0);
    mUnk_20 = SYSTEM_WORK_PTR->mVblankCount;
    *(OSTick *) &mUnk_24 = OS_GetTick();
    mUnk_18 = 0;
}
#pragma opt_loop_invariants reset

static inline BOOL IsPitchChanging(struct SkyCamera *camera) {
    return camera->mPitchFrameCount != 0;
}

void CSkyCaptureBeforeState::Proc(CSkyContext *context, s32 frames) {
    CSkyObjMessage *message;

    for (u32 i = 0; i < 2; i++) {
        if (mUnk_270[i] != NULL && mUnk_270[i]->TryFinishLoad() == TRUE) {
            mUnk_270[i] = NULL;
        }
    }
    mUnk_1c++;
    OS_GetTick();
    switch (mUnk_18) {
        case 0:
            mUnk_18 = 1;
        case 1:
            if (mUnk_1c > 12) {
                gScreenFaders.StartFadeOut(0, 8, 2);
                mUnk_1c = 0;
                mUnk_18 = 2;
            } else if ((mUnk_1c >> 1) & 1) {
                gScreenFaders.StartFadeOut(0, 0, 2);
            } else {
                gScreenFaders.StartFadeIn(0, 0, 0);
            }
            break;
        case 2:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gSoundManager.func_02021dc8();
                gSoundManager.LoadGroup(0xaf);
                gScreenFaders.StartFadeIn(0, 4, 0);
                mUnk_1c = 0;
                mUnk_18 = 4;
            }
            break;
        case 3:
            break;
        case 4:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gScreenFaders.StartFadeOut(0, 4, 2);
                mUnk_18 = 5;
            }
            break;
        case 5:
            if (gScreenFaders.IsFading(0) == FALSE) {
                func_ov003_02107494(context);
                context->mEnableFlags = 0x3000c3;
                RestoreCapturedSkyEnemies(context->mEnemyObjectManage);
                gEnvEffectManage.StopEffect(5, -1);
                mUnk_1c = 0;
                mUnk_18 = 6;
            }
            break;
        case 6:
            gScreenFaders.StartFadeIn(0, 8, 0);
            mUnk_18 = 7;
            break;
        case 7:
            if (gScreenFaders.IsFading(0) == FALSE) {
                CSkyPlayer *player = &context->mPlayer;

                Unk020031acB startPos(*player->GetPosition());
                Unk020031acB goalPos(player->mFadeInStartPos);

                player->StartFadeMove(startPos, goalPos, 30);
                gSkyCameras->StartPitchChange(0x2aaa, 60);
                mUnk_18 = 8;
            }
            break;
        case 8:
            if (!context->mPlayer.func_ov003_02106bbc_inline()) {
                if (mUnk_278 == 0) {
                    mUnk_18 = 9;
                } else {
                    gScreenFaders.StartFadeOut(0, 16, 1);
                    mUnk_18 = 15;
                }
            }
            break;
        case 9: {
            struct Vec2 textPos;

            func_ov003_021075b4();
            message = &mUnk_2c;
            s32 textY = message->GetPosition()->mY;
            textPos.mX = 0x80000;
            textPos.mY = textY;
            mUnk_2c.func_ov003_02115eac(&textPos, 10, 1);
            gSoundManager.StartSeqArc(0x164);
            context->mUpper.ChangeScreen(SKY_UPPER_SCREEN_CAPTURE_NORMAL);
            mUnk_18 = 13;
            break;
        }
        case 13:
            message = &mUnk_2c;
            if (message->IsMoving() == 0) {
                mUnk_1c = 0;
                mUnk_18 = 14;
            }
            break;
        case 14:
            if (mUnk_1c >= 60) {
                struct Vec2 leavePos;

                CActorManage::GetActor(1)->Enable();
                func_ov003_02106bbc_inline(1)->StartScaleChange(0x1000, 10);
                message = &mUnk_2c;
                leavePos.mY = message->GetPosition()->mY;
                leavePos.mX = -0x80000;
                mUnk_2c.func_ov003_02115eac(&leavePos, 10, 1);
                gSoundManager.StartStream(0x21a, 64);
                mUnk_18 = 10;
            }
            break;
        case 10:
            if (!func_ov003_02106bbc_inline(1)->func_ov003_02106bbc_inline()) {
                CActorManage::GetActor(0)->Enable();
                func_ov003_02106bbc_inline(0)->StartScaleChange(0x2000, 10);
                func_ov003_02106bbc_inline(0)->StartAlphaChange(0, 10);
                mUnk_1c = 0;
                mUnk_18 = 11;
            }
            break;
        case 11:
            if (mUnk_1c >= 60) {
                func_ov003_02106bbc_inline(1)->StartAlphaChange(0, 10);
                mUnk_18 = 12;
            }
            break;
        case 12:
            if (!func_ov003_02106bbc_inline(1)->func_ov003_02106bbc_inline2() && !IsPitchChanging(gSkyCameras)) {
                context->mCaptureContext->StartCaptureSeq(data_ov003_02126550.mUnk_0c);
                context->mNextState = SKY_STATE_CAPTURE;
            }
            break;
        case 15:
            if (gScreenFaders.IsFading(0) == FALSE) {
                struct ActorData *actorData;

                gSoundManager.LoadGroup(0x150);
                gSoundManager.LoadGroup(0x151);
                gSoundManager.StartSeqArc(0x75);
                gScreenFaders.StartFadeIn(0, 1, 0);
                context->mColorFilter.StartFade(31, 31, 0, 0x10000);
                actorData = gCaptureActorDataManage.FindData(data_ov003_02126550.mUnk_10, 0xffff, 5);
                for (s32 i = 2; i < 4; i++) {
                    CActor *actor = CActorManage::GetActor(i);

                    actor->SetData(actorData, NULL);
                    actor->SetAnim(1, 0);
                    actor->SetPositionXY(0x80000, 0x40000);
                }
                CActorManage::GetActor(2)->mDrawImp.mPolygonId = 2;
                CActorManage::GetActor(2)->SetSolidColor(0x7fff);
                CActorManage::GetActor(2)->Enable();
                CActorManage::GetActor(2)->SetPositionXY(0x80000, 0x120000);
                mUnk_1c = 0;
                mUnk_27c = 0x9000;
                mUnk_18 = 16;
            }
            break;
        case 16:
            if (mUnk_1c == 40) {
                gSoundManager.StartSeqArc(0x76);
            }
            if (!func_ov003_02107998()) {
                gScreenFaders.StartFadeOut(0, 0, 2);
                mUnk_1c = 0;
                func_ov003_02106bbc_inline(2)->StartScaleChange(0x4000, 30);
                func_ov003_02106bbc_inline(2)->StartAlphaChange(0, 30);
                CActorManage::GetActor(3)->mAlpha = 0;
                func_ov003_02106bbc_inline(3)->StartAlphaChange(31, 30);
                CActorManage::GetActor(3)->Enable();
                mUnk_18 = 17;
            }
            break;
        case 17:
            if (mUnk_1c == 1) {
                gScreenFaders.StartFadeIn(0, 4, 0);
            }
            if (!func_ov003_02106bbc_inline(3)->func_ov003_02106bbc_inline2()) {
                mUnk_1c = 0;
                mUnk_18 = 18;
            }
            break;
        case 18:
            if (mUnk_1c == 60) {
                gSoundManager.StartStreamTwin(
                    gPokeParamTable.GetEntry(data_ov003_02126550.mUnk_14[0].mUnk_08[0].mDirectionKind)->mBrowserNumber,
                    64);
            }
            if (mUnk_1c >= 120) {
                context->mColorFilter.StartFade(31, 0, 16, 0x10000);
                func_ov003_02106bbc_inline(3)->StartScaleChange(0x3000, 16);
                func_ov003_02106bbc_inline(3)->StartAlphaChange(0, 16);
                mUnk_18 = 19;
            }
            break;
        case 19:
            if (!func_ov003_02106bbc_inline(3)->func_ov003_02106bbc_inline()) {
                mUnk_18 = 9;
            }
            break;
    }
    CActorManage::UpdateActors(frames);
    message = &mUnk_2c;
    message->Update(frames);
}

CSkyCaptureBeforeState gSkyCaptureBeforeState;

static inline CCapturePokemonManage *func_ov003_02107494_inline() {
    return GetPokemonManage();
}

void CSkyCaptureBeforeState::func_ov003_02107494(CSkyContext *skyContext) {
    struct Unkov003_02126550 *groupTable = &data_ov003_02126550;
    CCapturePokemonManage *pokemonManage = func_ov003_02107494_inline();
    s32 count = groupTable->mUnk_14[0].mUnk_00;

    for (s32 i = 0; i < count; i++) {
        struct ActorAnim *groupEntry = &groupTable->mUnk_14[0].mUnk_08[i];
        struct CapturePokemonEntry pokemonEntry;
        pokemonEntry.mPokemonId = groupEntry->mDirectionKind;
        pokemonEntry.mGuardState = groupEntry->mLoops;
        pokemonEntry.mUnused08 = 0;
        CSkyCapturePokemon *pokemon = new CSkyCapturePokemon;
        CCapturePokemonNormalState *state = new CCapturePokemonNormalState;
        pokemonManage->AddPokemonActor(i, count, &pokemonEntry, state, pokemon);
        pokemon->SetPosition((Vec2 *) &groupEntry->mCellBankIndex);
        CActor *enemy = skyContext->mEnemyObjectManage->FindActor(groupEntry->mId | 0x10000000);
        if (enemy) {
            pokemon->SetFacingAngle(enemy->mFacingAngle);
            pokemon->mUnk_4000 |= 4;
        }
    }
}

void CSkyCaptureBeforeState::func_ov003_021075b4() {
    struct Unkov003_02126550 *groupTable = &data_ov003_02126550;
    s32 browserNumber;
    MessageFiles *messageFiles;
    const char *messageText;
    const char *nameText;
    const char *endText;
    char text[128];

    browserNumber = gPokeParamTable.GetEntry(groupTable->mUnk_14[0].mUnk_08[0].mDirectionKind)->mBrowserNumber;
    messageFiles = &gMessageFiles;
    messageText = messageFiles->GetMessage(0x1000000, groupTable->mUnk_08);
    if (groupTable->mUnk_14[0].mUnk_00 > 1) {
        if (groupTable->mUnk_08 == 1) {
            messageText = messageFiles->GetMessage(0x1000000, 0x12);
        }
        if (groupTable->mUnk_08 == 2) {
            messageText = messageFiles->GetMessage(0x1000000, 0x13);
        }
    }
    nameText = messageFiles->GetMessage(0x100010c, browserNumber);
    if (groupTable->mUnk_14[0].mUnk_00 > 1) {
        nameText = messageFiles->GetMessage(0x100010c, 0x1f0);
    }
    switch (gSaveData.GetLanguage()) {
        case 1:
            if (groupTable->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messageFiles->GetMessage(0x1000000, 0x10));
            } else {
                OS_SPrintf(text, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messageFiles->GetMessage(0x1000000, 0xf));
            }
            break;
        case 2:
            if (groupTable->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messageFiles->GetMessage(0x1000000, 0x10));
            } else {
                endText = messageFiles->GetMessage(0x1000000, 0xf);
                if (groupTable->mUnk_08 == 10 || groupTable->mUnk_08 == 11) {
                    OS_SPrintf(text, "%s%s%s%s%s", nameText, ", ", messageText, " ", endText);
                } else {
                    OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ", endText);
                }
            }
            break;
        case 3:
            if (groupTable->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messageFiles->GetMessage(0x1000000, 0x10));
            } else {
                OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messageFiles->GetMessage(0x1000000, 0xf));
            }
            break;
        case 4:
            if (groupTable->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", messageFiles->GetMessage(0x1000000, 0x10), " ", nameText, " ",
                           messageText);
            } else {
                OS_SPrintf(text, "%s%s%s%s%s", messageFiles->GetMessage(0x1000000, 0xf), " ", nameText, " ",
                           messageText);
            }
            break;
        case 5:
            if (groupTable->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", messageFiles->GetMessage(0x1000000, 0x10), " ", nameText, " ",
                           messageText);
            } else if (groupTable->mUnk_08 == 10 || groupTable->mUnk_08 == 11) {
                OS_SPrintf(text, "%s%s%s%s%s", messageFiles->GetMessage(0x1000000, 0xf), " ", nameText, ", ",
                           messageText);
            } else {
                OS_SPrintf(text, "%s%s%s%s%s", messageFiles->GetMessage(0x1000000, 0xf), " ", nameText, " ",
                           messageText);
            }
            break;
    }
    mUnk_2c.mUnk_224 |= 7;
    mUnk_2c.func_ov003_02115d64((const u8 *) text, 1);
    mUnk_2c.func_ov003_02115e28(0x100000, 0xa8000, 0);
    mUnk_2c.Enable();
}

void CSkyObjMessage::Enable() {
    mUnk_224 |= 1;
}

BOOL CSkyCaptureBeforeState::func_ov003_02107998() {
    BOOL isMoving = TRUE;
    Vec2 *position = CActorManage::GetActor(2)->GetPosition();
    Vec2 newPos;
    newPos.mX = position->mX;
    newPos.mY = position->mY - mUnk_27c;
    mUnk_27c -= 0x2e1;
    if (newPos.mY <= 0x40000) {
        newPos.mY = 0x40000;
        isMoving = FALSE;
    }
    CActorManage::GetActor(2)->SetPositionXY(*(volatile s32 *) &newPos.mX, newPos.mY);
    return isMoving;
}

void CSkyCaptureBeforeState::Leave(CSkyContext *context) {
    gMessageFiles.Unload(0x1000000);
    CActorManage::ReleaseActors();
    mUnk_2c.func_ov003_02115c50();
}

void CSkyCaptureBeforeState::Draw() {
    CActorManage::Draw();
    mUnk_2c.Draw();
}

void CSkyCaptureBeforeState::UpdateAfterVBlank() {
    mUnk_2c.func_ov003_02115d3c();
}

CSkyCaptureBeforeState::~CSkyCaptureBeforeState() {}
