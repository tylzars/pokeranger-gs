#include "ov004/code_02281ccc.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "registers.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/nce_oam.h"
#include "types.h"
#include "code_020724c8.h"

const struct Unkov004_022af474 data_ov004_022af474[2] = {{8, 172}, {132, 172}};

const u16 data_ov004_022af470[2] = {0x78, 0x10};
const struct Unkov004_022af47c data_ov004_022af47c[7] = {{{0x27, 0x1f}}, {{0x25, 0}}, {{0x27, 0}},   {{0x23, 0x1d}},
                                                         {{0x21, 0}},    {{0x59, 0}}, {{0x27, 0x21}}};
const struct Unkov004_022af48a data_ov004_022af48a[7] = {{{0, 1}}, {{0, 0}}, {{0, 0}}, {{0, 1}},
                                                         {{1, 0}}, {{1, 0}}, {{0, 1}}};
const u8 data_ov004_022af498[24] = {2,    1, 1,    2, 1,   1, 2,    0, 0xd,  0, 0x3c, 0,
                                    0xe6, 0, 0x5e, 0, 0xd, 0, 0x28, 0, 0xe6, 0, 0x70, 0};
struct Unkov004_022f1948 *data_ov004_022f1948;

void func_ov004_0227d2d4(TaskEntry *a0, void *a1) {
    OamEntry *v1;
    struct Unkov004_022f1944B *v2;
    OamEntry *v3;
    s32 v4;
    OamEntry *v5;

    data_ov004_022f1944->mUnk_09 = FX_ModS32(data_ov004_022f1944->mUnk_09 + 1, 0x28);
    v4 = FX_DivS32(data_ov004_022f1944->mUnk_09, 5) + 0x47;
    func_ov004_0229644c(0, v4, data_ov004_022f1944->mUnk_04);
    v1 = data_ov004_022f1944->mUnk_04;
    v1->mAttr2 = (v1->mAttr2 & ~0xc00) | 0x400;
    v2 = data_ov004_022f1944;
    v4 = data_ov004_022af468[v2->mUnk_08];
    v3 = v2->mUnk_04;
    v3->mAttr01 = v3->mAttr01 & ~0xc00;
    v3->mAttr2 = (v3->mAttr2 & ~0xf000) | (v4 << 0xc);
    v5 = data_ov004_022f1944->mUnk_04;
    v5->mAttr01 = (v5->mAttr01 & 0xfe00ff00) | 0x8b | 0xe60000;
}

void func_ov004_0227d3a0(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = data_ov004_022af498[a0];
    data_ov004_022f1948 = (struct Unkov004_022f1948 *) func_ov004_022975e8(0x1c, 4);
    data_ov004_022f1948->mUnk_16 = -2;
    data_ov004_022f1948->mUnk_17 = a0;
    for (v3 = 0; v3 < v1; v3++) {
        data_ov004_022f1948->mUnk_00[v3] = CreateOamRangeFromNceImage(0, data_ov004_022af47c[a0].mUnk_00[v3], 1);
        func_ov004_02296364(data_ov004_022f1948->mUnk_00[v3], -1, 1);
    }
    data_ov004_022f1948->mUnk_08 = CreateOamRangeFromNceImage(0, 1, 1);
    func_ov004_02296364(data_ov004_022f1948->mUnk_08, -1, 1);
    func_ov004_0227d56c(0xc0);
    data_ov004_022f1948->mUnk_0c = (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0227d600, 0, (u32) 0x78);
}

void func_ov004_0227d498(void) {
    data_ov004_022f1948->mUnk_19 = 1;
    func_ov004_02298954((struct Unkov004_02298954 *) data_ov004_022f1948->mUnk_0c, (s32) func_ov004_0227d848);
}

int func_ov004_0227d4c8(void) {
    return data_ov004_022f1948->mUnk_16;
}

void func_ov004_0227d4dc(s32 a0) {
    struct Unkov004_022f1948 *v1;

    v1 = data_ov004_022f1948;
    if (v1->mUnk_16 == -1) {
        v1->mUnk_16 = a0;
    }
}

