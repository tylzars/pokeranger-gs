#include "Capture/Upper/CaptureUpperNormalScreenRows.h"
#include "Capture/Player/CapturePlayer.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Capture/Upper/CaptureUpperResultScreen.h"
#include "Capture/Upper/CaptureUpperPokemonScreen.h"
#include "gx_inlines.h"
#include "ov003/code_021198c8.h"
#include "main/code_0205c000.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CCaptureUpperResultScreen::CCaptureUpperResultScreen() {}

CCaptureUpperResultScreen::~CCaptureUpperResultScreen() {}

void CCaptureUpperResultScreen::OnLoaded() {}

void CCaptureUpperResultScreen::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams params;

    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_1);
    params.mExtPlttSlot = 0;
    params.mAreaOver = 0;
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 6;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_OBJ);
}

void CCaptureUpperResultScreen::InitScreen() {
    mLoadStep = CAPTURE_RESULT_LOAD_STEP_MESSAGES;
    mUnused23A0 = 0;
    mMessageFile = (gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_RESULT));
    mNameMessageFile = (gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES));
    gSoundManager.ResetToResultGroup();
    gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
    gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
    mBgFiles.Unload();
    mBgFiles.mBg = BG_SUB_1;
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, FILE_CAPTURE_RESULT_BG_SCREEN, 0);
    mState = CAPTURE_RESULT_STATE_FADE;
    mIsBonusSkipped = FALSE;
    mIsMenuReleased = FALSE;
}

s32 CCaptureUpperResultScreen::LoadScreen() {
    s32 loadStep;
    s32 index;
    CCapturePlayer *player;
    s32 rankFileBase;

    loadStep = mLoadStep;
    switch (loadStep) {
        case CAPTURE_RESULT_LOAD_STEP_MESSAGES:
            if (mMessageFile->TryFinishLoad() != 0 && mNameMessageFile->TryFinishLoad() != 0) {
                mContext = gCurrentCaptureContext;
                index = 0;
                for (;;) {
                    player = gCapturePlayerManage->mPlayers[index];
                    if (!(!player || player->mKind != CAPTURE_PLAYER_KIND_OWN)) {
                        break;
                    }
                    index++;
                    if (index < 4) {
                        continue;
                    }
                    player = NULL;
                    break;
                }
                mPlayer = player;
                mLevelUp = &mPlayer->mLevelUpValues;
                InitValues();
                mMenuManager.Init(1, gCurrentCaptureContext->IsSkyCapture());
                mMenuManager.StartLoadMenu(1, FILE_CAPTURE_RESULT_UPPER_MENU, 0x2000, 0x2000, 7, 0, 0);
                mLoadStep = CAPTURE_RESULT_LOAD_STEP_FIRST_MENU;
            }
            return 0;
        case CAPTURE_RESULT_LOAD_STEP_FIRST_MENU:
            if (mMenuManager.AdvanceMenuLoad() != 0) {
                mMenuManager.StartLoadMenu(0, FILE_CAPTURE_RESULT_LOWER_MENU, 0x4000, 0x2000, 7, 0, 0);
                mLoadStep = CAPTURE_RESULT_LOAD_STEP_SECOND_MENU;
            }
            return 0;
        case CAPTURE_RESULT_LOAD_STEP_SECOND_MENU:
            if (mMenuManager.AdvanceMenuLoad() != 0) {
                SetupBonusRows();
                InitTextBoxes();
                rankFileBase = mRank * 0x4;
                mRankObjFiles = mMenuManager.LoadObjFiles(1, rankFileBase + FILE_CAPTURE_RESULT_RANK_CELLS_FIRST,
                                                          rankFileBase + FILE_CAPTURE_RESULT_RANK_ANIMS_FIRST,
                                                          rankFileBase + FILE_CAPTURE_RESULT_RANK_CHARS_FIRST,
                                                          rankFileBase + FILE_CAPTURE_RESULT_RANK_PALETTE_FIRST, 3, 1);
                mLoadStep = CAPTURE_RESULT_LOAD_STEP_RANK_FILES;
            }
            return 0;
        case CAPTURE_RESULT_LOAD_STEP_RANK_FILES:
            if (mMenuManager.AdvanceObjLoads() != 0) {
                mLoadStep = CAPTURE_RESULT_LOAD_STEP_DONE;
                mMenuManager.SetExtObjAnimation(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, mRankObjFiles,
                                                CAPTURE_RESULT_UPPER_MENU_ANIM_RANK_ICON_STILL);
                InitSlideIn();
                InitPrompt();
            }
            return 0;
        case CAPTURE_RESULT_LOAD_STEP_DONE:
            return 1;
        default:
            return 1;
    }
}

void CCaptureUpperResultScreen::ReleaseScreen() {
    mMenuManager.Release();
    gMessageFiles.Unload(MESSAGE_FILE_CAPTURE_RESULT);
    gMessageFiles.Unload(MESSAGE_FILE_POKEMON_NAMES);
}

