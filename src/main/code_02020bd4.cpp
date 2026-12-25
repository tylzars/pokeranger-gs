#include "main/code_02020bd4.h"
#include "code_02077c6c.h"
#include "code_02084924.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "main/code_020652dc.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0203e000.h"
#include "code_02082198.h"

s32 UnkStruct_0201fd68::func_02020bd4() {
    return mUnk_3470;
}

struct Unk02020be0 {
    /* 00 */ struct Unk02020be0B *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02020be0B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

s32 func_0203eb9c(...);

void func_02020be0(s32 a0, struct Unk02020be0 *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct Unk02020be0B *v1 = a1->mUnk_00;
    v2 = 0;
    if (a1->mUnk_04 <= 0) {
        return;
    }
    do {
        v3 = v1->mUnk_00;
        v4 = v3 == -1;
        if (v4 == 0) {
            data_020b6d20.func_0203eb9c(a2 + v3 << 0xc, a3 + v1->mUnk_02 << 0xc);
        }
        v2++;
        v1++;
    } while (v2 < a1->mUnk_04);
}

struct Unk0201fd68D_2 {
    /* 000 */ u8 pad_00[0x2dc];
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 mUnk_2e4;
    /* 2e8 */ u8 pad_2e8[0x180];
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ u8 pad_47c[0x4];
    /* 480 */ s32 mUnk_480;
    /* 484 */ s32 mUnk_484;
    /* 488 */ s16 mUnk_488;
    /* 48a */ s16 mUnk_48a;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ u8 pad_4a4[0x44];
    /* 4e8 */ struct Unk0201fd68L *mUnk_4e8;
    /* 4ec */ u8 pad_4ec[0x10];
    /* 4fc */ struct Unk0201fd68I *mUnk_4fc;
    /* 500 */ s32 mUnk_500;
    /* 504 */ u8 pad_504[0x8];
    /* 50c */ struct Unk0201fd68N **mUnk_50c;
    /* 510 */ u8 pad_510[0xc];
    /* 51c */ struct Unk0201fd68O **mUnk_51c;
    /* 520 */ u8 pad_520[0x14];
    /* 534 */ s32 mUnk_534;
    /* 538 */ s32 mUnk_538;
    /* 53c */ s16 mUnk_53c;
    /* 53e */ s16 mUnk_53e;
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
};

struct Unk020812acB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unk0201fd68F {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0201fd68G {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0201fd68C_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0x100c];
    /* 1010 */ struct Unk0201fd68F mUnk_1010;
    /* 1011 */ u8 pad_1011[0x3];
    /* 1014 */ struct Unk0201fd68G mUnk_1014;
    /* 1015 */ u8 pad_1015[0xaf];
};

struct Unk0201fd68_2 {
    /* 0000 */ u8 pad_00[0x1c];
    /* 001c */ struct Unk020812acB_2 mUnk_1c;
    /* 0028 */ u8 pad_28[0x1120];
    /* 1148 */ struct Unk0201fd68B *mUnk_1148;
    /* 114c */ u32 mUnk_114c;
    /* 1150 */ u32 mUnk_1150;
    /* 1154 */ struct Unk0201fd68C_2 mUnk_1154[1];
    /* 2218 */ u8 pad_2218[0xde8];
    /* 3000 */ struct Unk0201fd68D_2 mUnk_3000;
};

struct Unk02020c60C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
};

// non-matching: size: 16 bytes larger (0xc0 vs 0xb0); 9 words differ (first +0x64)
s32 *func_02020c60(struct Unk0201fd68_2 *a0, struct Unk02020c60C **a1, s32 *a2) {
    s32 v1;

    if (*a1) {
        v1 = 0;
        while (TRUE) {
            if (a1[v1]) {
                a0->mUnk_3000.mUnk_478 = (a2[v1] & 0xfff) * 0x3e8 / 0x1000;
                if (a2[v1] >> 0xc == 1 || a0->mUnk_3000.mUnk_478 >= 0x352) {
                    break;
                }
                v1++;
                if (v1 < 1) {
                    continue;
                }
                return (int *) (-1);
            }
            return (int *) (-1);
        }
        a2 = (int *) (a1[v1] ? a1[v1]->mUnk_08 : -1);
        if (a0->mUnk_3000.mUnk_534 == 3) {
            a0->mUnk_3000.mUnk_478 = 0x3e8;
        }
        return a2;
    }
    return (int *) (-1);
}

