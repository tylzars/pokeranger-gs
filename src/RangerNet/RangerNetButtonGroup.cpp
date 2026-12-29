#include "RangerNet/RangerNetScene.h"
#include "RangerNet/RangerNetButtonGroup.h"
#include "RangerNet/MissionDownload.h"
#include "background_screen_and_character_addresses.h"
#include "sprintf_to_buffer.h"
#include "gx_inlines.h"
#include "main/code_0205c000.h"
#include "sound_ids.h"
#include "message_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "ov027/ranger_net_windows.h"
#include "text_colors.h"

RangerNetButtonGroup::RangerNetButtonGroup() : mScene(NULL), mMenuManager(NULL), mMessageFiles(NULL) {}

RangerNetButtonGroup::~RangerNetButtonGroup() {}

void RangerNetButtonGroup::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles) {
    s32 i;

    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    for (i = 0; i < 4; i++) {
        mButtons[i].Init(mScene, mMenuManager, mMessageFiles, i);
    }
}

void RangerNetButtonGroup::Update() {
    BOOL isAllWaiting;
    s32 clearedCount;
    s32 i;
    RangerNetButton *waitingButton;
    RangerNetButton *button;

    button = mButtons;
    isAllWaiting = TRUE;
    for (i = 0; i < 4; i++) {
        button->Update();
        if (button->IsWaiting() == FALSE) {
            isAllWaiting = FALSE;
        }
        button++;
    }
    if (isAllWaiting == FALSE) {
        return;
    }
    waitingButton = mButtons;
    clearedCount = 0;
    do {
        waitingButton->ClearWaiting();
        clearedCount++;
        waitingButton++;
    } while (clearedCount < 4);
}

BOOL RangerNetButtonGroup::OnButtonPressed(s32 buttonId) {
    BOOL isHandled;
    RangerNetButton *button;

    isHandled = TRUE;
    switch (buttonId) {
        case RANGER_NET_LOWER_MENU_CHOICE_1_BUTTON:
        case RANGER_NET_LOWER_MENU_CHOICE_2_BUTTON:
        case RANGER_NET_LOWER_MENU_CHOICE_3_BUTTON:
        case RANGER_NET_LOWER_MENU_CHOICE_4_BUTTON:
            button = GetButtonById(buttonId);
            if (button->IsNormal() != FALSE || button->IsSelected() != FALSE) {
                mScene->StartSeqArcWrapper(SE_COM_YES_01);
                mScene->RequestAction(button->GetAction(), FALSE);
            }
            break;
        default:
            isHandled = FALSE;
            break;
    }
    return isHandled;
}

RangerNetButton *RangerNetButtonGroup::GetBottomRowButton() {
    s32 i;
    RangerNetButton *button;

    button = mButtons;
    i = 0;
    do {
        if (button->IsInBottomRow() != FALSE) {
            return &mButtons[i];
        }
        i++;
        button++;
    } while (i < 4);
    return NULL;
}

void RangerNetButtonGroup::SelectByAction(s32 action) {
    s32 i;
    RangerNetButton *button;
    RangerNetButton *current;

    i = 0;
    button = mButtons;
    do {
        current = button;
        if (action == button->GetAction()) {
            current->SetSelected(TRUE);
        } else if (current->IsSelected() != FALSE) {
            button->SetSelected(FALSE);
        }
        i++;
        button++;
    } while (i < 4);
}

s32 RangerNetButtonGroup::GetSelectedButtonId() {
    RangerNetButton *selected;

    selected = GetSelectedButton();
    if (selected == NULL) {
        return -1;
    }
    return selected->GetButtonId();
}

BOOL RangerNetButtonGroup::SelectUp() {
    RangerNetButton *selected;
    s32 positionIndex;
    RangerNetButton *above;
    RangerNetButton *wrapped;

    selected = GetSelectedButton();
    if (selected == NULL) {
        return FALSE;
    }
    positionIndex = selected->GetPositionIndex() - 1;
    above = NULL;
    if (positionIndex >= 8) {
        above = GetNormalButtonAt(positionIndex);
    }
    if (above == NULL) {
        wrapped = GetBottomNormalButton();
        if (wrapped != NULL && wrapped != selected) {
            SelectByAction(wrapped->GetAction());
        } else {
            return FALSE;
        }
    } else {
        SelectByAction(above->GetAction());
    }
    return TRUE;
}

BOOL RangerNetButtonGroup::SelectDown() {
    RangerNetButton *selected;
    s32 positionIndex;
    RangerNetButton *below;
    RangerNetButton *wrapped;

    selected = GetSelectedButton();
    if (selected == NULL) {
        return FALSE;
    }
    positionIndex = selected->GetPositionIndex() + 1;
    below = NULL;
    if (positionIndex <= 0xb) {
        below = GetNormalButtonAt(positionIndex);
    }
    if (below == NULL) {
        wrapped = GetTopNormalButton();
        if (wrapped != NULL && wrapped != selected) {
            SelectByAction(wrapped->GetAction());
        } else {
            return FALSE;
        }
    } else {
        SelectByAction(below->GetAction());
    }
    return TRUE;
}

RangerNetButton *RangerNetButtonGroup::GetSelectedButton() {
    s32 i;
    RangerNetButton *button;

    button = mButtons;
    i = 0;
    do {
        if (button->IsSelected() != FALSE) {
            return button;
        }
        i++;
        button++;
    } while (i < 4);
    return NULL;
}

RangerNetButton *RangerNetButtonGroup::GetNormalButtonAt(s32 positionIndex) {
    s32 i;
    RangerNetButton *button;

    button = mButtons;
    i = 0;
    do {
        if (button->IsNormal() != FALSE && positionIndex == button->GetPositionIndex()) {
            return button;
        }
        i++;
        button++;
    } while (i < 4);
    return NULL;
}

RangerNetButton *RangerNetButtonGroup::GetTopNormalButton() {
    s32 positionIndex;
    RangerNetButton *button;

    for (positionIndex = 8; positionIndex <= 0xb; positionIndex++) {
        button = GetNormalButtonAt(positionIndex);
        if (button != NULL) {
            return button;
        }
    }
    return NULL;
}

RangerNetButton *RangerNetButtonGroup::GetBottomNormalButton() {
    s32 positionIndex;
    RangerNetButton *button;

    for (positionIndex = 0xb; positionIndex >= 8; positionIndex--) {
        button = GetNormalButtonAt(positionIndex);
        if (button != NULL) {
            return button;
        }
    }
    return NULL;
}

RangerNetButton *RangerNetButtonGroup::GetButtonByAction(s32 action) {
    s32 i;
    RangerNetButton *button;

    button = mButtons;
    i = 0;
    do {
        if (action == button->GetAction()) {
            return &mButtons[i];
        }
        i++;
        button++;
    } while (i < 4);
    return NULL;
}

RangerNetButton *RangerNetButtonGroup::GetButtonById(s32 buttonId) {
    s32 i;
    RangerNetButton *button;

    button = mButtons;
    i = 0;
    do {
        if (buttonId == button->GetButtonId()) {
            return &mButtons[i];
        }
        i++;
        button++;
    } while (i < 4);
    return NULL;
}

void RangerNetButtonGroup::ShowTopMenu() {
    BOOL hasSlotData;
    BOOL hasResult;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 startPosition;
    s32 rowPosition;
    s32 slotMarker;
    s32 resultMarker;

    hasSlotData = mScene->HasAnySlotData();
    hasResult = mScene->HasAnyResult();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    thirdButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 3));
    firstButton->QueueNormalAnim();
    firstButton->QueuePlace(4);
    firstButton->QueueSetContent(2, RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU, RANGER_NET_MARKER_NONE);
    firstButton->QueueMove(8, 0xa);
    firstButton->QueueSelectedAnim();
    firstButton->QueueWait();
    startPosition = 1;
    rowPosition = 9;
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(startPosition);
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    secondButton->QueueSetContent(3, RANGER_NET_ACTION_OPEN_SLOT_MENU, slotMarker);
    if (hasSlotData != FALSE) {
        secondButton->QueueMove(9, 0xa);
        startPosition = 6;
        rowPosition = 0xa;
    }
    secondButton->QueueWait();
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? RANGER_NET_MARKER_PENDING : RANGER_NET_MARKER_NONE;
    thirdButton->QueueSetContent(4, RANGER_NET_ACTION_OPEN_RESULT_MENU, resultMarker);
    if (hasResult != FALSE) {
        thirdButton->QueueMove(rowPosition, 0xa);
        if (hasSlotData != FALSE) {
            startPosition = 3;
            rowPosition = 0xb;
        } else {
            startPosition = 6;
            rowPosition = 0xa;
        }
    }
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueuePlace(startPosition);
    fourthButton->QueueSetContent(5, RANGER_NET_ACTION_OPEN_MAIN_LOOP, RANGER_NET_MARKER_WIFI);
    fourthButton->QueueMove(rowPosition, 0xa);
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::LeaveTopMenuForDownload() {
    BOOL hasSlotData;
    BOOL hasResult;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 exitPosition;

    hasSlotData = mScene->HasAnySlotData();
    hasResult = mScene->HasAnyResult();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    firstButton->QueueAnim2();
    firstButton->QueueDelay(0x1e);
    firstButton->QueueWait();
    firstButton->QueueAnim3();
    exitPosition = 1;
    if (hasSlotData != FALSE) {
        secondButton->QueueNormalAnim();
        secondButton->QueueMove(exitPosition, 0xa);
        exitPosition = 6;
    }
    secondButton->QueueWait();
    if (hasResult != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(exitPosition, 0xa);
        exitPosition = hasSlotData != FALSE ? 3 : 6;
    }
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueueMove(exitPosition, 0xa);
    fourthButton->QueueWait();
    firstButton->QueueAction(RANGER_NET_ACTION_START_BROADCAST_SEARCH);
}