s32 CCaptureUpperResultScreen::UpdateScreen() {
    s32 state;
    CCapturePlayer *player;
    class CCaptureContext *context;

    state = mState;
    player = mPlayer;
    switch (state) {
        case CAPTURE_RESULT_STATE_FADE:
            if (gScreenFaders.IsFading(1) == 0) {
                mState = CAPTURE_RESULT_STATE_BONUS;
                mStep = CAPTURE_RESULT_BONUS_STEP_SHOW_PANEL;
            }
            break;
        case CAPTURE_RESULT_STATE_BONUS:
            if (player->mLevelUpValues.mIsSkipRequested != FALSE) {
                player->mLevelUpValues.mIsSkipRequested = FALSE;
                if (mStep < CAPTURE_RESULT_BONUS_STEP_WAIT_STAMP) {
                    SkipBonusRows();
                }
            }
            UpdateBonusPhase();
            break;
        case CAPTURE_RESULT_STATE_LEVEL_UP:
            if (player->mLevelUpValues.mIsSkipRequested != FALSE) {
                player->mLevelUpValues.mIsSkipRequested = FALSE;
                if (mStep < CAPTURE_RESULT_LEVEL_STEP_END_WAIT) {
                    SkipLevelUp(FALSE);
                }
            }
            UpdateLevelUp();
            break;
        case CAPTURE_RESULT_STATE_END:
            player->mLevelUpValues.mIsResultDone = TRUE;
            mState = CAPTURE_RESULT_STATE_WAIT_CLOSE;
            break;
        case CAPTURE_RESULT_STATE_WAIT_CLOSE:
            context = mContext;
            if (context->mResultBonus.mIsMenuReleaseRequested != FALSE) {
                mIsMenuReleased = TRUE;
                mMenuManager.mScreens[0].mCurrentMenu->Release();
                context->mResultBonus.mIsMenuReleaseRequested = FALSE;
            }
            break;
    }
    if ((mFlags & CAPTURE_RESULT_FLAG_ROWS) != 0) {
        UpdateRows();
    }
    if ((mFlags & CAPTURE_RESULT_FLAG_STAMP) != 0) {
        UpdateRankStamp();
        UpdateTotalSlide();
    }
    UpdatePrompt();
    mMenuManager.Update(FIXED12_UNIT);
    if (gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_BRIDGE) == 0 && gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) == 0) {
        gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
        gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
    }
    return 0;
}

void CCaptureUpperResultScreen::DrawScreen() {
    mMenuManager.Draw();
}

void CCaptureUpperResultScreen::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CCaptureUpperResultScreen::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CCaptureUpperResultScreen::InitValues() {
    mRank = CAPTURE_RESULT_RANK_S;
    mGainedPoints = 0;
    mLevel = 0;
    mPowerGain = 0;
    mGaugeMaxGain = 0;
    mHasLeveledUp = FALSE;
    mRank = mContext->mResultBonus.mRank;
}

// Message of each result bonus, by bonus id.
s32 gResultBonusMessages[31] = {
    MSG_CAPTURE_RESULT_NO_BONUS_NAME,    MSG_CAPTURE_RESULT_RAPID_CAPTURE, MSG_CAPTURE_RESULT_MACH_CAPTURE,
    MSG_CAPTURE_RESULT_BOSS_CAPTURE,     MSG_CAPTURE_RESULT_NO_DAMAGE,     MSG_CAPTURE_RESULT_NO_DAMAGE_2,
    MSG_CAPTURE_RESULT_NO_DAMAGE_2,      MSG_CAPTURE_RESULT_LOOPS_5,       MSG_CAPTURE_RESULT_LOOPS_10,
    MSG_CAPTURE_RESULT_LOOPS_15,         MSG_CAPTURE_RESULT_LOOPS_20,      MSG_CAPTURE_RESULT_LOOPS_25,
    MSG_CAPTURE_RESULT_LOOPS_30,         MSG_CAPTURE_RESULT_LOOPS_35,      MSG_CAPTURE_RESULT_LOOPS_40,
    MSG_CAPTURE_RESULT_LOOPS_45,         MSG_CAPTURE_RESULT_LOOPS_50,      MSG_CAPTURE_RESULT_MAX_LOOPS,
    MSG_CAPTURE_RESULT_QUICK_LOOP,       MSG_CAPTURE_RESULT_MACH_LOOP,     MSG_CAPTURE_RESULT_CHARGE_CAPTURE,
    MSG_CAPTURE_RESULT_CHARGE_CAPTURE_2, MSG_CAPTURE_RESULT_LONG_LINE,     MSG_CAPTURE_RESULT_LONG_LINE_2,
    MSG_CAPTURE_RESULT_LONG_LINE_3,      MSG_CAPTURE_RESULT_LOOPS_30_PLUS, MSG_CAPTURE_RESULT_LOOPS_50_PLUS,
    MSG_CAPTURE_RESULT_CAPTURE_10,       MSG_CAPTURE_RESULT_CAPTURE_100,   MSG_CAPTURE_RESULT_GOOD_ASSIST,
    MSG_CAPTURE_RESULT_NO_RELEASE};
