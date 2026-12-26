#include "ov004/code_0228727c.h"
#include "ov004/code_0227e120.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02296694.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298158.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "code_02075988.h"
#include "ov004/code_02287dbc.h"
#include "ov004/code_0227e2c4.h"
#include "code_02090ba8.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_0227da14.h"
#include "ov004/task_input.h"
#include "code_022746e0.h"

u8 gEditAddrZeroGroupText[4] = "  0";

// non-matching: order
void CreateEditAddr(void) {
    EditAddr *a;
    void (*b12[5])(char *) = {FormatApWorkIpText, FormatApWorkNetmaskText, FormatApWorkGatewayText,
                              FormatApWorkDnsFirstText, FormatApWorkDnsSecondText};
    u8 b4[5] = {0x3f, 0x40, 0x41, 0x42, 0x43};
    s32 b0;

    gEditAddr = (EditAddr *) AllocZeroedExpHeapBlock(0x18, 4);
    GetSecondaryMenuPair(&b0, 0);
    b12[b0]((char *) gEditAddr->mText);
    a = gEditAddr;
    if (memcmp(a->mText, gEditAddrZeroGroupText, 3) != 0) {
        a->mGroupIndex = 3;
    } else {
        MI_CpuFill8(a->mText, 0, 0xc);
        gEditAddr->mGroupIndex = 0;
    }
    LoadEditAddrFilesAndSetBgCnt();
    LoadHlScr(b0 + 0xb);
    ShowSubScreenMessage(b4[b0], -1, 0);
    CreateObjectsForMenuPair(2);
    gEditAddr->mBgTextCanvas = InitBgTextCanvas(0, 0);
    gEditAddr->mOamEntry = CreateOamEntryFromNceImage(0, 0x3f);
    gEditAddr->mOamEntry->mAttr2 = (gEditAddr->mOamEntry->mAttr2 & ~0xc00) | 0xc00;
    PlaceEditAddrGroupOam();
    PrintEditAddrText();
    SetUpdateFunction(StartEditAddrFadeIn);
}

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
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateEditAddrFadeIn);
}

EditAddr *gEditAddr;

u8 GetEditAddrKeyboardInput(void);
void UpdateEditAddr(void);
void SetEditAddrKeyboardAddCharEnabled(u8 canAdd);
void StartSoundSeq(u32 index);
void SetEditAddrKeyboardRemoveCharEnabled(u8 canRemove);
BOOL IsEditAddrGroupFull(s32 groupLimit);
void SetEditAddrKeyboardNextGroupEnabled(u8 canNextGroup);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void CreateEditAddrKeyboard(void);
extern struct EditAddr *gEditAddr;

