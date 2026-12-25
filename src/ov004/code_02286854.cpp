#include "registers.h"
#include "ov004/code_022971ac.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02286854.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02280bd0.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02285c3c.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228d400.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228f894.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_0228fe50.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_02290730.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02298390.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/value_records_next.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_02074f54.h"
#include "code_02079d64.h"

const u8 data_ov004_022af984 = 2;

const Rect data_ov004_022af9dc[5] = {{4, 0x2e, 0xdb, 0x3f},
                                     {4, 0x4a, 0xdb, 0x5b},
                                     {4, 0x66, 0xdb, 0x77},
                                     {4, 0x82, 0xdb, 0x93},
                                     {0x82, 0x18, 0xf0, 0x2c}};

void func_ov004_02286854(void) {
    s32 v1;
    OamEntry *v2;
    OamEntry *v3;
    struct Unkov004_02297a70 *v4;
    struct Unkov004_02297a70 *v5;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    func_ov004_0229897c(1, data_ov004_022f1a18.mUnk_04->mUnk_3c);
    for (v1 = 0; v1 < 5; v1++) {
        v2 = data_ov004_022f1a18.mUnk_04->mUnk_10[v1];
        if (v2 != 0) {
            DeleteOamEntry(v2);
        }
        v3 = data_ov004_022f1a18.mUnk_04->mUnk_24[v1];
        if (v3 != 0) {
            DeleteOamEntry(v3);
        }
    }
    func_ov004_02296dfc(data_ov004_022f1a18.mUnk_04->mUnk_0c);
    func_ov004_0228f830();
    func_ov004_0227df88();
    HideSubScreenMessage();
    func_ov004_0228f5a4();
    DeleteLoadedFile(data_ov004_022f1a18.mUnk_04->mUnk_04);
    DeleteLoadedFile(data_ov004_022f1a18.mUnk_04->mUnk_08);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x1d);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    v4 = data_ov004_022f1a18.mUnk_04;
    if (v4->mUnk_54 == 0) {
        ReleaseApScan();
        CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
        func_ov004_02281b6c(2, 0);
        func_ov004_02281b5c(func_ov004_0228d8e4);
    } else if (data_ov004_022f1a18.mUnk_00 == 4) {
        ReleaseApScan();
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_0228c6c0);
    } else {
        StoreApWorkSsid(v4->mUnk_00[v4->mUnk_52].mSsid);
        func_ov004_02281b6c(0, 0);
        v5 = data_ov004_022f1a18.mUnk_04;
        if (v5->mUnk_00[v5->mUnk_52].mCapaLevel != 0) {
            func_ov004_02281b6c(0, 1);
            func_ov004_02281ba8(1, 1);
            func_ov004_02281b5c(func_ov004_0228727c);
        } else {
            func_ov004_02281b6c(0, 1);
            func_ov004_02281ba8(0, 1);
            func_ov004_02281b5c(func_ov004_0228e75c);
        }
    }
    FreeExpHeapBlockAndClearPointer((void **) &data_ov004_022f1a18.mUnk_04);
}

void func_ov004_02286a50(void) {
    s32 v3;
    s32 v4;
    struct Unkov004_02297a70 *v2;
    s32 v5;
    s32 v6;
    s32 v1;

    v1 = FX_DivS32(data_ov004_022f1a18.mUnk_02, 0x1c);
    v2 = data_ov004_022f1a18.mUnk_04;
    v3 = v2->mUnk_51;
    func_ov004_022970dc(v2->mUnk_0c, 0);
    if (v3 > 5) {
        v3 = 5;
    }
    v4 = v1;
    v5 = 0;
    if (v3 > 0) {
        do {
            func_ov004_02286af8(v4, v5);
            v5++;
            v4++;
        } while (v5 < v3);
    }
    v6 = 0;
    if (v3 > 0) {
        do {
            func_ov004_02286c70(v1, v6);
            v6++;
            v1++;
        } while (v6 < v3);
    }
    func_ov004_02297188((struct Unkov004_02296dfc_4 *) data_ov004_022f1a18.mUnk_04->mUnk_0c);
    func_ov004_02286cfc();
}