void RangerNetButtonGroup::ShowDownloadMenu() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    firstButton->QueueSetContent(1, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    firstButton->QueueWait();
    secondButton->QueuePlace(0xd);
    secondButton->QueueSetContent(6, RANGER_NET_ACTION_PICK_INET_DOWNLOAD, RANGER_NET_MARKER_WIFI);
    secondButton->QueueMove(9, 0xa);
    secondButton->QueueWait();
    secondButton->QueueSelectedAnim();
    thirdButton->QueuePlace(0xd);
    thirdButton->QueueSetContent(7, RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD, RANGER_NET_MARKER_BEACON);
    if (mScene->IsBroadcastFound() != FALSE) {
        thirdButton->QueueDelay(5);
        thirdButton->QueueMove(0xa, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::ReturnToTopMenuFromDownload() {
    BOOL hasSlotData;
    BOOL hasResult;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 startPosition;
    s32 rowPosition;
    s32 slotMarker;
    s32 resultMarker;

    hasSlotData = mScene->HasAnySlotData();
    hasResult = mScene->HasAnyResult();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_PICK_INET_DOWNLOAD);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD);
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    firstButton->QueueDelay(0xa);
    firstButton->QueueNormalAnim();
    firstButton->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueueMove(1, 0xa);
    secondButton->QueueWait();
    if (mScene->IsBroadcastFound() != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(6, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(5, RANGER_NET_ACTION_OPEN_MAIN_LOOP, RANGER_NET_MARKER_WIFI);
    fourthButton->QueueWait();
    firstButton->QueueDelay(0xa);
    firstButton->QueueSetContent(1, RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU, RANGER_NET_MARKER_NONE);
    firstButton->QueueSelectedAnim();
    firstButton->QueueWait();
    startPosition = 1;
    rowPosition = 9;
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(startPosition);
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    secondButton->QueueSetContent(3, RANGER_NET_ACTION_OPEN_SLOT_MENU, slotMarker);
    if (hasSlotData != FALSE) {
        secondButton->QueueMove(9, 0xa);
        startPosition = 6;
        rowPosition = 0xa;
    }
    secondButton->QueueWait();
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? RANGER_NET_MARKER_PENDING : RANGER_NET_MARKER_NONE;
    thirdButton->QueueSetContent(4, RANGER_NET_ACTION_OPEN_RESULT_MENU, resultMarker);
    if (hasResult != FALSE) {
        thirdButton->QueueMove(rowPosition, 0xa);
        if (hasSlotData != FALSE) {
            startPosition = 3;
            rowPosition = 0xb;
        } else {
            startPosition = 6;
            rowPosition = 0xa;
        }
    }
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueuePlace(startPosition);
    fourthButton->QueueSetContent(5, RANGER_NET_ACTION_OPEN_MAIN_LOOP, RANGER_NET_MARKER_WIFI);
    fourthButton->QueueMove(rowPosition, 0xa);
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::LeaveDownloadMenuForMissions() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_PICK_INET_DOWNLOAD);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD);
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    secondButton->QueueAnim2();
    secondButton->QueueDelay(0xa);
    secondButton->QueueMove(0xc, 0xa);
    secondButton->QueueWait();
    if (mScene->IsBroadcastFound() != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(6, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_START_INET_DOWNLOAD);
}

void RangerNetButtonGroup::ShowMissionPage(s32 *missions, BOOL showsHeading, s32 action) {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 firstMission;
    s32 secondMission;
    s32 thirdMission;

    firstButton = GetButtonById(0);
    secondButton = GetButtonById(1);
    thirdButton = GetButtonById(2);
    fourthButton = GetButtonById(3);
    if (showsHeading != FALSE) {
        firstButton->QueuePlace(4);
        firstButton->QueueAnim3();
        firstButton->QueueSetContent(6, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
        firstButton->QueueMove(8, 0xa);
    }
    firstButton->QueueWait();
    secondButton->QueuePlace(0xd);
    secondButton->QueueNormalAnim();
    firstMission = missions[0];
    secondButton->QueueSetContent(firstMission + 0xe, firstMission + RANGER_NET_ACTION_PICK_MISSION,
                                  RANGER_NET_MARKER_NONE);
    secondButton->QueueMove(9, 0xa);
    secondButton->QueueWait();
    secondButton->QueueSelectedAnim();
    thirdButton->QueuePlace(0xd);
    thirdButton->QueueNormalAnim();
    secondMission = missions[1];
    if (secondMission >= 0) {
        thirdButton->QueueSetContent(secondMission + 0xe, secondMission + RANGER_NET_ACTION_PICK_MISSION,
                                     RANGER_NET_MARKER_NONE);
        thirdButton->QueueDelay(5);
        thirdButton->QueueMove(0xa, 0xa);
    } else {
        thirdButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    }
    thirdButton->QueueWait();
    fourthButton->QueuePlace(0xd);
    fourthButton->QueueNormalAnim();
    thirdMission = missions[2];
    if (thirdMission >= 0) {
        fourthButton->QueueSetContent(thirdMission + 0xe, thirdMission + RANGER_NET_ACTION_PICK_MISSION,
                                      RANGER_NET_MARKER_NONE);
        fourthButton->QueueDelay(0xa);
        fourthButton->QueueMove(0xb, 0xa);
    } else {
        fourthButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 2), RANGER_NET_MARKER_NONE);
    }
    fourthButton->QueueWait();
    fourthButton->QueueAction(action);
}

void RangerNetButtonGroup::PickMission(s32 pickedAction) {
    RangerNetButton *current;
    s32 action;
    s32 i;
    s32 sideOffset;
    RangerNetButton *button;
    RangerNetButton *pickedButton;
    RangerNetButton *headingButton;

    headingButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    pickedButton = GetButtonByAction(pickedAction);
    headingButton->QueueMove(0, 0xa);
    headingButton->QueueWait();
    headingButton->QueueAction(RANGER_NET_ACTION_MISSION_PICKED);
    pickedButton->QueueAnim2();
    pickedButton->QueueDelay(0xa);
    pickedButton->QueueMove(0xc, 0xa);
    pickedButton->QueueWait();
    button = &mButtons[1];
    sideOffset = 4;
    i = 1;
    do {
        action = button->GetAction();
        if (action != pickedAction) {
            current = button;
            if ((u32) (action - RANGER_NET_ACTION_NONE) <= 3) {
                current->QueueWait();
            } else {
                current->QueueNormalAnim();
                button->QueueMove(sideOffset + i, 0xa);
                button->QueueWait();
                sideOffset = sideOffset == 4 ? 0 : 4;
            }
        }
        i++;
        button++;
    } while (i < 4);
}

void RangerNetButtonGroup::HideMissionPage(s32 endAction, BOOL hidesHeading) {
    RangerNetButton *current;
    s32 i;
    RangerNetButton *button;
    s32 sideOffset;
    RangerNetButton *headingButton;

    headingButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    if (hidesHeading != FALSE) {
        headingButton->QueueMove(0, 0xa);
    }
    headingButton->QueueWait();
    sideOffset = 4;
    button = &mButtons[1];
    i = 1;
    do {
        current = button;
        if ((u32) (button->GetAction() - RANGER_NET_ACTION_NONE) <= 3) {
            current->QueueWait();
        } else {
            current->QueueNormalAnim();
            button->QueueMove(sideOffset + i, 0xa);
            button->QueueWait();
            sideOffset = sideOffset == 4 ? 0 : 4;
        }
        i++;
        button++;
    } while (i < 4);
    if (endAction == RANGER_NET_ACTION_NONE) {
        return;
    }
    (this)->SetDownloadMenuContent(endAction);
}

void RangerNetButtonGroup::SetDownloadMenuContent(s32 endAction) {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonById(0);
    secondButton = GetButtonById(1);
    thirdButton = GetButtonById(2);
    fourthButton = GetButtonById(3);
    firstButton->QueueSetContent(1, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    secondButton->QueueSetContent(6, RANGER_NET_ACTION_PICK_INET_DOWNLOAD, RANGER_NET_MARKER_WIFI);
    thirdButton->QueueSetContent(7, RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD, RANGER_NET_MARKER_BEACON);
    fourthButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    fourthButton->QueueAction(endAction);
}

void RangerNetButtonGroup::LeaveDownloadMenuForBroadcast() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_PICK_INET_DOWNLOAD);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD);
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueueMove(5, 0xa);
    secondButton->QueueWait();
    thirdButton->QueueAnim2();
    thirdButton->QueueDelay(0xa);
    thirdButton->QueueMove(0xc, 0xa);
    thirdButton->QueueWait();
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_START_BEACON_DOWNLOAD);
}

