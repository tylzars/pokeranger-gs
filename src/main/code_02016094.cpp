#include "unk_plain_types.h"
#include "main/code_02016094.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02013b3c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201ab68.h"
#include "main/code_02006cf8.h"
#include "registers.h"
#include "main/code_02016d6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204ccf0.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020096fc.h"
#include "main/code_02019218.h"
#include "main/code_0201b7f8.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "main/code_02018650.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bc8c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

MenuManager::MenuManager() {
    s32 screen;
    s32 bgNumber;

    for (screen = 0; screen < 2; screen++) {
        mScreens[screen].mObjText = NULL;
        mScreens[screen].mBgText = NULL;
        mScreens[screen].mNextCharOffset = 0;
        mScreens[screen].mObjTextOffset = 0;
        mScreens[screen].mBgTextOffset = 0;
        mScreens[screen].mNextPaletteOffset = 0;
        mScreens[screen].mMenuCount = 0;
        mScreens[screen].mMenus = NULL;
        mScreens[screen].mCurrentMenu = NULL;
        for (bgNumber = 0; bgNumber < 4; bgNumber++) {
            mScreens[screen].mBgScrolls[bgNumber].mIsScrolling = FALSE;
            mScreens[screen].mBgScrolls[bgNumber].mScrollX = 0;
            mScreens[screen].mBgScrolls[bgNumber].mScrollY = 0;
        }
    }
    mScrollList = NULL;
}

MenuScreenData::MenuScreenData() {}

MenuScreenData::~MenuScreenData() {}

MenuManager::~MenuManager() {
    Release();
}

void MenuManager::Init(u32 menuCount, s32 keepsBgRegisters) {
    s32 screen;
    struct MenuScreenData *menuScreen;
    s32 menuBytes;
    u32 i;

    mKeepsBgRegisters = keepsBgRegisters;
    Release();
    mComponentFactories[MENU_KIND_BUTTON] = CreateMenuButton;
    mComponentFactories[MENU_KIND_LABEL] = CreateMenuLabel;
    mComponentFactories[MENU_KIND_EXT_OBJ] = CreateMenuExtObj;
    reg_G2S_DB_WIN0H = 0;
    reg_G2S_DB_WIN0V = 0xc0;
    reg_G2S_DB_WIN1H = 0;
    reg_G2S_DB_WIN1V = 0xc0;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 0xc0;
    reg_G2_WIN1H = 0;
    reg_G2_WIN1V = 0xc0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    if (mKeepsBgRegisters == FALSE) {
        reg_G2_BG0OFS = 0;
        reg_G2_BG1OFS = 0;
        reg_G2_BG2OFS = 0;
        reg_G2_BG3OFS = 0;
        reg_G2S_DB_BG0OFS = 0;
        reg_G2S_DB_BG1OFS = 0;
        reg_G2S_DB_BG2OFS = 0;
        reg_G2S_DB_BG3OFS = 0;
    }
    screen = 0;
    menuScreen = mScreens;
    menuBytes = menuCount << 2;
    for (; screen < 2; screen++) {
        if (menuCount != 0) {
            menuScreen->mMenus = new CMenu *[menuCount];
            for (i = 0; i < menuCount; i++) {
                menuScreen->mMenus[i] = NULL;
            }
            menuScreen->mMenuCount = menuCount;
        }
        menuScreen++;
    }
    mAdvancesBgTextOffset = TRUE;
}

void MenuManager::CreateObjText(s32 screen, s32 boxCount, s32 charOffset) {
    struct MenuScreenData *menuScreen;
    COBJText *objText;

    if (boxCount == 0) {
        mTextPaletteState = MENU_PALETTE_DONE;
        return;
    }
    menuScreen = &mScreens[screen];
    objText = new COBJText;
    menuScreen->mObjText = objText;
    objText->InitBoxes(boxCount);
    menuScreen->mObjTextOffset = charOffset;
    mTextPaletteState = MENU_PALETTE_FIRST_ROW;
    UploadObjTextPalettes(screen);
}

void MenuManager::CreateBgText(s32 screen, s32 boxCount, s32 charOffset, s32 scrBase, s32 charBase, s32 bgNumber) {
    struct MenuScreenData *menuScreen;
    CBGText *bgText;
    CBGText *text;

    if (boxCount == 0) {
        mTextPaletteState = MENU_PALETTE_DONE;
        return;
    }
    menuScreen = &mScreens[screen];
    bgText = new CBGText;
    menuScreen->mBgText = bgText;
    bgText->SetupBg(bgNumber + (screen << 2), scrBase, charBase);
    text = menuScreen->mBgText;
    text->InitBoxes(boxCount);
    menuScreen->mBgTextOffset = charOffset;
    mTextPaletteState = MENU_PALETTE_FIRST_ROW;
    UploadBgTextPalettes(screen);
}

void MenuManager::CreateMenuObjText(s32 screen, s32 charOffset) {
    CreateObjText(screen, (*mScreens[screen].mMenus)->mObjLabelCount, charOffset);
}

void MenuManager::CreateMenuBgText(s32 screen, s32 charOffset, s32 scrBase, s32 charBase, s32 bgNumber) {
    CreateBgText(screen, (*mScreens[screen].mMenus)->mBgLabelCount, charOffset, scrBase, charBase, bgNumber);
}

void MenuManager::UploadObjTextPalettes(s32 screen) {
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        gPaletteFiles.UploadRowByFileId(TRUE, screen, 0xe, 0x1000117);
        gPaletteFiles.UploadRowByFileId(TRUE, screen, 0xf, 0x1000116);
        return;
    }
    gPaletteFiles.UploadRowByFileId(TRUE, screen, 0xe, 0x1000117);
}

BOOL MenuManager::AdvanceObjTextPalettes() {
    s32 state;

    state = mTextPaletteState;
    switch (state) {
        case MENU_PALETTE_FIRST_ROW:
            if (gPaletteFiles.IsReady() != 0) {
                mTextPaletteState = MENU_PALETTE_SECOND_ROW;
                gPaletteFiles.UploadRowByFileId(TRUE, mLoadScreen, 0xf, 0x1000116);
            }
            return FALSE;
        case MENU_PALETTE_SECOND_ROW:
            if (gPaletteFiles.IsReady() == 0) {
                return FALSE;
            }
            mTextPaletteState = MENU_PALETTE_DONE;
            return TRUE;
        default:
            return TRUE;
    }
}

void MenuManager::UploadBgTextPalettes(s32 screen) {
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        gPaletteFiles.UploadRowByFileId(FALSE, screen, 0xe, 0x1000117);
        gPaletteFiles.UploadRowByFileId(FALSE, screen, 0xf, 0x1000116);
        return;
    }
    gPaletteFiles.UploadRowByFileId(FALSE, screen, 0xe, 0x1000117);
}

