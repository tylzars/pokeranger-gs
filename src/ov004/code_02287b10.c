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
