#include "Save/BackupBase.h"
#include "Scene/SceneIdMethods.h"
#include "cpu_byte_fill_copy.h"
#include "gx_inlines.h"
#include "Graphics/DisplaySystem.h"
#include "Commu/CommuAreaMap.h"
#include "sprintf_to_buffer.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Commu/CommuDataManager.h"
#include "font_string_width_call.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "menu_parts.h"
#include "message_ids.h"
#include "text_colors.h"

// CMultiPlayQuestStartScene::mState
#define QUEST_START_STATE_START 0
#define QUEST_START_STATE_LONG_WAIT 1
#define QUEST_START_STATE_SHORT_WAIT 2
#define QUEST_START_STATE_START_ANIM 3
#define QUEST_START_STATE_PLAY_ANIM 4
#define QUEST_START_STATE_COUNT_TIME 5
#define QUEST_START_STATE_MOVE_TEXT 6
#define QUEST_START_STATE_MOVE_ICONS 7
#define QUEST_START_STATE_WAIT_EXIT 8
#define QUEST_START_STATE_NONE 0xa
CMultiPlayQuestStartScene::CMultiPlayQuestStartScene()
    : CMultiPlayTransmissionMenuScene(COMMU_EXIT_KIND_QUEST_LOST), mState(QUEST_START_STATE_NONE), mQuestId(0),
      mMemberCount(0), mTargetKind(0), mTargetPokemonId(0), mTargetCount(0), mTimeCounter(NULL) {
    mTargetIconFiles = NULL;
    mStateFrames = 0;
    MI_CpuFill8(mMemberActors, 0, sizeof(mMemberActors));
    MI_CpuFill8(mMemberAids, 0, sizeof(mMemberAids));
    MI_CpuFill8(&mMemberX, 0, sizeof(mMemberX));
    mMemberX.mOneMemberX[0] = 0;
    mMemberX.mTwoMemberX[0] = -0x10;
    mMemberX.mTwoMemberX[1] = -mMemberX.mTwoMemberX[0];
    mMemberX.mThreeMemberX[0] = -0x20;
    mMemberX.mThreeMemberX[1] = 0;
    mMemberX.mThreeMemberX[2] = -mMemberX.mThreeMemberX[0];
    mMemberX.mFourMemberX[0] = -0x30;
    mMemberX.mFourMemberX[1] = -0x10;
    mMemberX.mFourMemberX[2] = -mMemberX.mFourMemberX[1];
    mMemberX.mFourMemberX[3] = -mMemberX.mFourMemberX[0];
}

CMultiPlayQuestStartScene::~CMultiPlayQuestStartScene() {}

void CMultiPlayQuestStartScene::InitGraphics() {
    gDisplaySystem.ResetDisplayPartial(0);
    SetGraphicsModes();
    SetupVram();
    SetMainBgControls();
    SetBgPriorities();
    SetVisiblePlanes();
    SetDisplaySwap();
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
}

void CMultiPlayQuestStartScene::ReleaseResource() {
    mMenuManager.Release();
    mMessages->Unload(MESSAGE_FILE_MULTI_QUEST_TITLES);
    ReleaseMenuResource();
}

void CMultiPlayQuestStartScene::SetQuestId(s32 questId) {
    mQuestId = questId;
    if (questId < 0) {
        mQuestId = 1;
    }
}

void CMultiPlayQuestStartScene::SetMemberMask(s32 memberMask) {
    s32 count;
    s32 aid;

    count = 0;
    for (aid = 0; aid < 4; aid++) {
        if ((memberMask & (1 << aid)) != 0) {
            mMemberAids[count] = aid;
            count++;
        }
    }
    mMemberCount = count;
}

void CMultiPlayQuestStartScene::SetPlayerSexes(struct PlayerSexes playerSexes) {
    mPlayerSexes = playerSexes;
}