BOOL MenuManager::AdvanceBgTextPalettes() {
    s32 state;

    state = mTextPaletteState;
    switch (state) {
        case MENU_PALETTE_FIRST_ROW:
            if (gPaletteFiles.IsReady() != 0) {
                mTextPaletteState = MENU_PALETTE_SECOND_ROW;
                gPaletteFiles.UploadRowByFileId(FALSE, mLoadScreen, 0xf, 0x1000116);
            }
            return FALSE;
        case MENU_PALETTE_SECOND_ROW:
            if (gPaletteFiles.IsReady() == 0) {
                return FALSE;
            }
            mTextPaletteState = MENU_PALETTE_DONE;
            return TRUE;
        default:
            return TRUE;
    }
}

void MenuManager::InitLabelTextBox(s32 screen, s32 componentId, s32 boxIndex, s32 fontId, s32 x, s32 y) {
    (*mScreens[screen].mMenus)->FindLabel(componentId)->InitTextBox(boxIndex, fontId, x, y);
}

void MenuManager::PrintLabelText(s32 screen, s32 componentId, const void *text, s32 left, s32 top, s32 color,
                                 s32 centered, BOOL isUppercase) {
    (*mScreens[screen].mMenus)->FindLabel(componentId)->PrintText(text, left, top, color, centered, isUppercase);
}

void MenuManager::PrintLabelChar(s32 screen, s32 componentId, const void *text, s32 left, s32 top, s32 color,
                                 s32 charIndex, s32 centered) {
    (*mScreens[screen].mMenus)->FindLabel(componentId)->PrintChar(text, left, top, color, charIndex, centered);
}

u8 *MenuManager::GetLabelChar(s32 screen, s32 componentId, const void *text, s32 charIndex) {
    return (*mScreens[screen].mMenus)->FindLabel(componentId)->GetChar(text, charIndex);
}

void MenuManager::SetLabelInsertId(s32 screen, s32 componentId, s32 slot, s32 insertId) {
    (*mScreens[screen].mMenus)->FindLabel(componentId)->SetInsertId(slot, insertId);
}

void MenuManager::ClearLabel(s32 screen, s32 componentId, s32 color) {
    (*mScreens[screen].mMenus)->FindLabel(componentId)->ClearBox(color);
}

void MenuManager::ClearLabelArea(s32 screen, s32 componentId, s32 color, s32 left, s32 top, s32 width, s32 height) {
    (*mScreens[screen].mMenus)->FindLabel(componentId)->ClearBoxArea(color, left, top, width, height);
}

void MenuManager::QueueScreenCopy(s32 screen, s32 index) {
    CMenu *menu;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    menu->QueueScreenCopy(index);
}

s32 MenuManager::GetPressedButtonId(s32 visibleOnly) {
    CTouchPanel *touch;
    s32 componentId;
    struct Vec2 point;

    touch = gTouchInput.GetTouchPanel();
    if (mScreens[0].mCurrentMenu == NULL) {
        return -1;
    }
    if (touch->mPressed != 0) {
        point.mX = touch->mX;
        point.mY = touch->mY;
        componentId = FindButtonIdAt(&point, visibleOnly);
        if (componentId >= 0) {
            mPressedId = componentId;
            return componentId;
        }
    }
    return -1;
}

s32 MenuManager::GetRepeatedButtonId() {
    CTouchPanel *touch;
    s32 componentId;
    struct Vec2 point;

    touch = gTouchInput.GetTouchPanel();
    if (mScreens[0].mCurrentMenu == NULL) {
        return -1;
    }
    if (touch->mRepeat != 0) {
        point.mX = touch->mX;
        point.mY = touch->mY;
        componentId = FindButtonIdAt(&point, 1);
        if (componentId >= 0 && mPressedId == componentId) {
            return componentId;
        }
    }
    return -1;
}

s32 MenuManager::FindButtonIdAt(Vec2 *point, s32 visibleOnly) {
    u32 i;
    CMenuButton *button;
    s32 kind;
    s32 touchable;
    CMenu *menu;
    u32 count;

    menu = mScreens[0].mCurrentMenu;
    if (!menu) {
        return -1;
    }
    count = menu->mComponentCount;
    for (i = 0; i < count; i++) {
        button = (CMenuButton *) menu->FindComponent(menu->GetComponentId(i));
        if (button) {
            kind = button->mKind;
            if (kind == MENU_KIND_BUTTON) {
                touchable = button->mTouchable;
                if (touchable == 1) {
                    if (visibleOnly != 0) {
                        if (button->mVisible != 0 && button->Contains(point) != 0) {
                            button->OnHit(0, 0);
                            return button->mId;
                        }
                    } else if (button->Contains(point) != 0) {
                        button->OnHit(0, 0);
                        return button->mId;
                    }
                }
            }
        }
    }
    return -1;
}

void MenuManager::SetButtonPosition(s32 screen, s32 componentId, s32 x, s32 y) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind == MENU_KIND_BUTTON) {
        button->mX = x;
        button->mY = y;
    }
}

s32 MenuManager::GetButtonX(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (button && button->mKind == MENU_KIND_BUTTON) {
        return button->mX;
    }
    return -1;
}

s32 MenuManager::GetButtonY(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (button && button->mKind == MENU_KIND_BUTTON) {
        return button->mY;
    }
    return -1;
}

void MenuManager::SetButtonsAndExtObjsVisible(s32 screen, BOOL isVisible) {
    u32 count;
    u32 i;
    CMenuComponent *component;
    s32 kind;

    CMenu *menu = mScreens[screen].mCurrentMenu;
    if (!menu) {
        return;
    }
    count = menu->mComponentCount;
    i = 0;
    if (i >= count) {
        return;
    }
    do {
        component = menu->FindComponent(menu->GetComponentId(i));
        if (component) {
            kind = component->mKind;
            if (kind == MENU_KIND_BUTTON) {
                component->mVisible = isVisible;
            } else if (kind == MENU_KIND_EXT_OBJ) {
                component->mVisible = isVisible;
            }
        }
        i++;
    } while (i < count);
}

void MenuManager::SetButtonAnimation(s32 screen, s32 componentId, s32 seqIndex) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind != MENU_KIND_BUTTON) {
        return;
    }
    button->SetAnimation(seqIndex);
}

s32 MenuManager::GetButtonAnimation(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (button && button->mKind == MENU_KIND_BUTTON) {
        return button->mCell.mSourceIndex;
    }
    return -1;
}

void MenuManager::SetButtonScale(s32 screen, s32 componentId, s32 scaleX, s32 scaleY) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind != MENU_KIND_BUTTON) {
        return;
    }
    button->SetScale(scaleX, scaleY);
}

void MenuManager::SetButtonVisible(s32 screen, s32 componentId, BOOL isVisible) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind == MENU_KIND_BUTTON) {
        button->mVisible = isVisible;
    }
}

BOOL MenuManager::IsButtonVisible(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return FALSE;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (button && button->mKind == MENU_KIND_BUTTON) {
        return button->mVisible;
    }
    return FALSE;
}

void MenuManager::SetButtonPriority(s32 screen, s32 componentId, s32 priority) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind == MENU_KIND_BUTTON) {
        button->mCell.mPriority = priority;
    }
}

void MenuManager::SetButtonSize(s32 screen, s32 componentId, s32 width, s32 height) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind == MENU_KIND_BUTTON) {
        button->mWidth = width;
        button->mHeight = height;
    }
}

