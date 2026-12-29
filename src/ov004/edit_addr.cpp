#include "ov004/edit.h"
#include "ov004/edit_addr.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/application.h"
#include "ov004/connect_error.h"
#include "ov004/ap_store.h"
#include "ov004/nce_oam.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/exp_heap.h"
#include "ov004/dispcnt_window.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/edit_addr_keyboard_first_row.h"
#include "ov004/setting_list.h"
#include "ov004/sub_screen_message.h"
#include "ov004/message_box.h"
#include "address_check.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "cpu_byte_fill_copy.h"
#include "memory_copy_fill_and_search.h"
#include "number_parse_and_decimal_digits.h"
#include "sprite_animation_control.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

u8 gEditAddrZeroGroupText[4] = "  0";

void CreateEditAddr(void) {
    void (*textFuncs[5])(char *) = {FormatApWorkIpText, FormatApWorkNetmaskText, FormatApWorkGatewayText,
                                    FormatApWorkDnsFirstText, FormatApWorkDnsSecondText};
    u8 subScreenMessageIndices[5] = {WIFI_MSG_ENTER_IP_ADDRESS, WIFI_MSG_ENTER_SUBNET_MASK, WIFI_MSG_ENTER_GATEWAY,
                                     WIFI_MSG_ENTER_PRIMARY_DNS, WIFI_MSG_ENTER_SECONDARY_DNS};
    s32 secondaryPairFirst;

    gEditAddr = (EditAddr *) AllocZeroedExpHeapBlock(sizeof(*gEditAddr), 4);
    GetScreenArgs(&secondaryPairFirst, NULL);
    textFuncs[secondaryPairFirst]((char *) gEditAddr->mText);
    EditAddr *editAddr = gEditAddr;
    if (memcmp(editAddr->mText, gEditAddrZeroGroupText, 3) != 0) {
        editAddr->mGroupIndex = EDIT_ADDR_LAST_GROUP;
    } else {
        MI_CpuFill8(editAddr->mText, 0, 0xc);
        gEditAddr->mGroupIndex = 0;
    }
    LoadEditAddrFilesAndSetBgCnt();
    LoadHlScr(secondaryPairFirst + 0xb);
    ShowSubScreenMessage(subScreenMessageIndices[secondaryPairFirst], -1, 0);
    CreateObjectsForMenuPair(2);
    gEditAddr->mBgTextCanvas = InitBgTextCanvas(0, 0);
    gEditAddr->mOamEntry = CreateOamEntryFromNceImage(0, 0x3f);
    gEditAddr->mOamEntry->mAttr2 = (gEditAddr->mOamEntry->mAttr2 & ~0xc00) | 0xc00;
    PlaceEditAddrGroupOam();
    PrintEditAddrText();
    SetUpdateFunction(StartEditAddrFadeIn);
}

EditAddr *gEditAddr;

void LoadEditAddrFilesAndSetBgCnt(void) {
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4EditAddr.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartEditAddrFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateEditAddrFadeIn);
}

void UpdateEditAddrFadeIn(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), checkResult == 0)) {
        CreateEditAddrKeyboard();
        StartSoundSeq(SOUND_SEQ_KEYBOARD_IN);
        if (gEditAddr->mGroupIndex == 0) {
            SetEditAddrKeyboardRemoveCharEnabled(0);
            SetEditAddrKeyboardNextGroupEnabled(0);
        } else {
            checkResult = IsEditAddrGroupFull(0x1a);
            if (checkResult != 0) {
                SetEditAddrKeyboardAddCharEnabled(0);
            }
            SetEditAddrKeyboardNextGroupEnabled(0);
        }
        SetUpdateFunction(UpdateEditAddrKeyboardIn);
    }
}

void UpdateEditAddrKeyboardIn(void) {
    if (GetEditAddrKeyboardInput() != EDIT_ADDR_KEYBOARD_INPUT_NOT_READY) {
        SetUpdateFunction(UpdateEditAddr);
    }
}

void UpdateEditAddr(void) {
    UpdateEditAddrInput();
    UpdateEditAddrNop();
}

