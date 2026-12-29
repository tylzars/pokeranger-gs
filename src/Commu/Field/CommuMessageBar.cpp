#include "Param/ParamTables.h"
#include "Commu/Field/CommuMessageBar.h"
#include "font_string_width_call.h"
#include "sprintf_to_buffer.h"
#include "Menu/MenuFile.h"
#include "string_copy.h"
#include "Commu/CommuDataManager.h"
#include "main/code_0205c000.h"
#include "message_files.h"
#include "menu_parts.h"
#include "message_ids.h"
#include "text_colors.h"

CCommuFieldUpperMap::CCommuFieldUpperMap() {
    mUnused2924 = -1;
}

CCommuFieldUpperMap::~CCommuFieldUpperMap() {}

void CCommuFieldUpperMap::ScrollAndCopyView(s32 centerX, s32 centerY) {
    CFieldUpperMap::ScrollAndCopyView(centerX, centerY);
}

void CCommuFieldUpperMap::ScrollAndCopyNewTiles(s32 centerX, s32 centerY) {
    CFieldUpperMap::ScrollAndCopyNewTiles(centerX, centerY);
}

void CCommuFieldUpperMap::LoadScreenFile(s32 fileId) {
    CFieldUpperMap::LoadScreenFile(fileId);
}

CommuMessageBar::CommuMessageBar() {}

CommuMessageBar::~CommuMessageBar() {}

void CommuMessageBar::Init(MenuManager *menuManager, CCommuDataManager *commuDataManager) {
    mMenuManager = menuManager;
    mCommuDataManager = commuDataManager;
    mFlags = 0;
    mStatusMessageIndex = -1;
    mRemainingCount = -1;
    mMenuManager->InitLabelTextBox(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, 0, FONT_FILE_15, -1, -1);
}

void CommuMessageBar::Update() {
    UpdateStatusText();
    UpdateSlideOut();
    UpdateSlideIn();
}

void CommuMessageBar::ArrangeText() {
    mMenuManager->ArrangeText();
}

void CommuMessageBar::FormatQuestText(char *out, s32 targetKind, s32 targetPokemonId, s32 count) {
    const char *prefix;
    const char *iconSpace;
    const char *goalText;
    MessageFiles *messages;
    s32 lineWidth;
    char iconAfterLine[128];
    char iconBeforeLine[128];
    char iconBeforeGoal[128];
    char iconBeforeLineTwin[128];
    char iconBeforeGoalTwin[128];

    messages = &gMessageFiles;
    prefix = messages->GetMessage(MESSAGE_FILE_COMMU_FIELD, MSG_COMMU_FIELD_CAPTURE);
    iconSpace = "            ";
    goalText = targetPokemonId == 0
                   ? messages->GetMessage(MESSAGE_FILE_COMMU_FIELD, targetKind + MSG_COMMU_FIELD_GOAL_ANY_FIRST)
                   : messages->GetMessage(MESSAGE_FILE_COMMU_FIELD, targetKind + MSG_COMMU_FIELD_GOAL_POKEMON_FIRST);
    switch (gSaveData.GetLanguage()) {
        case 1:
        case 3:
            if (targetPokemonId == 0) {
                OS_SPrintf(out, "%s%s%d%s%s%s", prefix, " ", count, " ", goalText, "!");
            } else {
                if (targetKind != 0) {
                    OS_SPrintf(iconAfterLine, "%s%s%d%s%s%s%s", prefix, " ", count, " ", goalText, iconSpace, "!");
                } else {
                    OS_SPrintf(iconAfterLine, "%s%s%d%s%s", prefix, " ", count, iconSpace, "!");
                }
                mIconOffsetX =
                    NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconAfterLine, 0) - 32;
                OS_SPrintf(out, "%s", iconAfterLine);
            }
            break;
        case 2:
        case 4:
            if (targetPokemonId == 0) {
                OS_SPrintf(out, "%s%s%d%s%s%s", prefix, " ", count, " ", goalText, "!");
            } else {
                if (targetKind != 0) {
                    OS_SPrintf(iconBeforeLine, "%s%s%d%s%s%s", prefix, " ", count, iconSpace, goalText, "!");
                    lineWidth = NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconBeforeLine, 0);
                    OS_SPrintf(iconBeforeGoal, "%s", goalText);
                    mIconOffsetX =
                        lineWidth - 32 -
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconBeforeGoal, 0);
                } else {
                    OS_SPrintf(iconBeforeLine, "%s%s%d%s%s", prefix, " ", count, iconSpace, "!");
                    mIconOffsetX =
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconBeforeLine, 0) - 32;
                }
                OS_SPrintf(out, "%s", iconBeforeLine);
            }
            break;
        case 5:
            if (targetPokemonId == 0) {
                OS_SPrintf(out, "%s%d%s%s%s", prefix, count, " ", goalText, "!");
            } else {
                if (targetKind != 0) {
                    OS_SPrintf(iconBeforeLineTwin, "%s%s%d%s%s%s", prefix, " ", count, iconSpace, goalText, "!");
                    lineWidth =
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconBeforeLineTwin, 0);
                    OS_SPrintf(iconBeforeGoalTwin, "%s", goalText);
                    mIconOffsetX =
                        lineWidth - 32 -
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconBeforeGoalTwin, 0);
                } else {
                    OS_SPrintf(iconBeforeLineTwin, "%s%s%d%s%s", prefix, " ", count, iconSpace, "!");
                    mIconOffsetX =
                        NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), -1, (u8 *) iconBeforeLineTwin, 0) -
                        32;
                }
                OS_SPrintf(out, "%s", iconBeforeLineTwin);
            }
            break;
    }
}