struct CaptureResultRowComponents gCaptureResultRowComponents[8] = {
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_8, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_8,
      CAPTURE_RESULT_UPPER_MENU_ROW_8_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_8_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_7, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_7,
      CAPTURE_RESULT_UPPER_MENU_ROW_7_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_7_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_6, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_6,
      CAPTURE_RESULT_UPPER_MENU_ROW_6_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_6_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_5, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_5,
      CAPTURE_RESULT_UPPER_MENU_ROW_5_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_5_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_4, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_4,
      CAPTURE_RESULT_UPPER_MENU_ROW_4_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_4_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_3, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_3,
      CAPTURE_RESULT_UPPER_MENU_ROW_3_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_3_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_2, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_2,
      CAPTURE_RESULT_UPPER_MENU_ROW_2_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_2_DIGIT_1}},
    {{CAPTURE_RESULT_UPPER_MENU_ROW_IMAGE_1, CAPTURE_RESULT_UPPER_MENU_BONUS_NAME_LABEL_1,
      CAPTURE_RESULT_UPPER_MENU_ROW_1_DIGIT_2, CAPTURE_RESULT_UPPER_MENU_ROW_1_DIGIT_1}}};

static inline struct CaptureResultBonus *GetResultBonus(CCaptureUpperResultScreen *screen) {
    return &screen->mContext->mResultBonus;
}

static inline s32 GetBonusId(struct CaptureResultBonus *bonus, s32 index) {
    return bonus->mBonusIds[index];
}

void CCaptureUpperResultScreen::SetupBonusRows() {
    s32 bonusCount;
    s32 slot;
    struct CaptureResultBonus *resultBonus;
    s32 slotBonusId;
    s32 row;
    s32 bonusId;
    s32 index;
    s32 points;
    class MenuManager *menu;
    s32 component;
    s32 emptyRow;
    s32 total;

    bonusCount = 0;
    slot = 0;
    resultBonus = GetResultBonus(this);
    while (slot < 8) {
        slotBonusId = resultBonus->mBonusIds[slot];
        slot++;
        if (slotBonusId != CAPTURE_BONUS_NONE) {
            bonusCount++;
        }
    }
    row = (8 - bonusCount);
    for (index = 0; index < 8; index++) {
        bonusId = GetBonusId(resultBonus, index);
        if (bonusId != CAPTURE_BONUS_NONE) {
            mMenuManager.SetButtonPriority(1, row, 1);
            mMenuManager.InitLabelTextBox(1, row + 8, row, FONT_FILE_15, -1, -1);
            mMenuManager.PrintLabelText(
                1, row + 8, gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, gResultBonusMessages[bonusId]), 2, 1,
                TEXT_COLOR_YELLOW, 0, FALSE);
            points = resultBonus->GetCategoryPoints(index);
            menu = &mMenuManager;
            component = row + 0x1c;
            if (points >= 0xa) {
                menu->SetButtonAnimation(1, component, points / 0xa + CAPTURE_RESULT_UPPER_MENU_ANIM_SMALL_DIGIT_0);
            } else {
                menu->SetButtonVisible(1, component, FALSE);
            }
            mMenuManager.SetButtonAnimation(1, row + 0x14, points % 0xa + CAPTURE_RESULT_UPPER_MENU_ANIM_SMALL_DIGIT_0);
            row++;
        }
    }
    for (emptyRow = 0; emptyRow < (8 - bonusCount); emptyRow++) {
        mMenuManager.SetButtonAnimation(1, emptyRow, CAPTURE_RESULT_UPPER_MENU_ANIM_ROW_EMPTY);
        mMenuManager.SetButtonVisible(1, emptyRow + 0x14, FALSE);
        mMenuManager.SetButtonVisible(1, emptyRow + 0x1c, FALSE);
    }
    total = resultBonus->mTotalPoints;
    mMenuManager.SetButtonAnimation(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_2, total % 0xa);
    if (total >= 0xa) {
        mMenuManager.SetButtonAnimation(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1, total / 0xa);
        return;
    }
    mMenuManager.SetButtonVisible(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1, FALSE);
}

void CCaptureUpperResultScreen::InitTextBoxes() {
    mMenuManager.SetButtonPriority(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_PANEL_IMAGE, 1);
    mMenuManager.SetButtonPriority(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_ROW_IMAGE, 1);
    mMenuManager.SetButtonPriority(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_ROW_IMAGE, 1);
    mMenuManager.InitLabelTextBox(0, CAPTURE_RESULT_LOWER_MENU_SKIP_PROMPT_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_HEADING_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, CAPTURE_RESULT_LOWER_MENU_POINTS_HEADING_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_LABEL, 4, FONT_FILE_15, -1, -1);
}

void CCaptureUpperResultScreen::PrintPanelLabels() {
    mMenuManager.PrintLabelText(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_HEADING_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_STYLER_LEVEL),
                                2, 1, TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(0, CAPTURE_RESULT_LOWER_MENU_POINTS_HEADING_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_EXP_POINTS), 2,
                                1, TEXT_COLOR_ORANGE, 0, FALSE);
}

