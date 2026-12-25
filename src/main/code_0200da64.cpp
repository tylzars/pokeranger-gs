#include "main/code_0200da64.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02005e20.h"
#include "main/code_020218b4.h"
#include "os_reset.h"
#include "ov004/code_02297bc0.h"
#include "main/code_020023ac.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"

struct Unk02000d58_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020aa0c8_4 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020c20bc_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern u8 data_020a1cc4[];
s32 func_020785c8(...);
s32 func_02000f64(...);
struct Unk02000d58_2 *_Znwm(...);
struct Unk02000d58_2 *func_02000d70(...);
s32 func_02000d58(...);

s32 data_020b4d84;

void func_0200da64(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02000d58_2 *v11;
    struct Unk02000d58_2 *v12;
    struct Unk02000d58_2 *v13;
    s32 v14;
    s32 v15;
    union { u8 v; u8 pad[8]; } sp4;

    v1 = a2;
    ((s32(*)(...)) func_020792f0)(&sp4.v);
    v2 = 0;
    u8 *v3 = &sp4.v;
    v4 = 0;
    for (; v4 < 0x20; v3++) {
        v5 = *v3;
        v4++;
        v2 += v5;
    }
    v6 = 0;
    while (v6 < v2) {
        v6++;
        (*(struct Unk020c20bc_16 *) &data_020c20bc).mUnk_00 =
            (*(struct Unk020c20bc_16 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_16 *) &data_020c20bc).mUnk_00 +
            (*(struct Unk020c20bc_16 *) &data_020c20bc).mUnk_08;
    }
    func_020785c8(0, ((s32(*)(...)) func_02003234)(0x20) << 4, 0x10);
    if (a1 != 0) {
        func_02000f64(((struct Unk020aa0c8_4 *) &data_020aa0c8), 0, func_020785c8(0, a1, 0x10), a1);
        ((s32(*)(...)) func_0200113c)(0);
        v7 = 1;
        v8 = a3 != 0;
        v9 = a3 % 0x21f5 == 0;
        do {
            v10 = v8;
            if (v8 != 0) {
                v10 = v9;
            }
            if (v10 != 0) {
                v11 = _Znwm(0xc);
                v12 = v11;
                if (v12) {
                    v12 = func_02000d70(v11);
                }
            } else {
                v13 = _Znwm(0xc);
                v12 = v13;
                if (v12) {
                    func_02000d58(v13);
                    v12->mUnk_00 = data_020a1cc4;
                }
            }
            ((s32(*)(...)) func_02001038)(((struct Unk020aa0c8_4 *) &data_020aa0c8), v7, v12);
            v7++;
        } while (v7 < 4);
    }
    v14 = v1;
    if (v14 != 0) {
        func_02000f64(((struct Unk020aa0c8_4 *) &data_020aa0c8), 1, func_020785c8(0, v14, 0x10), v1);
    }
    v15 = (((s32(*)(...)) OS_GetArenaLo)(0) + 0xf) & ~0xf;
    func_02000f64(((struct Unk020aa0c8_4 *) &data_020aa0c8), 2, v15, (((s32(*)(...)) OS_GetArenaHi)(0) & ~0xf) - v15);
}

void func_0200dc38(struct Unk0200dc38 *a0, s32 (*a1)(...), s32 a2) {
    func_0200e3c0(a0->mUnk_97f0, (void (*)(...)) a1);
    a0->mUnk_97f4 = a2;
}

void func_0200dc5c(struct Unk0200dc5c *a0, s32 (*a1)(...)) {
    func_0200e418(a0->mUnk_97f0, a1);
}

s32 func_02001d64(...);
s32 func_0200e018(...);
struct Unk0200e018_3;
void func_0200e2d0(struct Unk0200e018_3 *a0, s32 a1);
void func_0200e2f8(struct Unk0200e018_3 *a0);
void func_0200e320(struct Unk0200e018_3 *a0);
void func_0200e348(struct Unk0200e018_3 *a0);
void func_0200e370(struct Unk0200e018_3 *a0, s32 a1);
s32 func_02002e10(...);
s32 func_02001b34(...);
void func_0200e398(struct Unk0200e018_3 *a0);
s32 func_02021840(...);