static inline BOOL HasAnyBitLongCompared(u64 bits, u64 mask) {
    return (bits & mask) != 0;
}
static inline BOOL HasAnyBitLongStored(u64 bits, u64 mask) {
    u64 maskedFlags = bits & mask;
    return maskedFlags != 0;
}
static inline BOOL HasAnyBitLong(u64 bits, u64 mask) {
    if (bits & mask) {
        return TRUE;
    }
    return FALSE;
}

void CommuMessageBar::UpdateStatusText() {
    CCommuDataManager *manager;
    s32 aid;
    BOOL isAlertSet;
    struct CommuPlayerStatus *status;
    s32 messageIndex;
    s32 remaining;
    BOOL isTargetReached;
    struct CommuQuest *quest;
    s32 targetKind;
    BOOL isQuestEnded;
    struct CommuQuest *textQuest;
    BOOL hasTargetIcon;
    s32 flags;

    manager = mCommuDataManager;
    aid = manager->GetAid();
    if (mCommuDataManager->GetPlayerMode(aid & 0xff) == COMMU_MODE_WAITING) {
        if ((mFlags & COMMU_MESSAGE_BAR_ALERT) != 0) {
            isAlertSet = TRUE;
        } else {
            isAlertSet = FALSE;
        }
        if (isAlertSet == FALSE) {
            mFlags = mFlags | (COMMU_MESSAGE_BAR_REQUESTED | COMMU_MESSAGE_BAR_ALERT);
        }
        return;
    }
    status = &gCommuData.mPlayerStatuses[aid];
    mFlags = mFlags & ~COMMU_MESSAGE_BAR_ALERT;
    messageIndex = -1;
    remaining = 0;
    isTargetReached = (status->mFlags & 0x1000000000000ULL) != 0;
    if (isTargetReached == FALSE) {
        quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
        remaining = quest->mTargetCount - gCommuData.mQuestCatchCount;
        if (remaining <= 0) {
            messageIndex = MSG_COMMU_FIELD_HEAD_FOR_RED_WARP_ZONE;
            remaining = 0;
        } else {
            targetKind = quest->mTargetKind;
            if (quest->mTargetPokemonId == 0) {
                messageIndex = targetKind + MSG_COMMU_FIELD_GOAL_ANY_FIRST;
            } else {
                messageIndex = targetKind + MSG_COMMU_FIELD_GOAL_POKEMON_FIRST;
            }
        }
    } else {
        isQuestEnded = (gCommuData.mPlayerStatuses[0].mFlags & 0x2000000000000ULL) != 0;
        if (isQuestEnded != FALSE) {
            if (mStatusText[0] != 0) {
                mFlags = (mFlags | (COMMU_MESSAGE_BAR_REQUESTED | COMMU_MESSAGE_BAR_STATUS_TEXT)) &
                         ~(COMMU_MESSAGE_BAR_SHOWN | COMMU_MESSAGE_BAR_HAS_ICON | COMMU_MESSAGE_BAR_STATUS_HAS_ICON);
                mStatusText[0] = 0;
            }
        } else {
            messageIndex = MSG_COMMU_FIELD_HEAD_FOR_RED_WARP_ZONE;
        }
    }
    if (messageIndex == -1) {
        return;
    }
    if (messageIndex == mStatusMessageIndex && (messageIndex != mStatusMessageIndex || mRemainingCount == remaining)) {
        return;
    }
    mFlags = mFlags | (COMMU_MESSAGE_BAR_REQUESTED | COMMU_MESSAGE_BAR_STATUS_TEXT);
    mStatusMessageIndex = messageIndex;
    mRemainingCount = remaining;
    MessageFiles *messages = &gMessageFiles;
    if (messageIndex == MSG_COMMU_FIELD_HEAD_FOR_RED_WARP_ZONE) {
        CopyString(mStatusText, messages->GetMessage(MESSAGE_FILE_COMMU_FIELD, MSG_COMMU_FIELD_HEAD_FOR_RED_WARP_ZONE));
    } else {
        textQuest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
        FormatQuestText(mStatusText, textQuest->mTargetKind, textQuest->mTargetPokemonId, (u16) remaining);
    }
    hasTargetIcon = TRUE;
    if (messageIndex != MSG_COMMU_FIELD_GOAL_POKEMON_FIRST && messageIndex != MSG_COMMU_FIELD_GOAL_POKEMON_FIRST + 1 &&
        messageIndex != MSG_COMMU_FIELD_GOAL_POKEMON_FIRST + 2) {
        hasTargetIcon = FALSE;
    }
    flags = mFlags;
    if (hasTargetIcon != FALSE) {
        mFlags = flags | COMMU_MESSAGE_BAR_STATUS_HAS_ICON;
    } else {
        mFlags = flags & ~COMMU_MESSAGE_BAR_STATUS_HAS_ICON;
    }
}

