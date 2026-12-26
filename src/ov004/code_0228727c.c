#include "ov004/code_0228727c.h"
#include "ov004/code_0227e120.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/ap_store.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02296694.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298158.h"
#include "ov004/hl_scr.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/sound_data.h"
#include "ov004/code_02285aec.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/sub_screen_message.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "ov004/code_02287dbc.h"
#include "ov004/code_0227e2c4.h"
#include "code_02090ba8.h"
#include "ov004/task_input.h"

void func_ov004_0228727c(void) {
    OamEntry *v2;
    u8 b0[2] = {data_ov004_022afa0c.mUnk_00, data_ov004_022afa0c.mUnk_01};
    s32 b8;
    s32 b4;

    gEdit = (Edit *) func_ov004_022975e8(0x2c, 4);
    func_ov004_02281bbc(&b8, &b4);
    if (b8 == 0) {
        CopyApWorkSsid(gEdit->mText);
        gEdit->mCharCount = GetStringLengthWithLimit(gEdit->mText, 0x20);
    }
    func_ov004_022873b0();
    LoadHlScr(b8 + 9);
    if (b4 == 1) {
        func_ov004_0227da28(0x35, -1, 0);
    } else {
        func_ov004_0227da28(b0[b8], -1, 0);
    }
    func_ov004_0227dbd4(2);
    gEdit->mBgTextCanvas = func_ov004_02296bfc(0, 0);
    gEdit->mOamEntry = func_ov004_022964e0(0, 0x3e);
    v2 = gEdit->mOamEntry;
    v2->mAttr2 = (v2->mAttr2 & ~0xc00) | 0xc00;
    PlaceEditTextCursor();
    PrintEditText();
    func_ov004_02281b5c(func_ov004_0228746c);
}

void func_ov004_022873b0(void) {
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Edit.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228746c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateEditFadeIn);
}

Edit *gEdit;

u8 GetEditKeyboardInput(void);
void func_ov004_0228755c(void);
void func_ov004_0227e2c4(void);
void SetEditKeyboardRemoveCharEnabled(u8 canRemove);
void StartSoundSeq(u32 index);
void SetEditKeyboardAddCharEnabled(u8 canAdd);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
extern struct Edit *gEdit;

void UpdateEditFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_0227e2c4();
        StartSoundSeq(0x14);
        if (gEdit->mCharCount == 0) {
            SetEditKeyboardRemoveCharEnabled(0);
        }
        if (gEdit->mCharCount == EDIT_TEXT_MAX_CHARS) {
            SetEditKeyboardAddCharEnabled(0);
        }
        func_ov004_02281b5c(UpdateEditKeyboardIn);
    }
}

void UpdateEditKeyboardIn(void) {
    if (GetEditKeyboardInput() != EDIT_KEYBOARD_INPUT_NOT_READY) {
        func_ov004_02281b5c(func_ov004_0228755c);
    }
}

void func_ov004_0228755c(void) {
    UpdateEditInput();
    func_ov004_0228772c();
}

void PrintEditText(void);
extern struct Edit *gEdit;
void PlaceEditTextCursor(void);
BOOL func_ov004_02287bc0(void);
void SetEditKeyboardRemoveCharEnabled(u8 canRemove);
void func_ov004_02287730(void);
void StartSoundSeq(u32 index);
void SetEditKeyboardAddCharEnabled(u8 canAdd);
u8 GetEditKeyboardInput(void);

void UpdateEditInput(void) {
    int keyboardInput;
    Edit *edit;
    keyboardInput = GetEditKeyboardInput();
    switch (keyboardInput) {
        case EDIT_KEYBOARD_INPUT_REMOVE_CHAR:
            edit = gEdit;
            if (edit->mCharCount != 0) {
                StartSoundSeq(3);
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
            StartSoundSeq(7);
            gEdit->mResult = EDIT_RESULT_CANCELED;
            func_ov004_02281b5c(func_ov004_02287730);
            return;
        case EDIT_KEYBOARD_INPUT_OK:
            if (func_ov004_02287bc0() != FALSE) {
                StartSoundSeq(6);
                gEdit->mResult = EDIT_RESULT_CONFIRMED;
            } else {
                gEdit->mResult = EDIT_RESULT_INVALID;
                StartSoundSeq(9);
            }
            gEdit->mOamEntry->mAttr01 =
                (gEdit->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
            func_ov004_02281b5c(func_ov004_02287730);
            return;
        case 0:
            break;
        case EDIT_TEXT_GLYPH_SPACE:
        default:
            edit = gEdit;
            if (edit->mCharCount != EDIT_TEXT_MAX_CHARS) {
                StartSoundSeq(1);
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

void func_ov004_0228772c(void) {}

void func_ov004_02287730(void) {
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228774c));
}

void func_ov004_0228774c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartEditKeyboardSlideOut();
    StartSoundSeq(0x15);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228777c));
}

