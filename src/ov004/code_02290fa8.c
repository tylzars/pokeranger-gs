#include "ov004/code_02290e18.h"
#include "sound_main_init_and_channel_locks.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02295cb8.h"
#include "code_0206c82c.h"
#include "code_0206f00c.h"
#include "code_0206cb98.h"
#include "code_0206ca40.h"
#include "code_0206ca58.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_02296148.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/sound_data.h"
#include "code_0206cc18.h"
#include "code_0206cd1c.h"
#include "code_0206cb24.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02291188.h"
#include "code_0206deb0.h"

const u8 data_ov004_022afdb3[3][5] = {{0x2, 0x1, 0x3, 0x1, 0x3}, {0x5, 0x1, 0x4, 0x1, 0x5}, {0x7, 0x1, 0x7, 0x1, 0x6}};

const u8 data_ov004_022afda4[3][5] = {{0x1, 0x0, 0x5, 0x0, 0x6}, {0x4, 0x0, 0x2, 0x0, 0x6}, {0x4, 0x0, 0x5, 0x0, 0x3}};

typedef struct Unkov004_02290fa8Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
} Unkov004_02290fa8Z;

typedef struct Unkov004_02290fa8Y {
    /* 00 */ s32 mUnk_00[5];
    /* 14 */ s32 mUnk_14;
} Unkov004_02290fa8Y;

typedef struct Unkov004_02290fa8X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov004_02290fa8Y *mUnk_04;
} Unkov004_02290fa8X;

void func_ov004_02290fa8(s32 a0) {
    s32 i;

    (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04 = (Unkov004_02290fa8Y *) func_ov004_022975e8(0x1c, 4);
    for (i = 0; i < 5; i++) {
        (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i] =
            (s32) CreateOamRangeFromNceImage(1, ((u8(*)[5]) data_ov004_022afda4)[a0][i], 1);
        func_ov004_02296364((OamRange *) (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1, 0);
        func_ov004_02296274((OamRange *) (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1, -0x2a,
                            ((Unkov004_02290fa8Z *) &data_ov004_022afdc2)[i].mUnk_02);
        func_ov004_022961f4((OamRange *) (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1, 0,
                            ((u8(*)[5]) data_ov004_022afdb3)[a0][i]);
    }
    (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_14 =
        (s32) func_ov004_022988b4(0, func_ov004_022910a4, NULL, 0x78);
    LoadMenuPairScreenMap(a0);
    StartSoundSeq(0xd);
}

typedef struct Unkov004_022910a4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 *mUnk_04;
} Unkov004_022910a4Y;

void func_ov004_022910a4(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 sp4;
    u8 sp0[4];

    GetOamRangeEntryPosition((OamRange *) *(*(Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04, 0, (s32 *) &sp4,
                             (s32 *) sp0);
    v1 = sp4 + 8;
    sp4 = v1;
    if (v1 < 0x20 || v1 > 0x100) {
        for (v2 = 0; v2 < 5; v2++) {
            func_ov004_02296274((OamRange *) (*(Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04[v2], -1, sp4,
                                ((Unkov004_02290fa8Z *) &data_ov004_022afdc2)[v2].mUnk_02);
        }
        return;
    }
    sp4 = 0x20;
    for (v3 = 0; v3 < 5; v3++) {
        func_ov004_02296274((OamRange *) (*(Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04[v3], -1, sp4,
                            ((Unkov004_02290fa8Z *) &data_ov004_022afdc2)[v3].mUnk_02);
    }
    func_ov004_02298954(task, func_ov004_02291188);
}