void func_ov004_0227d4fc(s32 a0) {
    data_ov004_022f1948->mUnk_16 = a0;
}

BOOL func_ov004_0227d510(void) {
    struct Unkov004_022f1948 *v1;
    s32 v2;

    v1 = data_ov004_022f1948;
    if (!v1) {
        return 1;
    }
    if (v1->mUnk_19 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void func_ov004_0227d53c(void) {
    data_ov004_022f1948->mUnk_18 = 0;
}

void func_ov004_0227d554(void) {
    data_ov004_022f1948->mUnk_18 = 1;
}

void func_ov004_0227d56c(s32 a0) {
    struct Unkov004_022f1948 *v1;
    s32 v2;
    s32 v3;
    struct Unkov004_022f1948 *v4;

    v1 = data_ov004_022f1948;
    v2 = data_ov004_022af498[v1->mUnk_17];
    func_ov004_02296274(v1->mUnk_08, -1, 0, a0);
    v3 = 0;
    if (v2 <= 0) {
        return;
    }
    do {
        v4 = data_ov004_022f1948;
        func_ov004_02296274(v4->mUnk_00[v3], -1,
                            data_ov004_022af474[data_ov004_022af48a[v4->mUnk_17].mUnk_00[v3]].mUnk_00, a0 + 4);
        v3++;
    } while (v3 < v2);
}

void func_ov004_0227d600(TaskEntry *a0, void *a1) {
    s32 x;
    s32 y;

    GetOamRangeEntryPosition(data_ov004_022f1948->mUnk_08, 0, &x, &y);
    y -= 4;
    func_ov004_0227d56c(y);
    if (y > 0xa8) {
        return;
    }
    func_ov004_0227d56c(0xa8);
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227d66c);
}

void func_ov004_0227d66c(TaskEntry *a0, void *a1) {
    struct Unkov004_022f1948 *v1;
    struct Unkov004_022f1948 *v2;

    data_ov004_022f1948->mUnk_16 = -1;
    v1 = data_ov004_022f1948;
    v1->mUnk_14 = v1->mUnk_14 + 1;
    v2 = data_ov004_022f1948;
    if (v2->mUnk_14 < 4) {
        return;
    }
    v2->mUnk_14 = 0;
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227d6bc);
}

void func_ov004_0227d6bc(TaskEntry *a0, void *a1) {
    struct Unkov004_022f1948 *v1;
    s32 v2;
    s32 v3;
    struct Unkov004_022f1948 *v5;
    s32 v6;
    struct Unkov004_022f1948 *v7;
    s32 v8;
    struct Unkov004_022f1948 *v9;
    struct Unkov004_022f1948 *v10;
    Rect b0;

    v1 = data_ov004_022f1948;
    v2 = data_ov004_022af498[v1->mUnk_17];
    if (v1->mUnk_18 == 0) {
        if (v1->mUnk_16 != -1) {
            return;
        }
        v3 = 0;
        if (v2 > 0) {
            do {
                ComputeRectFromOriginAndSize(
                    &data_ov004_022af474[data_ov004_022af48a[data_ov004_022f1948->mUnk_17].mUnk_00[v3]].mUnk_00,
                    data_ov004_022af470, &b0);
                if ((IsTouchPressedInRect(&b0)) != 0) {
                    v5 = data_ov004_022f1948;
                    if (v5->mUnk_10 != 0) {
                        break;
                    }
                    v6 = data_ov004_022af47c[v5->mUnk_17].mUnk_00[v3];
                    func_ov004_0229644c(0, v6 + 1, (GetOamRangeEntry(v5->mUnk_00[v3], 0)));
                    v7 = data_ov004_022f1948;
                    v8 = data_ov004_022af48a[v7->mUnk_17].mUnk_00[v3];
                    func_ov004_02296274(v7->mUnk_00[v3], -1, data_ov004_022af474[v8].mUnk_00,
                                        data_ov004_022af474[v8].mUnk_02);
                    func_ov004_02296364(data_ov004_022f1948->mUnk_00[v3], -1, 1);
                    data_ov004_022f1948->mUnk_10 =
                        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0227d924, 0, (u32) 0x6e);
                    v9 = data_ov004_022f1948;
                    v9->mUnk_16 = v3;
                    return;
                }
                v3++;
            } while (v3 < v2);
        }
    }
    v10 = data_ov004_022f1948;
    v10->mUnk_16 = -1;
}