#pragma opt_strength_reduction off

void CCaptureUpperResultScreen::InitSlideIn() {
    mMenuManager.SetExtObjVisible(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, FALSE);
    s32 row;
    s32 column;
    CaptureResultRowComponents *components;
    s32 delay;
    row = 0;
    components = gCaptureResultRowComponents;
    delay = row;
    for (; row < 8; row++) {
        for (column = 0; column < 4; column++) {
            s32 homeX = mMenuManager.GetComponentX(1, components->mComponentIds[column]);
            mMenuManager.SetComponentPosition(1, components->mComponentIds[column], homeX + 0x100,
                                              mMenuManager.GetComponentY(1, components->mComponentIds[column]));
            if (row == 0) {
                mRowHomeXs[column] = homeX;
            }
        }
        mRows[row].mState = CAPTURE_RESULT_ROW_WAIT;
        mRows[row].mTimer = delay;
        components++;
        delay += 5;
    }
    s32 partX = mMenuManager.GetComponentX(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_ROW_IMAGE);
    s32 partY = mMenuManager.GetComponentY(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_ROW_IMAGE);
    mTotalPartX = partX;
    mTotalPartY = partY;
    mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_ROW_IMAGE, partX - 0x100, partY);
    s32 onesX = mMenuManager.GetComponentX(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_2);
    s32 onesY = mMenuManager.GetComponentY(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_2);
    mTotalOnesX = onesX;
    mTotalOnesY = onesY;
    mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_2, onesX - 0x100, onesY);
    s32 tensX = mMenuManager.GetComponentX(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1);
    s32 tensY = mMenuManager.GetComponentY(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1);
    mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1, tensX - 0x100, tensY);
    mTotalTensX = tensX;
    mTotalTensY = tensY;
}

void CCaptureUpperResultScreen::InitPrompt() {
    mMenuManager.SetButtonsAndExtObjsVisible(0, FALSE);
    mMenuManager.PrintLabelText(0, CAPTURE_RESULT_LOWER_MENU_SKIP_PROMPT_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_TOUCH_TO_SKIP),
                                0x40, 3, TEXT_COLOR_GREEN, 1, FALSE);
}

void CCaptureUpperResultScreen::UpdateBonusPhase() {
    s32 step;
    s32 frames;

    step = mStep;
    switch (step) {
        case 3:
            break;
        case CAPTURE_RESULT_BONUS_STEP_SHOW_PANEL:
            mFlags = mFlags | CAPTURE_RESULT_FLAG_LEVEL_PANEL;
            mMenuManager.SetButtonsAndExtObjsVisible(0, TRUE);
            PrintPanelLabels();
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_UP_MARK, FALSE);
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_ROW_IMAGE, FALSE);
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_ROW_IMAGE, FALSE);
            RefreshLevelValues();
            mStartPointsBarRate = mPointsBarRate;
            RefreshLevelDisplay();
            mFlags = mFlags | CAPTURE_RESULT_FLAG_ROWS;
            mContext->SetBlinkMode(CAPTURE_BLINK_ON);
            mStep = CAPTURE_RESULT_BONUS_STEP_WAIT;
            mStepTimer = 0;
            break;
        case CAPTURE_RESULT_BONUS_STEP_WAIT:
            frames = mStepTimer;
            mStepTimer = frames + 1;
            if (frames != 0x3a) {
                return;
            }
            mFlags = mFlags | CAPTURE_RESULT_FLAG_STAMP;
            mStep = CAPTURE_RESULT_BONUS_STEP_WAIT_STAMP;
            mStepTimer = 0;
            break;
        case CAPTURE_RESULT_BONUS_STEP_WAIT_STAMP:
            if (mStampState != CAPTURE_RESULT_STAMP_STATE_DONE) {
                return;
            }
            mState = CAPTURE_RESULT_STATE_LEVEL_UP;
            mStep = CAPTURE_RESULT_LEVEL_STEP_START;
            if (mIsBonusSkipped == FALSE) {
                return;
            }
            SkipLevelUp(TRUE);
            mIsBonusSkipped = FALSE;
            break;
    }
}

void CCaptureUpperResultScreen::UpdateRows() {
    s32 row;

    for (row = 0; row < 8; row++) {
        UpdateRow(row);
    }
}