void CommuMessageBar::UpdateSlideOut() {
    s32 x;
    s32 y;
    BOOL isRequested;
    s32 timer;
    s32 timeRemaining;

    if (mMenuManager->IsScreenMoving(1) == FALSE) {
        x = mMenuManager->GetComponentX(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL);
        y = mMenuManager->GetComponentY(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL);
        if (x == -0x100) {
            mFlags = mFlags & ~(COMMU_MESSAGE_BAR_SHOWN | COMMU_MESSAGE_BAR_HAS_ICON);
            return;
        }
        isRequested = (mFlags & COMMU_MESSAGE_BAR_REQUESTED) != 0;
        if (isRequested == TRUE) {
            mFlags = mFlags | COMMU_MESSAGE_BAR_MOVING;
            mMenuManager->StartComponentMove(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, -0x100, y, 0x1e);
            return;
        }
        mFlags = mFlags & ~COMMU_MESSAGE_BAR_MOVING;
        timer = mHideTimer;
        if (timer == 0) {
            return;
        }
        timeRemaining = timer - 1;
        mHideTimer = timeRemaining;
        if (timeRemaining > 0) {
            return;
        }
        mMenuManager->StartComponentMove(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, -0x100, y, 0x1e);
        mFlags = mFlags | (COMMU_MESSAGE_BAR_REQUESTED | COMMU_MESSAGE_BAR_MOVING | COMMU_MESSAGE_BAR_STATUS_TEXT);
        return;
    }
    mFlags = mFlags | COMMU_MESSAGE_BAR_MOVING;
}

