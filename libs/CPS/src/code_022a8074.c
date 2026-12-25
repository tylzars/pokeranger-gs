#include "types.h"
#include "code_022a6ef0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_022a8074.h"

struct Unkov004_022a8f38_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_3 {
    /* 000 */ struct Unk020c6594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_3 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_4 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_4 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50_2 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unkov004_022a6f1c_2 {
    /* 00 */ u8 pad_00[0x4];
};

struct Unkov004_022a90fcB_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unkov004_022a6f1c_2 mUnk_04;
};

struct Unkov004_022a6a50_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ struct Unkov004_022a90fcB_2 mUnk_05;
};

s32 func_ov004_022a8074(struct Unkov004_022a6e84_3 *a0) {
    struct Unkov004_022a6e84_3 *v1;
    struct Unkov004_022a6a50_2 *v2;

    v1 = a0->mUnk_0c;
    v1->mUnk_455 = 0;
    v2 = v1->mUnk_824;
    if (v2) {
        data_ov004_022f2cbc(v2);
    }
    v1->mUnk_824 = 0;
    return 0;
}

struct Unk02077058_9 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_6 {
    /* 00 */ struct Unk0208bdf4_6 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_10 {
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
    /* 68 */ struct Unk020c6594_10 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_10 *mUnk_7c;
    /* 80 */ struct Unk020c6594_10 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_9 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84_3 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_6 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_6 mUnk_c4;
};

struct Unk020c6584_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020c6594_10 *mUnk_04;
    /* 08 */ struct Unkov004_022a3f04 *mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
};

extern struct Unk020c6584_5 OSi_ThreadInfo;
s32 _Z13func_02000b9cPKv();

void func_ov004_022a80ac(s32 a0) {
    struct Unkov004_022a6e84_3 *v1;

    _Z13func_02000b9cPKv(0x2000c5c);
    v1 = OSi_ThreadInfo.mUnk_04->mUnk_a4;
    if (v1) {
        v1->mUnk_09 = a0;
    }
}

struct Unkov004_022f2dc0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022f44c8_2 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u8 mUnk_20[0x30];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 pad_5b[0x1];
};

struct Unkov004_022a80dc {
    /* 000 */ u8 pad_00[0x455];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a3f04 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04 *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022f2dc0_3 *mUnk_a4;
};

extern struct Unkov004_022f44c8_2 gHttpsEntries;

void func_ov004_022a80dc(s32 a0) {
    s32 v1;
    s32 v2;
    struct Unkov004_022f44c8_2 *v3;
    struct Unkov004_022a3f04 *v4;
    struct Unkov004_022f2dc0_3 *v5;
    s32 v6;
    s32 v7;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    v3 = &gHttpsEntries;
    do {
        if (v3->mUnk_5a != 0 && a0 - v3->mUnk_50 > 0x3bd) {
            v3->mUnk_5a = 0;
        }
        v2++;
        v3++;
    } while (v2 < 4);
    OS_RestoreInterrupts(v1);
    v4 = OSi_ThreadInfo.mUnk_08;
    if (!v4) {
        return;
    }
    do {
        v5 = v4->mUnk_a4;
        if (v5) {
            v6 = v5->mUnk_00;
            if (v6 != 0) {
                v7 = v5->mUnk_09;
                if (v7 != 0 && v5->mUnk_08 == 4 && v5->mUnk_0c->mUnk_455 < 8 && a0 - v5->mUnk_10 > 0xef &&
                    v5->mUnk_04 == 2) {
                    v5->mUnk_08 = 0;
                    v5->mUnk_04 = 0;
                    OS_WakeupThreadDirect(v5->mUnk_00);
                }
            }
        }
        v4 = v4->mUnk_68;
    } while (v4);
}