void CCaptureUpperResultScreen::UpdateRow(s32 row) {
    struct CaptureResultRow *rowState = &mRows[row];
    s32 *componentIds = gCaptureResultRowComponents[row].mComponentIds;
    switch (rowState->mState) {
        case CAPTURE_RESULT_ROW_WAIT:
            if (rowState->mTimer-- != 0) {
                return;
            }
            rowState->mState = CAPTURE_RESULT_ROW_MOVE;
            rowState->mTimer = 0x10;
            gSoundManager.StartSeqArc(SE_CAP_RESULT_02);
            break;
        case CAPTURE_RESULT_ROW_MOVE:
            if (rowState->mTimer != 0) {
                for (s32 i = 0; i < 4; i++) {
                    s32 componentY = mMenuManager.GetComponentY(1, componentIds[i]);
                    s32 slideX = mRowHomeXs[i] + (rowState->mTimer * ((rowState->mTimer + 1) * 2) >> 1);
                    if (slideX >= 0x100) {
                        mMenuManager.SetComponentPosition(1, componentIds[i], 0x100, componentY);
                    } else {
                        mMenuManager.SetComponentPosition(1, componentIds[i], slideX, componentY);
                    }
                }
                rowState->mTimer--;
                return;
            }
            for (s32 j = 0; j < 4; j++) {
                mMenuManager.SetComponentPosition(1, componentIds[j], mRowHomeXs[j],
                                                  mMenuManager.GetComponentY(1, componentIds[j]));
            }
            rowState->mState = CAPTURE_RESULT_ROW_DONE;
            break;
        case CAPTURE_RESULT_ROW_DONE:
            break;
    }
}

void CCaptureUpperResultScreen::FinishRows() {
    s32 row;

    for (row = 0; row < 8; row++) {
        FinishRow(row);
    }
}

void CCaptureUpperResultScreen::FinishRow(s32 row) {
    struct CaptureResultRow *rows;
    struct CaptureResultRowComponents *components;
    s32 index;

    rows = mRows;
    components = &gCaptureResultRowComponents[row];
    for (index = 0; index < 4; index++) {
        mMenuManager.SetComponentPosition(1, components->mComponentIds[index], mRowHomeXs[index],
                                          mMenuManager.GetComponentY(1, components->mComponentIds[index]));
    }
    rows[row].mState = CAPTURE_RESULT_ROW_DONE;
}

void CCaptureUpperResultScreen::UpdateTotalSlide() {
    s32 timer;
    s32 timeLeft;
    s32 framesLeft;
    s32 offset;

    timer = mSlideTimer;
    if (timer == 0) {
        return;
    }
    timeLeft = timer - 1;
    mSlideTimer = timeLeft;
    framesLeft = timeLeft & 0xff;
    if (framesLeft != 0) {
        offset = framesLeft * (framesLeft + 1 << 1);
        mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_ROW_IMAGE, mTotalPartX - (offset >> 1),
                                          mTotalPartY);
        mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_2, mTotalOnesX - (offset >> 1),
                                          mTotalOnesY);
        mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1, mTotalTensX - (offset >> 1),
                                          mTotalTensY);
        return;
    }
    mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_ROW_IMAGE, mTotalPartX, mTotalPartY);
    mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_2, mTotalOnesX, mTotalOnesY);
    mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_TOTAL_DIGIT_1, mTotalTensX, mTotalTensY);
    mFlags = mFlags & ~CAPTURE_RESULT_FLAG_TOTAL_SLIDE;
    mSlideTimer = 0;
}

void CCaptureUpperResultScreen::UpdateRankStamp() {
    s32 stampState;
    s32 waitFrames;
    s32 scale;
    s32 shownScale;
    s32 halfSize;
    s32 timer;
    s32 timeLeft;
    s32 rank;

    mMenuManager.mScreens[1].mCurrentMenu->FindComponent(CAPTURE_RESULT_UPPER_MENU_RANK_ICON);
    stampState = mStampState;
    switch (stampState) {
        case CAPTURE_RESULT_STAMP_STATE_START:
            mStampState = CAPTURE_RESULT_STAMP_STATE_WAIT;
            mStampTimer = 0;
            break;
        case CAPTURE_RESULT_STAMP_STATE_WAIT:
            waitFrames = mStampTimer;
            mStampTimer = waitFrames + 1;
            if (waitFrames != 0x1e) {
                return;
            }
            mStampScale = 0x1800;
            mStampState = CAPTURE_RESULT_STAMP_STATE_SHRINK;
            mStampTimer = 0;
            mSlideTimer = 0xc;
            mFlags = mFlags | CAPTURE_RESULT_FLAG_TOTAL_SLIDE;
            mBgFiles.UploadScreenMap(0x600, 0x500, 0x100);
            if (mRank == CAPTURE_RESULT_RANK_S) {
                return;
            }
            gSoundManager.StartSeqArc(SE_CAP_RESULT_05);
            break;
        case CAPTURE_RESULT_STAMP_STATE_SHRINK:
            scale = mStampScale - 0x200;
            mStampScale = scale;
            if (scale < FIXED12_UNIT) {
                mStampScale = FIXED12_UNIT;
                mStampState = CAPTURE_RESULT_STAMP_STATE_DONE;
                if (mRank == CAPTURE_RESULT_RANK_S) {
                    mStampState = CAPTURE_RESULT_STAMP_STATE_S_RANK;
                    mStampTimer = 0x14;
                    mMenuManager.SetExtObjAnimation(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, mRankObjFiles,
                                                    CAPTURE_RESULT_UPPER_MENU_ANIM_RANK_ICON_S_RANK);
                }
            }
            mMenuManager.SetExtObjVisible(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, TRUE);
            shownScale = mStampScale;
            mMenuManager.SetExtObjScale(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, shownScale, shownScale);
            halfSize = mStampScale << 5 >> 0xc;
            mMenuManager.SetComponentPosition(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, 0xd0 - halfSize, 0xa0 - halfSize);
            break;
        case CAPTURE_RESULT_STAMP_STATE_S_RANK:
            timer = mStampTimer;
            mStampTimer = timer - 1;
            if (timer == 0) {
                mStampState = CAPTURE_RESULT_STAMP_STATE_DONE;
                mMenuManager.SetExtObjAnimation(1, CAPTURE_RESULT_UPPER_MENU_RANK_ICON, mRankObjFiles,
                                                CAPTURE_RESULT_UPPER_MENU_ANIM_RANK_ICON_STILL);
            }
            timeLeft = mStampTimer;
            if (timeLeft != 0xe || (rank = mRank) != CAPTURE_RESULT_RANK_S) {
                return;
            }
            gSoundManager.StartSeqArc(SE_CAP_S_RANK);
            break;
        case CAPTURE_RESULT_STAMP_STATE_DONE:
        default:
            break;
    }
}