void CMultiPlayQuestStartScene::SetTarget(s32 targetKind, s32 pokemonId, s32 targetCount) {
    mTargetKind = targetKind;
    if ((u32) (targetKind & 0xff) >= 7) {
        mTargetKind = 0;
    }
    mTargetPokemonId = pokemonId;
    mTargetCount = targetCount;
    if (mTargetCount == 0) {
        mTargetCount = 1;
    }
}

void CMultiPlayQuestStartScene::SetGraphicsModes() {
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
}

void CMultiPlayQuestStartScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_NONE);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
}

void CMultiPlayQuestStartScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CMultiPlayQuestStartScene::LoadMenuResource() {
    char targetText[128];
    s32 heap = GetCurrentHeap();
    s32 paletteSrc;

    SetCurrentHeap(1);
    gCommuQuestTable.Load(FILE_COMMU_QUEST_TABLE);
    gCommuQuestTable.NopCommuQuestTable();
    SetCurrentHeap(heap);
    LoadSoundGroup(GRP_EVE_POSEBOY_01);
    LoadSoundGroup(GRP_EVE_POSEGIRL_01);
    mMessages->FindOrLoad(MESSAGE_FILE_COMMU_FIELD);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_TITLES);
    mMenuManager.StartLoadMenu(0, FILE_MULTI_PLAY_QUEST_START_MENU, 0x1500, 0x1800, 0, 1, 0);
    paletteSrc = ((GetMultiQuestKind(mQuestId) << 1) * 4 << 2) + HW_BG_PLTT;
    MIi_CpuCopy32((void *) paletteSrc, (void *) HW_BG_PLTT, 0x20);
    mMenuManager.InitLabelTextBox(0, QUEST_START_MENU_TITLE_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, QUEST_START_MENU_TARGET_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.SetComponentPosition(0, QUEST_START_MENU_TITLE_LABEL, 0x28, 0x39);
    mMenuManager.PrintLabelText(0, QUEST_START_MENU_TITLE_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_TITLES, mQuestId), 0x58, 0,
                                TEXT_COLOR_WHITE, 1, FALSE);
    s32 timeLimit = gCommuQuestTable.GetQuest(mQuestId)->mTimeLimit;
    s32 seconds = timeLimit / 100 * 60 + timeLimit % 100;
    mTimeCounter =
        new CAnimatedTimeCounter(&mMenuManager, 0, QUEST_START_MENU_TIME_DIGIT_1, QUEST_START_MENU_TIME_DIGIT_2, 0,
                                 QUEST_START_MENU_TIME_DIGIT_3, QUEST_START_MENU_TIME_DIGIT_4, 0, seconds, 60);
    mTimeCounter->Finish();
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TIME_DIGIT_1, 1);
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TIME_DIGIT_2, 1);
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TIME_DIGIT_3, 1);
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TIME_DIGIT_4, 1);
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TIME_SEPARATOR_MARK, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    mCamera.mPos.mX = 0;
    mCamera.mPos.mY = 0;
    gRenderer.SetCamera(&mCamera);
    mActorDataManage.Init(4);
    s32 *memberX = mMemberX.mOneMemberX;
    if (mMemberCount == 2) {
        memberX = mMemberX.mTwoMemberX;
    } else if (mMemberCount == 3) {
        memberX = mMemberX.mThreeMemberX;
    } else if (mMemberCount == 4) {
        memberX = mMemberX.mFourMemberX;
    }
    for (s32 i = 0; i < mMemberCount; i++) {
        struct ActorData *actorData = mActorDataManage.FindOrLoadData(
            mPlayerSexes.mSexes[mMemberAids[i]] == 0 ? FILE_FIELD_PLAYER_BOY_ACTOR : FILE_FIELD_PLAYER_GIRL_ACTOR, 0x21,
            ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_OMIT_PALETTE, 0, 0, 0, 0, 0, 0);
        mMemberActors[i] = new CActor();
        mMemberActors[i]->SetData(actorData, 0);
        mMemberActors[i]->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
        mMemberActors[i]->SetPositionXY(memberX[i] << 12, 0x30000);
        mMemberActors[i]->mDrawImp.mPaletteNumber = mMemberAids[i];
    }
    mTargetIconFiles = mMenuManager.LoadObjFiles(0, FILE_POKEMON_ICON_CELLS_FIRST, FILE_POKEMON_ICON_ANIMS_FIRST,
                                                 FILE_POKEMON_ICON_CHARS_FIRST, FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
    mMenuManager.SetExtObjAnimation(0, QUEST_START_MENU_TARGET_POKEMON_ICON, mTargetIconFiles, 0);
    BuildTargetText(targetText, mTargetKind, mTargetPokemonId, mTargetCount);
    mMenuManager.ClearLabel(0, QUEST_START_MENU_TARGET_LABEL, 0);
    mMenuManager.PrintLabelText(0, QUEST_START_MENU_TARGET_LABEL, targetText, 0x78, 0, TEXT_COLOR_BROWN, 1, FALSE);
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TARGET_BAR_IMAGE, 1);
    mMenuManager.SetButtonPriority(0, QUEST_START_MENU_TARGET_ICON_MARK, 1);
    mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_BAR_IMAGE, 0, 0xc0, 1);
    mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_LABEL, 8, 0xc5, 1);
    SetState(QUEST_START_STATE_START);
    if (mMemberCount > 1) {
        SetLinkLevelButton(0, 0xa, LINK_LEVEL_SOURCE_COMMU);
        return;
    }
    mMenuManager.SetButtonVisible(0, QUEST_START_MENU_LINK_LEVEL_ICON, FALSE);
}