void func_0200dc70(s32 a0) {
    UnkStruct_0200d5ec *self = (UnkStruct_0200d5ec *) a0;
    s32 v2;
    s32 v5;

    ((s32(*)(...)) func_02005f74)();
    if (self->mUnk_97f8 == 0) {
        if (self->mUnk_97fc.mUnk_00_0) {
            func_02001474((struct Unk02001420 *) &data_020aa0f4);
            func_02001d64((struct Unk02001854_2 *) &data_020aa19c);
        } else {
            self->mUnk_97fc.mUnk_00_0 = 1;
        }
        v2 = self->mUnk_97f4;
        if (v2 != -2 && v2 != -1) {
            func_02001854((struct Unk02001854 *) &data_020aa19c, -1);
            func_0200e018((struct Unk0200e018 *) self->mUnk_97f0, self->mUnk_97f4);
            self->mUnk_97f4 = -2;
        }
        func_0200e270((struct Unk0200e018 *) self->mUnk_97f0);
        self->mUnk_97f4 = func_0200e2a4((struct Unk0200e018 *) self->mUnk_97f0);
        func_0200e2d0((struct Unk0200e018_3 *) self->mUnk_97f0, (s32) self + 0x9000);
        func_0200e2f8((struct Unk0200e018_3 *) self->mUnk_97f0);
        func_0200e320((struct Unk0200e018_3 *) self->mUnk_97f0);
    }
    func_020224ac((struct Unk020221d0 *) &data_020b61b0, 1);
    func_0200badc((struct Unk0200b91c *) &data_020aa7d4);
    func_0200badc((struct Unk0200b91c *) &data_020aabec);
    func_0200e348((struct Unk0200e018_3 *) self->mUnk_97f0);
    if (self->mUnk_97fc.mUnk_00_1) {
        self->mUnk_97fc.mUnk_00_2 = 1;
    }
    func_02002e10((struct Unk02002e10 *) data_020aa2d4);
    ((s32(*)(...)) OS_WaitVBlankIntr)();
    func_02001b34();
    ((s32(*)(...)) func_020224d8)((s32) ((u8 *) &data_020b61b0));
    if (!self->mUnk_97fc.mUnk_00_1) {
        ((s32(*)(...)) NNS_GfdDoVramTransfer)();
        ((s32(*)(...)) func_02069250)((s32) data_020aa7a0, 0xc0);
        func_0200baa8((struct Unk0200b91c *) &data_020aa7d4);
        func_0200baa8((struct Unk0200b91c *) &data_020aabec);
    }
    v5 = self->mUnk_97f8;
    if (v5 == 0) {
        func_0200e370((struct Unk0200e018_3 *) self->mUnk_97f0, v5);
        func_0200e398((struct Unk0200e018_3 *) self->mUnk_97f0);
        func_0200ba24((struct Unk0200b91c *) &data_020aa7d4, 0);
        func_0200ba24((struct Unk0200b91c *) &data_020aabec, 0);
    }
    func_02021840((s32) ((u8 *) &data_020b617c));
}

struct Unk02076ae4_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk027e0000_2 {
    /* 0000 */ s32 mUnk_00[3552];
    /* 3780 */ s32 mUnk_3780;
    /* 3784 */ u8 pad_3784[0x7f8];
    /* 3f7c */ s32 mUnk_3f7c;
    /* 3f80 */ struct Unk02076ae4_2 mUnk_3f80;
    /* 3f81 */ u8 pad_3f81[0x77];
    /* 3ff8 */ s32 mUnk_3ff8;
};

extern u8 data_020ab4c8[];
extern s32 data_020b4d84;