void RangerNetButtonGroup::ShowBroadcastMission(s32 missionIndex, s32 endAction) {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonById(0);
    secondButton = GetButtonById(1);
    thirdButton = GetButtonById(2);
    fourthButton = GetButtonById(3);
    firstButton->QueueSetContent(1, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    firstButton->QueueAnim3();
    firstButton->QueuePlace(4);
    firstButton->QueueMove(8, 0xa);
    firstButton->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueueSetContent(missionIndex + 0xe, missionIndex + RANGER_NET_ACTION_PICK_BEACON_MISSION,
                                  RANGER_NET_MARKER_NONE);
    secondButton->QueuePlace(0xd);
    secondButton->QueueMove(9, 0xa);
    secondButton->QueueSelectedAnim();
    secondButton->QueueWait();
    secondButton->QueueAction(endAction);
    thirdButton->QueueWait();
    fourthButton->QueueWait();
}

void RangerNetButtonGroup::PickBroadcastMission() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonById(0);
    secondButton = GetButtonById(1);
    thirdButton = GetButtonById(2);
    fourthButton = GetButtonById(3);
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    firstButton->QueueAction(RANGER_NET_ACTION_BEACON_MISSION_PICKED);
    secondButton->QueueAnim2();
    secondButton->QueueDelay(0xa);
    secondButton->QueueMove(0xc, 0xa);
    secondButton->QueueWait();
    thirdButton->QueueWait();
    fourthButton->QueueWait();
}

void RangerNetButtonGroup::HideBroadcastMission(s32 endAction) {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonById(0);
    secondButton = GetButtonById(1);
    thirdButton = GetButtonById(2);
    fourthButton = GetButtonById(3);
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueueMove(5, 0xa);
    secondButton->QueueWait();
    thirdButton->QueueWait();
    fourthButton->QueueWait();
    SetDownloadMenuContentUnmarked(endAction);
}

void RangerNetButtonGroup::SetDownloadMenuContentUnmarked(s32 endAction) {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonById(0);
    secondButton = GetButtonById(1);
    thirdButton = GetButtonById(2);
    fourthButton = GetButtonById(3);
    firstButton->QueueSetContent(2, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    firstButton->QueueWait();
    secondButton->QueueSetContent(6, RANGER_NET_ACTION_PICK_INET_DOWNLOAD, RANGER_NET_MARKER_NONE);
    secondButton->QueueWait();
    thirdButton->QueueSetContent(7, RANGER_NET_ACTION_PICK_BEACON_DOWNLOAD, RANGER_NET_MARKER_NONE);
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    fourthButton->QueueWait();
    fourthButton->QueueAction(endAction);
}

void RangerNetButtonGroup::LeaveTopMenuForSlots() {
    BOOL hasResult;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 exitPosition;

    hasResult = mScene->HasAnyResult();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    firstButton->QueueNormalAnim();
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    secondButton->QueueAnim2();
    secondButton->QueueDelay(0x28);
    secondButton->QueueMove(8, 0xa);
    secondButton->QueueAnim3();
    secondButton->QueueWait();
    exitPosition = 6;
    if (hasResult != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(exitPosition, 0xa);
        exitPosition = 3;
    }
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueueMove(exitPosition, 0xa);
    fourthButton->QueueWait();
}

void RangerNetButtonGroup::ShowSlotMenu() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 unlistedRow;
    s32 unlistedDelay;
    BOOL selectsUnlisted;
    s32 listedMarker;
    s32 unlistedMarker;

    firstButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    secondButton->QueueSetContent(1, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    secondButton->QueueWait();
    unlistedRow = 9;
    unlistedDelay = 0;
    selectsUnlisted = TRUE;
    firstButton->QueuePlace(0xd);
    listedMarker = mScene->AreAllListedSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    firstButton->QueueSetContent(8, RANGER_NET_ACTION_OPEN_LISTED_SLOTS, listedMarker);
    if (mScene->HasAnyListedSlotData() != FALSE) {
        firstButton->QueueMove(9, 0xa);
        firstButton->QueueWait();
        firstButton->QueueSelectedAnim();
        selectsUnlisted = FALSE;
        unlistedRow = 0xa;
        unlistedDelay = 5;
    } else {
        firstButton->QueueWait();
    }
    thirdButton->QueuePlace(0xd);
    unlistedMarker = mScene->AreAllUnlistedSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    thirdButton->QueueSetContent(9, RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS, unlistedMarker);
    if (mScene->HasAnyUnlistedSlotData() != FALSE) {
        thirdButton->QueueDelay(unlistedDelay);
        thirdButton->QueueMove(unlistedRow, 0xa);
        thirdButton->QueueWait();
        if (selectsUnlisted != FALSE) {
            thirdButton->QueueSelectedAnim();
        }
    } else {
        thirdButton->QueueWait();
    }
    fourthButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::ReturnToTopMenuFromSlots() {
    BOOL hasResult;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 exitPosition;
    s32 slotMarker;
    s32 startPosition;
    s32 rowPosition;
    s32 resultMarker;

    hasResult = mScene->HasAnyResult();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_LISTED_SLOTS);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS);
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    firstButton->QueueDelay(0xa);
    firstButton->QueueNormalAnim();
    firstButton->QueueMove(9, 0xa);
    firstButton->QueueWait();
    exitPosition = 1;
    if (mScene->HasAnyListedSlotData() != FALSE) {
        secondButton->QueueNormalAnim();
        secondButton->QueueMove(exitPosition, 0xa);
        exitPosition = 6;
    }
    secondButton->QueueWait();
    if (mScene->HasAnyUnlistedSlotData() != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(exitPosition, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(0);
    secondButton->QueueSetContent(2, RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU, RANGER_NET_MARKER_NONE);
    secondButton->QueueMove(8, 0xa);
    secondButton->QueueWait();
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    firstButton->QueueSetContent(1, RANGER_NET_ACTION_OPEN_SLOT_MENU, slotMarker);
    firstButton->QueueDelay(0xa);
    firstButton->QueueSelectedAnim();
    firstButton->QueueWait();
    startPosition = 6;
    rowPosition = 0xa;
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? RANGER_NET_MARKER_PENDING : RANGER_NET_MARKER_NONE;
    thirdButton->QueueSetContent(4, RANGER_NET_ACTION_OPEN_RESULT_MENU, resultMarker);
    if (hasResult != FALSE) {
        thirdButton->QueueMove(0xa, 0xa);
        startPosition = 3;
        rowPosition = 0xb;
    }
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueuePlace(startPosition);
    fourthButton->QueueSetContent(5, RANGER_NET_ACTION_OPEN_MAIN_LOOP, RANGER_NET_MARKER_WIFI);
    fourthButton->QueueMove(rowPosition, 0xa);
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::LeaveSlotMenuForListedSlots() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_LISTED_SLOTS);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS);
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueNormalAnim();
    firstButton->QueueWait();
    secondButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 2), RANGER_NET_MARKER_NONE);
    secondButton->QueueAnim2();
    secondButton->QueueDelay(0xa);
    secondButton->QueueMove(8, 0xa);
    secondButton->QueueAnim3();
    secondButton->QueueWait();
    if (mScene->HasAnyUnlistedSlotData() != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(6, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueWait();
}

void RangerNetButtonGroup::ShowListedSlotPage(s32 *slots, BOOL isFromMenu) {
    s32 *slotList;
    RangerNetButton *headingButton;
    s32 count;
    s32 i;
    RangerNetButton *button;
    s32 rowPosition;
    s32 delay;
    BOOL isNoneSelected;
    s32 row;
    s32 slot;
    RangerNetButton *rowButton;
    s32 marker;
    struct RangerNetRowButtons rowButtons;

    slotList = slots;
    if (isFromMenu != FALSE) {
        headingButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_LISTED_SLOTS);
        rowButtons.mFirstButton[0] = GetButtonByAction(RANGER_NET_ACTION_NONE);
        rowButtons.mSecondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS);
        rowButtons.mThirdButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    } else {
        headingButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
        count = 0;
        i = 0;
        button = mButtons;
        do {
            i++;
            if (button != headingButton) {
                rowButtons.mFirstButton[count] = button;
                count++;
            }
            button++;
        } while (i < 4);
    }
    headingButton->QueueWait();
    headingButton->QueueAction(RANGER_NET_ACTION_SLOT_PAGE_SHOWN);
    delay = 0;
    rowPosition = 9;
    isNoneSelected = TRUE;
    for (row = 0; row < 3; row++) {
        slot = slotList[row];
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        if (slot != -1) {
            marker = mScene->IsSlotDone(slot) != FALSE ? RANGER_NET_MARKER_DONE : RANGER_NET_MARKER_PENDING;
            rowButton->QueueSetContent(slot + 0x1a, slot + RANGER_NET_ACTION_PICK_SLOT, marker);
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            rowButton->QueueWait();
            if (isNoneSelected != FALSE) {
                rowButton->QueueSelectedAnim();
                isNoneSelected = FALSE;
            }
            rowPosition++;
            delay += 5;
        } else {
            rowButton->QueueSetContent(1, row + RANGER_NET_ACTION_NONE + 1, RANGER_NET_MARKER_NONE);
            rowButton->QueueWait();
        }
    }
}

