#include "unk_plain_types.h"
#include "ov027/code_020e4ac4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4220.h"
#include "ov027/code_020e57a4.h"
#include "ov027/code_020df994.h"
#include "main/code_02022000.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e6460.h"
#include "ov027/code_020e7060.h"
#include "ov027/code_020e7c50.h"
#include "code_020744a4.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e30fc.h"
#include "main/code_02019218.h"
#include "code_02076ecc.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov027/code_020e940c.h"
#include "main/code_0205c000.h"
#include "code_0226c0a4.h"
#include "ov004/code_02276410.h"
#include "gx_inlines.h"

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
        case 0:
        case 1:
        case 2:
        case 3:
            button = GetButtonById(buttonId);
            if (button->IsNormal() != FALSE || button->IsSelected() != FALSE) {
                mScene->StartSeqArcWrapper(5);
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
    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0xda);
    thirdButton = GetButtonByAction(0xdb);
    fourthButton = GetButtonByAction(0xdc);
    firstButton->QueueNormalAnim();
    firstButton->QueuePlace(4);
    firstButton->QueueSetContent(2, 4, 0);
    firstButton->QueueMove(8, 0xa);
    firstButton->QueueSelectedAnim();
    firstButton->QueueWait();
    startPosition = 1;
    rowPosition = 9;
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(startPosition);
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? 0 : 3;
    secondButton->QueueSetContent(3, 5, slotMarker);
    if (hasSlotData != FALSE) {
        secondButton->QueueMove(9, 0xa);
        startPosition = 6;
        rowPosition = 0xa;
    }
    secondButton->QueueWait();
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? 3 : 0;
    thirdButton->QueueSetContent(4, 6, resultMarker);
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
    fourthButton->QueueSetContent(5, 7, 2);
    fourthButton->QueueMove(rowPosition, 0xa);
    fourthButton->QueueWait();
    fourthButton->QueueAction(0);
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
    firstButton = GetButtonByAction(4);
    secondButton = GetButtonByAction(5);
    thirdButton = GetButtonByAction(6);
    fourthButton = GetButtonByAction(7);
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
    firstButton->QueueAction(0xd6);
}

void RangerNetButtonGroup::ShowDownloadMenu() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(4);
    secondButton = GetButtonByAction(5);
    thirdButton = GetButtonByAction(6);
    fourthButton = GetButtonByAction(7);
    firstButton->QueueSetContent(1, 0xd9, 0);
    firstButton->QueueWait();
    secondButton->QueuePlace(0xd);
    secondButton->QueueSetContent(6, 0xe, 2);
    secondButton->QueueMove(9, 0xa);
    secondButton->QueueWait();
    secondButton->QueueSelectedAnim();
    thirdButton->QueuePlace(0xd);
    thirdButton->QueueSetContent(7, 0x4a, 1);
    if (mScene->IsBroadcastFound() != FALSE) {
        thirdButton->QueueDelay(5);
        thirdButton->QueueMove(0xa, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(1, 0xda, 0);
    fourthButton->QueueWait();
    fourthButton->QueueAction(0);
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
    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0xe);
    thirdButton = GetButtonByAction(0x4a);
    fourthButton = GetButtonByAction(0xda);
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
    fourthButton->QueueSetContent(5, 7, 2);
    fourthButton->QueueWait();
    firstButton->QueueDelay(0xa);
    firstButton->QueueSetContent(1, 4, 0);
    firstButton->QueueSelectedAnim();
    firstButton->QueueWait();
    startPosition = 1;
    rowPosition = 9;
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(startPosition);
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? 0 : 3;
    secondButton->QueueSetContent(3, 5, slotMarker);
    if (hasSlotData != FALSE) {
        secondButton->QueueMove(9, 0xa);
        startPosition = 6;
        rowPosition = 0xa;
    }
    secondButton->QueueWait();
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? 3 : 0;
    thirdButton->QueueSetContent(4, 6, resultMarker);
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
    fourthButton->QueueSetContent(5, 7, 2);
    fourthButton->QueueMove(rowPosition, 0xa);
    fourthButton->QueueWait();
    fourthButton->QueueAction(0);
}

void RangerNetButtonGroup::LeaveDownloadMenuForMissions() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0xe);
    thirdButton = GetButtonByAction(0x4a);
    fourthButton = GetButtonByAction(0xda);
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
    fourthButton->QueueAction(0xf);
}

