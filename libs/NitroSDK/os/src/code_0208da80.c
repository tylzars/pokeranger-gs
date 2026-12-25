#include "types.h"
#include "code_0208dc20.h"
#include "thread_sync_and_console_info.h"
#include "code_02077ff0.h"
#include "stream_write_and_wide_string_conversion.h"

struct Unk02077058_7 {
    /* 00 */ struct Unk020cfca8_8 *mUnk_00;
    /* 04 */ struct Unk020cfca8_8 *mUnk_04;
};

struct Unk0208bdf4_4 {
    /* 00 */ struct Unk0208bdf4_4 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_8 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_8 *mUnk_7c;
    /* 80 */ struct Unk020c6594_8 *mUnk_80;
    /* 84 */ struct Unk020cfca8_8 *mUnk_84;
    /* 88 */ struct Unk02077058_7 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_4 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_4 mUnk_c4;
};

struct Unk020cfca8_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594_8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_8 *mUnk_10;
    /* 14 */ struct Unk020cfca8_8 *mUnk_14;
};

struct Unk020c6584_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020c6594_8 *mUnk_04;
    /* 08 */ struct Unkov004_022a3f04 *mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
};

struct Unk020cfc60 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020cfc84 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020cfb50 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern struct Unk020c6584_4 OSi_ThreadInfo;
extern struct Unk020cfb50 data_020cfb50;
extern s32 (*data_020cfb60[])();
s32 _Z13func_02095618i();

// non-matching: regs: 15 words differ (first +0x54)
s32 func_0208da80(s32 a0) {
    struct Unk020cfc84 *v1;
    struct Unk020cfb50 *v2;
    s32 v3;

    s32 (*v4)();
    struct Unk020cfc84 *v5;
    s32 v6;
    s32 (*v7)();

    if (((s32(*)()) OS_TryLockMutex)(((struct Unk020cfca8_8 *) &data_020cfca8)) == 0) {
        (*(struct Unk020cfc60 *) &data_020cfc60).mUnk_00[0] = OSi_ThreadInfo.mUnk_04->mUnk_6c;
        (*(struct Unk020cfc84 *) &data_020cfc84).mUnk_00[0] = 1;
    } else if ((*(struct Unk020cfc60 *) &data_020cfc60).mUnk_00[0] == OSi_ThreadInfo.mUnk_04->mUnk_6c) {
        v1 = ((struct Unk020cfc84 *) &data_020cfc84);
        v1->mUnk_00[0] = v1->mUnk_00[0] + 1;
    } else {
        ((s32(*)()) OS_LockMutex)(((struct Unk020cfca8_8 *) &data_020cfca8));
        (*(struct Unk020cfc60 *) &data_020cfc60).mUnk_00[0] = OSi_ThreadInfo.mUnk_04->mUnk_6c;
        (*(struct Unk020cfc84 *) &data_020cfc84).mUnk_00[0] = 1;
    }
    v2 = &data_020cfb50;
    while ((&data_020cfb50)->mUnk_08 > 0) {
        v3 = v2->mUnk_08 - 1;
        v4 = data_020cfb60[v3];
        v2->mUnk_08 = v3;
        v4();
    }
    v5 = ((struct Unk020cfc84 *) &data_020cfc84);
    v6 = v5->mUnk_00[0] - 1;
    v5->mUnk_00[0] = v6;
    if (v6 == 0) {
        ((s32(*)()) OS_UnlockMutex)(((struct Unk020cfca8_8 *) &data_020cfca8));
    }
    v7 = data_020cfb50.mUnk_00;
    if (v7 != 0) {
        v7();
        data_020cfb50.mUnk_00 = 0;
    }
    return _Z13func_02095618i(((s32(*)()) fflush)(0));
}