void func_0200de38(void) {
    s32 *v1;

    data_020aa2d4->func_02002ea4();
    v1 = &data_020b4d84;
    if (*v1 << 0x1d >> 0x1f != 0) {
        ((s32(*)(...)) OS_WakeupThreadDirect)(data_020ab4c8);
        *v1 = *v1 & ~4;
    }
    (*(struct Unk027e0000_2 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000_2 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 1;
}

s32 UnkStruct_0200d5ec::func_0200de98() {
    struct Unk01ff8050B **v1;

    v1 = mUnk_97f0->mUnk_04;
    if (!v1) {
        return -1;
    }
    return (*v1)->mUnk_34(v1);
}

void func_0200dec4(void) {
    while (TRUE) {
        NNS_GfdDoVramTransfer();
        func_02069250(data_020aa7a0, 0xc0);
        func_0200baa8((struct Unk0200b91c *) data_020aa7d4);
        func_0200baa8((struct Unk0200b91c *) data_020aabec);
        OS_SleepThread(0);
    }
}

struct Unk0200df14 {
    /* 00 */ struct Unk0200df14B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unk0200df14B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_0200df14(struct Unk0200df14 *a0) {
    ((UnkVirtuals *) a0)->func_v10();
    a0->mUnk_08 = 1;
}

void UnkStruct_020a2738::func_v10() {}

void UnkStruct_020a2738::func_v8() {}

void UnkStruct_020a2738::func_v6() {}

void UnkStruct_020a2738::func_v4() {}

void UnkStruct_020a2738::func_v12() {}

void UnkStruct_020a2738::func_v9() {}

void UnkStruct_020a2738::func_v7(s32 a1) {}

void UnkStruct_020a2738::func_v5() {}

void UnkStruct_020a2738::func_v3() {}

s32 UnkStruct_020a2738::func_v2() {
    return -2;
}

UnkStruct_0200df78::UnkStruct_0200df78() : mUnk_04(0) {}

UnkStruct_0200df78::~UnkStruct_0200df78() {
    if (mUnk_04) {
        delete mUnk_04;
        mUnk_04 = 0;
    }
}

// non-matching: sched: str r1,[sp] at +0x118 before the ldr of mUnk_08 vs after it
UnkStruct_020a2738 *func_0200e018(struct Unk0200e018 *a0, s32 a1) {
    s32 v1;
    UnkStruct_020a2738 *v2;
    void *v3;
    void *v4;

    v1 = -1;
    if (a0->mUnk_04) {
        func_0200c664(&data_020ab014);
        func_0200cd48(&data_020ab234);
        func_0200bfb4(&data_020ab014);
        func_0200c864(&data_020ab234);
        if (a1 == -3) {
            a1 = a0->mUnk_04->mUnk_04;
        }
        v1 = ((UnkStruct_020a2738 *) a0->mUnk_04)->func_v13();
        ((UnkStruct_020a2738 *) a0->mUnk_04)->func_v12();
        if (a0->mUnk_04) {
            delete (UnkStruct_020a2738 *) a0->mUnk_04;
            a0->mUnk_04 = 0;
        }
        if (a1 < 0) {
            a1 = v1;
        }
    }
    if (a0->mUnk_04) {
        v1 = ((UnkStruct_020a2738 *) a0->mUnk_04)->func_v13();
        ((UnkStruct_020a2738 *) a0->mUnk_04)->func_v12();
        if (a0->mUnk_04) {
            delete (UnkStruct_020a2738 *) a0->mUnk_04;
            a0->mUnk_04 = 0;
        }
    }
    func_02000f98((struct Unk020aa0c8 *) &data_020aa0c8, 2);
    func_0200ba08((struct Unk0200b91c *) data_020aa7d4);
    func_0200ba08((struct Unk0200b91c *) data_020aabec);
    v3 = 0;
    v4 = 0;
    if (data_020b4d88.mUnk_08 && *data_020b4d88.mUnk_08) {
        ((void (*)(s32, void **, void **)) * data_020b4d88.mUnk_08)(a1, &v3, &v4);
    } else {
        OS_GetArenaLo((OSArenaId) 0);
        v3 = (void *) (((u32) OS_GetArenaLo((OSArenaId) 0) + 15) & ~15);
        v4 = (void *) ((u32) OS_GetArenaHi((OSArenaId) 0) & ~15);
    }
    func_02000f64((struct Unk020aa0c8_3 *) &data_020aa0c8, 2, (s32) v3, (u8 *) v4 - (u8 *) v3);
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 2);
    func_02009e14(&data_020aa7b0);
    v2 = ((UnkStruct_020a2738 * (*) (s32)) * data_020b4d88.mUnk_0c)(a1);
    a0->mUnk_04 = (struct Unkov026_020dc350 *) v2;
    v2->mUnk_04 = (struct Unk02016750 *) v1;
    ((UnkStruct_020a2738 *) a0->mUnk_04)->func_v9();
    v2 = (UnkStruct_020a2738 *) a0->mUnk_04;
    v2->mUnk_08 = 0;
    v2->mUnk_0c = 0;
    return (UnkStruct_020a2738 *) a0->mUnk_04;
}

void func_0200e218(struct Unk0200e018 *a0) {
    struct Unkov026_020dc350 *v1;
    struct Unkov026_020dc350 *v2;
    struct Unkov026_020dc350 *v3;

    v1 = a0->mUnk_04;
    if (!v1) {
        return;
    }
    v1->mUnk_00->mUnk_34(v1);
    v2 = a0->mUnk_04;
    v2->mUnk_00->mUnk_30(v2);
    v3 = a0->mUnk_04;
    if (!v3) {
        return;
    }
    if (v3) {
        v3->mUnk_00->mUnk_04(v3);
    }
    a0->mUnk_04 = 0;
}

s32 func_0200e270(struct Unk0200e018 *a0) {
    struct Unkov026_020dc350 *v1;

    v1 = a0->mUnk_04;
    if (v1 && v1->mUnk_08 == 0) {
        return v1->mUnk_00->mUnk_2c(v1);
    }
    return 1;
}

s32 func_0200e2a4(struct Unk0200e018 *a0) {
    struct Unkov026_020dc350 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1) {
        v2 = v1->mUnk_08;
        if (v2 != 0) {
            return v1->mUnk_00->mUnk_08(v1);
        }
    }
    return -2;
}

struct Unk0200e018_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov026_020dc350_3 *mUnk_04;
};