void RangerNetButtonGroup::ReturnToSlotMenuFromListed() {
    RangerNetButton *headingButton;
    s32 count;
    s32 i;
    RangerNetButton *button;
    s32 exitPosition;
    s32 row;
    RangerNetButton *rowButton;
    s32 action;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    s32 listedMarker;
    s32 unlistedMarker;
    struct RangerNetRowButtons rowButtons;

    headingButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    count = 0;
    i = 0;
    button = mButtons;
    do {
        i++;
        if (button != headingButton) {
            rowButtons.mFirstButton[count] = button;
            count++;
        }
        button++;
    } while (i < 4);
    headingButton->QueueDelay(0xa);
    headingButton->QueueNormalAnim();
    headingButton->QueueMove(9, 0xa);
    headingButton->QueueWait();
    exitPosition = 1;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons.mFirstButton[row];
        action = rowButton->GetAction();
        if (action >= RANGER_NET_ACTION_PICK_SLOT && action <= RANGER_NET_ACTION_PICK_SLOT + 6) {
            rowButton->QueueNormalAnim();
            rowButton->QueueMove(exitPosition, 0xa);
            if (exitPosition == 1) {
                exitPosition = 6;
            } else if (exitPosition == 6) {
                exitPosition = 3;
            }
        }
        rowButton->QueueWait();
    }
    secondButton = rowButtons.mSecondButton;
    thirdButton = rowButtons.mThirdButton;
    rowButtons.mFirstButton[0]->QueuePlace(4);
    rowButtons.mFirstButton[0]->QueueAnim3();
    rowButtons.mFirstButton[0]->QueueSetContent(3, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    rowButtons.mFirstButton[0]->QueueMove(8, 0xa);
    rowButtons.mFirstButton[0]->QueueWait();
    listedMarker = mScene->AreAllListedSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    headingButton->QueueSetContent(1, RANGER_NET_ACTION_OPEN_LISTED_SLOTS, listedMarker);
    headingButton->QueueSelectedAnim();
    headingButton->QueueWait();
    secondButton->QueuePlace(2);
    unlistedMarker = mScene->AreAllUnlistedSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    secondButton->QueueSetContent(9, RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS, unlistedMarker);
    if (mScene->HasAnyUnlistedSlotData() != FALSE) {
        secondButton->QueueMove(0xa, 0xa);
        secondButton->QueueWait();
    } else {
        secondButton->QueueWait();
    }
    thirdButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    thirdButton->QueueWait();
    thirdButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::HideListedSlotPage(s32 pickedAction, BOOL hidesHeading) {
    RangerNetButton *pickedButton;
    RangerNetButton *headingButton;
    BOOL usesLeftSide;
    s32 i;
    RangerNetButton *button;
    s32 action;
    s32 positionIndex;
    s32 sideOffset;

    pickedButton = NULL;
    if (pickedAction != RANGER_NET_ACTION_NONE) {
        pickedButton = GetButtonByAction(pickedAction);
    }
    headingButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    if (hidesHeading != FALSE) {
        headingButton->QueueMove(0, 0xa);
    }
    headingButton->QueueWait();
    if (pickedAction != RANGER_NET_ACTION_NONE) {
        headingButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
    }
    if (pickedButton) {
        pickedButton->QueueAnim2();
        pickedButton->QueueDelay(0xa);
        pickedButton->QueueMove(0xc, 0xa);
        pickedButton->QueueWait();
        pickedButton->QueueAction(pickedAction + 7);
    }
    usesLeftSide = FALSE;
    i = 0;
    button = mButtons;
    do {
        if (button != headingButton && button != pickedButton) {
            button->QueueNormalAnim();
            action = button->GetAction();
            if ((action >= RANGER_NET_ACTION_PICK_SLOT && action <= RANGER_NET_ACTION_PICK_SLOT + 2) ||
                action == RANGER_NET_ACTION_PICK_SLOT + 6) {
                positionIndex = button->GetPositionIndex();
                sideOffset = usesLeftSide != FALSE ? 0 : 4;
                usesLeftSide = usesLeftSide == FALSE;
                button->QueueMove(positionIndex - 8 + sideOffset, 0xa);
            }
            button->QueueWait();
        }
        i++;
        button++;
    } while (i < 4);
}

void RangerNetButtonGroup::ReturnToListedSlotPage(s32 promptAction, s32 *slots) {
    s32 *slotList;
    RangerNetButton *headingButton;
    s32 count;
    s32 i;
    RangerNetButton *button;
    s32 rowPosition;
    s32 delay;
    s32 row;
    s32 slot;
    RangerNetButton *rowButton;
    s32 marker;
    RangerNetButton *rowButtons[3];

    slotList = slots;
    headingButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    count = 0;
    i = 0;
    button = mButtons;
    do {
        i++;
        if (button != headingButton) {
            rowButtons[count] = button;
            count++;
        }
        button++;
    } while (i < 4);
    headingButton->QueuePlace(4);
    headingButton->QueueMove(8, 0xa);
    headingButton->QueueWait();
    headingButton->QueueAction(RANGER_NET_ACTION_SLOT_PAGE_SHOWN);
    delay = 0;
    rowPosition = 9;
    for (row = 0; row < 3; row++) {
        slot = slotList[row];
        rowButton = rowButtons[row];
        rowButton->QueuePlace(0xd);
        rowButton->QueueNormalAnim();
        if (slot != -1) {
            marker = mScene->IsSlotDone(slot) != FALSE ? RANGER_NET_MARKER_DONE : RANGER_NET_MARKER_PENDING;
            rowButton->QueueSetContent(slot + 0x1a, slot + RANGER_NET_ACTION_PICK_SLOT, marker);
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            rowButton->QueueWait();
            if (slot == (promptAction - RANGER_NET_ACTION_CLOSE_SLOT_ASK)) {
                rowButton->QueueSelectedAnim();
            }
            rowPosition++;
            delay += 5;
        } else {
            rowButton->QueueSetContent(1, row + RANGER_NET_ACTION_NONE + 1, RANGER_NET_MARKER_NONE);
            rowButton->QueueWait();
        }
    }
}

void RangerNetButtonGroup::ShowUnlistedSlotPage() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    BOOL hasSelection;
    s32 rowPosition;
    s32 delay;
    s32 row;
    RangerNetButton *rowButton;
    s32 marker;
    struct RangerNetRowButtons rowButtons;

    firstButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_LISTED_SLOTS);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS);
    fourthButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 1));
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueNormalAnim();
    firstButton->QueueWait();
    if (mScene->HasAnyListedSlotData() != FALSE) {
        secondButton->QueueNormalAnim();
        secondButton->QueueMove(5, 0xa);
    }
    secondButton->QueueWait();
    thirdButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 2), RANGER_NET_MARKER_NONE);
    thirdButton->QueueAnim2();
    thirdButton->QueueDelay(0xa);
    thirdButton->QueueMove(8, 0xa);
    thirdButton->QueueAnim3();
    thirdButton->QueueWait();
    fourthButton->QueueWait();
    thirdButton->QueueWait();
    thirdButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
    rowButtons.mSecondButton = secondButton;
    hasSelection = FALSE;
    rowButtons.mFirstButton[0] = firstButton;
    rowButtons.mThirdButton = fourthButton;
    rowPosition = 9;
    delay = 0;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        marker = mScene->IsSlotDone(row + 3) != FALSE ? RANGER_NET_MARKER_DONE : RANGER_NET_MARKER_PENDING;
        rowButton->QueueSetContent(row + 0x1d, row + RANGER_NET_ACTION_PICK_SLOT + 3, marker);
        if (mScene->HasSlotData(row + 3) != FALSE) {
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            if (hasSelection == FALSE) {
                rowButton->QueueSelectedAnim();
                hasSelection = TRUE;
            }
            rowPosition++;
            delay += 5;
        }
        rowButton->QueueWait();
    }
}

