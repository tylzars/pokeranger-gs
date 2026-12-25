#include "main/code_0204058c.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "code_02079d64.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "unk_virtuals.h"

struct Unkov004_022f2d06 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06 *mUnk_08;
};

struct Unk0204058c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: regs: 14 words differ (first +0x4)
s32 func_0204058c(struct Unk0204058c *a0, s32 a1) {
    s32 v2;
    s32 sp0;

    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, &sp0, 4);
    s32 v1 = a1 + 4;
    a0->mUnk_08 = ((s32(*)(...)) func_020010ec)(sp0 * 0xa, 4);
    v2 = 0;
    a0->mUnk_04 = sp0;
    for (; v2 < sp0; v1 += 0xa) {
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(v1, a0->mUnk_08 + v2 * 0xa, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(v1 + 2, a0->mUnk_08 + v2 * 0xa + 2, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(v1 + 4, a0->mUnk_08 + v2 * 0xa + 4, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(v1 + 6, a0->mUnk_08 + v2 * 0xa + 6, 2);
        ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(v1 + 8, a0->mUnk_08 + v2 * 0xa + 8, 2);
        v2++;
    }
    return 1;
}

void UnkStruct_020406b0::func_v4() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_08 = 0;
    }
    mUnk_04 = 0;
}

struct Unk02009064_63 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_63 *mUnk_28;
    /* 2c */ struct Unk02009064_63 *mUnk_2c;
};

struct Unk020a483c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk020a483c **func_020406b0(struct Unk020a483c **a0) {
    *a0 = (Unk020a483c *) (&data_020a4a6c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

struct Unk020a483c **func_020406e0(struct Unk020a483c **a0) {
    *a0 = (Unk020a483c *) (&data_020a4a6c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

s32 UnkStruct_020406b0::func_v0() {
    return 4;
}

struct Unk02040710 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

s32 func_02040710(struct Unk02040710 *a0, s32 a1) {
    s32 v2;
    s32 v4;
    s32 sp10;
    s32 spc;
    s32 sp8;
    s32 sp4;
    s16 sp0;

    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, &sp10, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 4, &spc, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 8, &sp8, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 0xc, &sp4, 4);
    a1 += 0x10;
    a0->mUnk_04 = spc;
    a0->mUnk_08 = sp8;
    a0->mUnk_0c = sp4;
    a0->mUnk_10 = sp10;
    a0->mUnk_14 = (u16 *) func_02001180(spc << 1);
    v2 = 0;
    if (spc > 0) {
        do {
            ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, (&sp0), 2);
            v4 = sp0;
            a1 += 2;
            if (v4 < 0 || v4 >= 0x42) {
                sp0 = 0;
            }
            a0->mUnk_14[v2] = sp0;
            v2++;
        } while (v2 < spc);
    }
    return 1;
}

void UnkStruct_02040b98::func_v4() {
    void *v1;

    v1 = mUnk_14;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_14 = 0;
    }
    mUnk_04 = 0;
}

s32 func_02040834(UnkStruct_02040b98 *a0, s32 a1) {
    if (a1 >= 0 && a1 < a0->mUnk_04) {
        return a0->mUnk_14[a1];
    }
    return -1;
}

s32 func_02040860(UnkStruct_02040b98 *a0, struct Unk02040860 *a1, struct Unk02040d48C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 && (v1 = a1->mUnk_00) >= 0) {
        v2 = a0->mUnk_10;
        if (v1 <= a0->mUnk_08 * v2 << 0xc && (v3 = a1->mUnk_04) >= 0 && v3 <= a0->mUnk_0c * v2 << 0xc) {
            a2->mUnk_00 = (v1 >> 0xc) / v2;
            a2->mUnk_02 = (a1->mUnk_04 >> 0xc) / a0->mUnk_10;
            return 1;
        }
    }
    return 0;
}

s32 func_020408e0(UnkStruct_02040b98 *a0, struct Unk02040d48C *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00;
    if (v1 >= 0) {
        v2 = a0->mUnk_08;
        if (v1 < v2 && (v3 = a1->mUnk_02) >= 0) {
            return v1 + v3 * v2;
        }
    }
    return -1;
}