void func_ov004_02286af8(s32 a0, s32 a1) {
    u16 b12[17];
    s32 v2;
    s32 v1;
    s32 v5;
    s32 v6;

    v2 = GetStringLengthWithLimit(data_ov004_022f1a18.mUnk_04->mUnk_00[a0].mSsid, 0x20);
    v1 = a1 * 0x1c;
    if (a0 >= data_ov004_022f1a18.mUnk_04->mUnk_51) {
        return;
    }
    if (v2 <= 0x10) {
        v1 += 6;
    }
    MI_CpuFill8(b12, 0, 0x22);
    v5 = v2 <= 0x10 ? v2 : 0x10;
    for (v6 = 0; v6 < v5; v6++) {
        b12[v6] = data_ov004_022f1a18.mUnk_04->mUnk_00[a0].mSsid[v6];
    }
    func_ov004_02296f70(data_ov004_022f1a18.mUnk_04->mUnk_0c, 0xa, v1, 2, 0xa, b12, 1);
    if (v2 <= 0x10) {
        return;
    }
    MI_CpuFill8(b12, 0, 0x22);
    v5 = v2 - 0x10;
    for (v6 = 0; v6 < v5; v6++) {
        b12[v6] = data_ov004_022f1a18.mUnk_04->mUnk_00[a0].mSsid[v6 + 0x10];
    }
    func_ov004_02296f70(data_ov004_022f1a18.mUnk_04->mUnk_0c, 0xa, v1 + 0xc, 2, 0xa, b12, 1);
}

void func_ov004_02286c70(s32 a0, s32 a1) {
    struct Unkov004_02297a70 *v1;
    OamEntry *v3;
    struct Unkov004_02297a70 *v4;
    OamEntry *v5;

    v1 = data_ov004_022f1a18.mUnk_04;
    if (a0 >= v1->mUnk_51) {
        return;
    }
    v3 = v1->mUnk_10[a1];
    v3->mAttr2 = (v3->mAttr2 & ~0x3ff) | v1->mUnk_42[v1->mUnk_00[a0].mCapaLevel];
    v4 = data_ov004_022f1a18.mUnk_04;
    v5 = v4->mUnk_24[a1];
    v5->mAttr2 = (v5->mAttr2 & ~0x3ff) | v4->mUnk_48[v4->mUnk_00[a0].mLinkLevel];
}

void func_ov004_02286cfc(void) {
    s32 v1;
    s32 v3;
    u32 *v4;
    u32 *v5;
    s32 v2;

    v1 = 0x36 - FX_ModS32(data_ov004_022f1a18.mUnk_02, 0x1c);
    v2 = 0;
    v3 = data_ov004_022f1a18.mUnk_04->mUnk_51;
    if (v3 > 5) {
        v3 = 5;
    }
    if (v3 > 0) {
        do {
            v4 = &data_ov004_022f1a18.mUnk_04->mUnk_10[v2]->mAttr01;
            *v4 = (*v4 & 0xfe00ff00) | (v1 - 2) & 0xff | 0xb30000;
            v5 = &data_ov004_022f1a18.mUnk_04->mUnk_24[v2]->mAttr01;
            v2++;
            *v5 = (*v5 & 0xfe00ff00) | (v1 + 1) & 0xff | 0xd20000;
            v1 += 0x1c;
        } while (v2 < v3);
    }
    data_ov004_022f1a18.mUnk_04->mUnk_56 = 1;
}

void func_ov004_02286db8(TaskEntry *a0, void *a1) {
    s32 v1;
    struct Unkov004_02297a70 *v2;

    DisableScrollBarInput();
    func_ov004_0227df88();
    if (data_ov004_022f1a18.mUnk_02 > 4) {
        data_ov004_022f1a18.mUnk_02 -= 4;
    } else {
        data_ov004_022f1a18.mUnk_02 = 0;
    }
    v1 = FX_ModS32(data_ov004_022f1a18.mUnk_02, 0x1c);
    if (v1 == 0x18) {
        func_ov004_02286a50();
        return;
    }
    if (v1 > 0x18) {
        data_ov004_022f1a18.mUnk_02 = data_ov004_022f1a18.mUnk_02 + (0x1c - v1);
        v1 = 0;
    }
    func_ov004_02286cfc();
    if (v1 != 0) {
        return;
    }
    v2 = data_ov004_022f1a18.mUnk_04;
    func_ov004_0228f894(FX_DivS32(data_ov004_022f1a18.mUnk_02 * v2->mUnk_53, v2->mUnk_40));
    EnableScrollBarInput();
    func_ov004_02286f68();
    data_ov004_022f1a18.mUnk_04->mUnk_38 = 0;
    func_ov004_0229895c(0, a0);
}