void CCaptureUpperResultScreen::UpdateLevelUp() {
    s32 step;
    s32 timer;
    s32 timeLeft;
    s32 levelResult;
    s32 endTimer;
    s32 endTimeLeft;

    step = mStep;
    switch (step) {
        case CAPTURE_RESULT_LEVEL_STEP_START:
            mStep = CAPTURE_RESULT_LEVEL_STEP_COUNT;
            mStepTimer = 0;
            gSoundManager.StartSeqArc(SE_CAP_RESULT_03);
            break;
        case CAPTURE_RESULT_LEVEL_STEP_COUNT:
            timer = mStepTimer;
            if (timer > 0) {
                timeLeft = timer - 1;
                mStepTimer = timeLeft;
                if (timeLeft == 0x28) {
                    PrintGaugeMaxGain();
                }
                if (mStepTimer == 0x14) {
                    PrintPowerGain();
                }
                if (mStepTimer == 0) {
                    if (!(gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) != 0)) {
                        gSoundManager.StartSeqArc(SE_CAP_RESULT_03);
                        gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
                        gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
                    } else {
                        mStepTimer = 1;
                    }
                }
                RefreshLevelDisplay();
                return;
            }
            levelResult = mPlayer->UpdatePointCount();
            RefreshLevelValues();
            RefreshLevelDisplay();
            if (levelResult == CAPTURE_POINT_COUNT_RUNNING) {
                return;
            }
            switch (levelResult) {
                default:
                    return;
                case CAPTURE_POINT_COUNT_LEVEL_UP:
                    mStepTimer = 0x3c;
                    gSoundManager.StopSeqArc(SE_CAP_RESULT_03, 0);
                    gSoundManager.LoadSeqGroup(GRP_FAN_CAP_LEVELUP);
                    gSoundManager.StartSeq(SEQ_FAN_CAP_LEVELUP, 0);
                    return;
                case CAPTURE_POINT_COUNT_DONE:
                    gSoundManager.StopSeqArc(SE_CAP_RESULT_03, 0);
                    mContext->SetBlinkMode(CAPTURE_BLINK_BLINKING);
                    mStep = CAPTURE_RESULT_LEVEL_STEP_END;
                    return;
            }
            break;
        case CAPTURE_RESULT_LEVEL_STEP_END_WAIT:
            endTimer = mStepTimer;
            if (endTimer > 0) {
                endTimeLeft = endTimer - 1;
                mStepTimer = endTimeLeft;
                if (endTimeLeft != 0) {
                    return;
                }
                if (gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) == 0) {
                    gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
                    gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
                    return;
                }
                mStepTimer = 1;
                return;
            }
            mContext->SetBlinkMode(CAPTURE_BLINK_BLINKING);
            mStep = CAPTURE_RESULT_LEVEL_STEP_END;
            break;
        case CAPTURE_RESULT_LEVEL_STEP_END:
            mState = CAPTURE_RESULT_STATE_END;
            break;
    }
}

void CCaptureUpperResultScreen::RefreshLevelValues() {
    mLevel = mPlayer->mLevel;
    if (mLevelUp->mShownLevelUps != 0) {
        mHasLeveledUp = TRUE;
    }
    mGainedPoints = mLevelUp->mShownPoints;
    mPointsNeeded = mLevelUp->mShownPointsNeeded;
    mPowerGain = mLevelUp->mShownPowerGain;
    mGaugeMaxGain = mLevelUp->mShownGaugeMaxGain;
    mPointsBarRate = mLevelUp->mPointsBarRate;
}