void MenuManager::EnableButtonBlend(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind != MENU_KIND_BUTTON) {
        return;
    }
    button->EnableBlend();
}

void MenuManager::DisableButtonBlend(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind != MENU_KIND_BUTTON) {
        return;
    }
    button->DisableBlend();
}

void MenuManager::StartButtonMove(s32 screen, s32 componentId, s32 x, s32 y, s32 frames) {
    CMenu *menu;
    CMenuButton *button;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    button = (CMenuButton *) menu->FindComponent(componentId);
    if (!button) {
        return;
    }
    if (button->mKind != MENU_KIND_BUTTON) {
        return;
    }
    button->StartMove(x, y, frames);
}

void MenuManager::SetExtObjAnimation(s32 screen, s32 componentId, void *files, s32 seqIndex) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind != MENU_KIND_EXT_OBJ) {
        return;
    }
    extObj->SetCellAnimation((struct ObjFiles *) files, seqIndex);
}

void MenuManager::SetExtObjVisible(s32 screen, s32 componentId, BOOL isVisible) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind == MENU_KIND_EXT_OBJ) {
        extObj->mVisible = isVisible;
    }
}

void MenuManager::SetExtObjScale(s32 screen, s32 componentId, s32 scaleX, s32 scaleY) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind != MENU_KIND_EXT_OBJ) {
        return;
    }
    extObj->SetScale(scaleX, scaleY);
}

void MenuManager::EnableExtObjBlend(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (!menu) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind != MENU_KIND_EXT_OBJ) {
        return;
    }
    extObj->EnableBlend();
}

void MenuManager::DisableExtObjBlend(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind != MENU_KIND_EXT_OBJ) {
        return;
    }
    extObj->DisableBlend();
}

void MenuManager::SetExtObjPosition(s32 screen, s32 componentId, s32 x, s32 y) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind == MENU_KIND_EXT_OBJ) {
        extObj->mX = x;
        extObj->mY = y;
    }
}

s32 MenuManager::GetExtObjX(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (extObj && extObj->mKind == MENU_KIND_EXT_OBJ) {
        return extObj->mX;
    }
    return -1;
}

s32 MenuManager::GetExtObjY(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (extObj && extObj->mKind == MENU_KIND_EXT_OBJ) {
        return extObj->mY;
    }
    return -1;
}

void MenuManager::StartExtObjMove(s32 screen, s32 componentId, s32 x, s32 y, s32 frames) {
    CMenu *menu;
    CMenuExtObj *extObj;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    extObj = (CMenuExtObj *) menu->FindComponent(componentId);
    if (!extObj) {
        return;
    }
    if (extObj->mKind != MENU_KIND_EXT_OBJ) {
        return;
    }
    extObj->StartMove(x, y, frames);
}

void MenuManager::SetLabelPosition(s32 screen, s32 componentId, s32 x, s32 y) {
    struct MenuScreenData *menuScreen;
    CMenuLabel *label;

    menuScreen = &mScreens[screen];
    label = (*menuScreen->mMenus)->FindLabel(componentId);
    if (label->mTextKind != MENU_TEXT_OBJ) {
        return;
    }
    menuScreen->mObjText->SetBoxPosition(label->mBoxIndex, x, y);
}

s32 MenuManager::GetLabelX(s32 screen, s32 componentId) {
    struct MenuScreenData *menuScreen;
    CMenuLabel *label;

    menuScreen = &mScreens[screen];
    label = (*menuScreen->mMenus)->FindLabel(componentId);
    if (label->mTextKind != MENU_TEXT_OBJ) {
        return -1;
    }
    return menuScreen->mObjText->mBoxes[label->mBoxIndex].mX;
}

s32 MenuManager::GetLabelY(s32 screen, s32 componentId) {
    struct MenuScreenData *menuScreen;
    CMenuLabel *label;

    menuScreen = &mScreens[screen];
    label = (*menuScreen->mMenus)->FindLabel(componentId);
    if (label->mTextKind != MENU_TEXT_OBJ) {
        return -1;
    }
    return menuScreen->mObjText->mBoxes[label->mBoxIndex].mY;
}

void MenuManager::StartLabelMove(s32 screen, s32 componentId, s32 x, s32 y, s32 frames) {
    struct MenuScreenData *menuScreen;
    CMenuLabel *label;

    menuScreen = &mScreens[screen];
    label = (*menuScreen->mMenus)->FindLabel(componentId);
    if (label->mTextKind != MENU_TEXT_OBJ) {
        return;
    }
    label->StartMove(menuScreen->mObjText, x, y, frames);
}

void MenuManager::SetComponentPosition(s32 screen, s32 componentId, s32 x, s32 y) {
    CMenu *menu;
    CMenuComponent *component;
    s32 kind;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    component = menu->FindComponent(componentId);
    if (!component) {
        return;
    }
    kind = component->mKind;
    if (kind == MENU_KIND_BUTTON) {
        SetButtonPosition(screen, componentId, x, y);
        return;
    }
    if (kind == MENU_KIND_LABEL) {
        SetLabelPosition(screen, componentId, x, y);
        return;
    }
    if (kind != MENU_KIND_EXT_OBJ) {
        return;
    }
    SetExtObjPosition(screen, componentId, x, y);
}

s32 MenuManager::GetComponentX(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuComponent *component;
    s32 kind;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    component = menu->FindComponent(componentId);
    if (component) {
        kind = component->mKind;
        if (kind == MENU_KIND_BUTTON) {
            return GetButtonX(screen, componentId);
        }
        if (kind == MENU_KIND_LABEL) {
            return GetLabelX(screen, componentId);
        }
        if (kind == MENU_KIND_EXT_OBJ) {
            return GetExtObjX(screen, componentId);
        }
    }
    return -1;
}

s32 MenuManager::GetComponentY(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuComponent *component;
    s32 kind;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return -1;
    }
    component = menu->FindComponent(componentId);
    if (component) {
        kind = component->mKind;
        if (kind == MENU_KIND_BUTTON) {
            return GetButtonY(screen, componentId);
        }
        if (kind == MENU_KIND_LABEL) {
            return GetLabelY(screen, componentId);
        }
        if (kind == MENU_KIND_EXT_OBJ) {
            return GetExtObjY(screen, componentId);
        }
    }
    return -1;
}

void MenuManager::ResetComponentPosition(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuComponent *component;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    component = menu->FindComponent(componentId);
    if (!component) {
        return;
    }
    SetComponentPosition(screen, componentId, component->mHomeX, component->mHomeY);
}

void MenuManager::StartComponentMove(s32 screen, s32 componentId, s32 x, s32 y, s32 frames) {
    CMenu *menu;
    CMenuComponent *component;
    s32 kind;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    component = menu->FindComponent(componentId);
    if (!component) {
        return;
    }
    kind = component->mKind;
    if (kind == MENU_KIND_BUTTON) {
        StartButtonMove(screen, componentId, x, y, frames);
        return;
    }
    if (kind == MENU_KIND_LABEL) {
        StartLabelMove(screen, componentId, x, y, frames);
        return;
    }
    if (kind != MENU_KIND_EXT_OBJ) {
        return;
    }
    StartExtObjMove(screen, componentId, x, y, frames);
}