void CMultiPlayQuestStartScene::ReleaseMenuResource() {
    CMultiPlayQuestStartScene *self = this;
    s32 i;

    if (self->mTimeCounter) {
        delete self->mTimeCounter;
        self->mTimeCounter = NULL;
    }
    self->mActorDataManage.Release();
    for (i = 0; i < 4; i++) {
        if (self->mMemberActors[i]) {
            delete self->mMemberActors[i];
            self->mMemberActors[i] = NULL;
        }
    }
}

s32 gTargetIconXByKind[7] = {0x42, 0x62, 0x62, 0x62, 0x62, 0x62, 0x62};

void CMultiPlayQuestStartScene::UpdateMenu() {
    CCommuDataManager *commuDataManager;
    s32 aid;
    s32 i;

    commuDataManager = gCommuDataManager;
    switch (mState) {
        case QUEST_START_STATE_START:
            StartSeqIfStopped(GRP_FAN_MISSION_START, SEQ_FAN_MISSION_START);
            aid = 0;
            if (commuDataManager != NULL) {
                aid = commuDataManager->GetAid();
            }
            if (aid < 0 || aid >= 4) {
                aid = 0;
            }
            if (mPlayerSexes.mSexes[aid] == 0) {
                StartSeqArc(SE_EVE_POSEBOY_01);
                SetState(QUEST_START_STATE_LONG_WAIT);
            } else {
                StartSeqArc(SE_EVE_POSEGIRL_01);
                SetState(QUEST_START_STATE_SHORT_WAIT);
            }
            break;
        case QUEST_START_STATE_LONG_WAIT:
            if (mStateFrames < 0xd) {
                mStateFrames++;
            } else {
                SetState(QUEST_START_STATE_START_ANIM);
            }
            break;
        case QUEST_START_STATE_SHORT_WAIT:
            if (mStateFrames < 0xa) {
                mStateFrames++;
            } else {
                SetState(QUEST_START_STATE_START_ANIM);
            }
            break;
        case QUEST_START_STATE_START_ANIM:
            for (i = 0; i < mMemberCount; i++) {
                mMemberActors[i]->SetAnim(PLAYER_ANIM_POSE, 0);
            }
            SetState(QUEST_START_STATE_PLAY_ANIM);
            break;
        case QUEST_START_STATE_PLAY_ANIM:
            if (mMemberActors[0]->mAnimPlayer.IsAnimEnded()) {
                SetState(QUEST_START_STATE_WAIT_EXIT);
                return;
            }
            for (i = 0; i < 4; i++) {
                if (mMemberActors[i] != NULL) {
                    mMemberActors[i]->Update(1);
                }
            }
            if (mStateFrames == 0x77) {
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_LABEL, 8, 0x9d, 8);
            }
            if (mStateFrames == 0x78) {
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_BAR_IMAGE, 0, 0x98, 8);
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_POKEMON_ICON, mTargetIconX, 0x9c, 8);
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_ICON_MARK, mTargetIconX, 0x9c, 8);
            }
            mStateFrames++;
            break;