void func_ov004_02286e74(TaskEntry *a0, void *a1) {
    s32 v1;
    struct Unkov004_02297a70 *v2;

    DisableScrollBarInput();
    func_ov004_0227df88();
    data_ov004_022f1a18.mUnk_02 = data_ov004_022f1a18.mUnk_02 + 4;
    v1 = FX_ModS32(data_ov004_022f1a18.mUnk_02, 0x1c);
    if (v1 >= 4) {
        func_ov004_02286cfc();
        return;
    }
    data_ov004_022f1a18.mUnk_02 = data_ov004_022f1a18.mUnk_02 - v1;
    func_ov004_02286a50();
    v2 = data_ov004_022f1a18.mUnk_04;
    func_ov004_0228f894(FX_DivS32(data_ov004_022f1a18.mUnk_02 * v2->mUnk_53, v2->mUnk_40));
    EnableScrollBarInput();
    func_ov004_02286f68();
    data_ov004_022f1a18.mUnk_04->mUnk_38 = 0;
    func_ov004_0229895c(0, a0);
}

void func_ov004_02286f0c(void) {
    s32 v1;

    if (data_ov004_022f1a18.mUnk_04->mUnk_56 == 0) {
        return;
    }
    v1 = 0x1ff0000 & (FX_ModS32(data_ov004_022f1a18.mUnk_02, 0x1c) - 0x32 << 0x10);
    reg_G2_BG0OFS = v1;
    reg_G2_BG2OFS = v1;
    data_ov004_022f1a18.mUnk_04->mUnk_56 = 0;
}

void func_ov004_02286f68(void) {
    u32 v1;

    v1 = data_ov004_022f1a18.mUnk_00;
    func_ov004_0227dddc(v1 < 4 ? 2 : 3, data_ov004_022af9dc[v1].mX, data_ov004_022af9dc[v1].mRight,
                        data_ov004_022af9dc[v1].mY);
}

void func_ov004_02286fb4(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = data_ov004_022f1a18.mUnk_00;
    switch (v2) {
        case 0:
            if (a0 == 1) {
                if (data_ov004_022f1a18.mUnk_02 == 0) {
                    data_ov004_022f1a18.mUnk_00 = 4;
                } else {
                    StartSoundSeq(0x13);
                    data_ov004_022f1a18.mUnk_04->mUnk_38 =
                        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286db8, 0, (u32) 0x78);
                    return;
                }
            } else if (data_ov004_022f1a18.mUnk_04->mUnk_51 > 1) {
                data_ov004_022f1a18.mUnk_00 = v2 + 1;
            } else {
                v1 = 0;
            }
            break;
        case 1:
        case 2:
            if (a0 == 1) {
                data_ov004_022f1a18.mUnk_00 = v2 - 1;
            } else if (data_ov004_022f1a18.mUnk_04->mUnk_51 > data_ov004_022f1a18.mUnk_00 + 1) {
                data_ov004_022f1a18.mUnk_00 = v2 + 1;
            } else {
                v1 = 0;
            }
            break;
        case 3:
            if (a0 == 1) {
                data_ov004_022f1a18.mUnk_00 = v2 - 1;
                break;
            }
            func_ov004_02287174();
            return;
        case 4:
            if (a0 == 1) {
                v1 = 0;
            } else {
                data_ov004_022f1a18.mUnk_02 = 0;
                data_ov004_022f1a18.mUnk_00 = 0;
                func_ov004_02286a50();
                func_ov004_0228f894(0);
            }
            break;
    }
    if (v1 == 0) {
        if (data_ov004_022f1a18.mUnk_04->mUnk_59 != 0) {
            return;
        }
        StartSoundSeq(9);
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 1;
    } else {
        StartSoundSeq(8);
        func_ov004_02286f68();
    }
}

void func_ov004_02287100(void) {
    if (data_ov004_022f1a18.mUnk_02 == 0) {
        if (data_ov004_022f1a18.mUnk_04->mUnk_59 != 0) {
            return;
        }
        StartSoundSeq(9);
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 1;
        return;
    }
    StartSoundSeq(0x13);
    data_ov004_022f1a18.mUnk_04->mUnk_38 =
        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286db8, 0, (u32) 0x78);
}

void func_ov004_02287174(void) {
    struct Unkov004_02297a70 *v1;

    v1 = data_ov004_022f1a18.mUnk_04;
    if (data_ov004_022f1a18.mUnk_02 == v1->mUnk_40 || v1->mUnk_51 <= 4) {
        if (v1->mUnk_59 != 0) {
            return;
        }
        StartSoundSeq(9);
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 1;
        return;
    }
    StartSoundSeq(0x13);
    data_ov004_022f1a18.mUnk_04->mUnk_38 =
        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286e74, 0, (u32) 0x78);
}

void func_ov004_022871f8(void) {
    struct Unkov004_022af984 b0 = {2};

    func_ov004_0228f694(data_ov004_022f1a18.mUnk_04->mUnk_08, b0.mUnk_00, b0.mUnk_00);
}

void func_ov004_02287228(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(UpdateApListMessageClose);
}

struct Unkov004_022f1a18 data_ov004_022f1a18;
