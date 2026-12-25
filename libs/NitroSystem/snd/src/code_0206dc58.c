#include "types.h"
#include "code_0206df8c.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "sound_archive_load.h"
#include "code_0206dc58.h"

struct Unk0207d590_5 {
    /* 00 */ struct Unk0207bb44 *mUnk_00;
    /* 04 */ struct Unk0207d590_5 *mUnk_04;
    /* 08 */ struct Unk02068cc8 *mUnk_08;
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

struct Unk0206dc58_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov004_022f1a8c_4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk0207d590_5 mUnk_34;
    /* 70 */ u8 pad_70[0xc];
    /* 7c */ struct Unk0206dc58_4 mUnk_7c;
    /* 84 */ struct Unk0206deb0B *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ struct Unk0206e12c *mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ struct Unk020c4664 *mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

// non-matching: order: 3 words differ (first +0x3c)
void func_0206dc58(struct Unkov004_022f1a8c_4 *a0, void *a1, void *a2, s32 a3) {
    struct Unk0206dc58_4 *v1;

    a0->mUnk_8c = 0;
    a0->mUnk_84 = 0;
    a0->mUnk_88 = 0;
    a0->mUnk_90 = 0;
    if ((s32) FS_ConvertPathToFileID((FSFileID *) &a0->mUnk_7c, (const char *) a1) == 0) {
        return;
    }
    FS_InitFile((FSFile *) &a0->mUnk_34);
    v1 = &a0->mUnk_7c;
    if (((s32(*)()) FS_OpenFileFast)(&a0->mUnk_34, v1->mUnk_00, v1->mUnk_04) == 0) {
        return;
    }
    a0->mUnk_30 = 1;
    if (NNS_SndArcSetup((NNSSndArc *) a0, (void *) a2, a3) != 0) {
        (*(struct Unkov004_022f1a8c_4 **) &sCurrent) = a0;
    }
}