void CCaptureUpperResultScreen::RefreshLevelDisplay() {
    s32 level;
    s32 timer;
    s32 zoom;
    s32 spread;
    s32 points;
    s32 digitCount;
    s32 digitX;
    s32 powerGain;
    s32 powerTens;
    s32 gaugeGain;
    s32 gaugeTens;
    s32 barWidthOrScale;
    s32 barPixels;
    s32 piece;
    s32 pieceX;
    s32 partPieceX;
    s32 markX;

    level = mLevel;
    mMenuManager.SetButtonAnimation(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_2, level % 0xa);
    mMenuManager.SetButtonAnimation(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_1, level / 0xa);
    timer = mStepTimer;
    if (timer > 0x2d) {
        zoom = (timer - 0x2d) << 8;
        mMenuManager.SetButtonScale(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_2, zoom + FIXED12_UNIT,
                                    zoom + FIXED12_UNIT);
        mMenuManager.SetButtonScale(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_1, zoom + FIXED12_UNIT,
                                    zoom + FIXED12_UNIT);
        spread = zoom * 8 >> 0xc;
        mMenuManager.SetComponentPosition(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_2, spread + 0xcb, 0x58);
        mMenuManager.SetComponentPosition(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_1, 0xbd - spread, 0x58);
    } else {
        mMenuManager.SetButtonScale(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_2, FIXED12_UNIT, FIXED12_UNIT);
        mMenuManager.SetButtonScale(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_1, FIXED12_UNIT, FIXED12_UNIT);
        mMenuManager.SetComponentPosition(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_2, 0xcb, 0x58);
        mMenuManager.SetComponentPosition(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_DIGIT_1, 0xbd, 0x58);
    }
    if (mHasLeveledUp != FALSE) {
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_UP_MARK, TRUE);
    }
    digitCount = 0;
    points = mGainedPoints;
    while (digitCount == 0 || (points != 0 && digitCount < 5)) {
        mMenuManager.SetButtonVisible(0, digitCount + 0xc, TRUE);
        mMenuManager.SetButtonAnimation(0, digitCount + 0xc, points % 0xa);
        points /= 0xa;
        digitCount++;
    }
    mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POINTS_SIGN_MARK, TRUE);
    digitX = mMenuManager.GetComponentX(0, CAPTURE_RESULT_LOWER_MENU_POINTS_DIGIT_5);
    mMenuManager.SetComponentPosition(0, CAPTURE_RESULT_LOWER_MENU_POINTS_SIGN_MARK,
                                      digitX - (digitCount + (digitCount << 3)),
                                      mMenuManager.GetComponentY(0, CAPTURE_RESULT_LOWER_MENU_POINTS_SIGN_MARK));
    while (digitCount < 5) {
        mMenuManager.SetButtonVisible(0, digitCount + 0xc, FALSE);
        digitCount++;
    }
    if ((mFlags & CAPTURE_RESULT_FLAG_POWER_GAIN) != 0) {
        powerGain = mPowerGain;
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_2, TRUE);
        mMenuManager.SetButtonAnimation(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_2, powerGain % 0xa);
        powerTens = powerGain / 0xa;
        if (powerTens > 0) {
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_1, TRUE);
            mMenuManager.SetButtonAnimation(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_1, powerTens);
        } else {
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_1, FALSE);
        }
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_ROW_IMAGE, TRUE);
    } else {
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_2, FALSE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_DIGIT_1, FALSE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_SIGN_MARK, FALSE);
    }
    if ((mFlags & CAPTURE_RESULT_FLAG_GAUGE_GAIN) != 0) {
        gaugeGain = mGaugeMaxGain;
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_2, TRUE);
        mMenuManager.SetButtonAnimation(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_2, gaugeGain % 0xa);
        gaugeTens = gaugeGain / 0xa;
        if (gaugeTens > 0) {
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_1, TRUE);
            mMenuManager.SetButtonAnimation(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_1, gaugeTens);
        } else {
            mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_1, FALSE);
        }
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_ROW_IMAGE, TRUE);
    } else {
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_2, FALSE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_DIGIT_1, FALSE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_SIGN_MARK, FALSE);
    }
    barWidthOrScale = mPointsBarRate * 0x98;
    barPixels = barWidthOrScale >> 0xc;
    piece = 0;
    pieceX = 0x34;
    partPieceX = 0x33;
    do {
        if (barPixels >= 8) {
            mMenuManager.SetButtonVisible(0, piece + 0x19, TRUE);
            barPixels -= 8;
            mMenuManager.SetButtonScale(0, piece + 0x19, FIXED12_UNIT, FIXED12_UNIT);
            mMenuManager.SetComponentPosition(0, piece + 0x19, pieceX, 0x78);
        } else if (barPixels > 0) {
            barWidthOrScale = (barWidthOrScale & 0x7fff) >> 3;
            mMenuManager.SetButtonVisible(0, piece + 0x19, TRUE);
            mMenuManager.SetButtonScale(0, piece + CAPTURE_RESULT_LOWER_MENU_BAR_PIECE_FIRST, barWidthOrScale,
                                        FIXED12_UNIT);
            mMenuManager.SetComponentPosition(0, piece + CAPTURE_RESULT_LOWER_MENU_BAR_PIECE_FIRST, partPieceX, 0x78);
            barPixels = 0;
        } else {
            mMenuManager.SetButtonVisible(0, piece + 0x19, FALSE);
        }
        pieceX += 8;
        partPieceX += 8;
        piece++;
    } while (piece < 0x13);
    markX = mStartPointsBarRate * 0x98;
    mMenuManager.SetComponentPosition(0, CAPTURE_RESULT_LOWER_MENU_BAR_START_MARK, (markX >> 0xc) + 0x31,
                                      mMenuManager.GetComponentY(0, CAPTURE_RESULT_LOWER_MENU_BAR_START_MARK));
}