void RangerNetButtonGroup::ShowMissionPage(s32 *missions, BOOL showsHeading, s32 action) {
    struct UnkS32x3 *missionList = (struct UnkS32x3 *) missions;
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
        firstButton->QueueSetContent(6, 0xd9, 0);
        firstButton->QueueMove(8, 0xa);
    }
    firstButton->QueueWait();
    secondButton->QueuePlace(0xd);
    secondButton->QueueNormalAnim();
    firstMission = missionList->mUnk_00;
    secondButton->QueueSetContent(firstMission + 0xe, firstMission + 0x24, 0);
    secondButton->QueueMove(9, 0xa);
    secondButton->QueueWait();
    secondButton->QueueSelectedAnim();
    thirdButton->QueuePlace(0xd);
    thirdButton->QueueNormalAnim();
    secondMission = missionList->mUnk_04;
    if (secondMission >= 0) {
        thirdButton->QueueSetContent(secondMission + 0xe, secondMission + 0x24, 0);
        thirdButton->QueueDelay(5);
        thirdButton->QueueMove(0xa, 0xa);
    } else {
        thirdButton->QueueSetContent(1, 0xda, 0);
    }
    thirdButton->QueueWait();
    fourthButton->QueuePlace(0xd);
    fourthButton->QueueNormalAnim();
    thirdMission = missionList->mUnk_08;
    if (thirdMission >= 0) {
        fourthButton->QueueSetContent(thirdMission + 0xe, thirdMission + 0x24, 0);
        fourthButton->QueueDelay(0xa);
        fourthButton->QueueMove(0xb, 0xa);
    } else {
        fourthButton->QueueSetContent(1, 0xdb, 0);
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

    headingButton = GetButtonByAction(0xd9);
    pickedButton = GetButtonByAction(pickedAction);
    headingButton->QueueMove(0, 0xa);
    headingButton->QueueWait();
    headingButton->QueueAction(0x35);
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
            if ((u32) (action - 0xd9) <= 3) {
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

    headingButton = GetButtonByAction(0xd9);
    if (hidesHeading != FALSE) {
        headingButton->QueueMove(0, 0xa);
    }
    headingButton->QueueWait();
    sideOffset = 4;
    button = &mButtons[1];
    i = 1;
    do {
        current = button;
        if ((u32) (button->GetAction() - 0xd9) <= 3) {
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
    if (endAction == 0xd9) {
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
    firstButton->QueueSetContent(1, 0xd9, 0);
    secondButton->QueueSetContent(6, 0xe, 2);
    thirdButton->QueueSetContent(7, 0x4a, 1);
    fourthButton->QueueSetContent(1, 0xda, 0);
    fourthButton->QueueAction(endAction);
}

void RangerNetButtonGroup::LeaveDownloadMenuForBroadcast() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0xe);
    thirdButton = GetButtonByAction(0x4a);
    fourthButton = GetButtonByAction(0xda);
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
    fourthButton->QueueAction(0x4b);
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
    firstButton->QueueSetContent(1, 0xd9, 0);
    firstButton->QueueAnim3();
    firstButton->QueuePlace(4);
    firstButton->QueueMove(8, 0xa);
    firstButton->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueueSetContent(missionIndex + 0xe, missionIndex + 0x54, 0);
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
    firstButton->QueueAction(0x60);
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
    firstButton->QueueSetContent(2, 0xd9, 0);
    firstButton->QueueWait();
    secondButton->QueueSetContent(6, 0xe, 0);
    secondButton->QueueWait();
    thirdButton->QueueSetContent(7, 0x4a, 0);
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(1, 0xda, 0);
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
    firstButton = GetButtonByAction(4);
    secondButton = GetButtonByAction(5);
    thirdButton = GetButtonByAction(6);
    fourthButton = GetButtonByAction(7);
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

    firstButton = GetButtonByAction(4);
    secondButton = GetButtonByAction(5);
    thirdButton = GetButtonByAction(6);
    fourthButton = GetButtonByAction(7);
    secondButton->QueueSetContent(1, 0xd9, 0);
    secondButton->QueueWait();
    unlistedRow = 9;
    unlistedDelay = 0;
    selectsUnlisted = TRUE;
    firstButton->QueuePlace(0xd);
    listedMarker = mScene->AreAllListedSlotsDone() != FALSE ? 0 : 3;
    firstButton->QueueSetContent(8, 0x75, listedMarker);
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
    unlistedMarker = mScene->AreAllUnlistedSlotsDone() != FALSE ? 0 : 3;
    thirdButton->QueueSetContent(9, 0x79, unlistedMarker);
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
    fourthButton->QueueSetContent(1, 0xda, 0);
    fourthButton->QueueWait();
    fourthButton->QueueAction(0);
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
    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0x75);
    thirdButton = GetButtonByAction(0x79);
    fourthButton = GetButtonByAction(0xda);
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
    secondButton->QueueSetContent(2, 4, 0);
    secondButton->QueueMove(8, 0xa);
    secondButton->QueueWait();
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? 0 : 3;
    firstButton->QueueSetContent(1, 5, slotMarker);
    firstButton->QueueDelay(0xa);
    firstButton->QueueSelectedAnim();
    firstButton->QueueWait();
    startPosition = 6;
    rowPosition = 0xa;
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? 3 : 0;
    thirdButton->QueueSetContent(4, 6, resultMarker);
    if (hasResult != FALSE) {
        thirdButton->QueueMove(0xa, 0xa);
        startPosition = 3;
        rowPosition = 0xb;
    }
    thirdButton->QueueWait();
    fourthButton->QueueNormalAnim();
    fourthButton->QueuePlace(startPosition);
    fourthButton->QueueSetContent(5, 7, 2);
    fourthButton->QueueMove(rowPosition, 0xa);
    fourthButton->QueueWait();
    fourthButton->QueueAction(0);
}

void RangerNetButtonGroup::LeaveSlotMenuForListedSlots() {
    RangerNetButton *firstButton;
    RangerNetButton *secondButton;
    RangerNetButton *thirdButton;
    RangerNetButton *fourthButton;

    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0x75);
    thirdButton = GetButtonByAction(0x79);
    fourthButton = GetButtonByAction(0xda);
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueNormalAnim();
    firstButton->QueueWait();
    secondButton->QueueSetContent(1, 0xdb, 0);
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
        headingButton = GetButtonByAction(0x75);
        rowButtons.mFirstButton[0] = GetButtonByAction(0xd9);
        rowButtons.mSecondButton = GetButtonByAction(0x79);
        rowButtons.mThirdButton = GetButtonByAction(0xda);
    } else {
        headingButton = GetButtonByAction(0xdb);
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
    headingButton->QueueAction(0x77);
    delay = 0;
    rowPosition = 9;
    isNoneSelected = TRUE;
    for (row = 0; row < 3; row++) {
        slot = slotList[row];
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        if (slot != -1) {
            marker = mScene->IsSlotDone(slot) != FALSE ? 4 : 3;
            rowButton->QueueSetContent(slot + 0x1a, slot + 0x7b, marker);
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
            rowButton->QueueSetContent(1, row + 0xda, 0);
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

    headingButton = GetButtonByAction(0xdb);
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
        if (action >= 0x7b && action <= 0x81) {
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
    rowButtons.mFirstButton[0]->QueueSetContent(3, 0xd9, 0);
    rowButtons.mFirstButton[0]->QueueMove(8, 0xa);
    rowButtons.mFirstButton[0]->QueueWait();
    listedMarker = mScene->AreAllListedSlotsDone() != FALSE ? 0 : 3;
    headingButton->QueueSetContent(1, 0x75, listedMarker);
    headingButton->QueueSelectedAnim();
    headingButton->QueueWait();
    secondButton->QueuePlace(2);
    unlistedMarker = mScene->AreAllUnlistedSlotsDone() != FALSE ? 0 : 3;
    secondButton->QueueSetContent(9, 0x79, unlistedMarker);
    if (mScene->HasAnyUnlistedSlotData() != FALSE) {
        secondButton->QueueMove(0xa, 0xa);
        secondButton->QueueWait();
    } else {
        secondButton->QueueWait();
    }
    thirdButton->QueueSetContent(1, 0xda, 0);
    thirdButton->QueueWait();
    thirdButton->QueueAction(0);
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
    if (pickedAction != 0xd9) {
        pickedButton = GetButtonByAction(pickedAction);
    }
    headingButton = GetButtonByAction(0xdb);
    if (hidesHeading != FALSE) {
        headingButton->QueueMove(0, 0xa);
    }
    headingButton->QueueWait();
    if (pickedAction != 0xd9) {
        headingButton->QueueAction(0);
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
            if ((action >= 0x7b && action <= 0x7d) || action == 0x81) {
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
    headingButton = GetButtonByAction(0xdb);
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
    headingButton->QueueAction(0x77);
    delay = 0;
    rowPosition = 9;
    for (row = 0; row < 3; row++) {
        slot = slotList[row];
        rowButton = rowButtons[row];
        rowButton->QueuePlace(0xd);
        rowButton->QueueNormalAnim();
        if (slot != -1) {
            marker = mScene->IsSlotDone(slot) != FALSE ? 4 : 3;
            rowButton->QueueSetContent(slot + 0x1a, slot + 0x7b, marker);
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            rowButton->QueueWait();
            if (slot == (promptAction - 0x94)) {
                rowButton->QueueSelectedAnim();
            }
            rowPosition++;
            delay += 5;
        } else {
            rowButton->QueueSetContent(1, row + 0xda, 0);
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

    firstButton = GetButtonByAction(0xd9);
    secondButton = GetButtonByAction(0x75);
    thirdButton = GetButtonByAction(0x79);
    fourthButton = GetButtonByAction(0xda);
    firstButton->QueueMove(0, 0xa);
    firstButton->QueueNormalAnim();
    firstButton->QueueWait();
    if (mScene->HasAnyListedSlotData() != FALSE) {
        secondButton->QueueNormalAnim();
        secondButton->QueueMove(5, 0xa);
    }
    secondButton->QueueWait();
    thirdButton->QueueSetContent(1, 0xdb, 0);
    thirdButton->QueueAnim2();
    thirdButton->QueueDelay(0xa);
    thirdButton->QueueMove(8, 0xa);
    thirdButton->QueueAnim3();
    thirdButton->QueueWait();
    fourthButton->QueueWait();
    thirdButton->QueueWait();
    thirdButton->QueueAction(0);
    rowButtons.mSecondButton = secondButton;
    hasSelection = FALSE;
    rowButtons.mFirstButton[0] = firstButton;
    rowButtons.mThirdButton = fourthButton;
    rowPosition = 9;
    delay = 0;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        marker = mScene->IsSlotDone(row + 3) != FALSE ? 4 : 3;
        rowButton->QueueSetContent(row + 0x1d, row + 0x7e, marker);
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
    firstButton = GetButtonByAction(0xdb);
    secondButton = GetButtonByAction(0x7e);
    thirdButton = GetButtonByAction(0x7f);
    fourthButton = GetButtonByAction(0x80);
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
    unlistedMarker = mScene->AreAllUnlistedSlotsDone() != FALSE ? 0 : 3;
    firstButton->QueueSetContent(1, 0x79, unlistedMarker);
    secondButton->QueueSetContent(3, 0xd9, 0);
    secondButton->QueuePlace(4);
    secondButton->QueueAnim3();
    secondButton->QueueMove(8, 0xa);
    secondButton->QueueWait();
    listedMarker = mScene->AreAllListedSlotsDone() != FALSE ? 0 : 3;
    thirdButton->QueueSetContent(8, 0x75, listedMarker);
    if (mScene->HasAnyListedSlotData() != FALSE) {
        thirdButton->QueuePlace(1);
        thirdButton->QueueMove(9, 0xa);
    }
    thirdButton->QueueWait();
    fourthButton->QueueSetContent(1, 0xda, 0);
    fourthButton->QueueWait();
    fourthButton->QueueAction(0);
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
    headingButton = GetButtonByAction(0xdb);
    pickedButton = GetButtonByAction(pickedAction);
    headingButton->QueueMove(0, 0xa);
    headingButton->QueueWait();
    headingButton->QueueAction(0);
    pickedButton->QueueAnim2();
    pickedButton->QueueDelay(0xa);
    pickedButton->QueueMove(0xc, 0xa);
    pickedButton->QueueWait();
    pickedButton->QueueAction(pickedAction + 7);
    button = mButtons;
    for (i = 0; i < 4; i++) {
        if (button != headingButton && button != pickedButton) {
            button->QueueNormalAnim();
            if (button->GetAction() == 0x7e) {
                exitPosition = 5;
                hasData = hasFirstSlotData;
            } else if (button->GetAction() == 0x7f) {
                exitPosition = pickedAction == 0x7e ? 6 : hasFirstSlotData != FALSE ? 2 : 5;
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
    firstButton = GetButtonByAction(0xdb);
    secondButton = GetButtonByAction(0x7e);
    thirdButton = GetButtonByAction(0x7f);
    fourthButton = GetButtonByAction(0x80);
    firstButton->QueuePlace(4);
    firstButton->QueueMove(8, 0xa);
    firstButton->QueueWait();
    firstButton->QueueAction(0);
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
    firstButton = GetButtonByAction(4);
    secondButton = GetButtonByAction(5);
    thirdButton = GetButtonByAction(6);
    fourthButton = GetButtonByAction(7);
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
        headingButton = GetButtonByAction(6);
        rowButtons.mFirstButton[0] = GetButtonByAction(4);
        rowButtons.mSecondButton = GetButtonByAction(5);
        rowButtons.mThirdButton = GetButtonByAction(7);
    } else {
        headingButton = GetButtonByAction(0xd9);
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
    headingButton->QueueSetContent(1, 0xd9, 0);
    headingButton->QueueWait();
    headingButton->QueueAction(0xa1);
    delay = 0;
    rowPosition = 9;
    isNoneSelected = TRUE;
    for (row = 0; row < 3; row++) {
        kind = kinds[row];
        rowButton = rowButtons.mFirstButton[row];
        rowButton->QueuePlace(0xd);
        if (kind != RANGER_NET_RESULT_KIND_NONE) {
            marker = mScene->HasUnsentResult(kind) != FALSE ? 3 : 0;
            rowButton->QueueSetContent(kind + 0xa, kind + 0xa3, marker);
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
            rowButton->QueueSetContent(1, row + 0xda, 0);
            rowButton->QueueWait();
        }
    }
}

const s32 gRangerNetSendingMessages[8] = {0x10000f9, 0x4b, 0x10000f9, 0x30, 0x10000f9, 0x30, 0x10000f9, 0x30};
const s32 gRangerNetSendGuideMessages[14] = {0x10000f9, 0x2c, 0x10000f9, 0x2d, 0x10000f9, 0x2e, 0x10000f9, 0x51,
                                             0x10000f9, 0x50, 0x10000f9, 0x4f, 0x10000f9, 0x4e};

const s32 gRangerNetConfirmMessages[4] = {0x10000f9, 0x2f, 0x10000f9, 0xf};
const s32 gRangerNetSlotSubtitleMessages[12] = {0x100010b, 0x5e, 0x100010b, 0x59, 0x100010b, 0x11,
                                                0x100010b, 0x12, 0x100010b, 0x4d, 0x100010b, 0x38};
const s32 gRangerNetSlotTitleMessages[12] = {0x10000f1, 1, 0x10000f1, 2, 0x10000f1, 3,
                                             0x10000f1, 4, 0x10000f1, 5, 0x10000f1, 6};
const s32 gRangerNetSlotTextMessages[12] = {0x10000f0, 1, 0x10000f0, 2, 0x10000f0, 3,
                                            0x10000f0, 4, 0x10000f0, 5, 0x10000f0, 6};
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
    headingButton = GetButtonByAction(0xd9);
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
        if (action >= 0xa3 && action <= 0xa6) {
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
    rowButtons.mFirstButton[0]->QueueSetContent(2, 4, 0);
    rowButtons.mFirstButton[0]->QueueMove(8, 0xa);
    rowButtons.mFirstButton[0]->QueueWait();
    secondButton->QueueNormalAnim();
    secondButton->QueuePlace(1);
    slotMarker = mScene->AreAllSlotsDone() != FALSE ? 0 : 3;
    secondButton->QueueSetContent(3, 5, slotMarker);
    if (hasSlotData == FALSE) {
        startPosition = 2;
        rowPosition = 0xa;
    } else {
        secondButton->QueueMove(9, 0xa);
        startPosition = 7;
        rowPosition = 0xb;
    }
    secondButton->QueueWait();
    resultMarker = mScene->HasAnyUnsentResult() != FALSE ? 3 : 0;
    headingButton->QueueSetContent(1, 6, resultMarker);
    headingButton->QueueDelay(0xa);
    headingButton->QueueSelectedAnim();
    headingButton->QueueWait();
    thirdButton->QueueNormalAnim();
    thirdButton->QueuePlace(startPosition);
    thirdButton->QueueSetContent(5, 7, 2);
    thirdButton->QueueMove(rowPosition, 0xa);
    thirdButton->QueueWait();
    thirdButton->QueueAction(0);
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
    if (pickedAction != 0xd9) {
        pickedButton = GetButtonByAction(pickedAction);
    }
    headingButton = GetButtonByAction(0xd9);
    if (hidesHeading != FALSE) {
        headingButton->QueueMove(0, 0xa);
    }
    headingButton->QueueWait();
    if (pickedAction != 0xd9) {
        headingButton->QueueAction(0);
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
            if (action >= 0xa3 && action <= 0xa6) {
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

    headingButton = GetButtonByAction(0xd9);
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
    headingButton->QueueAction(0xa1);
    delay = 0;
    rowPosition = 9;
    for (row = 0; row < 3; row++) {
        rowButton = rowButtons[row];
        kind = kinds[row];
        rowButton->QueuePlace(0xd);
        rowButton->QueueNormalAnim();
        if (kind != RANGER_NET_RESULT_KIND_NONE) {
            rowButton->QueueSetContent(kind + 0xa, kind + 0xa3, (mScene->HasUnsentResult(kind) != FALSE ? 3 : 0));
            rowButton->QueueDelay(delay);
            rowButton->QueueMove(rowPosition, 0xa);
            rowButton->QueueWait();
            if (kind == (promptAction - 0xab)) {
                rowButton->QueueSelectedAnim();
            }
            rowPosition++;
            delay += 5;
        } else {
            rowButton->QueueSetContent(1, row + 0xda, 0);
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
    firstButton = GetButtonByAction(4);
    secondButton = GetButtonByAction(5);
    thirdButton = GetButtonByAction(6);
    fourthButton = GetButtonByAction(7);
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
    fourthButton->QueueAction(0xd5);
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
    mAction = 0xd9;
}

RangerNetConfirmButton::~RangerNetConfirmButton() {}

void RangerNetConfirmButton::Init(CRangerNetScene *scene, MenuManager *menuManager, MessageFiles *messageFiles) {
    mScene = scene;
    mMenuManager = menuManager;
    mMessageFiles = messageFiles;
    mMenuManager->SetButtonPriority(0, 0x23, 1);
    Hide();
}

extern const s32 gRangerNetConfirmMessages[];

void RangerNetConfirmButton::Show(s32 messageIndex, s32 action, s32 showsExtraButton) {
    mMenuManager->SetButtonVisible(0, 0x23, TRUE);
    mMenuManager->SetButtonAnimation(0, 0x23, 0xa);
    mMenuManager->ClearLabel(0, 0x1a, 0);
    mMenuManager->PrintLabelText(0, 0x1a,
                                 ((mMessageFiles->GetMessage(gRangerNetConfirmMessages[messageIndex << 1],
                                                             gRangerNetConfirmMessages[(messageIndex << 1) + 1]))),
                                 0x5c, 0, 1, 1, FALSE);
    mAction = action;
    if (showsExtraButton != FALSE) {
        mMenuManager->SetButtonVisible(0, 0x24, TRUE);
    }
    mState = RANGER_NET_CONFIRM_BUTTON_READY;
}

void RangerNetConfirmButton::Hide() {
    mMenuManager->SetButtonVisible(0, 0x23, FALSE);
    mMenuManager->SetButtonAnimation(0, 0x23, 0xa);
    mMenuManager->ClearLabel(0, 0x1a, 0);
    mMenuManager->SetButtonVisible(0, 0x24, FALSE);
    mState = RANGER_NET_CONFIRM_BUTTON_HIDDEN;
}

BOOL RangerNetConfirmButton::IsShown() {
    return mState != RANGER_NET_CONFIRM_BUTTON_HIDDEN;
}

BOOL RangerNetConfirmButton::OnButtonPressed(s32 buttonId) {
    s32 v1;

    if (IsShown() == FALSE) {
        return FALSE;
    }
    v1 = 1;
    switch (buttonId) {
        case 0x23:
            mScene->StartSeqArcWrapper(5);
            mScene->RequestAction(v1, FALSE);
            mMenuManager->SetButtonAnimation(0, 0x23, 0xb);
            mPressFrames = 0;
            mState = v1;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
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
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 6, 8, 4, 0xc);
    mObjFiles = mMenuManager->LoadObjFiles(1, 0xd96, 0xd95, 0xd97, 0xd98, 1, 1);
    mMenuManager->SetExtObjAnimation(1, 1, mObjFiles, 0);
    SetLayout(RANGER_NET_INFO_HIDDEN);
}

void RangerNetInfoPanel::Hide() {
    SetLayout(RANGER_NET_INFO_HIDDEN);
}

extern const s32 gRangerNetSlotSubtitleMessages[];
extern const s32 gRangerNetSlotTitleMessages[];
extern const s32 gRangerNetSlotTextMessages[];
extern const s32 gRangerNetSlotObjFileIds[];

void RangerNetInfoPanel::ShowSlotInfo(s32 slot) {
    s32 entryIndex;

    SetLayout(RANGER_NET_INFO_SLOT);
    mMenuManager->ClearLabel(1, 0, 0);
    entryIndex = (slot << 1) + 1;
    mMenuManager->PrintLabelText(
        1, 0,
        (mMessageFiles->GetMessage(gRangerNetSlotTitleMessages[slot << 1], gRangerNetSlotTitleMessages[entryIndex])),
        0x70, 1, 3, 1, FALSE);
    mMenuManager->ReloadObjFiles(1, mObjFiles, gRangerNetSlotObjFileIds[(slot << 2) + 1],
                                 gRangerNetSlotObjFileIds[slot << 2], gRangerNetSlotObjFileIds[(slot << 2) + 2],
                                 gRangerNetSlotObjFileIds[(slot << 2) + 3], 1);
    mMenuManager->PrintLabelText(1, 0,
                                 (mMessageFiles->GetMessage(gRangerNetSlotSubtitleMessages[slot << 1],
                                                            gRangerNetSlotSubtitleMessages[entryIndex])),
                                 0x80, 0x21, 1, 1, FALSE);
    mMenuManager->PrintLabelText(
        1, 0,
        (mMessageFiles->GetMessage(gRangerNetSlotTextMessages[slot << 1], gRangerNetSlotTextMessages[entryIndex])), 8,
        0x46, 1, 0, FALSE);
}

void RangerNetInfoPanel::ShowSendGuide(s32 guideIndex) {
    SetLayout(RANGER_NET_INFO_TEXT);
    mMenuManager->ClearLabel(1, 0, 0);
    mMenuManager->PrintLabelText(1, 0,
                                 (mMessageFiles->GetMessage(gRangerNetSendGuideMessages[guideIndex << 1],
                                                            gRangerNetSendGuideMessages[(guideIndex << 1) + 1])),
                                 8, 0x10, 1, 0, FALSE);
}

void RangerNetInfoPanel::ShowSendingNote(s32 sendKind) {
    SetLayout(RANGER_NET_INFO_TEXT);
    mMenuManager->ClearLabel(1, 0, 0);
    mMenuManager->PrintLabelText(1, 0, mMessageFiles->GetMessage(0x10000f9, 0xc), 8, 4, 3, 0, FALSE);
    mMenuManager->PrintLabelText(1, 0,
                                 (mMessageFiles->GetMessage(gRangerNetSendingMessages[sendKind << 1],
                                                            gRangerNetSendingMessages[(sendKind << 1) + 1])),
                                 8, 0x14, 1, 0, FALSE);
}

const s32 gRangerNetErrorCodeRanges[147] = {
    0x4e20, 0x4e84, 0x17, 0x4e86, 0x4e8b,  0x17, 0x4e8d,  0x4e8d,  0x17, 0x4e8f,  0x5207,  0x17, 0xcb24, 0xcb29, 0x17,
    0xcb2d, 0xcb83, 0x17, 0xcb88, 0xcb8d,  0x17, 0xcb91,  0xcbe7,  0x17, 0xcbec,  0xcbf1,  0x17, 0xcbf5, 0xcc4b, 0x17,
    0xcc4c, 0xccaf, 0x17, 0xcf08, 0xcf6b,  0x17, 0xcf6c,  0xcfcf,  0x17, 0xcfd0,  0xd033,  0x17, 0x4e85, 0x4e85, 0x18,
    0x59d8, 0x5dbf, 0x18, 0x4e8c, 0x4e8c,  0x19, 0x4e8e,  0x4e8e,  0x1a, 0xc350,  0xc3b3,  0x1b, 0xc738, 0xc79b, 0x1c,
    0xc79c, 0xc79e, 0x1c, 0xc7a0, 0xc7ff,  0x1c, 0xc864,  0xc8c7,  0x1c, 0xc79f,  0xc79f,  0x1d, 0xc800, 0xc863, 0x1e,
    0xcb20, 0xcb23, 0x1f, 0xcb2a, 0xcb2c,  0x1f, 0xcb84,  0xcb87,  0x1f, 0xcb8e,  0xcb90,  0x1f, 0xcbe8, 0xcbeb, 0x1f,
    0xcbf2, 0xcbf4, 0x1f, 0xccb0, 0xccb3,  0x1f, 0xccba,  0xccbc,  0x1f, 0xcd14,  0xcd17,  0x1f, 0xcd1e, 0xcd20, 0x1f,
    0xcddc, 0xcddf, 0x1f, 0xcde6, 0xcde8,  0x1f, 0x5dc0,  0x61a7,  0x20, 0x61a8,  0x658f,  0x20, 0x7918, 0x7cff, 0x21,
    0xd2f0, 0xd6d7, 0x20, 0xea60, 0x13a2d, 0x20, 0x13a31, 0x1869f, 0x20, 0x5dc0,  0x61a7,  0x22, 0x61a8, 0x658f, 0x22,
    0x7918, 0x7cff, 0x22, 0xd2f0, 0xd6d7,  0x22, 0xea60,  0x13a2d, 0x22, 0x13a31, 0x1869f, 0x22};

const s32 gRangerNetSendConfirmMessages[14] = {0x10000f9, 0x36, 0x10000f9, 0x37, 0x10000f9, 0x38, 0x10000f9, 0x58,
                                               0x10000f9, 0x57, 0x10000f9, 0x56, 0x10000f9, 0x55};

void RangerNetInfoPanel::ShowSendConfirmNote(s32 noteIndex) {
    class MessageFiles *messageFiles;

    SetLayout(RANGER_NET_INFO_TEXT);
    mMenuManager->ClearLabel(1, 0, 0);
    mMenuManager->PrintLabelText(1, 0, mMessageFiles->GetMessage(0x10000f9, 0xc), 0x70, 4, 3, 1, FALSE);
    mMenuManager->PrintLabelText(1, 0,
                                 (mMessageFiles->GetMessage(gRangerNetSendConfirmMessages[noteIndex << 1],
                                                            gRangerNetSendConfirmMessages[(noteIndex << 1) + 1])),
                                 8, 0x14, 1, 0, FALSE);
    mMessageFiles->GetMessage(0x10000f9, 0x4a);
    mMessageFiles->GetMessage(0x10000f9, 0x3c);
    messageFiles = mMessageFiles;
    if (noteIndex == 0) {
        messageFiles->GetMessage(0x10000f9, 0x3b);
        return;
    }
    messageFiles->GetMessage(0x10000f9, 0x3d);
}

void RangerNetInfoPanel::ShowPeerId(s32 peerNumber, s32 peerIdLow, s32 peerIdHigh) {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(peerNumber);
    OS_SPrintf(text, "%s %04d%s%04d", mMessageFiles->GetMessage(0x10000f9, 0x3b), peerIdLow, "-", peerIdHigh);
    mMenuManager->PrintLabelText(1, 0, text, 8, headerY + 0x10, 1, 0, FALSE);
    PrintPlayerName();
}

void RangerNetInfoPanel::ShowPeerName(s32 peerNumber, char *name) {
    s32 headerY;
    char text[100];

    headerY = PrintPeerHeader(peerNumber);
    OS_SPrintf(text, "%s %s", mMessageFiles->GetMessage(0x10000f9, 0x3d), name);
    mMenuManager->PrintLabelText(1, 0, text, 8, headerY + 0x10, 1, 0, FALSE);
    PrintPlayerName();
}

s32 RangerNetInfoPanel::PrintPeerHeader(s32 peerNumber) {
    char text[52];

    SetLayout(RANGER_NET_INFO_PEER);
    mMenuManager->ClearLabel(1, 0, 0);
    mMenuManager->PrintLabelText(1, 0, mMessageFiles->GetMessage(0x10000f9, 0x39), 0x70, 4, 3, 1, FALSE);
    mMenuManager->PrintLabelText(1, 0, mMessageFiles->GetMessage(0x10000f9, 0x3a), 8, 0x24, 1, 0, FALSE);
    OS_SPrintf(text, "%s %05d", mMessageFiles->GetMessage(0x10000f9, 0x3c), peerNumber);
    mMenuManager->PrintLabelText(1, 0, text, 8, 0x34, 1, 0, FALSE);
    return 0x34;
}

void RangerNetInfoPanel::PrintPlayerName() {
    char text[32];

    mMenuManager->PrintLabelText(1, 0, mMessageFiles->GetMessage(0x10000f9, 0x4c), 0x70, 0x64, 3, 1, FALSE);
    OS_SPrintf(text, "%s %s", mMessageFiles->GetMessage(0x10000f9, 0x3d), gSaveData.GetSaveValue_inline()->mPlayerName);
    mMenuManager->PrintLabelText(1, 0, text, 8, 0x84, 1, 0, FALSE);
}

void RangerNetInfoPanel::SetLayout(s32 layout) {
    switch (layout) {
        case RANGER_NET_INFO_HIDDEN:
            GXS_SetVisiblePlane(0x8);
            (mMenuManager)->SetExtObjVisible(1, 1, FALSE);
            break;
        case RANGER_NET_INFO_TEXT:
            GXS_SetVisiblePlane(0x1c);
            (mMenuManager)->QueueScreenCopy(1, 1);
            (mMenuManager)->SetExtObjVisible(1, 1, FALSE);
            break;
        case RANGER_NET_INFO_PEER:
            GXS_SetVisiblePlane(0x1c);
            (mMenuManager)->QueueScreenCopy(1, 0);
            (mMenuManager)->SetExtObjVisible(1, 1, FALSE);
            break;
        case RANGER_NET_INFO_SLOT:
            GXS_SetVisiblePlane(0x1a);
            (mMenuManager)->SetExtObjVisible(1, 1, TRUE);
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
        return 0x22;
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
    return 0x20;
}