void UnkStruct_0201fd68::func_02020d10(s32 a1) {
    data_020b6d20.func_0203ead4(mUnk_352c[a1]);
}

void UnkStruct_0201fd68::func_02020d30(s32 a1) {
    if (mUnk_3540 != 0) {
        return;
    }
    if (a1 == 0) {
        mUnk_350c.mUnk_00->func_v6();
        mUnk_351c.mUnk_00->func_v7();
        return;
    }
    mUnk_350c.mUnk_00->func_v7();
    mUnk_351c.mUnk_00->func_v6();
}

struct Unk02020d98Z {
    /* 0000 */ s32 pad_00[7];
    /* 001c */ u8 mUnk_1c[0x32cc];
    /* 32e8 */ u8 mUnk_32e8[0x88];
    /* 3370 */ s32 mUnk_3370;
    /* 3374 */ s32 mUnk_3374;
    /* 3378 */ s32 mUnk_3378;
    /* 337c */ u8 mUnk_337c[0xc0];
    /* 343c */ s32 mUnk_343c;
    /* 3440 */ u8 mUnk_3440[0x20];
    /* 3460 */ u8 mUnk_3460[0x4];
};

extern u8 data_020b6158[];
s32 func_02081384(...);
s32 func_0201fa20(...);

void func_02020d98(struct Unk02020d98Z *a0) {
    func_02081290();
    a0->mUnk_3370 = (s32) func_02000edc((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8),
                                        func_02081344((struct Unk02081344 *) a0->mUnk_1c, -1, 0, 0), 4);
    if (func_02081384(a0->mUnk_32e8, a0->mUnk_3370, a0->mUnk_1c, -1, 0, 0) == 0) {
        func_020793c0();
    }
    a0->mUnk_3374 = (s32) func_02000edc((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8), func_02081454(0x28, 0x14), 4);
    a0->mUnk_3378 = (s32) func_02000edc((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8),
                                        func_02082190(0x28, 0x14, (struct Unk02081384 *) a0->mUnk_32e8, 0), 4);
    OS_InitMessageQueue((OSMessageQueue *) a0->mUnk_3440, (OSMessage *) a0->mUnk_3460, 2);
    a0->mUnk_343c = (s32) func_02000edc((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8), 0x4000, 4);
    ((s32(*)(...)) OS_CreateThread)(a0->mUnk_337c, func_0201fa20, data_020b6158, a0->mUnk_343c + 0x4000, 0x4000, 0x14);
    OS_WakeupThreadDirect((OSThread *) a0->mUnk_337c);
}

struct Unkov003_0211e4dc_52 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02077058_2 {
    /* 00 */ struct Unk02078064 *mUnk_00;
    /* 04 */ struct Unk02078064 *mUnk_04;
};

struct Unk020cfca8_2 {
    /* 00 */ struct Unk0208bdf4 *mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
};

struct Unk020c6594_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)(...);
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x1c];
    /* 064 */ s32 mUnk_64;
    /* 068 */ struct Unk020c6594_3 *mUnk_68;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ struct Unk020c6594_3 *mUnk_7c;
    /* 080 */ struct Unk020c6594_3 *mUnk_80;
    /* 084 */ struct Unk020cfca8_2 *mUnk_84;
    /* 088 */ struct Unk02077058_2 mUnk_88;
    /* 090 */ s32 *mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* 0a8 */ u8 pad_a8[0x8];
    /* 0b0 */ struct Unk02078ce0 *mUnk_b0;
    /* 0b4 */ s32 (*mUnk_b4)(...);
    /* 0b8 */ u8 pad_b8[0x8];
    /* 0c0 */ struct Unk020cfca8_2 mUnk_c0;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ struct Unkov004_02273d24 *mUnk_dc;
    /* 0e0 */ u8 pad_e0[0x4];
    /* 0e4 */ u8 mUnk_e4[0x44];
    /* 128 */ struct Unkov003_0211e4dc_52 mUnk_128;
    /* 160 */ u8 pad_160[0xc];
    /* 16c */ struct Unk0201fcecC *mUnk_16c;
    /* 170 */ u8 pad_170[0x350];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ struct Unk020cfca8_2 mUnk_4c8;
    /* 4e0 */ u8 mUnk_4e0[0x4];
};