void func_ov004_0227d848(TaskEntry *a0, void *a1) {
    s32 x;
    s32 y;

    GetOamRangeEntryPosition(data_ov004_022f1948->mUnk_08, 0, &x, &y);
    y += 4;
    func_ov004_0227d56c(y);
    if (y < 0xc0) {
        return;
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227d8ac);
}

void func_ov004_0227d8ac(TaskEntry *a0, void *a1) {
    TaskEntry *v1;
    s32 v2;
    OamRange *v3;

    func_ov004_0229895c(0, a0);
    v1 = data_ov004_022f1948->mUnk_10;
    if (v1 != 0) {
        func_ov004_0229895c(0, v1);
    }
    for (v2 = 0; v2 < 2; v2++) {
        v3 = data_ov004_022f1948->mUnk_00[v2];
        if (v3 != 0) {
            func_ov004_022960bc(v3);
        }
    }
    func_ov004_022960bc(data_ov004_022f1948->mUnk_08);
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1948);
}

void func_ov004_0227d924(TaskEntry *a0, void *a1) {
    TaskEntry *v11;
    TaskEntry *v1;
    struct Unkov004_022f1948 *v8;
    s32 v5;
    s32 v7;
    s32 v6;
    struct Unkov004_022f1948 *v3;
    s32 v4;
    s32 v9;
    struct Unkov004_022f1948 *v10;
    struct Unkov004_022f1948 *v2;

    v1 = a0;
    v2 = data_ov004_022f1948;
    v2->mUnk_14 = v2->mUnk_14 + 1;
    v3 = data_ov004_022f1948;
    if (v3->mUnk_14 < 0x10) {
        return;
    }
    v4 = 0;
    v5 = data_ov004_022af498[v3->mUnk_17];
    if (v5 > 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = data_ov004_022f1948;
            v9 = data_ov004_022af47c[v8->mUnk_17].mUnk_00[v4];
            func_ov004_0229644c(v7, v9, (GetOamRangeEntry(v8->mUnk_00[v4], v6)));
            func_ov004_02296364(data_ov004_022f1948->mUnk_00[v4], -1, 1);
            v4++;
        } while (v4 < v5);
    }
    func_ov004_0227d56c(0xa8);
    data_ov004_022f1948->mUnk_14 = 0;
    data_ov004_022f1948->mUnk_16 = -1;
    v10 = data_ov004_022f1948;
    if (v10->mUnk_10 == 0) {
        return;
    }
    v11 = v1;
    v10->mUnk_10 = 0;
    func_ov004_0229895c(0, v11);
}

u8 *func_ov004_0227da14(void) {
    gSubScreenMessageShown = 0;
    return &gSubScreenMessageShown;
}

s32 func_ov004_0227da28(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_02296dfc *v1;
    u16 *v2;

    if (gSubScreenMessageShown != 0) {
        return 0;
    }
    LoadFileToVram("char/jtNull.nsc.l", func_02075808);
    reg_G2S_DB_BG0OFS = 0x1920000;
    v1 = func_ov004_02296bfc(1, 0);
    v2 = (u16 *) GetMessageEntryAndWriteDigit(data_ov004_022f19d8, a0, a1, a2);
    func_ov004_0229701c(v1, 0x14, 0, 0xd8, 0x40, 2, func_ov004_0227dd8c(), v2);
    func_ov004_02297188((struct Unkov004_02296dfc_4 *) v1);
    gSubScreenMessageShown = 1;
    return 1;
}