const u8 data_ov004_022afa24[3] = " 1";
const u8 data_ov004_022afa28[16] = {8,    0x17, 0x26, 0x35, 0x44, 0x53, 0x62, 0x71,
                                    0x80, 0x8f, 0x9e, 0xad, 0xbc, 0xcb, 0xda, 0xe9};

Edit *gEdit;

void func_ov004_0228777c(void) {
    s32 v2;
    s32 v3;
    s32 b8[2] = {data_ov004_022afa0c.mUnk_08, data_ov004_022afa0c.mUnk_0c};
    s32 b4;

    v2 = func_ov004_0227e698();
    if (v2 != 0) {
        return;
    }
    v3 = gEdit->mResult;
    if (v3 == 0) {
        func_ov004_02281b5c(func_ov004_02287854);
        return;
    }
    if (v3 == 2) {
        func_ov004_022921c8(6, 3, 1, -1, 0);
        func_ov004_02281b5c(func_ov004_02287d4c);
        return;
    }
    func_ov004_02281bbc(0, &b4);
    func_ov004_022921c8(b8[b4], 2, 1, -1, 0);
    func_ov004_02281b5c(UpdateEditMessageResult);
}

void func_ov004_02287854(void) {
    s32 b4;
    s32 b0;

    HideSubScreenMessage();
    DeleteOamEntry(gEdit->mOamEntry);
    func_ov004_02296e60(0);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281bbc(&b4, &b0);
    if (b0 == 0) {
        func_ov004_02281b6c(2, 1);
        func_ov004_02281ba8(0, b4);
        func_ov004_02281b5c(func_ov004_022890c0);
    } else if (gEdit->mResult == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281ba8(1, 0);
        func_ov004_02281b5c(func_ov004_02285ce0);
    } else {
        func_ov004_02281b6c(0, 0);
        func_ov004_02281ba8(0, 1);
        func_ov004_02281b5c(func_ov004_0228e75c);
    }
    FreeExpHeapBlockAndClearPointer(&gEdit);
}

void PrintEditText(void) {
    s32 v2;
    s32 i;
    Unkov004_0227e2c4Z b4 = {0, 0, 0, 0};
    struct Unkov004_0227e2c4Y b0;

    b4.mUnk_02 = 0x20;
    b4.mUnk_04 = 0xe;
    b4.mUnk_06 = 0x10;
    func_ov004_022970dc(gEdit->mBgTextCanvas, 0);
    b0.mUnk_02 = 0;
    for (i = 0, v2 = 0; i < 0x20; i++, v2++) {
        if (i == 0x10) {
            v2 = 0;
            b4.mUnk_02 = 0x31;
        }
        if (gEdit->mText[i] == ' ') {
            b0.mUnk_00 = 0xe01d;
        } else {
            b0.mUnk_00 = gEdit->mText[i];
        }
        b4.mUnk_00 = data_ov004_022afa28[v2];
        func_ov004_0229701c(gEdit->mBgTextCanvas, b4.mUnk_00, b4.mUnk_02, b4.mUnk_04, b4.mUnk_06, 2, 0x480, &b0);
    }
    func_ov004_02297188((Unkov004_02296dfc *) gEdit->mBgTextCanvas);
}

static inline void PlaceEditTextCursor_inline(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((a1 & 0x1ff) << 16);
}

void PlaceEditTextCursor(void) {
    u32 v1;
    OamEntry *v4;
    s32 v2;
    s32 v3;

    v1 = gEdit->mCharCount;
    v4 = gEdit->mOamEntry;
    v3 = v1 & 0xf;
    v2 = (s32) v1 >> 4;
    if (v1 >= sizeof(gEdit->mText)) {
        v2 = 1;
        v3 = 0xf;
    }
    PlaceEditTextCursor_inline(v4, data_ov004_022afa28[v3], data_ov004_022afa24[v2]);
}

void func_ov004_02287b10(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void CloseMessageBox(void);
extern struct Edit *gEdit;

void UpdateEditMessageResult(void) {
    gEdit->mResult = GetMessageBoxResult();
    switch (gEdit->mResult) {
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
    func_ov004_02281b5c(func_ov004_02287b10);
}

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

extern struct EditAddr *gEditAddr;

static inline void func_ov004_022886e4_inline(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((a1 & 0x1ff) << 16);
}

extern struct EditAddr *gEditAddr;
void ReleaseEditAddr(void);
void func_ov004_02281bbc(s32 *first, s32 *second);
BOOL func_ov004_0229254c(void);
void UpdateEditAddrFadeIn(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void CloseMessageBox(void);