struct Unk0201fcec {
    /* 0000 */ u8 pad_00[0x3370];
    /* 3370 */ s32 mUnk_3370;
    /* 3374 */ s32 mUnk_3374;
    /* 3378 */ s32 mUnk_3378;
    /* 337c */ struct Unk020c6594_3 mUnk_337c;
};

struct Unk020aa0c8_2 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

void func_02020ed0(struct Unk0201fcec *a0) {
    if (OS_IsThreadTerminated((OSThread *) &a0->mUnk_337c) == 0) {
        OS_JamMessage((OSMessageQueue *) a0->mUnk_337c.mUnk_c0.mUnk_04, 0, 1);
        OS_JoinThread((OSThread *) &a0->mUnk_337c);
    }
    func_02000ef8((struct Unk020aa0c8 *) ((struct Unk020aa0c8_2 *) &data_020aa0c8),
                  (void *) a0->mUnk_337c.mUnk_c0.mUnk_00);
    func_02000ef8((struct Unk020aa0c8 *) ((struct Unk020aa0c8_2 *) &data_020aa0c8), (void *) a0->mUnk_3378);
    func_02000ef8((struct Unk020aa0c8 *) ((struct Unk020aa0c8_2 *) &data_020aa0c8), (void *) a0->mUnk_3374);
    func_02000ef8((struct Unk020aa0c8 *) ((struct Unk020aa0c8_2 *) &data_020aa0c8), (void *) a0->mUnk_3370);
}

BOOL UnkStruct_0201fd68::func_02020f50(Unk0201fd68D *a1) {
    if (a1 == NULL) {
        return FALSE;
    }
    return OS_SendMessage(&mUnk_3440, a1, 0);
}

struct Unk02020f70B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02020f70C {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02077d00 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ u8 mUnk_08[0x8];
    /* 010 */ s32 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0xe0];
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unkov004_0229f5a0B *mUnk_104;
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x2];
    /* 10c */ u8 mUnk_10c[0x4];
};

struct Unk02020f70 {
    /* 0000 */ u8 pad_00[0x32e8];
    /* 32e8 */ struct Unk02020f70B mUnk_32e8;
    /* 32e9 */ u8 pad_32e9[0x37];
    /* 3320 */ s32 mUnk_3320;
    /* 3324 */ u8 pad_3324[0xc];
    /* 3330 */ struct Unk02020f70C mUnk_3330;
    /* 3331 */ u8 pad_3331[0x43];
    /* 3374 */ s32 mUnk_3374;
    /* 3378 */ s32 mUnk_3378;
    /* 337c */ u8 pad_337c[0xc4];
    /* 3440 */ struct Unk02077d00 mUnk_3440;
};

struct Unk02020f70Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 mUnk_04[0x100c];
    /* 1010 */ s32 mUnk_1010;
    /* 1014 */ s32 mUnk_1014;
    /* 1018 */ u8 mUnk_1018[0x4];
    /* 101c */ s32 mUnk_101c;
};

struct Unk02020f70Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: frame, regs, order: 12 words differ (first +0x10)
void func_02020f70(struct Unk02020f70 *a0) {
    struct Unk02020f70Z *v5;
    struct Unk02020f70C *v2;
    s32 v1;
    struct Unk02020f70Z *sp10;
    u8 sp14[12];
    struct Unk02020f70Y sp20;

    v1 = a0->mUnk_3320;
    sp20.mUnk_04 = 3;
    sp20.mUnk_08 = 2;
    sp20.mUnk_00 = v1;
    v2 = &a0->mUnk_3330;
    while (TRUE) {
        ((s32(*)(...)) OS_ReceiveMessage)(&a0->mUnk_3440, &sp10, 1);
        v5 = sp10;
        if (!v5) {
            break;
        }
        if (((s32(*)(...)) func_02081460)(v2, a0->mUnk_3374, v5->mUnk_04, 0x28, 0x14, &sp20) != 0) {
            ((s32(*)(...)) func_02082198)(&v5->mUnk_1010, &v5->mUnk_1014, 1, a0->mUnk_3378, v2, (&a0->mUnk_32e8), -1,
                                          0);
            ((s32(*)(...)) func_020814fc)(sp14, v2);
            ((s32(*)(...)) func_020812e8)(sp14, v5->mUnk_1018);
        } else {
            v5->mUnk_101c = 0;
            v5->mUnk_1010 = 0;
            v5->mUnk_1014 = 0;
        }
        v5->mUnk_00 = 1;
    }
}

