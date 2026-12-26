#include "ov004/code_02287b10.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0228727c.h"
#include "code_020757a8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298390.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "code_02075988.h"
#include "ov004/code_02288848.h"
#include "ov004/code_0227fe90.h"
#include "code_02090ba8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02296914.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_022980f4.h"
#include "ov004/exp_heap.h"
#include "ov004/sub_screen_message.h"
#include "ov004/task_input.h"

u8 data_ov004_022b21c8[4] = "  0";

void func_ov004_02287b10(void) {
    s32 (*b4[2])(...) = {data_ov004_022afa0c.mUnk_10, data_ov004_022afa0c.mUnk_14};
    s32 b0;

    if (func_ov004_0229254c() != 0) {
        return;
    }
    if (gEdit->mResult == 0) {
        gEdit->mOamEntry->mAttr01 = gEdit->mOamEntry->mAttr01 & 0xc1fffcff;
        func_ov004_02281b5c(UpdateEditFadeIn);
    } else {
        func_ov004_02281bbc(&b0, 0);
        b4[b0](gEdit->mText);
        func_ov004_02281b5c(func_ov004_02287854);
    }
}

BOOL func_ov004_02287bc0(void) {
    s32 v1;
    s32 v2;
    u8 v3;
    s32 b4;
    s32 b0;

    func_ov004_02281bbc(&b4, &b0);
    if (b0 == 1) {
        func_ov004_0227da28(0x35, -1, 0);
    }
    func_ov004_02281bbc(&b4, &b0);
    if (b4 == 0) {
        return gEdit->mText[0] != 0;
    }
    if (b0 == 1 && gEdit->mText[0] == 0) {
        return 0;
    }
    v1 = GetStringLengthWithLimit(gEdit->mText, 0x20);
    switch (v1) {
        case 0:
        case 5:
        case 0xd:
        case 0x10:
            return 1;
        case 0xa:
        case 0x1a:
        case 0x20:
            for (v2 = 0; v2 < v1; v2++) {
                v3 = gEdit->mText[v2];
                if ((v3 < 0x30 || v3 > 0x39) && (v3 < 0x41 || v3 > 0x46) && (v3 < 0x61 || v3 > 0x66)) {
                    return 0;
                }
            }
            return 1;
    }
    return 0;
}

void func_ov004_02287d4c(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02287d78);
}

void func_ov004_02287d78(void) {
    OamEntry *v1;

    if (func_ov004_0229254c() != 0) {
        return;
    }
    v1 = gEdit->mOamEntry;
    v1->mAttr01 = v1->mAttr01 & 0xc1fffcff;
    func_ov004_02281b5c(UpdateEditFadeIn);
}

// non-matching: order
void func_ov004_02287dbc(void) {
    EditAddr *a;
    void (*b12[5])(char *) = {FormatApWorkIpText, FormatApWorkNetmaskText, FormatApWorkGatewayText,
                              FormatApWorkDnsFirstText, FormatApWorkDnsSecondText};
    u8 b4[5] = {0x3f, 0x40, 0x41, 0x42, 0x43};
    s32 b0;

    gEditAddr = (EditAddr *) func_ov004_022975e8(0x18, 4);
    func_ov004_02281bbc(&b0, 0);
    b12[b0]((char *) gEditAddr->mText);
    a = gEditAddr;
    if (memcmp(a->mText, data_ov004_022b21c8, 3) != 0) {
        a->mGroupIndex = 3;
    } else {
        MI_CpuFill8(a->mText, 0, 0xc);
        gEditAddr->mGroupIndex = 0;
    }
    func_ov004_02287f30();
    LoadHlScr(b0 + 0xb);
    func_ov004_0227da28(b4[b0], -1, 0);
    func_ov004_0227dbd4(2);
    gEditAddr->mBgTextCanvas = func_ov004_02296bfc(0, 0);
    gEditAddr->mOamEntry = func_ov004_022964e0(0, 0x3f);
    gEditAddr->mOamEntry->mAttr2 = (gEditAddr->mOamEntry->mAttr2 & ~0xc00) | 0xc00;
    func_ov004_022886e4();
    func_ov004_02288620();
    func_ov004_02281b5c(func_ov004_02287fec);
}

void func_ov004_02287f30(void) {
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4EditAddr.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02287fec(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateEditAddrFadeIn);
}

EditAddr *gEditAddr;

u8 GetEditAddrKeyboardInput(void);
void func_ov004_022880ec(void);
void SetEditAddrKeyboardAddCharEnabled(u8 canAdd);
void StartSoundSeq(u32 index);
void SetEditAddrKeyboardRemoveCharEnabled(u8 canRemove);
BOOL IsEditAddrGroupFull(s32 groupLimit);
void SetEditAddrKeyboardNextGroupEnabled(u8 canNextGroup);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0227ff70(void);
extern struct EditAddr *gEditAddr;

void UpdateEditAddrFadeIn(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if ((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(0), checkResult == 0)) {
        func_ov004_0227ff70();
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
        func_ov004_02281b5c(UpdateEditAddrKeyboardIn);
    }
}

void UpdateEditAddrKeyboardIn(void) {
    if (GetEditAddrKeyboardInput() != EDIT_ADDR_KEYBOARD_INPUT_NOT_READY) {
        func_ov004_02281b5c(func_ov004_022880ec);
    }
}