struct Unkov026_020dc350_3 {
    /* 0000 */ struct Unk0200e218_2 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x2404];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
};

struct Unk0200e218_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x38];
    /* 70 */ s32 (*mUnk_70)(...);
};

void func_0200e2d0(struct Unk0200e018_3 *a0, s32 a1) {
    struct Unkov026_020dc350_3 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_0c(v1);
}

void func_0200e2f8(struct Unk0200e018_3 *a0) {
    struct Unkov026_020dc350_3 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_10(v1);
}

void func_0200e320(struct Unk0200e018_3 *a0) {
    struct Unkov026_020dc350_3 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_14(v1);
}

void func_0200e348(struct Unk0200e018_3 *a0) {
    struct Unkov026_020dc350_3 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_18(v1);
}

void func_0200e370(struct Unk0200e018_3 *a0, s32 a1) {
    struct Unkov026_020dc350_3 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_1c(v1);
}

void func_0200e398(struct Unk0200e018_3 *a0) {
    struct Unkov026_020dc350_3 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_20(v1);
}

void func_0200e3c0(s32 a0, void (*a1)(...)) {
    s32 v1;

    if (!data_020b4d88.mUnk_0c) {
        v1 = func_02001154();
        func_0200113c(0);
        data_020b4d88.mUnk_0c = (s32 *) func_020010ec(4, 4);
        func_0200113c(v1);
    }
    *data_020b4d88.mUnk_0c = (s32) a1;
}