void RangerNetButtonGroup::ReturnToSlotMenuFromUnlisted() {
    BOOL hasListedData;
    BOOL hasFirstSlotData;
    BOOL hasSecondSlotData;
    BOOL hasThirdSlotData;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 headingRow;
    s32 secondSlotExit;
    s32 thirdSlotExit;
    s32 unlistedMarker;
    s32 listedMarker;

    hasListedData = mScene->HasAnyListedSlotData();
    hasFirstSlotData = mScene->HasSlotData(3);
    hasSecondSlotData = mScene->HasSlotData(4);
    hasThirdSlotData = mScene->HasSlotData(5);
    firstButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    secondButton = GetButtonByAction(RANGER_NET_ACTION_PICK_SLOT + 3);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_PICK_SLOT + 4);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_PICK_SLOT + 5);
    firstButton->QueueDelay(0xa);
    firstButton->QueueNormalAnim();
    headingRow = hasListedData != FALSE ? 0xa : 9;
    firstButton->QueueMove(headingRow, 0xa);
    firstButton->QueueWait();
    if (hasFirstSlotData != FALSE) {
        secondButton->QueueNormalAnim();
        secondButton->QueueMove(1, 0xa);
    }
    secondButton->QueueWait();
    if (hasSecondSlotData != FALSE) {
        secondSlotExit = hasFirstSlotData != FALSE ? 6 : 1;
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(secondSlotExit, 0xa);
    }
    thirdButton->QueueWait();
    if (hasThirdSlotData != FALSE) {
        thirdSlotExit = hasFirstSlotData != FALSE    ? hasSecondSlotData != FALSE ? 3 : 6
                        : hasSecondSlotData != FALSE ? 6
                                                     : 1;
        fourthButton->QueueNormalAnim();
        fourthButton->QueueMove(thirdSlotExit, 0xa);
    }
    fourthButton->QueueWait();
    firstButton->QueueWait();
    firstButton->QueueSelectedAnim();
    unlistedMarker = mScene->AreAllUnlistedSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    firstButton->QueueSetContent(1, RANGER_NET_ACTION_OPEN_UNLISTED_SLOTS, unlistedMarker);
    secondButton->QueueSetContent(3, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    secondButton->QueuePlace(4);
    secondButton->QueueAnim3();
    secondButton->QueueMove(8, 0xa);
    secondButton->QueueWait();
    listedMarker = mScene->AreAllListedSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    thirdButton->QueueSetContent(8, RANGER_NET_ACTION_OPEN_LISTED_SLOTS, listedMarker);
    if (mScene->HasAnyListedSlotData() != FALSE) {
        thirdButton->QueuePlace(1);
        thirdButton->QueueMove(9, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(1, (RANGER_NET_ACTION_NONE + 1), RANGER_NET_MARKER_NONE);
    fourthButton->QueueWait();
    fourthButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::PickUnlistedSlot(s32 pickedAction) {
    BOOL hasFirstSlotData;
    BOOL hasSecondSlotData;
    BOOL hasThirdSlotData;
    RangerNetButton *headingButton;
    RangerNetButton *pickedButton;
    s32 i;
    RangerNetButton *button;
    s32 exitPosition;
    BOOL hasData;

    hasFirstSlotData = mScene->HasSlotData(3);
    hasSecondSlotData = mScene->HasSlotData(4);
    hasThirdSlotData = mScene->HasSlotData(5);
    headingButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    pickedButton = GetButtonByAction(pickedAction);
    headingButton->QueueMove(0, 0xa);
    headingButton->QueueWait();
    headingButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
    pickedButton->QueueAnim2();
    pickedButton->QueueDelay(0xa);
    pickedButton->QueueMove(0xc, 0xa);
    pickedButton->QueueWait();
    pickedButton->QueueAction(pickedAction + 7);
    button = mButtons;
    for (i = 0; i < 4; i++) {
        if (button != headingButton && button != pickedButton) {
            button->QueueNormalAnim();
            if (button->GetAction() == RANGER_NET_ACTION_PICK_SLOT + 3) {
                exitPosition = 5;
                hasData = hasFirstSlotData;
            } else if (button->GetAction() == RANGER_NET_ACTION_PICK_SLOT + 4) {
                exitPosition = pickedAction == RANGER_NET_ACTION_PICK_SLOT + 3 ? 6 : hasFirstSlotData != FALSE ? 2 : 5;
                hasData = hasSecondSlotData;
            } else {
                exitPosition = hasFirstSlotData != FALSE    ? hasSecondSlotData != FALSE ? 3 : 6
                               : hasSecondSlotData != FALSE ? 6
                                                            : 1;
                hasData = hasThirdSlotData;
            }
            if (hasData != FALSE) {
                button->QueueMove(exitPosition, 0xa);
            }
            button->QueueWait();
        }
        button++;
    }
}

void RangerNetButtonGroup::ReturnToUnlistedSlotPage(s32 promptAction) {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 rowPosition;
    s32 delay;
    s32 row;
    RangerNetButton *rowButton;
    struct RangerNetRowButtons rowButtons;

    mScene->HasSlotData(3);
    mScene->HasSlotData(4);
    mScene->HasSlotData(5);
    firstButton = GetButtonByAction((RANGER_NET_ACTION_NONE + 2));
    secondButton = GetButtonByAction(RANGER_NET_ACTION_PICK_SLOT + 3);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_PICK_SLOT + 4);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_PICK_SLOT + 5);
    firstButton->QueuePlace(4);
    firstButton->QueueMove(8, 0xa);
    firstButton->QueueWait();
    firstButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
    rowButtons.mFirstButton[0] = secondButton;
    delay = 0;
    rowButtons.mSecondButton = thirdButton;
    rowButtons.mThirdButton = fourthButton;
    rowPosition = 9;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        rowButton->QueueNormalAnim();
        if (mScene->HasSlotData(row + 3) != FALSE) {
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            if ((promptAction - 0x19) == rowButton->GetAction()) {
                rowButton->QueueSelectedAnim();
            }
            rowPosition++;
            delay += 5;
        }
        rowButton->QueueWait();
    }
}

void RangerNetButtonGroup::LeaveTopMenuForResults() {
    BOOL hasSlotData;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 exitPosition;

    hasSlotData = mScene->HasAnySlotData();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    firstButton->QueueNormalAnim();
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    secondButton->QueueNormalAnim();
    if (hasSlotData == FALSE) {
        exitPosition = 6;
    } else {
        secondButton->QueueMove(5, 0xa);
        exitPosition = 3;
    }
    secondButton->QueueWait();
    thirdButton->QueueAnim2();
    thirdButton->QueueDelay(0x28);
    thirdButton->QueueMove(8, 0xa);
    thirdButton->QueueAnim3();
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueueMove(exitPosition, 0xa);
    fourthButton->QueueWait();
}

void RangerNetButtonGroup::ShowResultPage(s32 *kinds, BOOL isFromMenu) {
    RangerNetButton *headingButton;
    s32 count;
    s32 i;
    RangerNetButton *button;
    s32 rowPosition;
    s32 delay;
    BOOL isNoneSelected;
    s32 row;
    s32 kind;
    RangerNetButton *rowButton;
    s32 marker;
    struct RangerNetRowButtons rowButtons;

    if (isFromMenu != FALSE) {
        headingButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
        rowButtons.mFirstButton[0] = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
        rowButtons.mSecondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
        rowButtons.mThirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    } else {
        headingButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
        count = 0;
        i = 0;
        button = mButtons;
        for (; i < 4; button++) {
            i++;
            if (button != headingButton) {
                rowButtons.mFirstButton[count] = button;
                count++;
            }
        }
    }
    headingButton->QueueSetContent(1, RANGER_NET_ACTION_NONE, RANGER_NET_MARKER_NONE);
    headingButton->QueueWait();
    headingButton->QueueAction(RANGER_NET_ACTION_RESULT_PAGE_SHOWN);
    delay = 0;
    rowPosition = 9;
    isNoneSelected = TRUE;
    for (row = 0; row < 3; row++) {
        kind = kinds[row];
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        if (kind != RANGER_NET_RESULT_KIND_NONE) {
            marker = mScene->HasUnsentResult(kind) != FALSE ? RANGER_NET_MARKER_PENDING : RANGER_NET_MARKER_NONE;
            rowButton->QueueSetContent(kind + 0xa, kind + RANGER_NET_ACTION_PICK_RESULT, marker);
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            rowButton->QueueWait();
            if (isNoneSelected != FALSE) {
                rowButton->QueueSelectedAnim();
                isNoneSelected = FALSE;
            }
            rowPosition++;
            delay += 5;
        } else {
            rowButton->QueueSetContent(1, row + RANGER_NET_ACTION_NONE + 1, RANGER_NET_MARKER_NONE);
            rowButton->QueueWait();
        }
    }
}

const s32 gRangerNetSendingMessages[8] = {MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_INSERT_GAME_AND_LOAD,
                                          MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_INSERT_GAME_MYSTERY_GIFT,
                                          MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_INSERT_GAME_MYSTERY_GIFT,
                                          MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_INSERT_GAME_MYSTERY_GIFT};
const s32 gRangerNetSendGuideMessages[14] = {MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_EGG,
                                             MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_HEATRAN,
                                             MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_SHAYMIN,
                                             MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_DEOXYS_NORMAL,
                                             MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_DEOXYS_SPEED,
                                             MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_DEOXYS_DEFENSE,
                                             MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_LETTER_DEOXYS_ATTACK};

const s32 gRangerNetConfirmMessages[4] = {MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRANSMIT,
                                          MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRANSFER};