void func_ov004_022880ec(void) {
    func_ov004_022880fc();
    func_ov004_022884a0();
}

void func_ov004_022880fc(void) {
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
            func_ov004_02281b5c(func_ov004_022884a4);
            return;
        case 0x13:
            if (func_ov004_022888c0() != 0) {
                StartSoundSeq(6);
                gEditAddr->mResult = 1;
            } else {
                gEditAddr->mResult = 2;
                StartSoundSeq(9);
            }
            gEditAddr->mGroupIndex = 3;
            gEditAddr->mOamEntry->mAttr01 = (gEditAddr->mOamEntry->mAttr01 & 0xc1fffcff) | 0x200;
            func_ov004_022886e4();
            func_ov004_02288848();
            func_ov004_02281b5c(func_ov004_022884a4);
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
    func_ov004_02288620();
    func_ov004_022886e4();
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

void func_ov004_022884a0(void) {}

void func_ov004_022884a4(void) {
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_022884c0);
}

void func_ov004_022884c0(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartEditAddrKeyboardSlideOut();
    StartSoundSeq(0x15);
    func_ov004_02281b5c(func_ov004_022884f0);
}

void func_ov004_022884f0(void) {
    s32 v1;
    s32 v2;

    v1 = func_ov004_02280330();
    if (v1 != 0) {
        return;
    }
    v2 = gEditAddr->mResult;
    if (v2 == 0) {
        func_ov004_02281b5c(ReleaseEditAddr);
        return;
    }
    if (v2 == 2) {
        func_ov004_022921c8(6, 3, 1, -1, 0);
        func_ov004_02281b5c(func_ov004_02288a14);
        return;
    }
    func_ov004_022921c8(0x47, 2, 1, -1, 0);
    func_ov004_02281b5c(UpdateEditAddrMessageResult);
}

const u8 data_ov004_022afa78[4][3] = {{0x31, 0x3d, 0x49}, {0x5a, 0x66, 0x72}, {0x83, 0x8f, 0x9b}, {0xac, 0xb8, 0xc4}};

EditAddr *gEditAddr;

void ReleaseEditAddr(void) {
    s32 b0;

    HideSubScreenMessage();
    DeleteOamEntry(gEditAddr->mOamEntry);
    func_ov004_02296e60(0);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281bbc(&b0, 0);
    if (b0 >= 3) {
        b0++;
    }
    func_ov004_02281b6c(2, 1);
    func_ov004_02281ba8(0, b0 + 3);
    func_ov004_02281b5c(func_ov004_022890c0);
    FreeExpHeapBlockAndClearPointer(&gEditAddr);
}

// non-matching: order
void func_ov004_02288620(void) {
    s32 w = 0xb;
    s32 h = 0x10;
    OriginSizeRect b20 = {0, 0x29, w, h};
    u16 b16[2];
    struct Unkov004_02296dfc *v4;
    s32 v1;
    s32 v3;
    const u8 *v2;

    v4 = gEditAddr->mBgTextCanvas;
    func_ov004_022970dc(v4, 0);
    v2 = data_ov004_022afa78[0];
    b16[1] = 0;
    for (v1 = 0; v1 < 0xc; v1++) {
        b16[0] = gEditAddr->mText[v1];
        v3 = *v2++;
        b20.mX = v3;
        func_ov004_0229701c(gEditAddr->mBgTextCanvas, v3, b20.mY, b20.mWidth, b20.mHeight, 2, 0x480, b16);
    }
    func_ov004_02297188((Unkov004_02296dfc *) gEditAddr->mBgTextCanvas);
}

static inline void func_ov004_022886e4_inline(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((a1 & 0x1ff) << 16);
}

void func_ov004_022886e4(void) {
    s32 v1;

    v1 = gEditAddr->mGroupIndex;
    if (v1 > 3) {
        v1 = 3;
    }
    func_ov004_022886e4_inline(gEditAddr->mOamEntry, data_ov004_022afa78[0][v1 * 3 + 2], 0x28);
}

extern struct EditAddr *gEditAddr;
void ReleaseEditAddr(void);
void func_ov004_02281bbc(s32 *first, s32 *second);
BOOL func_ov004_0229254c(void);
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
    func_ov004_02281b5c(UpdateEditAddrMessageClose);
}

void UpdateEditAddrMessageClose(void) {
    EditAddrTextFuncs storeFuncs = {{(void (*)(u8 *)) StoreApWorkIpText, (void (*)(u8 *)) StoreApWorkNetmaskText,
                                     (void (*)(u8 *)) StoreApWorkGatewayText, (void (*)(u8 *)) StoreApWorkDnsFirstText,
                                     (void (*)(u8 *)) StoreApWorkDnsSecondText}};
    s32 secondaryPairFirst;
    if (func_ov004_0229254c() == 0) {
        if (gEditAddr->mResult == EDIT_RESULT_CANCELED) {
            gEditAddr->mOamEntry->mAttr01 = gEditAddr->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
            func_ov004_02281b5c(UpdateEditAddrFadeIn);
            return;
        }
        func_ov004_02281bbc(&secondaryPairFirst, NULL);
        storeFuncs.mUnk_00[secondaryPairFirst](gEditAddr->mText);
        func_ov004_02281b5c(ReleaseEditAddr);
    }
}
