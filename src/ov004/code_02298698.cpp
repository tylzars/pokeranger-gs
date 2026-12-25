#include "ov004/code_02298698.h"
#include "code_0207699c.h"
#include "code_020805dc.h"
#include "os_interrupt.h"
#include "ov004/code_02281404.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02297ef4.h"
#include "ov004/exp_heap.h"
#include "ov004/messages.h"
#include "ov004/oam_buffers.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297f20.h"
#include "ov004/code_022965c8.h"
#include "main/code_02000b98.h"
#include "ov004/code_02274d3c_2.h"
#include "code_02275880.h"
#include "ov004/nvram_new_wifi_info.h"
#include "ov004/code_02298b10.h"

struct Unkov004_022f1b28 *data_ov004_022f1b28;

void func_ov004_02298698(void) {
    func_020805dc(1);
}

void func_ov004_022986a8(void) {
    s32 i;

    data_ov004_022f1b28 = (struct Unkov004_022f1b28 *) func_ov004_022975e8(sizeof(struct Unkov004_022f1b28) * 2, 4);
    for (i = 0; i < 2; i++) {
        data_ov004_022f1b28[i].mUnk_34 = data_ov004_022aff18[i];
        data_ov004_022f1b28[i].mUnk_3c =
            (TaskEntry *) func_ov004_022975e8(data_ov004_022aff18[i] * sizeof(TaskEntry), 4);
        data_ov004_022f1b28[i].mUnk_00 =
            CreateFilledPointerStack(data_ov004_022aff18[i], data_ov004_022f1b28[i].mUnk_3c, sizeof(TaskEntry));
        data_ov004_022f1b28[i].mUnk_04 = CreatePointerStack(data_ov004_022aff18[i]);
        data_ov004_022f1b28[i].mUnk_08 = CreateNodeList();
        data_ov004_022f1b28[i].mUnk_0c.mPriority = 0;
        data_ov004_022f1b28[i].mUnk_20.mPriority = 0xff;
        func_ov004_02297fb4(data_ov004_022f1b28[i].mUnk_08, &data_ov004_022f1b28[i].mUnk_0c);
        func_ov004_02297fa4(data_ov004_022f1b28[i].mUnk_08, &data_ov004_022f1b28[i].mUnk_20);
        data_ov004_022f1b28[i].mUnk_38 = 1;
    }
}

struct Unkov004_022f1998_4 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022f1b28_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov004_02297f74 *mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x13];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0x3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 pad_39[0x3];
    /* 3c */ struct Unkov004_022f1b28_3 *mUnk_3c;
};

struct Unkov004_022f1998_4 *func_ov004_022987bc(void) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        ((s32(*)(...)) func_ov004_02297f20)((*(struct Unkov004_022f1b28_3 **) &data_ov004_022f1b28)[v1].mUnk_08);
        ((s32(*)(...)) func_ov004_022965c8)((*(struct Unkov004_022f1b28_3 **) &data_ov004_022f1b28)[v1].mUnk_00);
    }
    return ((struct Unkov004_022f1998_4 * (*) (...))
                FreeExpHeapBlockAndClearPointer)(((struct Unkov004_022f1b28_3 **) &data_ov004_022f1b28));
}

void func_ov004_02298804(int a0) {
    TaskEntry *v3;
    TaskEntry *v5;
    s32 i;

    if (data_ov004_022f1b28[a0].mUnk_38 == 0) {
        return;
    }
    for (v3 = data_ov004_022f1b28[a0].mUnk_0c.mNext; v3 != &data_ov004_022f1b28[a0].mUnk_20; v3 = v3->mNext) {
        v3->mCallback(v3, v3->mArg);
    }
    for (i = 0; i < data_ov004_022f1b28[a0].mUnk_34; i++) {
        v5 = (TaskEntry *) PopPointerStack(data_ov004_022f1b28[a0].mUnk_04);
        if (v5 == 0) {
            return;
        }
        func_ov004_02298988(a0, v5);
    }
}

struct Unkov004_02297f74_2 {
    /* 00 */ struct Unkov004_02297f74_2 *mUnk_00;
    /* 04 */ struct Unkov004_02297f74_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
};

