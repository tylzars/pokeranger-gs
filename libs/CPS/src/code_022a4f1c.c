#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208e2f0.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_022a4f1c.h"
#include "code_022a4de8.h"
#include "code_022a4eb8.h"

struct Unkov004_022f2d06_18 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_18 *mUnk_08;
};

struct Unkov004_022a8f38_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_2 {
    /* 000 */ struct Unk020c6594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_2 *mUnk_0c;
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
    /* 348 */ struct Unkov004_022a8f38_3 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_3 mUnk_3fc;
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
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unkov004_02291f80_7 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_8 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_8 {
    /* 00 */ struct Unkov004_022afdecB_8 mUnk_00;
};

struct Unk02078118_8 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_7 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_8 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

struct Unkov004_022f44c8 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u8 mUnk_20[0x30];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 pad_5b[0x1];
};

extern struct Unkov004_022f44c8 gHttpsEntries[4];

// non-matching: sched: the shift of max and the last store of the second draw swap places (7 words, first +0x48)
u32 func_ov004_022a4f1c(const char *name) {
    u32 v3;
    u8 v1[2];
    u16 v2[2];
    s32 v4;
    s32 v5;

    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    v2[0] = ((gSendFailed.mUnk_68[0] >> 32) * 0x10000) >> 32;
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0] + gSendFailed.mUnk_68[2];
    v2[1] = ((gSendFailed.mUnk_68[0] >> 32) * 0x10000) >> 32;
    if (func_ov004_022a4e1c((u8 *) name, &v3) != 0) {
        return v3;
    }
    v1[0] = 1;
    v1[1] = 1;
    for (v4 = 0; v4 < 3; v4++) {
        for (v5 = 0; v5 < 2; v5++) {
            if (v1[v5] != 0) {
                v3 = func_ov004_022a4eb8((const u8 *) name, CPSDnsIp[v5], v2[v5]);
                if (v3 != 0 && v3 != -1) {
                    goto done;
                }
                if (v3 == -1) {
                    v1[v5] = 0;
                }
            }
        }
    }
done:
    if (v3 == -1) {
        v3 = 0;
    }
    return v3;
}

void func_ov004_022a5054(struct Unkov004_022a6e84_2 *a0) {
    s32 v3;
    s32 v2;
    struct Unkov004_022f44c8 *v1;

    v2 = OS_DisableInterrupts();
    v3 = 0;
    v1 = gHttpsEntries;
    a0->mUnk_30 = 0;
    for (; v3 < 4; v3++) {
        if (v1->mUnk_5a != 0 && v1->mUnk_54 == 0 && v1->mUnk_58 == 0 && memcmp(v1, a0->mUnk_74, 0x20) == 0) {
            MI_CpuCopy8(v1->mUnk_20, a0, 0x30);
            a0->mUnk_30 = 1;
            break;
        }
        v1++;
    }
    OS_RestoreInterrupts(v2);
}

struct Unkov004_022a50e8_2 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 pad_31[0x3];
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0x3b];
    /* 074 */ u8 mUnk_74[0x3e1];
    /* 455 */ u8 mUnk_455;
};

void func_ov004_022a50e8(struct Unkov004_022a50e8_2 *a0, s32 a1, s32 a2) {
    s32 v2;
    struct Unkov004_022f44c8 *v1;
    s32 v3;

    v2 = OS_DisableInterrupts();
    v3 = 0;
    v1 = gHttpsEntries;
    a0->mUnk_30 = 0;
    for (; v3 < 4; v3++) {
        if (v1->mUnk_5a != 0 && v1->mUnk_54 == a1 && v1->mUnk_58 == a2) {
            MI_CpuCopy8(v1, a0->mUnk_74, 0x20);
            MI_CpuCopy8(v1->mUnk_20, a0, 0x30);
            v1->mUnk_50 = OS_GetTick() >> 16;
            a0->mUnk_30 = 1;
            break;
        }
        v1++;
    }
    OS_RestoreInterrupts(v2);
}

void func_ov004_022a5188(s32 a0, s32 a1, s32 a2) {
    s64 v2;
    struct Unkov004_022f44c8 *v3;
    s32 v5;
    u32 v4;
    struct Unkov004_022f44c8 *v6;
    s32 v7;
    s32 v8;
    u32 v9;

    s32 v1 = OS_DisableInterrupts();
    v2 = OS_GetTick();
    v3 = gHttpsEntries;
    v4 = 0;
    v5 = 0;
    v6 = v3;
    v7 = (s32) (v2 >> 16);
    do {
        v8 = v6->mUnk_5a;
        if (v8 != 0 && a1 != 0 && a1 == v6->mUnk_54 && a2 != 0 && a2 == v6->mUnk_58) {
            v3 = v6;
            break;
        }
        if (v4 != -1) {
            if (v8 == 0) {
                v4 = -1;
                v3 = v6;
            } else {
                v9 = ((s32) (v2 >> 16)) - v6->mUnk_50;
                if (v9 > v4) {
                    v4 = v9;
                    v3 = v6;
                }
            }
        }
        v5++;
        v6++;
    } while (v5 < 4);
    MI_CpuCopy8(a0 + 0x74, v3, 0x20);
    MI_CpuCopy8(a0, v3->mUnk_20, 0x30);
    v3->mUnk_50 = v7;
    v3->mUnk_5a = 1;
    v3->mUnk_54 = a1;
    v3->mUnk_58 = a2;
    OS_RestoreInterrupts(v1);
}

s32 func_ov004_022a5274(s32 a0) {
    s32 v3;
    s32 v2;
    struct Unkov004_022f44c8 *v1;

    v2 = OS_DisableInterrupts();
    v1 = gHttpsEntries;
    for (v3 = 0; v3 < 4; v3++, v1++) {
        if (v1->mUnk_5a != 0 && memcmp(v1, a0 + 0x74, 0x20) == 0) {
            v1->mUnk_5a = 0;
            break;
        }
    }
    return OS_RestoreInterrupts(v2);
}