void MenuManager::ClearComponentCell(s32 screen, s32 componentId) {
    CMenu *menu;
    CMenuComponent *component;
    s32 kind;

    menu = mScreens[screen].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    component = menu->FindComponent(componentId);
    if (!component) {
        return;
    }
    kind = component->mKind;
    if (kind == MENU_KIND_BUTTON) {
        (((CMenuButton *) component)->mCell).ClearCell();
        return;
    }
    if (kind == MENU_KIND_LABEL) {
        return;
    }
    if (kind != MENU_KIND_EXT_OBJ) {
        return;
    }
    (((CMenuExtObj *) component)->mCell).ClearCell();
}

void MenuManager::StartComponentMoveHome(s32 screen, s32 componentId, s32 frames) {
    CMenuComponent *component;
    s32 kind;
    CMenu *menu;
    s32 homeX;
    s32 homeY;
    struct MenuScreenData *menuScreen;
    CMenuLabel *label;

    menuScreen = &mScreens[screen];
    menu = menuScreen->mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    component = menu->FindComponent(componentId);
    if (!component) {
        return;
    }
    kind = component->mKind;
    homeX = component->mHomeX;
    homeY = component->mHomeY;
    if (kind == MENU_KIND_BUTTON) {
        ((CMenuButton *) component)->StartMove(homeX, homeY, frames);
        return;
    }
    if (kind == MENU_KIND_LABEL) {
        label = (*menuScreen->mMenus)->FindLabel(componentId);
        if (label->mTextKind != MENU_TEXT_OBJ) {
            return;
        }
        label->StartMove(menuScreen->mObjText, homeX, homeY, frames);
        return;
    }
    if (kind != MENU_KIND_EXT_OBJ) {
        return;
    }
    ((CMenuExtObj *) component)->StartMove(homeX, homeY, frames);
}

void MenuManager::SetBgScroll(s32 screen, s32 bgNumber, s32 x, s32 y) {
    struct MenuScreenData *menuScreen = &mScreens[screen];
    menuScreen->mBgScrolls[bgNumber].mScrollX = x * 0x1000;
    menuScreen->mBgScrolls[bgNumber].mScrollY = y * 0x1000;
    switch (bgNumber + screen * 4) {
        case 0:
            reg_G2_BG0OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 1:
            reg_G2_BG1OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 2:
            reg_G2_BG2OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 3:
            reg_G2_BG3OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 4:
            reg_G2S_DB_BG0OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 5:
            reg_G2S_DB_BG1OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 6:
            reg_G2S_DB_BG2OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
        case 7:
            reg_G2S_DB_BG3OFS = (x & 0x1ff) | ((y << 0x10) & 0x1ff0000);
            break;
    }
}

s32 MenuManager::GetBgScrollX(s32 screen, s32 bgNumber) {
    return mScreens[screen].mBgScrolls[bgNumber].mScrollX >> 0xc;
}

s32 MenuManager::GetBgScrollY(s32 screen, s32 bgNumber) {
    return mScreens[screen].mBgScrolls[bgNumber].mScrollY >> 0xc;
}

void MenuManager::StartBgScroll(s32 screen, s32 bgNumber, s32 x, s32 y, s32 frames, s32 delay) {
    struct MenuScreenData *menuScreen;

    if (frames <= 0) {
        frames = 1;
    }
    if (delay < 0) {
        delay = 0;
    }
    menuScreen = &mScreens[screen];
    menuScreen->mBgScrolls[bgNumber].mIsScrolling = TRUE;
    menuScreen->mBgScrolls[bgNumber].mTargetX = x << 12;
    menuScreen->mBgScrolls[bgNumber].mTargetY = y << 12;
    menuScreen->mBgScrolls[bgNumber].mTimer = frames;
    menuScreen->mBgScrolls[bgNumber].mDelayTimer = delay;
    menuScreen->mBgScrolls[bgNumber].mScrollXPerFrame =
        (menuScreen->mBgScrolls[bgNumber].mTargetX - menuScreen->mBgScrolls[bgNumber].mScrollX) /
        menuScreen->mBgScrolls[bgNumber].mTimer;
    menuScreen->mBgScrolls[bgNumber].mScrollYPerFrame =
        (menuScreen->mBgScrolls[bgNumber].mTargetY - menuScreen->mBgScrolls[bgNumber].mScrollY) /
        menuScreen->mBgScrolls[bgNumber].mTimer;
}

BOOL MenuManager::IsScreenMoving(s32 screen) {
    s32 i;
    u32 j;
    CMenu *menu;
    u32 count;
    s32 componentId;
    CMenuComponent *component;
    s32 kind;
    CMenuLabel *label;

    s32 screenAddress = ((s32) this + 0x27c + screen * 0x1074);
    i = 0;
    do {
        if (((struct MenuScreenData *) screenAddress)->mBgScrolls[0].mIsScrolling != FALSE) {
            return TRUE;
        }
        i++;
        screenAddress += 0x24;
    } while (i < 4);
    menu = *(CMenu **) ((u8 *) ((s32) this + 0x27c + screen * 0x1074) + 0xfe0);
    if (menu == NULL) {
        return FALSE;
    }
    count = menu->mComponentCount;
    for (j = 0; j < count; j++) {
        componentId = menu->GetComponentId(j);
        component = menu->FindComponent(componentId);
        if (component) {
            kind = component->mKind;
            if (kind == MENU_KIND_BUTTON) {
                if (((CMenuButton *) component)->mIsMoving != FALSE) {
                    return TRUE;
                }
            } else if (kind == MENU_KIND_LABEL) {
                label = (**(CMenu ***) ((s32) this + screen * 0x1074 + 0x1258))->FindLabel(componentId);
                if (label->mTextKind == MENU_TEXT_OBJ && label->mIsMoving != FALSE) {
                    return TRUE;
                }
            } else if (kind == MENU_KIND_EXT_OBJ && ((CMenuExtObj *) component)->mIsMoving != FALSE) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void MenuManager::CreateScrollList(s32 visibleRowCount, s32 itemCount, s32 maxDragRows, s32 x, s32 y, s32 width,
                                   s32 height, s32 upButtonId, s32 downButtonId, s32 barButtonId, s32 cursorId,
                                   s32 listBg) {
    mScrollList = new ScrollList;
    mScrollList->Init(this, visibleRowCount, itemCount, maxDragRows, x, y, width, height, upButtonId, downButtonId,
                      barButtonId, cursorId, listBg);
}

void MenuManager::ResetScrollList(s32 itemCount) {
    mScrollList->Reset(itemCount);
}

void MenuManager::SetScrollButtonAnimations(s32 upPressedAnim, s32 upAnim, s32 upDisabledAnim, s32 downPressedAnim,
                                            s32 downAnim, s32 downDisabledAnim) {
    mScrollList->SetButtonAnimations(upPressedAnim, upAnim, upDisabledAnim, downPressedAnim, downAnim,
                                     downDisabledAnim);
}

void MenuManager::SetScrollListEnabled(BOOL isEnabled) {
    ResetPressedId();
    mScrollList->mEnabled = isEnabled;
}

BOOL MenuManager::IsScrollListEnabled() {
    return mScrollList->mEnabled;
}

void MenuManager::ResetPressedId() {
    mPressedId = -1;
}

Vec2 *MenuManager::GetScrollRowToRedraw() {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList == NULL) {
        return NULL;
    }
    return scrollList->GetRowToRedraw();
}

s32 MenuManager::GetScrollSelectedIndex() {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList == NULL) {
        return -1;
    }
    return scrollList->GetSelectedIndex();
}

s32 MenuManager::TakeScrollCopyIndex() {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList == NULL) {
        return -1;
    }
    return scrollList->TakeCopyIndex();
}