const s32 gRangerNetSlotSubtitleMessages[12] = {MESSAGE_FILE_NPC_NAMES, MSG_NPC_NAMES_ALUNA,    MESSAGE_FILE_NPC_NAMES,
                                                MSG_NPC_NAMES_MURPH,    MESSAGE_FILE_NPC_NAMES, MSG_NPC_NAMES_RAND,
                                                MESSAGE_FILE_NPC_NAMES, MSG_NPC_NAMES_LEANNE,   MESSAGE_FILE_NPC_NAMES,
                                                MSG_NPC_NAMES_HASTINGS, MESSAGE_FILE_NPC_NAMES, MSG_NPC_NAMES_CASEY};
const s32 gRangerNetSlotTitleMessages[12] = {MESSAGE_FILE_RANGER_NET_TITLES, MSG_RANGER_NET_TITLES_PROTECT_BLUE_SPHERE,
                                             MESSAGE_FILE_RANGER_NET_TITLES, MSG_RANGER_NET_TITLES_ODD_ERUPTION,
                                             MESSAGE_FILE_RANGER_NET_TITLES, MSG_RANGER_NET_TITLES_LOST_SHAYMIN,
                                             MESSAGE_FILE_RANGER_NET_TITLES, MSG_RANGER_NET_TITLES_GRISEOUS_ORB,
                                             MESSAGE_FILE_RANGER_NET_TITLES, MSG_RANGER_NET_TITLES_PLEDGE_TO_ARCEUS,
                                             MESSAGE_FILE_RANGER_NET_TITLES, MSG_RANGER_NET_TITLES_ODD_TEMPLE};
const s32 gRangerNetSlotTextMessages[12] = {
    MESSAGE_FILE_RANGER_NET_TEXTS,     MSG_RANGER_NET_TEXTS_BLUE_SPHERE, MESSAGE_FILE_RANGER_NET_TEXTS,
    MSG_RANGER_NET_TEXTS_ODD_ERUPTION, MESSAGE_FILE_RANGER_NET_TEXTS,    MSG_RANGER_NET_TEXTS_LOST_SHAYMIN,
    MESSAGE_FILE_RANGER_NET_TEXTS,     MSG_RANGER_NET_TEXTS_FAN_LETTER,  MESSAGE_FILE_RANGER_NET_TEXTS,
    MSG_RANGER_NET_TEXTS_DISTORTION,   MESSAGE_FILE_RANGER_NET_TEXTS,    MSG_RANGER_NET_TEXTS_UNUSED};
const s32 gRangerNetSlotObjFileIds[25] = {0xd9d, 0xd9e, 0xd9f, 0xda0, 0xdf1, 0xdf2, 0xdf3, 0xdf4, 0xdd5,
                                          0xdd6, 0xdd7, 0xdd8, 0xdd9, 0xdda, 0xddb, 0xddc, 0xde1, 0xde2,
                                          0xde3, 0xde4, 0xd95, 0xd96, 0xd97, 0xd98, 0x31};

void RangerNetButtonGroup::ReturnToTopMenuFromResults() {
    BOOL hasSlotData;
    RangerNetButton *headingButton;
    s32 count;
    s32 i;
    struct RangerNetRowButtons *unusedButtons;
    RangerNetButton *button;
    s32 exitPosition;
    s32 row;
    RangerNetButton *rowButton;
    s32 action;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    s32 slotMarker;
    s32 startPosition;
    s32 rowPosition;
    s32 resultMarker;
    struct RangerNetRowButtons rowButtons;

    hasSlotData = mScene->HasAnySlotData();
    headingButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    count = 0;
    button = &mButtons[0];
    for (i = 0; i < 4; i++, button++) {
        if (button != headingButton) {
            rowButtons.mFirstButton[count] = button;
            count++;
        }
    }
    headingButton->QueueDelay(0xa);
    headingButton->QueueNormalAnim();
    if (hasSlotData != FALSE) {
        headingButton->QueueMove(0xa, 0xa);
    } else {
        headingButton->QueueMove(9, 0xa);
    }
    headingButton->QueueWait();
    exitPosition = 1;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons.mFirstButton[row];
        action = rowButton->GetAction();
        if (action >= RANGER_NET_ACTION_PICK_RESULT && action <= RANGER_NET_ACTION_PICK_RESULT + 3) {
            rowButton->QueueNormalAnim();
            rowButton->QueueMove(exitPosition, 0xa);
            if (exitPosition == 1) {
                exitPosition = 6;
            } else if (exitPosition == 6) {
                exitPosition = 3;
            }
        }
        rowButton->QueueWait();
    }
    secondButton = rowButtons.mSecondButton;
    thirdButton = rowButtons.mThirdButton;
    rowButtons.mFirstButton[0]->QueueNormalAnim();
    rowButtons.mFirstButton[0]->QueuePlace(4);
    rowButtons.mFirstButton[0]->QueueSetContent(2, RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU, RANGER_NET_MARKER_NONE);
    rowButtons.mFirstButton[0]->QueueMove(8, 0xa);
    rowButtons.mFirstButton[0]->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(1);
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? RANGER_NET_MARKER_NONE : RANGER_NET_MARKER_PENDING;
    secondButton->QueueSetContent(3, RANGER_NET_ACTION_OPEN_SLOT_MENU, slotMarker);
    if (hasSlotData == FALSE) {
        startPosition = 2;
        rowPosition = 0xa;
    } else {
        secondButton->QueueMove(9, 0xa);
        startPosition = 7;
        rowPosition = 0xb;
    }
    secondButton->QueueWait();
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? RANGER_NET_MARKER_PENDING : RANGER_NET_MARKER_NONE;
    headingButton->QueueSetContent(1, RANGER_NET_ACTION_OPEN_RESULT_MENU, resultMarker);
    headingButton->QueueDelay(0xa);
    headingButton->QueueSelectedAnim();
    headingButton->QueueWait();
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    thirdButton->QueueSetContent(5, RANGER_NET_ACTION_OPEN_MAIN_LOOP, RANGER_NET_MARKER_WIFI);
    thirdButton->QueueMove(rowPosition, 0xa);
    thirdButton->QueueWait();
    thirdButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
}

void RangerNetButtonGroup::HideResultPage(s32 pickedAction, BOOL hidesHeading) {
    RangerNetButton *pickedButton;
    RangerNetButton *headingButton;
    BOOL usesLeftSide;
    s32 i;
    RangerNetButton *button;
    s32 action;
    s32 positionIndex;
    s32 sideOffset;

    pickedButton = NULL;
    if (pickedAction != RANGER_NET_ACTION_NONE) {
        pickedButton = GetButtonByAction(pickedAction);
    }
    headingButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    if (hidesHeading != FALSE) {
        headingButton->QueueMove(0, 0xa);
    }
    headingButton->QueueWait();
    if (pickedAction != RANGER_NET_ACTION_NONE) {
        headingButton->QueueAction(RANGER_NET_ACTION_ENABLE_INPUT);
    }
    if (pickedButton) {
        pickedButton->QueueAnim2();
        pickedButton->QueueDelay(0xa);
        pickedButton->QueueMove(0xc, 0xa);
        pickedButton->QueueWait();
        pickedButton->QueueAction(pickedAction + 4);
    }
    usesLeftSide = FALSE;
    i = 0;
    button = &mButtons[0];
    do {
        if (button != headingButton && button != pickedButton) {
            button->QueueNormalAnim();
            action = button->GetAction();
            if (action >= RANGER_NET_ACTION_PICK_RESULT && action <= RANGER_NET_ACTION_PICK_RESULT + 3) {
                positionIndex = button->GetPositionIndex();
                sideOffset = usesLeftSide != FALSE ? 0 : 4;
                usesLeftSide = usesLeftSide == FALSE;
                button->QueueMove(positionIndex - 8 + sideOffset, 0xa);
            }
            button->QueueWait();
        }
        i++;
        button++;
    } while (i < 4);
}

void RangerNetButtonGroup::ReturnToResultPage(s32 promptAction, s32 *kinds) {
    RangerNetButton *headingButton;
    s32 count;
    s32 i;
    RangerNetButton *button;
    s32 rowPosition;
    s32 delay;
    s32 row;
    s32 kind;
    RangerNetButton *rowButton;
    RangerNetButton *rowButtons[3];

    headingButton = GetButtonByAction(RANGER_NET_ACTION_NONE);
    count = 0;
    i = 0;
    button = &mButtons[0];
    do {
        i++;
        if (button != headingButton) {
            rowButtons[count] = button;
            count++;
        }
        button++;
    } while (i < 4);
    headingButton->QueuePlace(4);
    headingButton->QueueMove(8, 0xa);
    headingButton->QueueWait();
    headingButton->QueueAction(RANGER_NET_ACTION_RESULT_PAGE_SHOWN);
    delay = 0;
    rowPosition = 9;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons[row];
        kind = kinds[row];
        rowButton->QueuePlace(0xd);
        rowButton->QueueNormalAnim();
        if (kind != RANGER_NET_RESULT_KIND_NONE) {
            rowButton->QueueSetContent(
                kind + 0xa, kind + RANGER_NET_ACTION_PICK_RESULT,
                (mScene->HasUnsentResult(kind) != FALSE ? RANGER_NET_MARKER_PENDING : RANGER_NET_MARKER_NONE));
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            rowButton->QueueWait();
            if (kind == (promptAction - RANGER_NET_ACTION_LEAVE_SEND_GUIDE)) {
                rowButton->QueueSelectedAnim();
            }
            rowPosition++;
            delay += 5;
        } else {
            rowButton->QueueSetContent(1, row + RANGER_NET_ACTION_NONE + 1, RANGER_NET_MARKER_NONE);
            rowButton->QueueWait();
        }
    }
}