s32 func_02040910(UnkStruct_02040b98 *a0, struct Unk02040860 *a1) {
    struct Unk02040d48C b0;

    if (func_02040860(a0, a1, &b0) == 0) {
        return -1;
    }
    return func_020408e0(a0, &b0);
}

s32 func_02040948(s32 a0) {
    if (a0 >= 1 && a0 <= 0x19) {
        return 1;
    }
    return 0;
}

s32 func_02040964(s32 a0) {
    if (a0 >= 0x1a && a0 <= 0x32) {
        return 1;
    }
    return 0;
}

s32 func_02040980(s32 a0) {
    if (a0 >= 1 && a0 <= 0x32) {
        return 1;
    }
    return 0;
}

s32 func_0204099c(s32 a0) {
    if (a0 == 0x3f || func_02040964(a0) != 0) {
        return 1;
    }
    return 0;
}

struct Unk020400b0_6 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020400b0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

struct Unk020409c4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020409c4Y {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unk020409c4X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk020409c4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size, frame: 12 bytes larger (0x1e0 vs 0x1d4); 57 words differ (first +0xc)
s32 func_020409c4(struct Unk020400b0_6 *a0, struct Unk020409c4W a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unk020409c4Z sp10;
    struct Unk020409c4Y spc;
    struct Unk020409c4X sp8;

    v1 = a1.mUnk_08;
    v2 = a1.mUnk_00 - v1;
    v3 = a1.mUnk_04 - v1;
    sp10.mUnk_00 = v2;
    sp10.mUnk_04 = v3;
    if (v2 >= 0) {
        v4 = a0->mUnk_10;
        if (a1.mUnk_00 + v1 > (s32) a0->mUnk_08 * v4 << 0xc || v3 < 0 || a1.mUnk_04 + v1 > a0->mUnk_0c * v4 << 0xc) {
            return 1;
        }
        v5 = (v2 + (v1 << 1) >> 0xc) / v4 - (v2 >> 0xc) / v4 + 1;
        v6 = (v3 + (v1 << 1) >> 0xc) / v4 - (v3 >> 0xc) / v4 + 1;
        ((s32(*)(...)) func_02040860)(a0, &sp10, &spc);
        v7 = 0;
        if (v6 > 0) {
            v8 = a1.mUnk_0c;
            v9 = v8 & 1;
            v10 = v8 & 2;
            v11 = v8 & 4;
            do {
                for (v12 = 0; v12 < v5; v12++) {
                    v13 = spc.mUnk_02;
                    sp8.mUnk_00 = spc.mUnk_00 + v12;
                    sp8.mUnk_02 = v13 + v7;
                    v14 = ((s32(*)(...)) func_02040834)(a0, ((s32(*)(...)) func_020408e0)(a0, &sp8));
                    v15 = 0;
                    if (v9 != 0) {
                        v15 |= ((s32(*)(...)) func_02040948)(v14);
                    }
                    if (v10 != 0) {
                        v15 |= ((s32(*)(...)) func_02040964)(v14);
                    }
                    if (v11 != 0) {
                        v15 |= ((s32(*)(...)) func_0204099c)(v14);
                    }
                    if (v15 != 0) {
                        return 1;
                    }
                }
                v7++;
            } while (v7 < v6);
        }
        return 0;
    }
    return 1;
}

struct Unk020a483c **func_02040b98(struct Unk020a483c **a0) {
    *a0 = (Unk020a483c *) (&data_020a4aac);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

struct Unk020a483c **func_02040bc8(struct Unk020a483c **a0) {
    *a0 = (Unk020a483c *) (&data_020a4aac);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

s32 UnkStruct_02040b98::func_v0() {
    return 9;
}

struct Unk02040bf8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

s32 func_02040bf8(struct Unk02040bf8 *a0, s32 a1) {
    s32 v2;
    s32 v4;
    s32 sp10;
    s32 spc;
    s32 sp8;
    s32 sp4;
    s16 sp0;

    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, &sp10, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 4, &spc, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 8, &sp8, 4);
    ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1 + 0xc, &sp4, 4);
    a1 += 0x10;
    a0->mUnk_04 = spc;
    a0->mUnk_08 = sp8;
    a0->mUnk_0c = sp4;
    a0->mUnk_10 = sp10;
    a0->mUnk_14 = (u16 *) func_02001180(spc << 1);
    v2 = 0;
    if (spc > 0) {
        do {
            ((struct Unkov004_022f2d06 * (*) (...)) MI_CpuCopy8)(a1, (&sp0), 2);
            v4 = sp0;
            a1 += 2;
            if (v4 < 0 || v4 >= 0x20) {
                sp0 = 0;
            }
            a0->mUnk_14[v2] = sp0;
            v2++;
        } while (v2 < spc);
    }
    return 1;
}

void UnkStruct_02040e30::func_v4() {
    void *v1;

    v1 = mUnk_14;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_14 = 0;
    }
    mUnk_04 = 0;
}

