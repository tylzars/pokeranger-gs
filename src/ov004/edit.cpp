#include "ov004/exp_heap.h"
#include "ov004/dispcnt_window.h"
#include "ov004/ap_list.h"
#include "ov004/edit_keyboard.h"
#include "ov004/edit.h"
#include "ov004/application.h"
#include "ov004/ap_store.h"
#include "ov004/nce_oam.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/string_length.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227e698.h"
#include "ov004/jb3_list.h"
#include "ov004/connect_message.h"
#include "ov004/sub_screen_message.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/code_0227fe90.h"
#include "ov004/message_box.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "sprite_animation_control.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void CreateEdit(void) {
    OamEntry *oamEntry;
    u8 subScreenMessages[2] = {WIFI_MSG_ENTER_SSID, WIFI_MSG_ENTER_WEP_KEY};
    s32 secondaryPairFirst;
    s32 secondaryPairSecond;

    gEdit = (Edit *) AllocZeroedExpHeapBlock(sizeof(*gEdit), 4);
    GetSecondaryMenuPair(&secondaryPairFirst, &secondaryPairSecond);
    if (secondaryPairFirst == 0) {
        CopyApWorkSsid(gEdit->mText);
        gEdit->mCharCount = GetStringLengthWithLimit(gEdit->mText, EDIT_TEXT_MAX_CHARS);
    }
    LoadEditFilesAndSetBgCnt();
    LoadHlScr(secondaryPairFirst + 9);
    if (secondaryPairSecond == 1) {
        ShowSubScreenMessage(WIFI_MSG_WEP_KEY_NEEDED, -1, 0);
    } else {
        ShowSubScreenMessage(subScreenMessages[secondaryPairFirst], -1, 0);
    }
    CreateObjectsForMenuPair(2);
    gEdit->mBgTextCanvas = InitBgTextCanvas(0, 0);
    gEdit->mOamEntry = CreateOamEntryFromNceImage(0, 0x3e);
    oamEntry = gEdit->mOamEntry;
    oamEntry->mAttr2 = (oamEntry->mAttr2 & ~0xc00) | 0xc00;
    PlaceEditTextCursor();
    PrintEditText();
    SetUpdateFunction(StartEditFadeIn);
}

const u16 gEditCharSize[2] = {0xe, 0x10};

void LoadEditFilesAndSetBgCnt(void) {
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Edit.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartEditFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateEditFadeIn);
}

void UpdateEditFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateEditKeyboard();
        StartSoundSeq(SOUND_SEQ_KEYBOARD_IN);
        if (gEdit->mCharCount == 0) {
            SetEditKeyboardRemoveCharEnabled(0);
        }
        if (gEdit->mCharCount == EDIT_TEXT_MAX_CHARS) {
            SetEditKeyboardAddCharEnabled(0);
        }
        SetUpdateFunction(UpdateEditKeyboardIn);
    }
}

void UpdateEditKeyboardIn(void) {
    if (GetEditKeyboardInput() != EDIT_KEYBOARD_INPUT_NOT_READY) {
        SetUpdateFunction(UpdateEdit);
    }
}

void UpdateEdit(void) {
    UpdateEditInput();
    UpdateEditNop();
}