struct Unkov004_02297f74_2 *func_ov004_022988b4(u32 a0, s32 a1, s32 a2, u32 a3) {
    return (Unkov004_02297f74_2 *) (func_ov004_022988c8(a0, a1, a2, a3, 0));
}

TaskEntry *func_ov004_022988c8(s32 a0, s32 a1, s32 a2, u32 a3, u8 a4) {
    TaskEntry *v1;
    s32 v2;
    TaskEntry *v3;

    v1 = (TaskEntry *) PopPointerStack(data_ov004_022f1b28[a0].mUnk_00);
    v1->mCallback = (TaskCallback) a1;
    v1->mArg = (void *) a2;
    v1->mPriority = a3;
    v1->mFreesArg = a4;
    v2 = OS_DisableIrqMask(1);
    for (v3 = data_ov004_022f1b28[a0].mUnk_0c.mNext;; v3 = v3->mNext) {
        if (a3 < v3->mPriority) {
            AddNodeBefore(v3, v1);
            break;
        }
    }
    OS_EnableIrqMask(v2);
    return v1;
}

struct Unkov004_02298954 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1) {
    a0->mUnk_08 = a1;
}

void func_ov004_0229895c(u32 a0, TaskEntry *a1) {
    PushPointerStack((PointerStack *) (*(struct Unkov004_022f1b28_3 **) &data_ov004_022f1b28)[a0].mUnk_04, (void *) a1);
}

void func_ov004_0229897c(s32 a0, void *a1) {
    func_ov004_02298988(a0, (TaskEntry *) a1);
}

void func_ov004_02298988(s32 a0, TaskEntry *a1) {
    if (a1->mFreesArg != 0) {
        FreeExpHeapBlockAndClearPointer(&a1->mArg);
    }
    RemoveNodeFromList(a1);
    PushPointerStack(data_ov004_022f1b28[a0].mUnk_00, a1);
}

void func_ov004_022989cc(s32 a0, s32 a1) {
    data_ov004_022f1b28[a0].mUnk_38 = a1;
}

s32 func_ov004_022989e4(void *a0) {
    s32 v2;
    s32 v1;

    v1 = 0;
    func_02000b9c((const void *) 0x2000bdc);
    v2 = func_ov004_02274e38((void *) a0);
    if (DWC_Auth_CheckWiFiIDNeedCreate() != 0) {
        WriteNewWiFiInfoToNvram((void *) a0);
        v1 = 1;
    }
    if (v2 < 0) {
        return v1 != 0 ? 2 : 3;
    }
    return v1 != 0;
}

// non-matching: size: 4 bytes larger (0xcc vs 0xc8); 13 words differ (first +0x90)
s32 func_ov004_02298a48(s32 (*a0)(), s32 (*a1)(), s32 a2) {
    s32 v1;

    data_ov004_022f1b2c.mUnk_08 = (int (*)(...))(a0);
    data_ov004_022f1b2c.mUnk_0c = (int (*)(...))(a1);
    data_ov004_022f1b2c.mUnk_04 = 0;
    data_ov004_022f1b2c.mUnk_1c = 0;
    data_ov004_022f1b2c.mUnk_20 = 0;
    data_ov004_022f1b2c.mUnk_10 = 0;
    data_ov004_022f1b2c.mUnk_14 = 0;
    if (func_ov004_02299068() == 0) {
        data_ov004_022f1b2c.mUnk_04 = 9;
        return 0;
    }
    v1 = data_ov004_022f1b2c.mUnk_08(0x2000, 8);
    data_ov004_022f1b2c.mUnk_18 = v1;
    if (v1 == 0) {
        data_ov004_022f1b2c.mUnk_04 = 1;
        func_ov004_02299080();
        return 0;
    }
    if (func_ov004_022990ac(a2, v1) != 0) {
        data_ov004_022f1b2c.mUnk_00 = 1;
        return 1;
    }
    data_ov004_022f1b2c.mUnk_04 = 9;
    data_ov004_022f1b2c.mUnk_0c(data_ov004_022f1b2c.mUnk_18);
    func_ov004_02299080();
    return 0;
}
