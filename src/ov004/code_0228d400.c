#include "ov004/code_022971ac.h"
#include "ov004/code_0228d400.h"
#include "code_020757a8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02285530.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_0228b52c.h"
#include "ov004/code_0228bf00_ov004.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228cb58.h"
#include "ov004/code_0228cee0_ov004.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_02290b20.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/hl_scr.h"
#include "ov004/nce_oam.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void func_ov004_0228d400(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    v2 = data_ov004_022f1a4c.mUnk_00;
    switch (v2) {
        case 0:
            data_ov004_022f1a4c.mUnk_04->mUnk_1c = 0;
            if (a0 == 0) {
                data_ov004_022f1a4c.mUnk_00 = 2;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mUnk_00 = v1;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = 3;
            } else {
                data_ov004_022f1a4c.mUnk_00 = 4;
            }
            break;
        case 1:
            data_ov004_022f1a4c.mUnk_04->mUnk_1c = v1;
            if (a0 == 0) {
                data_ov004_022f1a4c.mUnk_00 = 0;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mUnk_00 = 2;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = 3;
            } else {
                data_ov004_022f1a4c.mUnk_00 = 5;
            }
            break;
        case 2:
            data_ov004_022f1a4c.mUnk_04->mUnk_1c = 2;
            if (a0 == 0) {
                data_ov004_022f1a4c.mUnk_00 = v1;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mUnk_00 = 0;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = 3;
            } else {
                data_ov004_022f1a4c.mUnk_00 = 6;
            }
            break;
        case 3:
            v3 = data_ov004_022f1a4c.mUnk_04->mUnk_1c;
            v4 = v3 + 4;
            if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = v4;
            } else if (a0 == 3) {
                data_ov004_022f1a4c.mUnk_00 = v3;
            } else {
                v1 = 0;
            }
            break;
        case 4:
            data_ov004_022f1a4c.mUnk_04->mUnk_1c = 0;
            if (a0 == 0) {
                data_ov004_022f1a4c.mUnk_00 = 6;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mUnk_00 = 5;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = 0;
            } else {
                data_ov004_022f1a4c.mUnk_00 = 3;
            }
            break;
        case 5:
            data_ov004_022f1a4c.mUnk_04->mUnk_1c = v1;
            if (a0 == 0) {
                data_ov004_022f1a4c.mUnk_00 = 4;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mUnk_00 = 6;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = v1;
            } else {
                data_ov004_022f1a4c.mUnk_00 = 3;
            }
            break;
        case 6:
            data_ov004_022f1a4c.mUnk_04->mUnk_1c = 2;
            if (a0 == 0) {
                data_ov004_022f1a4c.mUnk_00 = 5;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mUnk_00 = 4;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mUnk_00 = 2;
            } else {
                data_ov004_022f1a4c.mUnk_00 = 3;
            }
            break;
    }
    if (v1 == 0) {
        return;
    }
    StartSoundSeq(8);
    func_ov004_0228d384();
}

void func_ov004_0228d5f4(void) {
    s32 v1;

    v1 = data_ov004_022f1a4c.mUnk_00 - 4;
    func_ov004_0229644c(0, 0x32, GetOamRangeEntry(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], 0));
    func_ov004_02296274(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], -1, data_ov004_022afbda[v1 + 3].mUnk_00,
                        data_ov004_022afbda[v1 + 3].mUnk_02);
    func_ov004_02296364(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], -1, 3);
}

// after them
void func_ov004_0228d684(void) {
    s32 v1;
    s32 v2;

    v1 = data_ov004_022f1a4c.mUnk_00 - 4;
    v2 = GetMessageBoxResult();
    switch (v2) {
        case 1:
            StartSoundSeq(0xe);
            ResetApEntry(v1);
            func_ov004_0229644c(0, 0x56, GetOamRangeEntry(data_ov004_022f1a4c.mUnk_04->mUnk_04[v1], 0));
            func_ov004_02296274(data_ov004_022f1a4c.mUnk_04->mUnk_04[v1], -1, data_ov004_022afbda[v1].mUnk_00,
                                data_ov004_022afbda[v1].mUnk_02);
            func_ov004_02296364(data_ov004_022f1a4c.mUnk_04->mUnk_04[v1], -1, 3);
            func_ov004_022960bc(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1]);
            data_ov004_022f1a4c.mUnk_04->mUnk_10[v1] = 0;
            break;
        case 0:
            StartSoundSeq(7);
            func_ov004_0229644c(0, 0x11, GetOamRangeEntry(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], 0));
            func_ov004_02296274(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], -1, data_ov004_022afbda[v1 + 3].mUnk_00,
                                data_ov004_022afbda[v1 + 3].mUnk_02);
            func_ov004_02296364(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], -1, 3);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228d7f0);
}

void func_ov004_0228d7f0(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228cee0);
}

// non-matching: order
void func_ov004_0228d814(void) {
    u8 b4[4] = {3, 4, 5, 7};
    u8 b0[4] = {0xa, 9, 0xb, 6};
    u32 v1 = data_ov004_022f1a4c.mUnk_00;
    s32 v10;
    s32 v11;
    s32 v12;

    if (v1 > 3) {
        return;
    }
    v10 = b4[v1];
    func_ov004_0228f694(data_ov004_022f1a4c.mUnk_04->mUnk_00, v10, v10);
    v11 = data_ov004_022f1a4c.mUnk_00;
    if (v11 == 3) {
        return;
    }
    v12 = GetApEntrySetType(v11);
    if (v12 > 2) {
        v12 = 3;
    }
    func_ov004_022961f4(data_ov004_022f1a4c.mUnk_04->mUnk_04[data_ov004_022f1a4c.mUnk_00], -1, 0, b0[v12]);
}