void CCaptureUpperResultScreen::PrintPowerGain() {
    s32 flags;
    MessageFiles *messages = &gMessageFiles;

    flags = mFlags;
    if ((flags & CAPTURE_RESULT_FLAG_POWER_GAIN) != 0) {
        return;
    }
    mFlags = flags | CAPTURE_RESULT_FLAG_POWER_GAIN;
    mMenuManager.PrintLabelText(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_LABEL,
                                messages->GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_STYLER_POWER), 2,
                                1, TEXT_COLOR_ORANGE, 0, FALSE);
}

void CCaptureUpperResultScreen::PrintGaugeMaxGain() {
    s32 flags;
    MessageFiles *messages = &gMessageFiles;

    flags = mFlags;
    if ((flags & CAPTURE_RESULT_FLAG_GAUGE_GAIN) != 0) {
        return;
    }
    mFlags = flags | CAPTURE_RESULT_FLAG_GAUGE_GAIN;
    gSaveData.GetLanguage();
    mMenuManager.PrintLabelText(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_LABEL,
                                messages->GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_STYLER_ENERGY), 2,
                                1, TEXT_COLOR_ORANGE, 0, FALSE);
}

void CCaptureUpperResultScreen::UpdatePrompt() {
    if (mIsMenuReleased != FALSE) {
        return;
    }
    if (mContext->IsBlinkLit() != 0) {
        mMenuManager.PrintLabelText(
            0, CAPTURE_RESULT_LOWER_MENU_SKIP_PROMPT_LABEL,
            gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_TOUCH_TO_SKIP), 0x40, 3,
            TEXT_COLOR_GREEN, 1, FALSE);
        mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_SKIP_PROMPT_ICON, TRUE);
        return;
    }
    mMenuManager.ClearLabel(0, CAPTURE_RESULT_LOWER_MENU_SKIP_PROMPT_LABEL, 0);
    mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_SKIP_PROMPT_ICON, FALSE);
}

void CCaptureUpperResultScreen::SkipBonusRows() {
    FinishRows();
    mFlags = mFlags | CAPTURE_RESULT_FLAG_STAMP;
    mStep = CAPTURE_RESULT_BONUS_STEP_WAIT_STAMP;
    mStepTimer = 0;
    mIsBonusSkipped = TRUE;
    mStampState = CAPTURE_RESULT_STAMP_STATE_WAIT;
    mStampTimer = 0x1d;
    mSlideTimer = 0xc;
    mFlags = mFlags | CAPTURE_RESULT_FLAG_TOTAL_SLIDE;
}

void CCaptureUpperResultScreen::SkipLevelUp(BOOL isSilent) {
    CCapturePlayer *player;
    s32 oldLevel;
    BOOL hasRisen;

    mFlags = mFlags | CAPTURE_RESULT_FLAG_LEVEL_PANEL;
    mMenuManager.SetButtonsAndExtObjsVisible(0, TRUE);
    player = mPlayer;
    oldLevel = player->mLevel;
    player->SkipPointCount();
    hasRisen = mPlayer->mLevel > oldLevel;
    PrintPanelLabels();
    mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_LEVEL_UP_MARK, FALSE);
    mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_GAUGE_GAIN_ROW_IMAGE, FALSE);
    mMenuManager.SetButtonVisible(0, CAPTURE_RESULT_LOWER_MENU_POWER_GAIN_ROW_IMAGE, FALSE);
    if (isSilent == 0) {
        gSoundManager.StopSeqArc(SE_CAP_RESULT_03, 0);
        gSoundManager.StartSeqArc(SE_CAP_TOUCH_01);
    }
    RefreshLevelValues();
    if (hasRisen == TRUE || mHasLeveledUp == TRUE) {
        PrintPowerGain();
        PrintGaugeMaxGain();
    }
    mStep = CAPTURE_RESULT_LEVEL_STEP_END;
    mStepTimer = 0;
    RefreshLevelDisplay();
    if (hasRisen == TRUE) {
        gSoundManager.LoadSeqGroup(GRP_FAN_CAP_LEVELUP);
        gSoundManager.StartSeq(SEQ_FAN_CAP_LEVELUP, 0);
        mContext->SetBlinkMode(CAPTURE_BLINK_OFF);
        mStep = CAPTURE_RESULT_LEVEL_STEP_END_WAIT;
        mStepTimer = 1;
        return;
    }
    mContext->SetBlinkMode(CAPTURE_BLINK_BLINKING);
    mStep = CAPTURE_RESULT_LEVEL_STEP_END;
    mStepTimer = 0;
}