void func_0200e418(s32 a0, s32 (*a1)(...)) {
    s32 v1;

    if (!data_020b4d88.mUnk_08) {
        v1 = func_02001154();
        func_0200113c(0);
        data_020b4d88.mUnk_08 = (s32 *) func_020010ec(4, 4);
        func_0200113c(v1);
    }
    *data_020b4d88.mUnk_08 = (s32) a1;
}

struct Unk02012ae0_45 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_45 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_70 {
    /* 00 */ struct Unk020a1e78_38 *mUnk_00;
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

struct Unk02029a00_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_45 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_45 {
    /* 000 */ struct Unk020a1e78_38 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_44 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_45 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_45 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_45 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_44 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_70 mUnk_260;
    /* 298 */ struct Unk02012ae0_45 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk020a1e78_38 {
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

UnkStruct_0200e470::~UnkStruct_0200e470() {
    func_0200e588((struct Unk0200e724Z *) this);
}

struct Unk0200e4f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_0200e4f0(struct Unk0200e724Z *p, s32 a1) {
    struct Unk0200e4f0Z *a0 = (struct Unk0200e4f0Z *) p;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = a1;
    if (a1 != 0) {
        v2 = (s32) func_02001180(a1 << 2);
        a0->mUnk_04 = v2;
        ((s32(*)(...)) MI_CpuFill8)(v2, 0, a1 << 2);
    }
    v3 = a0->mUnk_0c;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        a0->mUnk_0c = 0;
    }
    if (a0->mUnk_08 != 0) {
        v4 = (s32) func_02001180(a1 * 0x28);
        a0->mUnk_0c = v4;
        ((s32(*)(...)) MI_CpuFill8)(v4, 0, a1 * 0x28);
    }
    func_0200ecd8((struct Unk0200e724Z *) a0);
}

void func_0200e588(struct Unk0200e724Z *a0) {
    void *v1;
    void *v2;

    func_0200e978(a0);
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = 0;
    func_0200ecd8(a0);
    v2 = a0->mUnk_0c;
    if (v2 == 0) {
        return;
    }
    func_020011b4(v2);
    a0->mUnk_0c = 0;
}

s32 func_0200e5d8(struct Unk0200e724Z *a0, struct Unk0200ed34 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1) {
        v1 = a1->mUnk_00;
        if (a2 == v1) {
            v2 = a1->mUnk_04;
            v3 = v2 | a3;
            if (v2 == v3 && (a4 & ~0x10) == (a1->mUnk_08 & ~0x10)) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unk02010668_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_6 *mUnk_2c;
};

struct Unk02010668_6 *func_0200e61c(struct Unkov003_0211e4dc_70 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02010668_6 *v1 __attribute__((aligned(4)));
    u32 v2;
    struct Unk02010668_6 **v3;
    s32 v4;
    struct Unk02010668_6 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    v2 = 0;
    if (v2 < a0->mUnk_08) {
        v3 = (Unk02010668_6 **) (a0->mUnk_04);
        v4 = a3 & ~0x10;
        do {
            v5 = v3[v2];
            if (v5) {
                v6 = v5->mUnk_00;
                if (a1 == v6) {
                    v7 = v5->mUnk_04;
                    v8 = v7 | a2;
                    if (v7 == v8) {
                        v9 = v5->mUnk_08 & ~0x10;
                        if (v4 == v9) {
                            v1 = v5;
                            break;
                        }
                    }
                }
            }
            v2++;
        } while (v2 < a0->mUnk_08);
    }
    return v1;
}

struct Unk0200e688B_6 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200e688_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200eb58 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200e688B_6 mUnk_1c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 func_0200feac(...);

s32 func_0200e688(struct Unk0200e688_2 *a0, struct Unk0200e688B_6 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                  s32 a8, s32 a9) {
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_08;) {
        if (a0->mUnk_04[v2] == 0) {
            break;
        }
        v2++;
    }
    if (v2 < a0->mUnk_08) {
        a0->mUnk_04[v2] = func_0200feac(a1->mUnk_0c, a1->mUnk_10, a2, a3, a4, a5, a6, a7, a8, a9);
        return a0->mUnk_04[v2];
    }
    return 0;
}