void UpdateEditAddrFadeIn(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if ((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(0), checkResult == 0)) {
        CreateEditAddrKeyboard();
        StartSoundSeq(0x14);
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
    s32 v1;

    v1 = GetEditAddrKeyboardInput();
    switch (v1) {
        case 0:
            return;
        case 0x10:
            if (gEditAddr->mGroupIndex != 0 || gEditAddr->mText[2] != 0) {
                StartSoundSeq(3);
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
        case 0x11:
            if (gEditAddr->mGroupIndex < 3 && gEditAddr->mText[gEditAddr->mGroupIndex * 3 + 2] != 0) {
                StartSoundSeq(1);
                gEditAddr->mGroupIndex++;
                SetEditAddrKeyboardNextGroupEnabled(0);
            }
            break;
        case 0x12:
            gEditAddr->mResult = 0;
            StartSoundSeq(7);
            SetUpdateFunction(StartEditAddrClose);
            return;
        case 0x13:
            if (IsEditAddrTextValid() != 0) {
                StartSoundSeq(6);
                gEditAddr->mResult = 1;
            } else {
                gEditAddr->mResult = 2;
                StartSoundSeq(9);
            }
            gEditAddr->mGroupIndex = 3;
            gEditAddr->mOamEntry->mAttr01 = (gEditAddr->mOamEntry->mAttr01 & 0xc1fffcff) | 0x200;
            PlaceEditAddrGroupOam();
            WriteEditAddrGroupPadding();
            SetUpdateFunction(StartEditAddrClose);
            return;
        default:
            if (gEditAddr->mGroupIndex != 3 || IsEditAddrGroupFull(0x1a) == 0) {
                u8 *v2;
                s32 v3;
                StartSoundSeq(1);
                v2 = gEditAddr->mText;
                v3 = gEditAddr->mGroupIndex * 3;
                if (v2[v3 + 2] == 0) {
                    v2[v3 + 2] = v1;
                } else if (v2[v3 + 1] == 0) {
                    v2[v3 + 1] = v2[v3 + 2];
                    v2[v3 + 2] = v1;
                    if (IsEditAddrGroupFull(0x1a) != 0 && gEditAddr->mGroupIndex < 3) {
                        gEditAddr->mGroupIndex++;
                    }
                } else {
                    v2[v3] = v2[v3 + 1];
                    v2[v3 + 1] = v2[v3 + 2];
                    v2[v3 + 2] = v1;
                    if (gEditAddr->mGroupIndex < 3) {
                        gEditAddr->mGroupIndex++;
                    }
                }
                SetEditAddrKeyboardRemoveCharEnabled(1);
                if (gEditAddr->mGroupIndex < 3) {
                    SetEditAddrKeyboardNextGroupEnabled(1);
                } else {
                    SetEditAddrKeyboardNextGroupEnabled(0);
                }
                if (gEditAddr->mGroupIndex == 3 && IsEditAddrGroupFull(0x1a) != 0) {
                    SetEditAddrKeyboardAddCharEnabled(0);
                }
            }
            break;
    }
    PrintEditAddrText();
    PlaceEditAddrGroupOam();
}

extern struct EditAddr *gEditAddr;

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
        return 1;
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
    if (StrtolBase10(groupText) >= groupLimit) {
        return 1;
    }
    return 0;
}

void UpdateEditAddrNop(void) {}

void StartEditAddrClose(void) {
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateEditAddrSlideOut);
}

void UpdateEditAddrSlideOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartEditAddrKeyboardSlideOut();
    StartSoundSeq(0x15);
    SetUpdateFunction(UpdateEditAddrResult);
}

void UpdateEditAddrResult(void) {
    s32 v1;
    s32 v2;

    v1 = HasEditAddrKeyboard();
    if (v1 != 0) {
        return;
    }
    v2 = gEditAddr->mResult;
    if (v2 == 0) {
        SetUpdateFunction(ReleaseEditAddr);
        return;
    }
    if (v2 == 2) {
        CreateMessageBox(6, 3, 1, -1, 0);
        SetUpdateFunction(UpdateEditAddrInvalidMessageResult);
        return;
    }
    CreateMessageBox(0x47, 2, 1, -1, 0);
    SetUpdateFunction(UpdateEditAddrMessageResult);
}

const u8 gEditAddrCharX[4][3] = {{0x31, 0x3d, 0x49}, {0x5a, 0x66, 0x72}, {0x83, 0x8f, 0x9b}, {0xac, 0xb8, 0xc4}};

EditAddr *gEditAddr;

void ReleaseEditAddr(void) {
    s32 b0;

    HideSubScreenMessage();
    DeleteOamEntry(gEditAddr->mOamEntry);
    ReleaseBgTextCanvasOfScreen(0);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    GetSecondaryMenuPair(&b0, 0);
    if (b0 >= 3) {
        b0++;
    }
    SetPrimaryMenuPair(2, 1);
    SetSecondaryMenuPair(0, b0 + 3);
    SetUpdateFunction(CreateJb3List);
    FreeExpHeapBlockAndClearPointer(&gEditAddr);
}

// non-matching: order
void PrintEditAddrText(void) {
    s32 w = 0xb;
    s32 h = 0x10;
    OriginSizeRect b20 = {0, 0x29, w, h};
    u16 b16[2];
    struct Unkov004_02296dfc *v4;
    s32 v1;
    s32 v3;
    const u8 *v2;

    v4 = gEditAddr->mBgTextCanvas;
    ClearBgTextCanvas(v4, 0);
    v2 = gEditAddrCharX[0];
    b16[1] = 0;
    for (v1 = 0; v1 < 0xc; v1++) {
        b16[0] = gEditAddr->mText[v1];
        v3 = *v2++;
        b20.mX = v3;
        DrawCanvasTextRect(gEditAddr->mBgTextCanvas, v3, b20.mY, b20.mWidth, b20.mHeight, 2, 0x480, b16);
    }
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) gEditAddr->mBgTextCanvas);
}