struct Unk02021070Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02021070Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02021070X {
    /* 000 */ struct Unk02021070Y *mUnk_00;
    /* 004 */ s32 pad_04[4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[68];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unk02021070W {
    /* 0000 */ s32 pad_00[3369];
    /* 34a4 */ u8 mUnk_34a4[0x38];
    /* 34dc */ s32 mUnk_34dc;
    /* 34e0 */ s32 mUnk_34e0;
    /* 34e4 */ s32 mUnk_34e4;
    /* 34e8 */ struct Unk02021070Z *mUnk_34e8;
    /* 34ec */ s32 pad_34ec[4];
    /* 34fc */ struct Unk02021070X *mUnk_34fc;
    /* 3500 */ s32 mUnk_3500;
    /* 3504 */ s32 pad_3504[2];
    /* 350c */ struct Unk02021070X *mUnk_350c;
    /* 3510 */ s32 mUnk_3510;
    /* 3514 */ s32 pad_3514[2];
    /* 351c */ struct Unk02021070X *mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
};

// non-matching: size: 4 bytes smaller (0x284 vs 0x288); 20 words differ (first +0x100)
void func_02021070(struct Unk02021070W *a0) {
    struct Unk02021070Z **v1;
    struct Unk02021070Z **v2;
    struct Unk02021070X *v3;
    struct Unk02021070X *v4;
    struct Unk02021070X *v5;
    struct Unk02021070X *v6;
    struct Unk02021070X *v7;
    struct Unk02021070X *v8;

    v1 = &a0->mUnk_34e8;
    ((UnkVirtuals *) v1)->func_v4();
    ((s32(*)(...)) func_0200e588)(a0->mUnk_34a4);
    ((s32(*)(...)) func_0200e4f0)(a0->mUnk_34a4, 0x20);
    v2 = &a0->mUnk_34e8;
    ((UnkVirtuals *) v2)->func_v3(0x20);
    ((s32(*)(...)) MI_CpuFill8)(&a0->mUnk_34dc, 0, 0xc);
    ((s32(*)(...)) MI_CpuFill8)(&a0->mUnk_34fc, 0, 0x30);
    a0->mUnk_34dc = ((s32(*)(...)) func_020212f8)(a0, 0x18fc, 0xf);
    v3 = ((struct Unk02021070X * (*) (...)) func_02012934)(&a0->mUnk_34e8, 0, 1);
    if (v3) {
        ((s32(*)(...)) func_02010668)(v3, a0->mUnk_34dc, 0);
        ((UnkVirtuals *) v3)->func_v9(0x80000, 0x60000);
        v3->mUnk_14 = 0x1000;
        ((UnkVirtuals *) v3)->func_v7();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0x3000;
    }
    a0->mUnk_34fc = v3;
    a0->mUnk_3500 = 0;
    v4 = a0->mUnk_34fc;
    ((UnkVirtuals *) v4)->func_v5(1, 0);
    a0->mUnk_34e0 = ((s32(*)(...)) func_020212f8)(a0, 0x1900, 0xf);
    v5 = ((struct Unk02021070X * (*) (...)) func_02012934)(&a0->mUnk_34e8, 0, 1);
    if (v5) {
        ((s32(*)(...)) func_02010668)(v5, a0->mUnk_34e0, 0);
        ((UnkVirtuals *) v5)->func_v9(0x80000, 0x60000);
        v5->mUnk_14 = 0x1000;
        ((UnkVirtuals *) v5)->func_v7();
        v5->mUnk_128 = 1;
        v5->mUnk_130 = 0x2000;
    }
    a0->mUnk_350c = v5;
    a0->mUnk_3510 = 1;
    v6 = a0->mUnk_350c;
    ((UnkVirtuals *) v6)->func_v5(2, 0);
    a0->mUnk_34e4 = ((s32(*)(...)) func_020212f8)(a0, 0x1901, 0xf);
    v7 = ((struct Unk02021070X * (*) (...)) func_02012934)(&a0->mUnk_34e8, 0, 1);
    if (v7) {
        ((s32(*)(...)) func_02010668)(v7, a0->mUnk_34e4, 0);
        ((UnkVirtuals *) v7)->func_v9(0x80000, 0x60000);
        v7->mUnk_14 = 0x1000;
        ((UnkVirtuals *) v7)->func_v7();
        v7->mUnk_128 = 1;
        v7->mUnk_130 = 0x2000;
    }
    a0->mUnk_351c = v7;
    a0->mUnk_3520 = 1;
    v8 = a0->mUnk_351c;
    ((UnkVirtuals *) v8)->func_v5(2, 0);
}

struct Unk02010668 *func_020212f8(s32 a0, s32 a1, s32 a2) {
    return func_0200e724((struct Unk0200e724Z *) (a0 + 0x34a4), a1, a2, 0xd, 0, 0, 0, 0, 0, 0);
}

s32 func_02021334(s32 a0) {
    func_020020a4((struct Unk020b7c7c *) a0);
    func_020020a4((struct Unk020b7c7c *) (a0 + 0x30));
    return a0;
}

struct Unk02012ae0_33 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_32 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_33 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_33 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_32 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_32 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_33 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_33 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_32 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_52 mUnk_260;
    /* 298 */ struct Unk02012ae0_33 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02021350 {
    /* 00 */ struct Unk02021350B *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x14];
    /* 30 */ u8 mUnk_30[0x4];
};

struct Unk02021350B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02021350 *func_02021350(struct Unk02021350 *a0) {
    s32 v1;