void UpdateEditAddrInput(void) {
    s32 keyboardInput;

    keyboardInput = GetEditAddrKeyboardInput();
    switch (keyboardInput) {
        case EDIT_ADDR_KEYBOARD_INPUT_NONE:
            return;
        case EDIT_ADDR_KEYBOARD_INPUT_REMOVE_CHAR:
            if (gEditAddr->mGroupIndex != 0 || gEditAddr->mText[2] != 0) {
                StartSoundSeq(SOUND_SEQ_KEY_REMOVE);
                if (gEditAddr->mText[gEditAddr->mGroupIndex * 3 + 2] == 0) {
                    gEditAddr->mGroupIndex--;
                }
                MI_CpuFill8(&gEditAddr->mText[gEditAddr->mGroupIndex * 3], 0, 3);
                if (gEditAddr->mGroupIndex == 0 && gEditAddr->mText[2] == 0) {
                    SetEditAddrKeyboardRemoveCharEnabled(0);
                }
                SetEditAddrKeyboardAddCharEnabled(1);
                SetEditAddrKeyboardNextGroupEnabled(0);
            }
            break;
        case EDIT_ADDR_KEYBOARD_INPUT_NEXT_GROUP:
            if (gEditAddr->mGroupIndex < EDIT_ADDR_LAST_GROUP &&
                gEditAddr->mText[gEditAddr->mGroupIndex * 3 + 2] != 0) {
                StartSoundSeq(SOUND_SEQ_KEY_INPUT);
                gEditAddr->mGroupIndex++;
                SetEditAddrKeyboardNextGroupEnabled(0);
            }
            break;
        case EDIT_ADDR_KEYBOARD_INPUT_CANCEL:
            gEditAddr->mResult = EDIT_RESULT_CANCELED;
            StartSoundSeq(SOUND_SEQ_CANCEL);
            SetUpdateFunction(StartEditAddrClose);
            return;
        case EDIT_ADDR_KEYBOARD_INPUT_OK:
            if (IsEditAddrTextValid() != FALSE) {
                StartSoundSeq(SOUND_SEQ_DECIDE);
                gEditAddr->mResult = EDIT_RESULT_CONFIRMED;
            } else {
                gEditAddr->mResult = EDIT_RESULT_INVALID;
                StartSoundSeq(SOUND_SEQ_ERROR);
            }
            gEditAddr->mGroupIndex = EDIT_ADDR_LAST_GROUP;
            gEditAddr->mOamEntry->mAttr01 =
                (gEditAddr->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
            PlaceEditAddrGroupOam();
            WriteEditAddrGroupPadding();
            SetUpdateFunction(StartEditAddrClose);
            return;
        default:
            if (gEditAddr->mGroupIndex != EDIT_ADDR_LAST_GROUP || IsEditAddrGroupFull(0x1a) == FALSE) {
                StartSoundSeq(SOUND_SEQ_KEY_INPUT);
                u8 *text = gEditAddr->mText;
                s32 groupOffset = gEditAddr->mGroupIndex * 3;
                if (text[groupOffset + 2] == 0) {
                    text[groupOffset + 2] = keyboardInput;
                } else if (text[groupOffset + 1] == 0) {
                    text[groupOffset + 1] = text[groupOffset + 2];
                    text[groupOffset + 2] = keyboardInput;
                    if (IsEditAddrGroupFull(0x1a) != 0 && gEditAddr->mGroupIndex < EDIT_ADDR_LAST_GROUP) {
                        gEditAddr->mGroupIndex++;
                    }
                } else {
                    text[groupOffset] = text[groupOffset + 1];
                    text[groupOffset + 1] = text[groupOffset + 2];
                    text[groupOffset + 2] = keyboardInput;
                    if (gEditAddr->mGroupIndex < EDIT_ADDR_LAST_GROUP) {
                        gEditAddr->mGroupIndex++;
                    }
                }
                SetEditAddrKeyboardRemoveCharEnabled(1);
                if (gEditAddr->mGroupIndex < EDIT_ADDR_LAST_GROUP) {
                    SetEditAddrKeyboardNextGroupEnabled(1);
                } else {
                    SetEditAddrKeyboardNextGroupEnabled(0);
                }
                if (gEditAddr->mGroupIndex == EDIT_ADDR_LAST_GROUP && IsEditAddrGroupFull(0x1a) != FALSE) {
                    SetEditAddrKeyboardAddCharEnabled(0);
                }
            }
            break;
    }
    PrintEditAddrText();
    PlaceEditAddrGroupOam();
}

BOOL IsEditAddrGroupFull(s32 groupLimit) {
    u8 groupText[4];
    u8 *group;
    u8 *text;
    s32 charIndex;
    u8 firstChar;
    text = gEditAddr->mText;
    group = text + gEditAddr->mGroupIndex * 3;
    firstChar = *group;
    if (firstChar != 0 && firstChar != 0x20) {
        return TRUE;
    }
    MI_CpuCopy8(group, groupText, 3);
    groupText[3] = 0;
    group = groupText;
    for (charIndex = 0; charIndex < 3; charIndex++) {
        if (*group != 0) {
            break;
        }
        *group = 0x20;
        group++;
    }
    if (StrtolBase10((const char *) groupText) >= groupLimit) {
        return TRUE;
    }
    return FALSE;
}

void UpdateEditAddrNop(void) {}

void StartEditAddrClose(void) {
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateEditAddrSlideOut);
}

void UpdateEditAddrSlideOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartEditAddrKeyboardSlideOut();
        StartSoundSeq(SOUND_SEQ_KEYBOARD_OUT);
        SetUpdateFunction(UpdateEditAddrResult);
    }
}

void UpdateEditAddrResult(void) {
    BOOL hasKeyboard;
    s32 result;

    hasKeyboard = HasEditAddrKeyboard();
    if (hasKeyboard != FALSE) {
        return;
    }
    result = gEditAddr->mResult;
    if (result == EDIT_RESULT_CANCELED) {
        SetUpdateFunction(ReleaseEditAddr);
        return;
    }
    if (result == EDIT_RESULT_INVALID) {
        CreateMessageBox(WIFI_MSG_INVALID_SETTINGS, 3, 1, -1, 0);
        SetUpdateFunction(UpdateEditAddrInvalidMessageResult);
        return;
    }
    CreateMessageBox(WIFI_MSG_ASK_SETTINGS_CORRECT, 2, 1, -1, 0);
    SetUpdateFunction(UpdateEditAddrMessageResult);
}

void ReleaseEditAddr(void) {
    s32 secondaryPair;

    HideSubScreenMessage();
    DeleteOamEntry(gEditAddr->mOamEntry);
    ReleaseBgTextCanvasOfScreen(0);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    GetScreenArgs(&secondaryPair, NULL);
    if (secondaryPair >= 3) {
        secondaryPair++;
    }
    SetPrimaryMenuPair(2, 1);
    SetScreenArgs(0, secondaryPair + 3);
    SetUpdateFunction(CreateSettingList);
    FreeExpHeapBlockAndClearPointer(&gEditAddr);
}

void PrintEditAddrText(void) {
    OriginSizeRect charRect = {0, 0x29, gEditAddrCharSize[0], gEditAddrCharSize[1]};
    u16 charText[2];
    struct BgTextCanvas *textCanvas;
    s32 charIndex;
    s32 charXPosition;
    const u8 *charX;

    textCanvas = gEditAddr->mBgTextCanvas;
    ClearBgTextCanvas(textCanvas, 0);
    charX = gEditAddrCharX[0];
    charText[1] = 0;
    for (charIndex = 0; charIndex < 0xc; charIndex++) {
        charText[0] = gEditAddr->mText[charIndex];
        charXPosition = *charX++;
        charRect.mX = charXPosition;
        DrawCanvasTextRect(&gEditAddr->mBgTextCanvas->mCanvas, charXPosition, charRect.mY, charRect.mWidth,
                           charRect.mHeight, 2, (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER), charText);
    }
    RequestBgTextCanvasUpload(gEditAddr->mBgTextCanvas);
}