static inline void PlaceEditAddrGroupOam_inline(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((a1 & 0x1ff) << 16);
}

void PlaceEditAddrGroupOam(void) {
    s32 v1;

    v1 = gEditAddr->mGroupIndex;
    if (v1 > 3) {
        v1 = 3;
    }
    PlaceEditAddrGroupOam_inline(gEditAddr->mOamEntry, gEditAddrCharX[0][v1 * 3 + 2], 0x28);
}

extern struct EditAddr *gEditAddr;
void ReleaseEditAddr(void);
void GetSecondaryMenuPair(s32 *first, s32 *second);
BOOL IsMessageBoxOpen(void);
void UpdateEditAddrFadeIn(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void CloseMessageBox(void);

void UpdateEditAddrMessageResult(void) {
    gEditAddr->mResult = GetMessageBoxResult();
    switch (gEditAddr->mResult) {
        case EDIT_RESULT_CANCELED:
            StartSoundSeq(7);
            break;
        case EDIT_RESULT_CONFIRMED:
            StartSoundSeq(0xe);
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
    if (IsMessageBoxOpen() == 0) {
        if (gEditAddr->mResult == EDIT_RESULT_CANCELED) {
            gEditAddr->mOamEntry->mAttr01 = gEditAddr->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
            SetUpdateFunction(UpdateEditAddrFadeIn);
            return;
        }
        GetSecondaryMenuPair(&secondaryPairFirst, NULL);
        storeFuncs.mUnk_00[secondaryPairFirst](gEditAddr->mText);
        SetUpdateFunction(ReleaseEditAddr);
    }
}

void WriteEditAddrGroupPadding(void) {
    u8 *v3;
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 4; v1++) {
        v3 = gEditAddr->mText + v1 * 3;
        for (v2 = 0; v2 < 3; v2++) {
            if (v3[v2] != 0x30 && v3[v2] != 0x20 && v3[v2] != 0) {
                break;
            }
            v3[v2] = v2 == 2 ? 0x30 : 0x20;
        }
    }
    PrintEditAddrText();
}

s32 IsEditAddrTextValid(void) {
    s32 v1 = 0;
    s32 v3;
    u8 b8[4] = "255";
    s32 b4;
    u8 b0[4];
    u8 *p;
    s32 v2;

    for (; v1 < 4; v1++) {
        p = gEditAddr->mText + v1 * 3;
        if (p[0] != 0x20) {
            for (v2 = 0; v2 < 3; v2++) {
                if (p[v2] > b8[v2]) {
                    return 0;
                }
                if (p[v2] < b8[v2]) {
                    break;
                }
            }
        }
    }
    ParseAddressText((char *) gEditAddr->mText, b0);
    GetSecondaryMenuPair(&b4, 0);
    if (b4 == 1) {
        v3 = 0;
        for (v1 = 0; v1 < 4; v1++) {
            for (v2 = 0; v2 < 8; v2++) {
                if (v3 != 0) {
                    if ((b0[v1] & (1 << (7 - v2))) != 0) {
                        return 0;
                    }
                } else if ((b0[v1] & (1 << (7 - v2))) == 0) {
                    v3 = 1;
                }
            }
        }
        return 1;
    }
    return DWC_BACKUPlCheckAddress(b0) != 0;
}

void UpdateEditAddrInvalidMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateEditAddrInvalidMessageClose);
}

void UpdateEditAddrInvalidMessageClose(void) {
    OamEntry *v1;

    if (IsMessageBoxOpen() != 0) {
        return;
    }
    v1 = gEditAddr->mOamEntry;
    v1->mAttr01 = v1->mAttr01 & 0xc1fffcff;
    SetUpdateFunction(UpdateEditAddrFadeIn);
}