// nothing sets state 5, so it and states 6 and 7 do not run in this build
        case QUEST_START_STATE_COUNT_TIME:
            if (mTimeCounter->IsDone() != FALSE) {
                StopSeqArc(SE_CAP_RESULT_03);
                SetState(QUEST_START_STATE_MOVE_TEXT);
            } else {
                mTimeCounter->Update();
            }
            break;
        case QUEST_START_STATE_MOVE_TEXT:
            mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_LABEL, 8, 0x9d, 8);
            SetState(QUEST_START_STATE_MOVE_ICONS);
            break;
        case QUEST_START_STATE_MOVE_ICONS:
            mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_BAR_IMAGE, 0, 0x98, 8);
            mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_POKEMON_ICON, gTargetIconXByKind[mTargetKind],
                                            0x9c, 8);
            mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_ICON_MARK, gTargetIconXByKind[mTargetKind], 0x9c,
                                            8);
            SetState(QUEST_START_STATE_WAIT_EXIT);
            break;
        case QUEST_START_STATE_WAIT_EXIT:
            if (mStateFrames >= 0xb4) {
                if (commuDataManager != NULL && commuDataManager->IsDisconnected() != 0) {
                    gCommuData.mExitKind = COMMU_EXIT_KIND_ERROR;
                } else if (commuDataManager->GetPlayerMode(commuDataManager->GetAid()) != COMMU_MODE_FIELD) {
                    SetRequest(COMMU_REQUEST_FIELD, 0);
                    gCommuData.mRequestArg = 0;
                } else {
                    gCommuData.mHeaders[0].mPacketCounter = 0;
                    RequestScene(SCENE_ID_COMMU_FIELD);
                }
            } else {
                mStateFrames++;
            }
            break;
    }
}