void PlaceEditAddrGroupOam(void) {
    s32 groupIndex;

    groupIndex = gEditAddr->mGroupIndex;
    if (groupIndex > EDIT_ADDR_LAST_GROUP) {
        groupIndex = EDIT_ADDR_LAST_GROUP;
    }
    SetOamPosition(gEditAddr->mOamEntry, gEditAddrCharX[0][groupIndex * 3 + 2], 0x28);
}

void UpdateEditAddrMessageResult(void) {
    gEditAddr->mResult = GetMessageBoxResult();
    switch (gEditAddr->mResult) {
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
    SetUpdateFunction(UpdateEditAddrMessageClose);
}

void UpdateEditAddrMessageClose(void) {
    EditAddrTextFuncs storeFuncs = {{(void (*)(u8 *)) StoreApWorkIpText, (void (*)(u8 *)) StoreApWorkNetmaskText,
                                     (void (*)(u8 *)) StoreApWorkGatewayText, (void (*)(u8 *)) StoreApWorkDnsFirstText,
                                     (void (*)(u8 *)) StoreApWorkDnsSecondText}};
    s32 secondaryPairFirst;
    if (IsMessageBoxOpen() == FALSE) {
        if (gEditAddr->mResult == EDIT_RESULT_CANCELED) {
            gEditAddr->mOamEntry->mAttr01 = gEditAddr->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
            SetUpdateFunction(UpdateEditAddrFadeIn);
            return;
        }
        GetScreenArgs(&secondaryPairFirst, NULL);
        storeFuncs.mFuncs[secondaryPairFirst](gEditAddr->mText);
        SetUpdateFunction(ReleaseEditAddr);
    }
}

const u16 gEditAddrCharSize[2] = {0xb, 0x10};

void WriteEditAddrGroupPadding(void) {
    u8 *group;
    s32 groupCounter;
    s32 charIndex;

    for (groupCounter = 0; groupCounter < 4; groupCounter++) {
        group = gEditAddr->mText + groupCounter * 3;
        for (charIndex = 0; charIndex < 3; charIndex++) {
            if (group[charIndex] != 0x30 && group[charIndex] != 0x20 && group[charIndex] != 0) {
                break;
            }
            group[charIndex] = charIndex == 2 ? 0x30 : 0x20;
        }
    }
    PrintEditAddrText();
}

BOOL IsEditAddrTextValid(void) {
    s32 partIndex = 0;
    s32 zeroSeen;
    u8 groupMax[4] = "255";
    s32 secondaryPair;
    u8 addressBytes[4];
    u8 *group;
    s32 positionIndex;

    for (; partIndex < 4; partIndex++) {
        group = gEditAddr->mText + partIndex * 3;
        if (group[0] != 0x20) {
            for (positionIndex = 0; positionIndex < 3; positionIndex++) {
                if (group[positionIndex] > groupMax[positionIndex]) {
                    return FALSE;
                }
                if (group[positionIndex] < groupMax[positionIndex]) {
                    break;
                }
            }
        }
    }
    ParseAddressText((char *) gEditAddr->mText, addressBytes);
    GetScreenArgs(&secondaryPair, NULL);
    if (secondaryPair == 1) {
        zeroSeen = 0;
        for (partIndex = 0; partIndex < 4; partIndex++) {
            for (positionIndex = 0; positionIndex < 8; positionIndex++) {
                if (zeroSeen != 0) {
                    if ((addressBytes[partIndex] & (1 << (7 - positionIndex))) != 0) {
                        return FALSE;
                    }
                } else if ((addressBytes[partIndex] & (1 << (7 - positionIndex))) == 0) {
                    zeroSeen = 1;
                }
            }
        }
        return TRUE;
    }
    return DWC_BACKUPlCheckAddress(addressBytes) != FALSE;
}

void UpdateEditAddrInvalidMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateEditAddrInvalidMessageClose);
    }
}

void UpdateEditAddrInvalidMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        gEditAddr->mOamEntry->mAttr01 = gEditAddr->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
        SetUpdateFunction(UpdateEditAddrFadeIn);
    }
}