void UpdateEditInput(void) {
    int keyboardInput;
    Edit *edit;
    keyboardInput = GetEditKeyboardInput();
    switch (keyboardInput) {
        case EDIT_KEYBOARD_INPUT_REMOVE_CHAR:
            edit = gEdit;
            if (edit->mCharCount != 0) {
                StartSoundSeq(SOUND_SEQ_KEY_REMOVE);
                edit = gEdit;
                edit->mCharCount = edit->mCharCount - 1;
                edit = gEdit;
                edit->mText[edit->mCharCount] = 0;
                if (gEdit->mCharCount == 0) {
                    SetEditKeyboardRemoveCharEnabled(0);
                }
                SetEditKeyboardAddCharEnabled(1);
            }
            break;
        case EDIT_KEYBOARD_INPUT_CANCEL:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            gEdit->mResult = EDIT_RESULT_CANCELED;
            SetUpdateFunction(StartEditClose);
            return;
        case EDIT_KEYBOARD_INPUT_OK:
            if (IsEditTextValid() != FALSE) {
                StartSoundSeq(SOUND_SEQ_DECIDE);
                gEdit->mResult = EDIT_RESULT_CONFIRMED;
            } else {
                gEdit->mResult = EDIT_RESULT_INVALID;
                StartSoundSeq(SOUND_SEQ_ERROR);
            }
            gEdit->mOamEntry->mAttr01 =
                (gEdit->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
            SetUpdateFunction(StartEditClose);
            return;
        case 0:
            break;
        case EDIT_TEXT_GLYPH_SPACE:
        default:
            edit = gEdit;
            if (edit->mCharCount != EDIT_TEXT_MAX_CHARS) {
                StartSoundSeq(SOUND_SEQ_KEY_INPUT);
                edit = gEdit;
                edit->mText[edit->mCharCount] = keyboardInput;
                edit = gEdit;
                edit->mCharCount = edit->mCharCount + 1;
                SetEditKeyboardRemoveCharEnabled(1);
                if (gEdit->mCharCount == EDIT_TEXT_MAX_CHARS) {
                    SetEditKeyboardAddCharEnabled(0);
                }
            }
            break;
    }
    PrintEditText();
    PlaceEditTextCursor();
}

void UpdateEditNop(void) {}

void StartEditClose(void) {
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateEditFadeOut);
}

void UpdateEditFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartEditKeyboardSlideOut();
        StartSoundSeq(SOUND_SEQ_KEYBOARD_OUT);
        SetUpdateFunction(UpdateEditKeyboardOut);
    }
}

void UpdateEditKeyboardOut(void) {
    s32 hasKeyboard;
    s32 result;
    s32 messageIds[2] = {WIFI_MSG_ASK_SETTINGS_CORRECT, WIFI_MSG_ASK_SAVE_SETTINGS};
    s32 secondaryPairSecond;

    hasKeyboard = HasEditKeyboard();
    if (hasKeyboard != 0) {
        return;
    }
    result = gEdit->mResult;
    if (result == EDIT_RESULT_CANCELED) {
        SetUpdateFunction(UpdateEditRelease);
        return;
    }
    if (result == EDIT_RESULT_INVALID) {
        CreateMessageBox(WIFI_MSG_INVALID_SETTINGS, 3, 1, -1, 0);
        SetUpdateFunction(UpdateEditInvalidMessageResult);
        return;
    }
    GetSecondaryMenuPair(NULL, &secondaryPairSecond);
    CreateMessageBox(messageIds[secondaryPairSecond], 2, 1, -1, 0);
    SetUpdateFunction(UpdateEditMessageResult);
}

void UpdateEditRelease(void) {
    s32 secondaryPairFirst;
    s32 secondaryPairSecond;

    HideSubScreenMessage();
    DeleteOamEntry(gEdit->mOamEntry);
    ReleaseBgTextCanvasOfScreen(0);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    GetSecondaryMenuPair(&secondaryPairFirst, &secondaryPairSecond);
    if (secondaryPairSecond == 0) {
        SetPrimaryMenuPair(2, 1);
        SetSecondaryMenuPair(0, secondaryPairFirst);
        SetUpdateFunction(CreateJb3List);
    } else if (gEdit->mResult == EDIT_RESULT_CANCELED) {
        SetPrimaryMenuPair(0, 1);
        SetSecondaryMenuPair(1, 0);
        SetUpdateFunction(CreateApList);
    } else {
        SetPrimaryMenuPair(0, 0);
        SetSecondaryMenuPair(0, 1);
        SetUpdateFunction(SetupConnectMessage);
    }
    FreeExpHeapBlockAndClearPointer(&gEdit);
}

struct EditCharRect : TextRect {
    EditCharRect() {
        TextRect *rect = this;
        rect->mY = 0;
        rect->mWidth = 0;
        rect->mHeight = 0;
        rect->mX = 0;
    }
};