void MenuManager::SetListScrollAndRow(s32 scroll, s32 row) {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList == NULL) {
        return;
    }
    scrollList->SetScrollAndRow(scroll, row);
}

s32 MenuManager::GetListScroll() {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList == NULL) {
        return 0;
    }
    return scrollList->GetScroll();
}

s32 MenuManager::GetListRow() {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList == NULL) {
        return 0;
    }
    return scrollList->GetRow();
}

static inline void ReleaseMenuScreen(struct MenuScreenData *screen) {
    u32 menuIndex;
    class CMenu *menu;
    u32 menuFilesIndex;
    u32 objFilesIndex;

    if (screen->mMenus) {
        for (menuIndex = 0; menuIndex < screen->mMenuCount; menuIndex++) {
            menu = screen->mMenus[menuIndex];
            if (menu != NULL) {
                delete menu;
                screen->mMenus[menuIndex] = NULL;
            }
        }
        if (screen->mMenus) {
            delete[] screen->mMenus;
            screen->mMenus = NULL;
        }
    }
    screen->mCurrentMenu = NULL;
    screen->mMenuCount = 0;
    for (menuFilesIndex = 0; menuFilesIndex < 8; menuFilesIndex++) {
        screen->mMenuObjFiles[menuFilesIndex].Unload();
    }
    for (objFilesIndex = 0; objFilesIndex < 0x18; objFilesIndex++) {
        screen->mObjFiles[objFilesIndex].Unload();
        screen->mObjFilesCharOffsets[objFilesIndex] = 0;
        screen->mObjFilesPaletteOffsets[objFilesIndex] = 0;
    }
    screen->mNextCharOffset = 0;
    screen->mObjTextOffset = 0;
    screen->mBgTextOffset = 0x20;
    screen->mNextPaletteOffset = 0;
    if (screen->mObjText) {
        delete screen->mObjText;
        screen->mObjText = NULL;
    }
    if (screen->mBgText) {
        delete screen->mBgText;
        screen->mBgText = NULL;
    }
}

void MenuManager::Release() {
    s32 i;
    s32 unused;

    for (i = 0; i < 2; i++) {
        ReleaseMenuScreen((struct MenuScreenData *) (s32) &mScreens[i]);
    }
    MIi_CpuClearFast(0, mComponentFactories, 0x20);
    if (mScrollList != NULL) {
        delete mScrollList;
        mScrollList = NULL;
    }
    gScreenOamBuffers[0].ClearReservations();
    gScreenOamBuffers[1].ClearReservations();
    if (mKeepsBgRegisters != 0) {
        return;
    }
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
}

void MenuManager::Update(s32 updateArg) {
    struct ScrollList *scrollList;

    scrollList = mScrollList;
    if (scrollList != NULL) {
        scrollList->Update();
    }
    UpdateMenusAndBgScrolls(updateArg);
}

void MenuManager::UpdateMenusAndBgScrolls(s32 updateArg) {
    s32 i;
    CMenu *menu;
    struct MenuScreenData *menuScreen;

    menuScreen = mScreens;
    for (i = 0; i < 2; i++) {
        menu = menuScreen->mCurrentMenu;
        if (menu != NULL) {
            menu->Update(updateArg);
        }
        menuScreen++;
    }
    if (gTouchInput.GetTouchPanel()->mReleased == 1) {
        mPressedId = -1;
    }
    UpdateBgScrolls();
}

void MenuManager::AdvanceMoves() {
    s32 i;
    CMenu *menu;
    struct MenuScreenData *menuScreen;

    menuScreen = mScreens;
    for (i = 0; i < 2; i++) {
        menu = menuScreen->mCurrentMenu;
        if (menu != NULL) {
            menu->AdvanceMoves();
        }
        menuScreen++;
    }
    if (gTouchInput.GetTouchPanel()->mReleased == 1) {
        mPressedId = -1;
    }
    AdvanceBgScrolls();
}

void MenuManager::UpdateBgScrolls() {
    s32 bgNumber;
    s32 bgBase;
    s32 screen;
    struct MenuScreenData *menuScreen;

    bgBase = 0;
    menuScreen = mScreens;
    for (screen = 0; screen < 2; screen++) {
        for (bgNumber = 0; bgNumber < 4; bgNumber++) {
            if (menuScreen->mBgScrolls[bgNumber].mIsScrolling == TRUE) {
                if (menuScreen->mBgScrolls[bgNumber].mDelayTimer > 0) {
                    menuScreen->mBgScrolls[bgNumber].mDelayTimer--;
                } else {
                    menuScreen->mBgScrolls[bgNumber].mScrollX += menuScreen->mBgScrolls[bgNumber].mScrollXPerFrame;
                    menuScreen->mBgScrolls[bgNumber].mScrollY += menuScreen->mBgScrolls[bgNumber].mScrollYPerFrame;
                    if (menuScreen->mBgScrolls[bgNumber].mTimer != 0) {
                        menuScreen->mBgScrolls[bgNumber].mTimer--;
                    }
                    if (menuScreen->mBgScrolls[bgNumber].mTimer == 0) {
                        menuScreen->mBgScrolls[bgNumber].mIsScrolling = FALSE;
                        menuScreen->mBgScrolls[bgNumber].mScrollX = menuScreen->mBgScrolls[bgNumber].mTargetX;
                        menuScreen->mBgScrolls[bgNumber].mScrollY = menuScreen->mBgScrolls[bgNumber].mTargetY;
                    }
                    s32 scrollX = menuScreen->mBgScrolls[bgNumber].mScrollX;
                    s32 scrollY = menuScreen->mBgScrolls[bgNumber].mScrollY >> 0xc;
                    switch (bgNumber + bgBase) {
                        case 0:
                            reg_G2_BG0OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 1:
                            reg_G2_BG1OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 2:
                            reg_G2_BG2OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 3:
                            reg_G2_BG3OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 4:
                            reg_G2S_DB_BG0OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 5:
                            reg_G2S_DB_BG1OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 6:
                            reg_G2S_DB_BG2OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                        case 7:
                            reg_G2S_DB_BG3OFS = (0x1ff & (scrollX >> 0xc)) | (scrollY << 0x10) & 0x1ff0000;
                            break;
                    }
                }
            }
        }
        bgBase += 4;
        menuScreen++;
    }
}