void CommuMessageBar::UpdateSlideIn() {
    s32 flags __attribute__((aligned(4)));
    BOOL isRequested;
    BOOL isShown;
    BOOL hasStatusText;
    const void *text;
    BOOL isAlert;
    s32 y;
    BOOL hasIcon;
    MenuManager *menuManager;
    s32 iconX;
    s32 iconY;

    flags = mFlags;
    isRequested = (flags & COMMU_MESSAGE_BAR_REQUESTED) != 0;
    if (isRequested == TRUE) {
        isShown = (flags & COMMU_MESSAGE_BAR_SHOWN) != 0;
        if (isShown == FALSE) {
            hasStatusText = (flags & COMMU_MESSAGE_BAR_STATUS_TEXT) != 0;
            if (hasStatusText != FALSE) {
                mHideTimer = 0;
                text = mStatusText;
            } else {
                isAlert = (flags & COMMU_MESSAGE_BAR_ALERT) != 0;
                if (isAlert != FALSE) {
                    mHideTimer = 0;
                    text = gCommuData.mMessageText;
                } else {
                    text = gMessageFiles.GetMessage(MESSAGE_FILE_COMMU_FIELD, mMessageIndex);
                    mHideTimer = 0xb4;
                }
            }
            PrintText(text);
            mFlags |= COMMU_MESSAGE_BAR_SHOWN | COMMU_MESSAGE_BAR_MOVING;
            y = mMenuManager->GetComponentY(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL);
            mMenuManager->SetComponentPosition(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, 0x100, y);
            mMenuManager->StartComponentMove(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, 8, y, 0x1e);
        }
    }
    hasIcon = (mFlags & COMMU_MESSAGE_BAR_HAS_ICON) != 0;
    menuManager = mMenuManager;
    if (hasIcon != FALSE) {
        iconX = menuManager->GetComponentX(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL);
        iconX = mIconOffsetX + iconX;
        iconY = mMenuManager->GetExtObjY(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON);
        mMenuManager->SetExtObjPosition(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON, iconX, iconY);
        mMenuManager->SetExtObjVisible(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON, TRUE);
        mMenuManager->SetComponentPosition(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_ICON_MARK, iconX, iconY);
        mMenuManager->SetButtonVisible(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_ICON_MARK, TRUE);
        return;
    }
    menuManager->SetExtObjVisible(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON, FALSE);
    mMenuManager->SetButtonVisible(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_ICON_MARK, FALSE);
}

void CommuMessageBar::RequestMessage(s32 messageIndex) {
    mMessageIndex = messageIndex;
    mFlags = (mFlags & ~COMMU_MESSAGE_BAR_STATUS_TEXT) | COMMU_MESSAGE_BAR_REQUESTED;
}

void CommuMessageBar::PrintText(const void *text) {
    s32 flags;
    BOOL hasStatusText;
    s32 shownFlags;
    BOOL hasTargetIcon;

    flags = mFlags & ~COMMU_MESSAGE_BAR_REQUESTED;
    mFlags = flags;
    hasStatusText = (flags & COMMU_MESSAGE_BAR_STATUS_TEXT) != 0;
    if (hasStatusText != FALSE) {
        shownFlags = mFlags | COMMU_MESSAGE_BAR_STATUS_PRINTED;
        mFlags = shownFlags;
        hasTargetIcon = (shownFlags & COMMU_MESSAGE_BAR_STATUS_HAS_ICON) != 0;
        if (hasTargetIcon != FALSE) {
            mFlags = mFlags | COMMU_MESSAGE_BAR_HAS_ICON;
        }
    }
    mMenuManager->ClearLabel(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, 0);
    mMenuManager->PrintLabelText(1, COMMU_FIELD_UPPER_NORMAL_MENU_MESSAGE_BAR_LABEL, text, 0, 1, TEXT_COLOR_WHITE, 0,
                                 FALSE);
}
