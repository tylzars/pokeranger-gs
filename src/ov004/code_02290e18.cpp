#include "ov004/code_02290e18.h"
#include "sound_main_init_and_channel_locks.h"
#include "ov004/code_02297538.h"
#include "ov004/code_022959c0.h"
#include "code_0206c82c.h"
#include "code_0206f00c.h"
#include "code_0206cb98.h"
#include "code_0206ca40.h"
#include "code_0206ca58.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_02290fa8.h"
#include "ov004/sound_data.h"
#include "code_0206cc18.h"
#include "code_0206cd1c.h"
#include "code_0206cb24.h"
#include "code_0206deb0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"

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
    /* 34 */ struct Unk0207d590 mUnk_34;
    /* 70 */ u8 pad_70[0xc];
    /* 7c */ struct Unk0206dc58 mUnk_7c;
    /* 84 */ struct Unk0206deb0B *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ struct Unk0206e12c *mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ NNSSndSeqPlayer *mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

extern u8 data_ov004_022b25ac[];
struct Unkov004_022f1a8c_2 *data_ov004_022f1a8c;

u8 data_ov004_022b25ac[24] = "sound/sound_data.sdat.l";

void func_ov004_02290e18(void) {
    struct Unkov004_022f1a8c_2 *v1;
    s32 v2;
    u8 sp0[4];

    data_ov004_022f1a8c = (Unkov004_022f1a8c_2 *) AllocZeroedExpHeapBlock(0xa0, 4);
    data_ov004_022f1a8c->mUnk_98 = (int) LoadFile((const u8 *) data_ov004_022b25ac, (u32 *) sp0, 0x20);
    NNS_SndInit();
    v1 = data_ov004_022f1a8c;
    func_0206deb0((Unkov004_022f1a8c_3 *) v1, (void *) v1->mUnk_98);
    NNS_SndArcPlayerSetup(0);
    NNS_SndHandleInit((Unk020c4664_3 **) &data_ov004_022f1a8c->mUnk_94);
    for (v2 = 0; v2 < 0x20; v2++) {
        NNS_SndPlayerSetPlayerVolume(v2, 0x7f);
        NNS_SndPlayerSetPlayableSeqCount(v2, 1);
        NNS_SndPlayerSetAllocatableChannel(v2, 0);
    }
    data_ov004_022f1a8c->mUnk_9c = (s32) AddTask(0, UpdateSound, NULL, 0xc8);
}

struct Unkov004_022f1998_3;

struct Unkov004_022f1998_3 *func_ov004_02290ee8(void) {
    RequestTaskRemoval(0, (TaskEntry *) (*(Unkov004_022f1a8c_2 **) &data_ov004_022f1a8c)->mUnk_9c);
    return ((struct Unkov004_022f1998_3 * (*) (...))
                FreeExpHeapBlockAndClearPointer)(((Unkov004_022f1a8c_2 **) &data_ov004_022f1a8c));
}

void StartSoundSeq(u32 index) {
    NNS_SndArcPlayerStartSeqArc(&data_ov004_022f1a8c->mUnk_94, 0, index);
}

void SetSoundSeqVolume(u32 volume) {
    NNS_SndPlayerSetVolume(&data_ov004_022f1a8c->mUnk_94, volume);
}

void SetSoundSeqTrackPitch(u32 tracks, u32 pitch) {
    NNS_SndPlayerSetTrackPitch(&data_ov004_022f1a8c->mUnk_94, tracks, pitch);
}

void StopSoundSeq(void) {
    NNS_SndPlayerStopSeq((s32 *) &data_ov004_022f1a8c->mUnk_94, 0);
}

void UpdateSound(TaskEntry *task, void *arg) {
    NNS_SndMain();
}