void MenuManager::AdvanceBgScrolls() {
    s32 screen;
    s32 bgNumber;
    s32 timer;
    struct MenuScreenData *menuScreen;

    for (screen = 0; screen < 2; screen++) {
        menuScreen = &mScreens[screen];
        for (bgNumber = 0; bgNumber < 4; bgNumber++) {
            if (menuScreen->mBgScrolls[bgNumber].mIsScrolling == TRUE) {
                menuScreen->mBgScrolls[bgNumber].mScrollX += menuScreen->mBgScrolls[bgNumber].mScrollXPerFrame;
                menuScreen->mBgScrolls[bgNumber].mScrollY += menuScreen->mBgScrolls[bgNumber].mScrollYPerFrame;
                timer = menuScreen->mBgScrolls[bgNumber].mTimer;
                if (timer != 0) {
                    menuScreen->mBgScrolls[bgNumber].mTimer = timer - 1;
                }
                if (menuScreen->mBgScrolls[bgNumber].mTimer == 0) {
                    menuScreen->mBgScrolls[bgNumber].mScrollX = menuScreen->mBgScrolls[bgNumber].mTargetX;
                    menuScreen->mBgScrolls[bgNumber].mScrollY = menuScreen->mBgScrolls[bgNumber].mTargetY;
                }
            }
        }
    }
}

void MenuManager::Draw() {
    s32 i;
    CMenu *menu;
    struct MenuScreenData *menuScreen;

    menuScreen = mScreens;
    for (i = 0; i < 2; i++) {
        menu = menuScreen->mCurrentMenu;
        if (menu != NULL) {
            menu->Draw();
        }
        menuScreen++;
    }
}

void MenuManager::NopMenuManager() {}

void MenuManager::ArrangeText() {
    s32 i;
    CMenu *menu;

    struct MenuScreenData *menuScreen = mScreens;
    i = 0;
    for (; i < 2; i++) {
        menu = menuScreen->mCurrentMenu;
        if (menu) {
            menu->ArrangeText();
        }
        menuScreen++;
    }
}

void MenuManager::StartLoadMenu(s32 screen, s32 fileId, s32 objTextOffset, s32 bgTextOffset, s32 scrBase, s32 charBase,
                                s32 bgNumber) {
    s32 i;
    s32 j;
    s32 screenIndex;

    mLoadScreen = screen;
    mLoadFileId = fileId;
    mLoadObjTextOffset = objTextOffset;
    mLoadBgTextOffset = bgTextOffset;
    mLoadScrBase = scrBase;
    mLoadCharBase = charBase;
    mLoadBgNumber = bgNumber;
    mMenuObjLoadCount = 0;
    for (i = 0; i < 8; i++) {
        mMenuObjLoadSlots[i] = -1;
    }
    mObjLoadCount = 0;
    for (j = 0; j < 0x18; j++) {
        mPendingObjLoads[j] = -1;
        mObjReloadFlags[j] = -1;
        mObjSlotStatuses[j] = MENU_OBJ_SLOT_EMPTY;
    }
    if (mKeepsBgRegisters == FALSE) {
        if (mLoadScreen == 0) {
            reg_G2_BLDCNT = 0;
        } else {
            reg_G2S_DB_BLDCNT = 0;
        }
    }
    screenIndex = mLoadScreen;
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        mLoadingMenu = CreateMenu(screenIndex, 0);
        mLoadingMenu->StartLoad(mLoadFileId);
        CreateMenuObjText(mLoadScreen, mLoadObjTextOffset);
        CreateMenuBgText(mLoadScreen, mLoadBgTextOffset, mLoadScrBase, mLoadCharBase, mLoadBgNumber);
        mLoadState = MENU_LOAD_DONE;
        return;
    }
    mLoadingMenu = CreateMenu(screenIndex, 0);
    mLoadingMenu->StartLoad(mLoadFileId);
    mLoadState = MENU_LOAD_WAIT_MENU;
}

BOOL MenuManager::AdvanceMenuLoad() {
    s32 state;

    state = mLoadState;
    switch (state) {
        case MENU_LOAD_WAIT_MENU:
            if (mLoadingMenu->AdvanceLoad() != 0) {
                CreateMenuObjText(mLoadScreen, mLoadObjTextOffset);
                mLoadState = MENU_LOAD_WAIT_OBJ_PALETTES;
            }
            return FALSE;
        case MENU_LOAD_WAIT_OBJ_PALETTES:
            if (AdvanceObjTextPalettes() != 0) {
                CreateMenuBgText(mLoadScreen, mLoadBgTextOffset, mLoadScrBase, mLoadCharBase, mLoadBgNumber);
                mLoadState = MENU_LOAD_WAIT_BG_PALETTES;
            }
            return FALSE;
        case MENU_LOAD_WAIT_BG_PALETTES:
            if (AdvanceBgTextPalettes() == FALSE) {
                return FALSE;
            }
            mLoadState = MENU_LOAD_DONE;
            return TRUE;
        default:
            return TRUE;
    }
}

CMenu *MenuManager::CreateMenu(s32 screen, s32 index) {
    struct MenuScreenData *menuScreen;
    CMenu **menus;
    CMenu *oldMenu;
    CMenu *menu;

    menuScreen = &mScreens[screen];
    menus = menuScreen->mMenus;
    if (menus) {
        oldMenu = menus[index];
        if (oldMenu) {
            delete oldMenu;
            menuScreen->mMenus[index] = NULL;
        }
        menu = new CMenu;
        menuScreen->mMenus[index] = menu;
        menuScreen->mMenus[index]->mMenuIndex = index;
        menuScreen->mMenus[index]->mScreen = screen;
        menuScreen->mMenus[index]->mManager = this;
    }
    menuScreen->mCurrentMenu = menuScreen->mMenus[index];
    return menuScreen->mMenus[index];
}

CMenuComponent *MenuManager::CreateComponent(s32 componentId, s32 kind) {
    CMenuComponent *(*factory)();
    CMenuComponent *component;

    factory = mComponentFactories[kind];
    if (factory == NULL) {
        return NULL;
    }
    component = factory();
    component->mId = componentId;
    return component;
}