void CMultiPlayQuestStartScene::Draw() {
    CMultiPlayQuestStartScene *self = this;
    class CRenderer *renderer;
    s32 i;
    CActor *actor;

    self->CMultiPlayMenuScene::Draw();
    G3X_Reset();
    renderer = &gRenderer;
    renderer->Reset();
    renderer->SetupMatrices();
    for (i = 0; i < 4; i++) {
        actor = self->mMemberActors[i];
        if (actor) {
            actor->Draw();
        }
    }
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestStartScene::SetState(s32 state) {
    mState = state;
    mStateFrames = 0;
}

void CMultiPlayQuestStartScene::BuildTargetText(char *text, s32 targetKind, s32 pokemonId, s32 targetCount) {
    const char *kindText;
    const char *prefix;
    char *iconGap;

    prefix = mMessages->GetMessage(MESSAGE_FILE_COMMU_FIELD, MSG_COMMU_FIELD_CAPTURE);
    iconGap = "            ";
    if (pokemonId == 0) {
        kindText = mMessages->GetMessage(MESSAGE_FILE_COMMU_FIELD, targetKind + MSG_COMMU_FIELD_GOAL_ANY_FIRST);
        mMenuManager.SetExtObjVisible(0, QUEST_START_MENU_TARGET_POKEMON_ICON, FALSE);
        mMenuManager.SetButtonVisible(0, QUEST_START_MENU_TARGET_ICON_MARK, FALSE);
    } else {
        s32 iconOffset;

        kindText = mMessages->GetMessage(MESSAGE_FILE_COMMU_FIELD, targetKind + MSG_COMMU_FIELD_GOAL_POKEMON_FIRST);
        mMenuManager.SetExtObjVisible(0, QUEST_START_MENU_TARGET_POKEMON_ICON, TRUE);
        mMenuManager.SetButtonVisible(0, QUEST_START_MENU_TARGET_ICON_MARK, TRUE);
        iconOffset = gPokeParamTable.GetEntry(pokemonId)->mIconNumber << 2;
        mMenuManager.ReloadObjFiles(
            0, mTargetIconFiles, iconOffset + FILE_POKEMON_ICON_CELLS_FIRST, iconOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
            iconOffset + FILE_POKEMON_ICON_CHARS_FIRST, iconOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1);
    }
    switch (gSaveData.GetLanguage()) {
        case 0:
            break;
        case 1:
        case 3:
            if (pokemonId == 0) {
                OS_SPrintf(text, "%s%s%d%s%s%s", prefix, " ", targetCount, " ", kindText, "!");
            } else {
                char line[128];

                if (targetKind != 0) {
                    OS_SPrintf(line, "%s%s%d%s%s%s%s", prefix, " ", targetCount, " ", kindText, iconGap, "!");
                } else {
                    OS_SPrintf(line, "%s%s%d%s%s", prefix, " ", targetCount, iconGap, "!");
                }
                mTargetIconX = NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) line, 0) / 2 + 0x60;
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_POKEMON_ICON, mTargetIconX, 0xc4, 1);
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_ICON_MARK, mTargetIconX, 0xc4, 1);
                OS_SPrintf(text, "%s", line);
            }
            break;
        case 2:
        case 4:
            if (pokemonId == 0) {
                OS_SPrintf(text, "%s%s%d%s%s%s", prefix, " ", targetCount, " ", kindText, "!");
            } else {
                char line[128];

                if (targetKind != 0) {
                    char kindCopy[128];
                    s32 textWidth;

                    OS_SPrintf(line, "%s%s%d%s%s%s", prefix, " ", targetCount, iconGap, kindText, "!");
                    textWidth = NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) line, 0);
                    OS_SPrintf(kindCopy, "%s", kindText);
                    mTargetIconX = textWidth / 2 + 0x60 -
                                   NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) kindCopy, 0);
                } else {
                    OS_SPrintf(line, "%s%s%d%s%s", prefix, " ", targetCount, iconGap, "!");
                    mTargetIconX =
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) line, 0) / 2 + 0x60;
                }
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_POKEMON_ICON, mTargetIconX, 0xc4, 1);
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_ICON_MARK, mTargetIconX, 0xc4, 1);
                OS_SPrintf(text, "%s", line);
            }
            break;
        case 5:
            if (pokemonId == 0) {
                OS_SPrintf(text, "%s%d%s%s%s", prefix, targetCount, " ", kindText, "!");
            } else {
                char line[128];

                if (targetKind != 0) {
                    char kindCopy[128];
                    s32 textWidth;

                    OS_SPrintf(line, "%s%s%d%s%s%s", prefix, " ", targetCount, iconGap, kindText, "!");
                    textWidth = NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) line, 0);
                    OS_SPrintf(kindCopy, "%s", kindText);
                    mTargetIconX = textWidth / 2 + 0x60 -
                                   NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) kindCopy, 0);
                } else {
                    OS_SPrintf(line, "%s%s%d%s%s", prefix, " ", targetCount, iconGap, "!");
                    mTargetIconX =
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) line, 0) / 2 + 0x60;
                }
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_POKEMON_ICON, mTargetIconX, 0xc4, 1);
                mMenuManager.StartComponentMove(0, QUEST_START_MENU_TARGET_ICON_MARK, mTargetIconX, 0xc4, 1);
                OS_SPrintf(text, "%s", line);
            }
            break;
    }
}
