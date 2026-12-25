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

struct Unk0207d590_2 {
    /* 00 */ struct Unk0207bb44 *mUnk_00;
    /* 04 */ struct Unk0207d590_2 *mUnk_04;
    /* 08 */ struct Unk0207d1bc *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0206dc58_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov004_022f1a8c_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk0207d590_2 mUnk_34;
    /* 70 */ u8 pad_70[0xc];
    /* 7c */ struct Unk0206dc58_2 mUnk_7c;
    /* 84 */ struct Unk0206deb0B *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ struct Unk0206e12c *mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ NNSSndSeqPlayer *mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov004_02281cccC_6 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_6 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c_5 {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_6 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

extern u8 data_ov004_022b25ac[];
struct Unkov004_022f1a8c_2 *data_ov004_022f1a8c;

u8 data_ov004_022b25ac[24] = "sound/sound_data.sdat.l";

void func_ov004_02290e18(void) {
    struct Unkov004_022f1a8c_2 *v1;
    s32 v2;
    u8 sp0[4];

    data_ov004_022f1a8c = (struct Unkov004_022f1a8c_2 *) func_ov004_022975e8(0xa0, 4);
    data_ov004_022f1a8c->mUnk_98 =
        (int) ((struct Unk020bd52c_5 *) LoadFile((const u8 *) data_ov004_022b25ac, (u32 *) sp0, 0x20));
    func_0206c82c();
    v1 = data_ov004_022f1a8c;
    func_0206deb0((struct Unkov004_022f1a8c_3 *) v1, (void *) v1->mUnk_98);
    NNS_SndArcPlayerSetup(0);
    func_0206cb98((struct Unk020c4664_3 **) &data_ov004_022f1a8c->mUnk_94);
    for (v2 = 0; v2 < 0x20; v2++) {
        NNS_SndPlayerSetPlayerVolume(v2, 0x7f);
        NNS_SndPlayerSetPlayableSeqCount(v2, 1);
        NNS_SndPlayerSetAllocatableChannel(v2, 0);
    }
    data_ov004_022f1a8c->mUnk_9c = (s32) func_ov004_022988b4((u32) 0, (s32) func_ov004_02290f9c, 0, (u32) 0xc8);
}

struct Unkov004_022f1998_3 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022f1998_3 *func_ov004_02290ee8(void) {
    func_ov004_0229895c(0, (TaskEntry *) (*(struct Unkov004_022f1a8c_2 **) &data_ov004_022f1a8c)->mUnk_9c);
    return ((struct Unkov004_022f1998_3 * (*) (...))
                FreeExpHeapBlockAndClearPointer)(((struct Unkov004_022f1a8c_2 **) &data_ov004_022f1a8c));
}

void StartSoundSeq(u32 index) {
    NNS_SndArcPlayerStartSeqArc(&data_ov004_022f1a8c->mUnk_94, 0, index);
}

void SetSoundSeqVolume(u32 volume) {
    func_0206cc78(&data_ov004_022f1a8c->mUnk_94, volume);
}

void SetSoundSeqTrackPitch(u32 tracks, u32 pitch) {
    func_0206cd1c(&data_ov004_022f1a8c->mUnk_94, tracks, pitch);
}

void StopSoundSeq(void) {
    func_0206cb24((s32 *) &data_ov004_022f1a8c->mUnk_94, 0);
}

void func_ov004_02290f9c(void) {
    NNS_SndMain();
}

struct Unkov004_02290fa8Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_02290fa8Y {
    /* 00 */ s32 mUnk_00[5];
    /* 14 */ s32 mUnk_14;
};

struct Unkov004_02290fa8X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov004_02290fa8Y *mUnk_04;
};

void func_ov004_02290fa8(s32 a0) {
    s32 i;

    (*(struct Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04 =
        (struct Unkov004_02290fa8Y *) func_ov004_022975e8(0x1c, 4);
    for (i = 0; i < 5; i++) {
        (*(struct Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i] =
            (s32) CreateOamRangeFromNceImage(1, ((u8(*)[5]) data_ov004_022afda4)[a0][i], 1);
        func_ov004_02296364((OamRange *) (*(struct Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1,
                            0);
        func_ov004_02296274((OamRange *) (*(struct Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1,
                            -0x2a, ((struct Unkov004_02290fa8Z *) &data_ov004_022afdc2)[i].mUnk_02);
        func_ov004_022961f4((OamRange *) (*(struct Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1,
                            0, ((u8(*)[5]) data_ov004_022afdb3)[a0][i]);
    }
    (*(struct Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_14 =
        (s32) func_ov004_022988b4((u32) 0, (s32) func_ov004_022910a4, 0, (u32) 0x78);
    LoadMenuPairScreenMap(a0);
    StartSoundSeq(0xd);
}

struct Unkov004_022910a4Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_022910a4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 *mUnk_04;
};

void func_ov004_022910a4(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 sp4;
    u8 sp0[4];

    GetOamRangeEntryPosition((OamRange *) *(*(struct Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04, 0,
                             (s32 *) &sp4, (s32 *) sp0);
    v1 = sp4 + 8;
    sp4 = v1;
    if (v1 < 0x20 || v1 > 0x100) {
        for (v2 = 0; v2 < 5; v2++) {
            func_ov004_02296274((OamRange *) (*(struct Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04[v2], -1, sp4,
                                ((struct Unkov004_022910a4Z *) &data_ov004_022afdc2)[v2].mUnk_02);
        }
        return;
    }
    sp4 = 0x20;
    for (v3 = 0; v3 < 5; v3++) {
        func_ov004_02296274((OamRange *) (*(struct Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04[v3], -1, sp4,
                            ((struct Unkov004_022910a4Z *) &data_ov004_022afdc2)[v3].mUnk_02);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_02291188);
}