static inline BOOL IsCellFileLoadedTwin(struct ObjFiles *files) {
    return files->mCellFile.mFileLoadState == FILE_LOAD_LOADED;
}
struct ObjFiles *MenuManager::LoadMenuObjFiles(s32 screen, s32 cellId, s32 animId, s32 charId, s32 paletteId,
                                               s32 paletteCount) {
    u32 slot;
    struct ObjFiles *nextFiles;
    s32 unused3;
    struct ObjFiles *loadedFiles;
    struct MenuScreenData *asyncScreen;
    u32 k;
    s32 paletteSize;
    void *data;
    s32 unused2;
    struct ObjFiles *freeFiles;
    u32 j;
    s32 unused1;
    struct ObjFiles *files;
    u32 i;
    struct MenuScreenData *menuScreen;

    if (gBinaryFileLoadManage->mIsAsync == 0) {
        menuScreen = &mScreens[screen];
        for (i = 0; i < 8; i++) {
            files = &menuScreen->mMenuObjFiles[i];
            if (IsCellFileLoadedTwin(files) && cellId == files->mCellFile.mFileId) {
                return files;
            }
        }
        for (j = 0; j < 8; j++) {
            freeFiles = &menuScreen->mMenuObjFiles[j];
            if (!IsCellFileLoadedTwin(freeFiles)) {
                LoadBinaryFile(&freeFiles->mCellFile, cellId);
                LoadBinaryFile(&freeFiles->mAnimFile, animId);
                LoadBinaryFile(freeFiles, charId);
                LoadBinaryFile(&freeFiles->mPaletteFile, paletteId);
                data = freeFiles->mCharFile.GetRawData();
                DC_FlushRange(data, freeFiles->mCharFile.GetDataSize());
                menuScreen->mNextCharOffset =
                    menuScreen->mNextCharOffset + freeFiles->UploadChars(screen, 0, menuScreen->mNextCharOffset, 0);
                paletteSize = paletteCount * 0x20;
                DC_FlushRange(freeFiles->mPaletteFile.GetRawData(), paletteSize);
                menuScreen->mNextPaletteOffset =
                    menuScreen->mNextPaletteOffset +
                    freeFiles->UploadPalette(screen, 0, menuScreen->mNextPaletteOffset, paletteSize);
                freeFiles->UnloadCharFile();
                freeFiles->UnloadPaletteFile();
                return freeFiles;
            }
        }
    } else {
        asyncScreen = &mScreens[screen];
        for (k = 0; k < 8; k++) {
            loadedFiles = &asyncScreen->mMenuObjFiles[k];
            if (IsCellFileLoadedTwin(loadedFiles) && cellId == loadedFiles->mCellFile.mFileId) {
                return loadedFiles;
            }
        }
        nextFiles = asyncScreen->mMenuObjFiles;
        for (slot = 0; slot < 8; slot++, nextFiles++) {
            if (nextFiles->mCellFile.mFileLoadState == FILE_LOAD_NONE) {
                LoadBinaryFile(&nextFiles->mCellFile, cellId);
                LoadBinaryFile(&nextFiles->mAnimFile, animId);
                LoadBinaryFile(nextFiles, charId);
                LoadBinaryFile(&nextFiles->mPaletteFile, paletteId);
                mMenuObjLoadSlots[mMenuObjLoadCount] = slot;
                mMenuObjLoadCount = mMenuObjLoadCount + 1;
                mMenuObjLoadScreens[slot] = screen;
                mMenuObjLoadPaletteCounts[slot] = paletteCount;
                return nextFiles;
            }
        }
    }
    return NULL;
}

BOOL MenuManager::AdvanceMenuObjLoads() {
    s32 i;
    struct MenuScreenData *screens;
    s32 slot;
    struct MenuScreenData *menuScreen;
    struct ObjFiles *files;
    BOOL isCharLoaded;
    BOOL isPaletteLoaded;
    BOOL isCellLoaded;
    BOOL isAnimLoaded;
    void *data;

    i = 0;
    if (mMenuObjLoadCount > 0) {
        screens = mScreens;
        do {
            slot = mMenuObjLoadSlots[i];
            if (slot >= 0) {
                menuScreen = &screens[mMenuObjLoadScreens[slot]];
                files = &menuScreen->mMenuObjFiles[slot];
                if ((isCharLoaded = files->mCharFile.mFileLoadState == FILE_LOAD_LOADED) != 0 &&
                    (isPaletteLoaded = files->mPaletteFile.mFileLoadState == FILE_LOAD_LOADED) != 0 &&
                    (isCellLoaded = files->mCellFile.mFileLoadState == FILE_LOAD_LOADED) != 0 &&
                    (isAnimLoaded = files->mAnimFile.mFileLoadState == FILE_LOAD_LOADED) != 0) {
                    data = files->mCharFile.GetRawData();
                    DC_FlushRange(data, files->mCharFile.GetDataSize());
                    menuScreen->mNextCharOffset =
                        menuScreen->mNextCharOffset +
                        files->UploadChars(mMenuObjLoadScreens[slot], 0, menuScreen->mNextCharOffset, 0);
                    DC_FlushRange(files->mPaletteFile.GetRawData(), mMenuObjLoadPaletteCounts[slot] << 5);
                    menuScreen->mNextPaletteOffset =
                        menuScreen->mNextPaletteOffset + files->UploadPalette(mMenuObjLoadScreens[slot], 0,
                                                                              menuScreen->mNextPaletteOffset,
                                                                              mMenuObjLoadPaletteCounts[slot] << 5);
                    files->UnloadCharFile();
                    files->UnloadPaletteFile();
                    mMenuObjLoadSlots[i] = -1;
                } else {
                    return FALSE;
                }
            }
            i++;
        } while (i < mMenuObjLoadCount);
    }
    return TRUE;
}

COBJText *MenuManager::AddObjTextBox(s32 screen, s32 boxIndex, struct RectS32 *rect, s32 fontId) {
    COBJText *objText;
    struct OamReservation reserved;

    objText = mScreens[screen].mObjText;
    (screen == 0 ? gScreenOamBuffers : &gScreenOamBuffers[1])
        ->ReserveEntries(&reserved, NNSi_G2dCalcRequiredOBJ(rect->mWidth >> 3, rect->mHeight >> 3), 0);
    if (objText != NULL) {
        if (screen == 0) {
            InitObjTextBox(objText, boxIndex, 0, (reserved.mFirstOamIndex << 3) + 0x7000000, rect->mWidth >> 3,
                           rect->mHeight >> 3, rect->mX, rect->mY, (u32) mScreens[screen].mObjTextOffset >> 5, -1, 2,
                           0xe, fontId, 0, 0);
        } else {
            InitObjTextBox(objText, boxIndex, 1, (reserved.mFirstOamIndex << 3) + 0x7000400, rect->mWidth >> 3,
                           rect->mHeight >> 3, rect->mX, rect->mY, (u32) mScreens[screen].mObjTextOffset >> 5, -1, 2,
                           0xe, fontId, 0, 0);
        }
    }
    mScreens[screen].mObjTextOffset += (rect->mWidth >> 3) * (rect->mHeight >> 3) << 5;
    return objText;
}

CBGText *MenuManager::AddBgTextBox(s32 screen, s32 boxIndex, struct RectS32 *rect, s32 fontId) {
    CBGText *bgText;

    bgText = mScreens[screen].mBgText;
    if (bgText != NULL) {
        bgText->InitBox(boxIndex, rect->mWidth >> 3, rect->mHeight >> 3, rect->mX >> 3, rect->mY >> 3,
                        (u32) mScreens[screen].mBgTextOffset >> 5, -1, 2, 0xe, fontId, 0);
    }
    if (mAdvancesBgTextOffset == TRUE) {
        mScreens[screen].mBgTextOffset += (rect->mWidth >> 3) * (rect->mHeight >> 3) << 5;
    }
    return bgText;
}

static inline BOOL IsCellFileLoaded(struct ObjFiles *files) {
    return files->mCellFile.mFileLoadState == FILE_LOAD_LOADED;
}