    ((UnkVirtuals *) a0)->func_v2();
    v1 = a0->mUnk_18;
    if (v1 != 0) {
        func_02001124((void *) v1);
        a0->mUnk_18 = 0;
    }
    ((struct Unk02001fa4_33 * (*) (...)) func_020020d0)(a0->mUnk_30);
    ((struct Unk02001fa4_33 * (*) (...)) func_020020d0)(a0);
    return a0;
}

struct Unk02021394Z_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unk02021394Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk02021394X {
    /* 00 */ struct Unk02021394Y mUnk_00[1];
};

struct Unk02021394W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ struct Unk02021394Z_2 *mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ struct Unk02021394X *mUnk_18;
    /* 1c */ struct Unk02021394X *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02021394Z_2 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

typedef s32 (*FN)(...);
extern u8 data_020a2ef8[];
extern u8 data_020a2f08[];

// non-matching: frame, regs, order: 83 words differ (first +0x38)
s32 func_02021394(struct Unk02021394W *a0, s32 a1) {
    FN **v1;
    s32 v2;
    struct Unk02021394Z_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    struct Unk02021394Z_2 *v10;
    s32 *v11;
    s32 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 *v18;
    s32 *v19;
    s32 sp4[64];
    s32 sp104[64];

    v1 = (*(FN ***) &data_020aa2d4);
    ((s32(*)(...)) func_02002960)(v1, 0, data_020a2f08, 0x2d, data_020a2ef8);
    (*(*v1))(v1, a0, a1, 0, 0);
    v2 = 0;
    a0->mUnk_24 = a0->mUnk_0c;
    a0->mUnk_20 = v2;
    a0->mUnk_28 = a0->mUnk_04 >> 2;
    if (a0->mUnk_28 > 0) {
        do {
            v3 = a0->mUnk_24;
            v4 = v2 << 2;
            v2++;
            v5 = *(s16 *) ((u8 *) v3 + v4);
            if (v5 == -1) {
                v6 = *(s16 *) ((u8 *) v3 + v4 + 2);
                if (v6 == -1) {
                    a0->mUnk_20 = a0->mUnk_20 + 1;
                }
            }
        } while (v2 < a0->mUnk_28);
    }
    v7 = 0;
    a0->mUnk_18 = ((struct Unk02021394X * (*) (...)) func_020010ec)(a0->mUnk_20 * 0x18, 4);
    sp104[0] = v7;
    sp4[0] = v7;
    s32 v8 = a0->mUnk_28;
    v9 = 0;
    if (v8 > 0) {
        v10 = a0->mUnk_24;
        v11 = sp104;
        v12 = sp4;
        do {
            v12[v7] = v12[v7] + 1;
            v13 = v10[v9].mUnk_00;
            if (v13 == -1) {
                v14 = v10[v9].mUnk_02;
                if (v14 == -1) {
                    v7++;
                    v15 = v12[v7 - 1];
                    v16 = v11[v7 - 1];
                    v12[v7] = 0;
                    v11[v7] = v16 + v15;
                }
            }
            v9++;
        } while (v9 < v8);
    }
    v17 = 0;
    if (a0->mUnk_20 > 0) {
        v18 = sp104;
        v19 = sp4;
        do {
            a0->mUnk_18->mUnk_00[v17].mUnk_00 = 1;
            a0->mUnk_18->mUnk_00[v17].mUnk_04 = 1;
            a0->mUnk_18->mUnk_00[v17].mUnk_08 = v17;
            a0->mUnk_18->mUnk_00[v17].mUnk_0a = 0;
            a0->mUnk_18->mUnk_00[v17].mUnk_0c = 0;
            a0->mUnk_18->mUnk_00[v17].mUnk_10 = v18[v17];
            a0->mUnk_18->mUnk_00[v17].mUnk_14 = v19[v17];
            v17++;
            a0->mUnk_18->mUnk_00[v17].mUnk_16 = 1;
        } while (v17 < a0->mUnk_20);
    }
    a0->mUnk_1c = a0->mUnk_18;
    a0->mUnk_2c = 0x40;
    return 0x40;
}

struct Unk020215a8Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
    /* 30 */ u8 mUnk_30[0xc];
    /* 3c */ s8 *mUnk_3c;
    /* 40 */ s32 pad_40[2];
    /* 48 */ void *mUnk_48[1];
};