void RangerNetButtonGroup::LeaveTopMenuForMainLoop() {
    BOOL hasSlotData;
    BOOL hasResult;
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;
    s32 exitPosition;

    hasSlotData = mScene->HasAnySlotData();
    hasResult = mScene->HasAnyResult();
    firstButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_DOWNLOAD_MENU);
    secondButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_SLOT_MENU);
    thirdButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_RESULT_MENU);
    fourthButton = GetButtonByAction(RANGER_NET_ACTION_OPEN_MAIN_LOOP);
    firstButton->QueueNormalAnim();
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueWait();
    exitPosition = 5;
    if (hasSlotData != FALSE) {
        secondButton->QueueNormalAnim();
        secondButton->QueueMove(exitPosition, 0xa);
        exitPosition = 2;
    }
    secondButton->QueueWait();
    if (hasResult != FALSE) {
        thirdButton->QueueNormalAnim();
        thirdButton->QueueMove(exitPosition, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueAnim2();
    fourthButton->QueueWait();
    fourthButton->QueueDelay(0x1e);
    fourthButton->QueueMove(0xc, 0xa);
    fourthButton->QueueAction(RANGER_NET_ACTION_FADE_TO_MAIN_LOOP);
}

void RangerNetButtonGroup::Hide() {
    s32 i;
    RangerNetButton *button;

    button = mButtons;
    i = 0;
    do {
        button->Hide();
        i++;
        button++;
    } while (i < 4);
}

RangerNetConfirmButton::RangerNetConfirmButton() {
    mState = RANGER_NET_CONFIRM_BUTTON_INIT;
    mPressFrames = 0;
    mScene = NULL;
    mMenuManager = NULL;
    mMessageFiles = NULL;
    mAction = RANGER_NET_ACTION_NONE;
}

RangerNetConfirmButton::~RangerNetConfirmButton() {}

void RangerNetConfirmButton::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles) {
    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    mMenuManager->SetButtonPriority(0, RANGER_NET_LOWER_MENU_CONFIRM_BUTTON, 1);
    Hide();
}

void RangerNetConfirmButton::Show(s32 messageIndex, s32 action, s32 showsExtraButton) {
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CONFIRM_BUTTON, TRUE);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_CONFIRM_BUTTON,
                                     RANGER_NET_LOWER_MENU_ANIM_CONFIRM_RELEASED);
    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_BOTTOM_LABEL, 0);
    mMenuManager->PrintLabelText(0, RANGER_NET_LOWER_MENU_BOTTOM_LABEL,
                                 ((mMessageFiles->GetMessage(gRangerNetConfirmMessages[messageIndex << 1],
                                                             gRangerNetConfirmMessages[(messageIndex << 1) + 1]))),
                                 0x5c, 0, TEXT_COLOR_WHITE, 1, FALSE);
    mAction = action;
    if (showsExtraButton != FALSE) {
        mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CONFIRM_EXTRA_MARK, TRUE);
    }
    mState = RANGER_NET_CONFIRM_BUTTON_READY;
}

void RangerNetConfirmButton::Hide() {
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CONFIRM_BUTTON, FALSE);
    mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_CONFIRM_BUTTON,
                                     RANGER_NET_LOWER_MENU_ANIM_CONFIRM_RELEASED);
    mMenuManager->ClearLabel(0, RANGER_NET_LOWER_MENU_BOTTOM_LABEL, 0);
    mMenuManager->SetButtonVisible(0, RANGER_NET_LOWER_MENU_CONFIRM_EXTRA_MARK, FALSE);
    mState = RANGER_NET_CONFIRM_BUTTON_HIDDEN;
}

BOOL RangerNetConfirmButton::IsShown() {
    return mState != RANGER_NET_CONFIRM_BUTTON_HIDDEN;
}

BOOL RangerNetConfirmButton::OnButtonPressed(s32 buttonId) {
    s32 isHandled;

    if (IsShown() == FALSE) {
        return FALSE;
    }
    isHandled = 1;
    switch (buttonId) {
        case RANGER_NET_LOWER_MENU_CONFIRM_BUTTON:
            mScene->StartSeqArcWrapper(SE_COM_YES_01);
            mScene->RequestAction(isHandled, FALSE);
            mMenuManager->SetButtonAnimation(0, RANGER_NET_LOWER_MENU_CONFIRM_BUTTON,
                                             RANGER_NET_LOWER_MENU_ANIM_CONFIRM_PRESSED);
            mPressFrames = 0;
            mState = isHandled;
            break;
        default:
            isHandled = 0;
            break;
    }
    return isHandled;
}

void RangerNetConfirmButton::Update() {
    s32 state;
    s32 frames;

    state = mState;
    if (state == RANGER_NET_CONFIRM_BUTTON_READY) {
        return;
    }
    switch (state) {
        case RANGER_NET_CONFIRM_BUTTON_PRESSED:
            frames = mPressFrames;
            if (frames < 0x1e) {
                mPressFrames = frames + 1;
                return;
            }
            mScene->RequestAction(mAction, FALSE);
            Hide();
            break;
        case RANGER_NET_CONFIRM_BUTTON_HIDDEN:
            break;
    }
}

RangerNetInfoPanel::RangerNetInfoPanel() {
    mMenuManager = NULL;
    mMessageFiles = NULL;
    mObjFiles = NULL;
}

RangerNetInfoPanel::~RangerNetInfoPanel() {}

void RangerNetInfoPanel::Init(MenuManager *menuManager, MessageFiles *messageFiles) {
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2, GX_BLEND_PLANEMASK_BG3, 4,
                       0xc);
    mObjFiles = mMenuManager->LoadObjFiles(1, 0xd96, 0xd95, 0xd97, 0xd98, 1, 1);
    mMenuManager->SetExtObjAnimation(1, RANGER_NET_UPPER_MENU_INFO_SLOT_ICON, mObjFiles, 0);
    SetLayout(RANGER_NET_INFO_HIDDEN);
}

void RangerNetInfoPanel::Hide() {
    SetLayout(RANGER_NET_INFO_HIDDEN);
}

void RangerNetInfoPanel::ShowSlotInfo(s32 slot) {
    s32 entryIndex;

    SetLayout(RANGER_NET_INFO_SLOT);
    mMenuManager->ClearLabel(1, RANGER_NET_UPPER_MENU_INFO_LABEL, 0);
    entryIndex = (slot << 1) + 1;
    mMenuManager->PrintLabelText(
        1, RANGER_NET_UPPER_MENU_INFO_LABEL,
        (mMessageFiles->GetMessage(gRangerNetSlotTitleMessages[slot << 1], gRangerNetSlotTitleMessages[entryIndex])),
        0x70, 1, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->ReloadObjFiles(1, mObjFiles, gRangerNetSlotObjFileIds[(slot << 2) + 1],
                                 gRangerNetSlotObjFileIds[slot << 2], gRangerNetSlotObjFileIds[(slot << 2) + 2],
                                 gRangerNetSlotObjFileIds[(slot << 2) + 3], 1);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 (mMessageFiles->GetMessage(gRangerNetSlotSubtitleMessages[slot << 1],
                                                            gRangerNetSlotSubtitleMessages[entryIndex])),
                                 0x80, 0x21, TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager->PrintLabelText(
        1, RANGER_NET_UPPER_MENU_INFO_LABEL,
        (mMessageFiles->GetMessage(gRangerNetSlotTextMessages[slot << 1], gRangerNetSlotTextMessages[entryIndex])), 8,
        0x46, TEXT_COLOR_WHITE, 0, FALSE);
}

void RangerNetInfoPanel::ShowSendGuide(s32 guideIndex) {
    SetLayout(RANGER_NET_INFO_TEXT);
    mMenuManager->ClearLabel(1, RANGER_NET_UPPER_MENU_INFO_LABEL, 0);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 (mMessageFiles->GetMessage(gRangerNetSendGuideMessages[guideIndex << 1],
                                                            gRangerNetSendGuideMessages[(guideIndex << 1) + 1])),
                                 8, 0x10, TEXT_COLOR_WHITE, 0, FALSE);
}

void RangerNetInfoPanel::ShowSendingNote(s32 sendKind) {
    SetLayout(RANGER_NET_INFO_TEXT);
    mMenuManager->ClearLabel(1, RANGER_NET_UPPER_MENU_INFO_LABEL, 0);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ALERT), 8,
                                 4, TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 (mMessageFiles->GetMessage(gRangerNetSendingMessages[sendKind << 1],
                                                            gRangerNetSendingMessages[(sendKind << 1) + 1])),
                                 8, 0x14, TEXT_COLOR_WHITE, 0, FALSE);
}