s32 func_02040d1c(UnkStruct_02040e30 *a0, s32 a1) {
    if (a1 >= 0 && a1 < a0->mUnk_04) {
        return a0->mUnk_14[a1];
    }
    return -1;
}

s32 func_02040d48(UnkStruct_02040e30 *a0, struct Unk02040860 *a1, struct Unk02040d48C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 && (v1 = a1->mUnk_00) >= 0) {
        v2 = a0->mUnk_10;
        if (v1 <= a0->mUnk_08 * v2 << 0xc && (v3 = a1->mUnk_04) >= 0 && v3 <= a0->mUnk_0c * v2 << 0xc) {
            a2->mUnk_00 = (v1 >> 0xc) / v2;
            a2->mUnk_02 = (a1->mUnk_04 >> 0xc) / a0->mUnk_10;
            return 1;
        }
    }
    return 0;
}

s32 func_02040dc8(UnkStruct_02040e30 *a0, struct Unk02040d48C *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00;
    if (v1 >= 0) {
        v2 = a0->mUnk_08;
        if (v1 < v2 && (v3 = a1->mUnk_02) >= 0) {
            return v1 + v3 * v2;
        }
    }
    return -1;
}

s32 func_02040df8(UnkStruct_02040e30 *a0, struct Unk02040860 *a1) {
    struct Unk02040d48C b0;

    if (func_02040d48(a0, a1, &b0) == 0) {
        return -1;
    }
    return func_02040dc8(a0, &b0);
}

struct Unk020a483c **func_02040e30(struct Unk020a483c **a0) {
    *a0 = (Unk020a483c *) (&data_020a4ad4);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

struct Unk020a483c **func_02040e60(struct Unk020a483c **a0) {
    *a0 = (Unk020a483c *) (&data_020a4ad4);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

s32 UnkStruct_02040e30::func_v0() {
    return 8;
}

struct Unk02040e90 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 mUnk_04[0x94];
    /* 0098 */ s32 mUnk_98;
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ u8 pad_a0[0x4];
    /* 00a4 */ s32 mUnk_a4;
    /* 00a8 */ u8 pad_a8[0x2824];
    /* 28cc */ u8 mUnk_28cc[0x58];
    /* 2924 */ s32 mUnk_2924;
};

extern u8 data_020a4b34[];

struct Unk02040e90 *func_02040e90(struct Unk02040e90 *a0) {
    a0->mUnk_00 = data_020a4b34;
    func_0200a82c(a0->mUnk_04);
    a0->mUnk_98 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_9c = 0;
    return a0;
}

struct Unk02040ec4_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 mUnk_04[0x94];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
};

struct Unk02040ec4_2 *func_02040ec4(struct Unk02040ec4_2 *a0) {
    a0->mUnk_00 = data_020a4b34;
    func_0200a82c(a0->mUnk_04);
    a0->mUnk_98 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_9c = 0;
    return a0;
}

s32 func_02040ef8(s32 a0) {
    func_0200a854((void *) (a0 + 4));
    return a0;
}