struct ObjFiles *MenuManager::LoadObjFiles(s32 screen, s32 cellId, s32 animId, s32 charId, s32 paletteId,
                                           s32 paletteSpec, s32 isShared) {
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        struct MenuScreenData *menuScreen = &mScreens[screen];
        struct ObjFiles *files;
        u32 i;

        if (isShared != 0) {
            for (i = 0, files = menuScreen->mObjFiles; i < 0x18; i++, files++) {
                if (IsCellFileLoaded(files) && cellId == files->mCellFile.mFileId) {
                    return files;
                }
            }
        }
        for (i = 0, files = menuScreen->mObjFiles; i < 0x18; i++, files++) {
            if (!IsCellFileLoaded(files)) {
                LoadBinaryFile(&files->mCellFile, cellId);
                LoadBinaryFile(&files->mAnimFile, animId);
                LoadBinaryFile(files, charId);
                LoadBinaryFile(&files->mPaletteFile, paletteId);
                void *data = files->mCharFile.GetRawData();
                DC_FlushRange(data, files->mCharFile.GetDataSize());
                menuScreen->mObjFilesCharOffsets[i] = menuScreen->mNextCharOffset;
                menuScreen->mObjFilesPaletteOffsets[i] = menuScreen->mNextPaletteOffset;
                menuScreen->mNextCharOffset += files->UploadChars(screen, 0, menuScreen->mNextCharOffset, 0);
                if (paletteSpec >= 0x100) {
                    u32 packedSize = (paletteSpec & 0xf) * 0x20;
                    DC_FlushRange(files->mPaletteFile.GetRawData(), packedSize);
                    files->UploadPalette(screen, 0, ((paletteSpec & 0xf0) >> 4) * 0x20, packedSize);
                } else if (paletteSpec >= 0) {
                    s32 size = paletteSpec * 0x20;
                    DC_FlushRange(files->mPaletteFile.GetRawData(), size);
                    menuScreen->mNextPaletteOffset +=
                        files->UploadPalette(screen, 0, menuScreen->mNextPaletteOffset, size);
                } else {
                    s32 backSize = -paletteSpec * 0x20;
                    DC_FlushRange(files->mPaletteFile.GetRawData(), backSize);
                    menuScreen->mNextPaletteOffset -= -paletteSpec * 0x20;
                    menuScreen->mNextPaletteOffset +=
                        files->UploadPalette(screen, 0, menuScreen->mNextPaletteOffset, backSize);
                }
                files->UnloadCharFile();
                files->UnloadPaletteFile();
                return files;
            }
        }
    } else {
        struct MenuScreenData *asyncScreen = &mScreens[screen];
        struct ObjFiles *asyncFiles;
        u32 i;

        if (isShared != 0) {
            for (i = 0, asyncFiles = asyncScreen->mObjFiles; i < 0x18; i++, asyncFiles++) {
                if (IsCellFileLoaded(asyncFiles) && cellId == asyncFiles->mCellFile.mFileId) {
                    return asyncFiles;
                }
            }
        }
        for (i = 0, asyncFiles = asyncScreen->mObjFiles; i < 0x18; i++, asyncFiles++) {
            if (asyncFiles->mCellFile.mFileLoadState == FILE_LOAD_NONE) {
                LoadBinaryFile(&asyncFiles->mCellFile, cellId);
                LoadBinaryFile(&asyncFiles->mAnimFile, animId);
                LoadBinaryFile(asyncFiles, charId);
                LoadBinaryFile(&asyncFiles->mPaletteFile, paletteId);
                mPendingObjLoads[mObjLoadCount] = i;
                mObjLoadCount++;
                mObjLoadScreens[i] = screen;
                mObjLoadPaletteSpecs[i] = paletteSpec;
                return asyncFiles;
            }
        }
    }
    return NULL;
}

BOOL MenuManager::AdvanceObjLoads() {
    s32 i;
    struct MenuScreenData *screens;
    s32 doneMark;
    s32 slot;
    struct MenuScreenData *menuScreen;
    struct ObjFiles *files;
    BOOL isCharLoaded;
    BOOL isPaletteLoaded;
    BOOL isCellLoaded;
    BOOL isAnimLoaded;
    void *data;
    s32 paletteSpec;
    s32 count;
    s32 size;
    s32 paletteOffset;
    s32 paletteSize;

    i = 0;
    if (mObjLoadCount > 0) {
        screens = mScreens;
        doneMark = -1;
        do {
            slot = mPendingObjLoads[i];
            if (slot >= 0) {
                menuScreen = &screens[mObjLoadScreens[slot]];
                files = &menuScreen->mObjFiles[slot];
                if ((isCharLoaded = files->mCharFile.mFileLoadState == FILE_LOAD_LOADED) != 0 &&
                    (isPaletteLoaded = files->mPaletteFile.mFileLoadState == FILE_LOAD_LOADED) != 0 &&
                    (isCellLoaded = files->mCellFile.mFileLoadState == FILE_LOAD_LOADED) != 0 &&
                    (isAnimLoaded = files->mAnimFile.mFileLoadState == FILE_LOAD_LOADED) != 0) {
                    menuScreen->mObjFilesCharOffsets[slot] = menuScreen->mNextCharOffset;
                    menuScreen->mObjFilesPaletteOffsets[slot] = menuScreen->mNextPaletteOffset;
                    data = files->mCharFile.GetRawData();
                    DC_FlushRange(data, files->mCharFile.GetDataSize());
                    menuScreen->mNextCharOffset =
                        menuScreen->mNextCharOffset +
                        files->UploadChars(mObjLoadScreens[slot], 0, menuScreen->mNextCharOffset, 0);
                    paletteSpec = mObjLoadPaletteSpecs[slot];
                    if (paletteSpec >= 0x100) {
                        paletteOffset = (paletteSpec & 0xf0) >> 4 << 5;
                        menuScreen->mObjFilesPaletteOffsets[slot] = paletteOffset;
                        paletteSize = (u32) (paletteSpec << 0x1c) >> 0x17;
                        DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                        files->UploadPalette(mObjLoadScreens[slot], 0, paletteOffset, paletteSize);
                    } else if (paletteSpec >= 0) {
                        DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSpec << 5);
                        menuScreen->mNextPaletteOffset =
                            menuScreen->mNextPaletteOffset + files->UploadPalette(mObjLoadScreens[slot], 0,
                                                                                  menuScreen->mNextPaletteOffset,
                                                                                  mObjLoadPaletteSpecs[slot] << 5);
                    } else {
                        count = -paletteSpec;
                        size = count << 5;
                        DC_FlushRange(files->mPaletteFile.GetRawData(), size);
                        menuScreen->mNextPaletteOffset = menuScreen->mNextPaletteOffset - (count << 5);
                        menuScreen->mNextPaletteOffset =
                            menuScreen->mNextPaletteOffset +
                            files->UploadPalette(mObjLoadScreens[slot], 0, menuScreen->mNextPaletteOffset, size);
                    }
                    files->UnloadCharFile();
                    files->UnloadPaletteFile();
                    mPendingObjLoads[i] = doneMark;
                } else {
                    return FALSE;
                }
            }
            i++;
        } while (i < mObjLoadCount);
    }
    return TRUE;
}