const s32 gRangerNetErrorCodeRanges[147] = {0x4e20,  0x4e84,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0x4e86,  0x4e8b,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0x4e8d,  0x4e8d,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0x4e8f,  0x5207,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcb24,  0xcb29,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcb2d,  0xcb83,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcb88,  0xcb8d,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcb91,  0xcbe7,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcbec,  0xcbf1,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcbf5,  0xcc4b,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcc4c,  0xccaf,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcf08,  0xcf6b,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcf6c,  0xcfcf,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0xcfd0,  0xd033,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED,
                                            0x4e85,  0x4e85,  RANGER_NET_WINDOW_ERROR_HIGH_TRAFFIC,
                                            0x59d8,  0x5dbf,  RANGER_NET_WINDOW_ERROR_HIGH_TRAFFIC,
                                            0x4e8c,  0x4e8c,  RANGER_NET_WINDOW_ERROR_ID_REMOVED,
                                            0x4e8e,  0x4e8e,  RANGER_NET_WINDOW_ERROR_SERVICE_DISCONTINUED,
                                            0xc350,  0xc3b3,  RANGER_NET_WINDOW_ERROR_NO_AP_IN_RANGE,
                                            0xc738,  0xc79b,  RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP,
                                            0xc79c,  0xc79e,  RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP,
                                            0xc7a0,  0xc7ff,  RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP,
                                            0xc864,  0xc8c7,  RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP,
                                            0xc79f,  0xc79f,  RANGER_NET_WINDOW_ERROR_NO_COMPATIBLE_AP_2,
                                            0xc800,  0xc863,  RANGER_NET_WINDOW_ERROR_AP_BUSY,
                                            0xcb20,  0xcb23,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcb2a,  0xcb2c,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcb84,  0xcb87,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcb8e,  0xcb90,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcbe8,  0xcbeb,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcbf2,  0xcbf4,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xccb0,  0xccb3,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xccba,  0xccbc,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcd14,  0xcd17,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcd1e,  0xcd20,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcddc,  0xcddf,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0xcde6,  0xcde8,  RANGER_NET_WINDOW_ERROR_CONNECT_FAILED_SETTINGS,
                                            0x5dc0,  0x61a7,  RANGER_NET_WINDOW_ERROR_COMMUNICATION,
                                            0x61a8,  0x658f,  RANGER_NET_WINDOW_ERROR_COMMUNICATION,
                                            0x7918,  0x7cff,  RANGER_NET_WINDOW_ERROR_DOWNLOAD_FAILED,
                                            0xd2f0,  0xd6d7,  RANGER_NET_WINDOW_ERROR_COMMUNICATION,
                                            0xea60,  0x13a2d, RANGER_NET_WINDOW_ERROR_COMMUNICATION,
                                            0x13a31, 0x1869f, RANGER_NET_WINDOW_ERROR_COMMUNICATION,
                                            0x5dc0,  0x61a7,  RANGER_NET_WINDOW_ERROR_UNUSABLE,
                                            0x61a8,  0x658f,  RANGER_NET_WINDOW_ERROR_UNUSABLE,
                                            0x7918,  0x7cff,  RANGER_NET_WINDOW_ERROR_UNUSABLE,
                                            0xd2f0,  0xd6d7,  RANGER_NET_WINDOW_ERROR_UNUSABLE,
                                            0xea60,  0x13a2d, RANGER_NET_WINDOW_ERROR_UNUSABLE,
                                            0x13a31, 0x1869f, RANGER_NET_WINDOW_ERROR_UNUSABLE};

const s32 gRangerNetSendConfirmMessages[14] = {
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_EGG,
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_HEATRAN,
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_SHAYMIN,
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_DEOXYS_NORMAL,
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_DEOXYS_SPEED,
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_DEOXYS_DEFENSE,
    MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ABOUT_TO_SEND_DEOXYS_ATTACK};

void RangerNetInfoPanel::ShowSendConfirmNote(s32 noteIndex) {
    class MessageFiles *messageFiles;

    SetLayout(RANGER_NET_INFO_TEXT);
    mMenuManager->ClearLabel(1, RANGER_NET_UPPER_MENU_INFO_LABEL, 0);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ALERT),
                                 0x70, 4, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 (mMessageFiles->GetMessage(gRangerNetSendConfirmMessages[noteIndex << 1],
                                                            gRangerNetSendConfirmMessages[(noteIndex << 1) + 1])),
                                 8, 0x14, TEXT_COLOR_WHITE, 0, FALSE);
    mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_ONLY_ONCE);
    mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRAINER_ID);
    messageFiles = mMessageFiles;
    if (noteIndex == 0) {
        messageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_APPLICATION_NO);
        return;
    }
    messageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NAME);
}

void RangerNetInfoPanel::ShowPeerId(s32 peerNumber, s32 peerIdLow, s32 peerIdHigh) {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(peerNumber);
    OS_SPrintf(text, "%s %04d%s%04d",
               mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_APPLICATION_NO), peerIdLow,
               "-", peerIdHigh);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL, text, 8, headerY + 0x10, TEXT_COLOR_WHITE, 0,
                                 FALSE);
    PrintPlayerName();
}

void RangerNetInfoPanel::ShowPeerName(s32 peerNumber, char *name) {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(peerNumber);
    OS_SPrintf(text, "%s %s", mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NAME), name);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL, text, 8, headerY + 0x10, TEXT_COLOR_WHITE, 0,
                                 FALSE);
    PrintPlayerName();
}

s32 RangerNetInfoPanel::PrintPeerHeader(s32 peerNumber) {
    char text[52];

    SetLayout(RANGER_NET_INFO_PEER);
    mMenuManager->ClearLabel(1, RANGER_NET_UPPER_MENU_INFO_LABEL, 0);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL,
                                 mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_RECIPIENT),
                                 0x70, 4, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(
        1, RANGER_NET_UPPER_MENU_INFO_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_POKEMON_TRAINER), 8, 0x24,
        TEXT_COLOR_WHITE, 0, FALSE);
    OS_SPrintf(text, "%s %05d", mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_TRAINER_ID),
               peerNumber);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL, text, 8, 0x34, TEXT_COLOR_WHITE, 0, FALSE);
    return 0x34;
}

void RangerNetInfoPanel::PrintPlayerName() {
    char text[32];

    mMenuManager->PrintLabelText(
        1, RANGER_NET_UPPER_MENU_INFO_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_POKEMON_RANGER), 0x70, 0x64,
        TEXT_COLOR_ORANGE, 1, FALSE);
    OS_SPrintf(text, "%s %s", mMessageFiles->GetMessage(MESSAGE_FILE_RANGER_NET_MENU, MSG_RANGER_NET_MENU_NAME),
               gSaveData.GetBlock()->mPlayerName);
    mMenuManager->PrintLabelText(1, RANGER_NET_UPPER_MENU_INFO_LABEL, text, 8, 0x84, TEXT_COLOR_WHITE, 0, FALSE);
}

void RangerNetInfoPanel::SetLayout(s32 layout) {
    switch (layout) {
        case RANGER_NET_INFO_HIDDEN:
            GXS_SetVisiblePlane(GX_PLANEMASK_BG3);
            (mMenuManager)->SetExtObjVisible(1, RANGER_NET_UPPER_MENU_INFO_SLOT_ICON, FALSE);
            break;
        case RANGER_NET_INFO_TEXT:
            GXS_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            (mMenuManager)->QueueScreenCopy(1, RANGER_NET_UPPER_MENU_COPY_INFO_TEXT_WINDOW);
            (mMenuManager)->SetExtObjVisible(1, RANGER_NET_UPPER_MENU_INFO_SLOT_ICON, FALSE);
            break;
        case RANGER_NET_INFO_PEER:
            GXS_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            (mMenuManager)->QueueScreenCopy(1, RANGER_NET_UPPER_MENU_COPY_INFO_PEER_WINDOW);
            (mMenuManager)->SetExtObjVisible(1, RANGER_NET_UPPER_MENU_INFO_SLOT_ICON, FALSE);
            break;
        case RANGER_NET_INFO_SLOT:
            GXS_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
            (mMenuManager)->SetExtObjVisible(1, RANGER_NET_UPPER_MENU_INFO_SLOT_ICON, TRUE);
            break;
    }
}

s32 GetErrorMessageIndex(s32 errorCode, BOOL isReverseLookup) {
    s32 remaining;
    s32 index;
    s32 i;

    if (isReverseLookup != 0) {
        remaining = 0x30;
        index = 0x90;
        do {
            if (errorCode >= gRangerNetErrorCodeRanges[index] && errorCode <= gRangerNetErrorCodeRanges[index + 1]) {
                return gRangerNetErrorCodeRanges[index + 2];
            }
            index -= 3;
            remaining--;
        } while (remaining >= 0);
        return RANGER_NET_WINDOW_ERROR_UNUSABLE;
    }
    i = 0;
    index = 0;
    do {
        if (errorCode >= gRangerNetErrorCodeRanges[index] && errorCode <= gRangerNetErrorCodeRanges[index + 1]) {
            return gRangerNetErrorCodeRanges[index + 2];
        }
        index += 3;
        i++;
    } while (i < 0x31);
    return RANGER_NET_WINDOW_ERROR_COMMUNICATION;
}