extern u8 data_020a2eec[];

// non-matching: regs, sched: 5 words differ (first +0x60)
void func_020215a8(struct Unk020215a8Z *a0, s32 a1) {
    s8 *v4;
    s32 v2;
    s32 v3;
    FN **v1;

    v1 = (*(FN ***) &data_020aa2d4);
    ((s32(*)(...)) func_02002960)(v1, 0, ((u8 *) &data_020a2f08), 0x73, data_020a2eec);
    ((UnkVirtuals *) v1)->func_v0(a0->mUnk_30, a1, 0, 0);
    v2 = 0;
    v3 = 0;
    v4 = a0->mUnk_3c;
    if (a0->mUnk_20 <= 0) {
        return;
    }
    do {
        a0->mUnk_48[v3] = &v4[v2 + 1];
        v3++;
        v2 = v2 + v4[v2] + 2;
    } while (v3 < a0->mUnk_20);
}

s32 func_02021658(void) {
    return 0;
}

s32 func_02021660(void) {
    return 0;
}

s32 func_02021668(void) {
    return 0;
}

s32 func_02021670(void) {
    return 0;
}

void func_02021678(s32 a0) {
    func_02065204();
    func_02065930(2, data_020a2f18);
}

void func_02021694(void) {}

void *func_020216b8(void *a0) {
    ((struct Unk02001fa4_33 * (*) (...)) func_02002128)(a0);
    return a0;
}

struct Unk02001fa4_33 *func_020216cc(struct Unk02001fa4_33 *a0) {
    ((struct Unk02001fa4_33 * (*) (...)) func_02002128)(a0);
    func_0200119c(a0);
    return a0;
}

s32 UnkStruct_02021698::func_v2() {
    return func_02021700(this) != 0;
}

struct Unk02021700 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk02021700B_3 *mUnk_0c;
};

struct Unk02021700B_3 {
    /* 00 */ struct Unk02021700B_3 *mUnk_00;
};

struct Unk02021700B_3 *func_02021700(struct Unk02021700 *a0) {
    struct Unk02021700B_3 *v1;

    v1 = a0->mUnk_0c;
    if (v1 && v1->mUnk_00 < v1) {
        ((s32(*)(...)) func_0206588c)(v1);
    }
    return v1;
}

