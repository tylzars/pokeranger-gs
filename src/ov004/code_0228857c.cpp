#include "ov004/code_0228857c.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/edit_addr.h"
#include "ov004/code_02287b10.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022980f4.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sub_screen_message.h"
#include "ov004/task_input.h"
#include "types.h"
#include "vram_load_2d_graphics.h"

const u8 data_ov004_022afa78[4][3] = {{0x31, 0x3d, 0x49}, {0x5a, 0x66, 0x72}, {0x83, 0x8f, 0x9b}, {0xac, 0xb8, 0xc4}};
char data_ov004_022b2228[24] = "char/ybObjMain.ncl.l";

EditAddr *gEditAddr;

void ReleaseEditAddr(void) {
    s32 b0;

    HideSubScreenMessage();
    DeleteOamEntry(gEditAddr->mOamEntry);
    func_ov004_02296e60(0);
    LoadFileToVram(data_ov004_022b2228, GX_LoadOBJPltt);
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

// non-matching: order: the first two halfwords of the constant rectangle at +0 and +2 vs +14 and +16 of its pool
// address (data_ov004_022afa38), waits for the unit's constant data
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
    func_ov004_02297188((struct Unkov004_02296dfc_4 *) gEditAddr->mBgTextCanvas);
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