void PrintEditText(void) {
    s32 column;
    s32 i;
    EditCharRect charRect;
    struct KeyText charText;

    charRect.mY = gEditLineY[0];
    charRect.mWidth = gEditCharSize[0];
    charRect.mHeight = gEditCharSize[1];
    ClearBgTextCanvas(gEdit->mBgTextCanvas, 0);
    charText.mTerminator = 0;
    for (i = 0, column = 0; i < EDIT_TEXT_MAX_CHARS; i++, column++) {
        if (i == 0x10) {
            column = 0;
            charRect.mY = gEditLineY[1];
        }
        if (gEdit->mText[i] == ' ') {
            charText.mChar = EDIT_TEXT_GLYPH_SPACE;
        } else {
            charText.mChar = gEdit->mText[i];
        }
        charRect.mX = gEditColumnX[column];
        DrawCanvasTextRect(&gEdit->mBgTextCanvas->mCanvas, charRect.mX, charRect.mY, charRect.mWidth, charRect.mHeight,
                           2, (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER), &charText);
    }
    RequestBgTextCanvasUpload(gEdit->mBgTextCanvas);
}

void PlaceEditTextCursor(void) {
    u32 charCount;
    OamEntry *oamEntry;
    s32 line;
    s32 column;

    charCount = gEdit->mCharCount;
    oamEntry = gEdit->mOamEntry;
    column = charCount & 0xf;
    line = (s32) charCount >> 4;
    if (charCount >= sizeof(gEdit->mText)) {
        line = 1;
        column = 0xf;
    }
    SetOamPosition(oamEntry, gEditColumnX[column], gEditLineY[line]);
}

void UpdateEditMessageResult(void) {
    gEdit->mResult = GetMessageBoxResult();
    switch (gEdit->mResult) {
        case EDIT_RESULT_CANCELED:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case EDIT_RESULT_CONFIRMED:
            StartSoundSeq(SOUND_SEQ_CONFIRM);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateEditMessageClose);
}

void UpdateEditMessageClose(void) {
    void (*storeFuncs[2])(const u8 *) = {StoreApWorkSsid, StoreApWorkWepKey};
    s32 secondaryPairFirst;

    if (IsMessageBoxOpen() != FALSE) {
        return;
    }
    if (gEdit->mResult == EDIT_RESULT_CANCELED) {
        gEdit->mOamEntry->mAttr01 = gEdit->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
        SetUpdateFunction(UpdateEditFadeIn);
    } else {
        GetSecondaryMenuPair(&secondaryPairFirst, NULL);
        storeFuncs[secondaryPairFirst](gEdit->mText);
        SetUpdateFunction(UpdateEditRelease);
    }
}

const u8 gEditLineY[2] = {0x20, 0x31};
const u8 gEditColumnX[16] = {8,    0x17, 0x26, 0x35, 0x44, 0x53, 0x62, 0x71,
                             0x80, 0x8f, 0x9e, 0xad, 0xbc, 0xcb, 0xda, 0xe9};
Edit *gEdit;

BOOL IsEditTextValid(void) {
    s32 textLength;
    s32 charIndex;
    u8 charValue;
    s32 secondaryPairFirst;
    s32 secondaryPairSecond;

    GetSecondaryMenuPair(&secondaryPairFirst, &secondaryPairSecond);
    if (secondaryPairSecond == 1) {
        ShowSubScreenMessage(WIFI_MSG_WEP_KEY_NEEDED, -1, 0);
    }
    GetSecondaryMenuPair(&secondaryPairFirst, &secondaryPairSecond);
    if (secondaryPairFirst == 0) {
        return gEdit->mText[0] != 0;
    }
    if (secondaryPairSecond == 1 && gEdit->mText[0] == 0) {
        return FALSE;
    }
    textLength = GetStringLengthWithLimit(gEdit->mText, EDIT_TEXT_MAX_CHARS);
    switch (textLength) {
        case 0:
        case 5:
        case 0xd:
        case 0x10:
            return TRUE;
        case 0xa:
        case 0x1a:
        case 0x20:
            for (charIndex = 0; charIndex < textLength; charIndex++) {
                charValue = gEdit->mText[charIndex];
                if ((charValue < 0x30 || charValue > 0x39) && (charValue < 0x41 || charValue > 0x46) &&
                    (charValue < 0x61 || charValue > 0x66)) {
                    return FALSE;
                }
            }
            return TRUE;
    }
    return FALSE;
}

void UpdateEditInvalidMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateEditInvalidMessageClose);
    }
}

void UpdateEditInvalidMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        gEdit->mOamEntry->mAttr01 = gEdit->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
        SetUpdateFunction(UpdateEditFadeIn);
    }
}