void func_0202172c(s32 *a0) {
    *a0 = 0;
}

s32 *func_02021738(s32 *a0) {
    struct Unk02005fc4Z *v1;

    v1 = (struct Unk02005fc4Z *) (*a0);
    if (v1 != 0) {
        if (v1 != 0) {
            func_02005fb0(v1);
            func_0200119c(v1);
        }
        *a0 = 0;
    }
    return a0;
}

struct Unk020a1e78_30 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unk02021770 {
    /* 00 */ struct Unk020a1e78_30 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020a1e78_30 *_Znwm(...);

void func_02021770(struct Unk02021770 *a0) {
    struct Unk020a1e78_30 *v1;
    struct Unk020a1e78_30 *v2;

    v1 = a0->mUnk_00;
    if (!v1) {
        v2 = _Znwm(0xd8);
        if (v2) {
            v2 = (struct Unk020a1e78_30 *) func_02005fac((struct Unk02005fc4Z *) v2);
        }
        a0->mUnk_00 = v2;
        func_02005fc4((struct Unk02005fc4Z *) v2);
    } else {
        func_020060c4((struct Unk02005fc4Z *) v1);
        func_020060fc((struct Unk02005fc4Z *) a0->mUnk_00);
    }
    a0->mUnk_04 = -1;
    a0->mUnk_08 = -1;
    a0->mUnk_0c = -1;
    a0->mUnk_10 = -1;
    a0->mUnk_14 = -1;
    a0->mUnk_18 = -1;
    a0->mUnk_1c = -1;
    func_0205c43c((&data_020bd32c), 6, 0);
    func_0205c43c((&data_020bd32c), 7, 0);
    func_0205c43c((&data_020bd32c), 8, 0);
    a0->mUnk_20 = -1;
    a0->mUnk_24 = -1;
}

void func_02021814(struct Unk02021814Z *a0) {
    a0->mUnk_04 = -1;
    a0->mUnk_08 = -1;
    a0->mUnk_0c = -1;
    a0->mUnk_10 = -1;
    a0->mUnk_14 = -1;
    a0->mUnk_18 = -1;
    a0->mUnk_1c = -1;
    a0->mUnk_20 = -1;
    a0->mUnk_24 = -1;
}

// non-matching: size: 4 bytes smaller (0xc vs 0x10); 2 words differ (first +0x0)
void func_02021840(s32 a0) {
    func_020060b8();
}

struct Unkov002_0210b5bc_24 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_25 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_28 {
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
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_25 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_25 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_25 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_25 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_28 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_25 mUnk_148;
};

struct Unk02057ec8F_25 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_25 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_25 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_28 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_25 mUnk_148;
};

struct Unkov003_020e3874B_25 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_24 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_25 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_25 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_25 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_28 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_26 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_25 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_28 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_31 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_24 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_25 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_25 {
    /* 000 */ struct Unkov002_020ec5d8_25 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_24 *mUnk_108;
    /* 10c */ struct Unk020b617c_24 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_28 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_24 *mUnk_08;
    /* 0c */ struct Unk020b617c_24 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_30 mUnk_58[1];
};

struct Unk02013d90_30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_39 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_39 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_39 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_52 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_52 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_30 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_30 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_30 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_30 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_30 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_39 mUnk_1f8;
};

struct Unk020b617c_24 {
    /* 0000 */ struct Unk020a1e78_30 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_52 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_30 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_27 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_30 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_31 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_30 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_28 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_28 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_24 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_25 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_26 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_25 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_25 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_25 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_24 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

s32 func_02021af8(...);

void func_02021850(struct Unk020b617c_24 *a0) {
    s32 v1;
    struct Unk020a1e78_30 *v2;

    if (func_02021af8() != 0) {
        return;
    }
    if ((s32) ((UnkStruct_020b617c *) a0)->func_02021c0c() != 0) {
        return;
    }
    v1 = func_0205d944((&data_020bd32c));
    v2 = a0->mUnk_00;
    if (v1 == v2->mUnk_b8) {
        return;
    }
    func_020061a0((struct Unk02005fc4Z *) v2, 0);
    func_020060c4((struct Unk02005fc4Z *) a0->mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) a0->mUnk_00, v1);
}