s32 func_02040f10(s32 a0) {
    func_0200a854((void *) (a0 + 4));
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_02040e90::func_v2() {
    mUnk_94 = 0;
    mUnk_a0 = -1;
}

void UnkStruct_02040e90::func_v5(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;

    mUnk_a8 = a3;
    mUnk_ac = a4;
    mUnk_b0 = a1;
    mUnk_b4 = a2;
    v1 = mUnk_a8;
    mUnk_b8 = v1 / 2;
    v2 = mUnk_ac;
    mUnk_bc = v2 / 2;
    v3 = mUnk_a8;
    mUnk_c0 = v3 / 8;
    v4 = mUnk_ac;
    v5 = v4 / 8;
    mUnk_c4 = v5;
    mUnk_c8 = mUnk_c0 * v5;
    v6 = mUnk_9c;
    if (v6 != 0) {
        func_0200119c(v6);
        mUnk_9c = 0;
    }
    mUnk_9c = (u16 *) func_02001180(mUnk_c8 << 1);
}

struct Unk02040ff8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x14];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x20];
    /* 40 */ u8 mUnk_40[0x14];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x8];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x8];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x8];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0x8];
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0xa];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

s32 func_020417fc(...);

// non-matching: size: 64 bytes larger (0x154 vs 0x114); 33 words differ (first +0x48)
s32 func_02040ff8(struct Unk02040ff8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_a4;
    switch (v1) {
        case 2:
            break;
        case 0:
            a0->mUnk_04 = a2 | (a1 * 0x4);
            ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_04, a0->mUnk_08, 0x234d, 0);
            a0->mUnk_a4 = 1;
            v2 = a0->mUnk_1c == 5;
            if (v2 == 0) {
                return 0;
            }
            ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_04, a0->mUnk_40, 0x234c, 0);
            a0->mUnk_a4 = 2;
            break;
        case 1:
            v2 = a0->mUnk_1c == 5;
            if (v2 == 0) {
                return 0;
            }
            ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_04, a0->mUnk_40, 0x234c, 0);
            a0->mUnk_a4 = 2;
            break;
        case 3:
            return 1;
        default:
            return 0;
    }
    if ((a0->mUnk_54 == 5) == 0) {
        return 0;
    }
    ((s32(*)(...)) DC_StoreAll)();
    a0->mUnk_94 = a3;
    ((s32(*)(...)) func_0200a910)(&a0->mUnk_04, 0, 0, 0);
    ((s32(*)(...)) func_0200aa00)(&a0->mUnk_04, 0, a3 * 0x20, 0x80);
    ((s32(*)(...)) func_0200a8e0)(&a0->mUnk_04);
    ((s32(*)(...)) func_0200a900)(&a0->mUnk_04);
    a0->mUnk_a4 = 3;
    func_020417fc(a0, a0->mUnk_a8, a0->mUnk_ac);
    a0->mUnk_a0 = -1;
    return 1;
}

void UnkStruct_02040e90::func_v8(s32 a1) {
    if (a1 == mUnk_a0) {
        return;
    }
    ((struct Unk0200a910 *) &mUnk_04)->func_0200a8b8(mUnk_24, a1, mUnk_cc);
    mUnk_a0 = a1;
}

struct Unk02041140 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u8 mUnk_24[0x14];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x20];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0x38];
    /* 98 */ s32 mUnk_98;
};

s32 func_02041140(struct Unk02041140 *a0) {
    s32 v1;

    v1 = a0->mUnk_38 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_5c = (int) (func_0200d52c((struct Unk0200d52c *) a0->mUnk_24));
    a0->mUnk_98 = 0;
    return 1;
}

void UnkStruct_02040e90::func_v4() {
    void *v1;

    ((struct Unk0200a910 *) &mUnk_04)->func_0200a8f0();
    v1 = mUnk_9c;
    if (v1 == 0) {
        return;
    }
    func_0200119c(v1);
    mUnk_9c = 0;
}

s32 func_020411ac(void) {
    return -2;
}

void func_020411b4(struct Unk01ff8050B **a0) {}

void func_020411b8(struct Unk020418ac *a0) {
    func_020418ac(a0);
}

void UnkStruct_02040e90::func_v6(s32 a1, s32 a2) {
    s32 b16;
    s32 b12;
    s32 b8;
    s32 b4;

    func_020417f0(a1 - mUnk_b8, a2 - mUnk_bc);
    b16 = mUnk_8c;
    b12 = mUnk_90;
    func_020416f8(&b16, &b12, &b8, &b4);
    func_02041454(b16, b12, b8, b4);
    mUnk_98 = 1;
}
