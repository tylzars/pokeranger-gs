#include "main/code_020023ac.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207a280.h"
#include "code_0207d6e4.h"
#include "main/code_0200191c.h"
#include "code_02079c48.h"
#include "fs_file_seek.h"
#include "main/code_02000b98.h"
#include "unk_virtuals.h"

struct Unk02012ae0_11 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_10 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_21 {
    /* 00 */ struct Unk020a1e78_14 *mUnk_00;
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

struct Unk02029a00_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_11 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_11 {
    /* 000 */ struct Unk020a1e78_14 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_10 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_10 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_11 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_11 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_10 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_21 mUnk_260;
    /* 298 */ struct Unk02012ae0_11 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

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

struct Unk020023acB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0207d590_2 mUnk_08;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0xc];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002618 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02001fa4_11 *mUnk_04;
    /* 08 */ struct Unk020023acB *mUnk_08;
    /* 0c */ u8 mUnk_0c[0x48];
    /* 54 */ u8 mUnk_54[0xc];
};

struct Unk020023ac {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x54];
    /* 060 */ struct Unk020023acB mUnk_60[12];
    /* 600 */ u8 pad_600[0x68];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
    /* 66c */ struct Unk02002618 mUnk_66c[1];
};

struct Unk020a1e78_14 {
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

struct Unk020023acZ {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[136];
    /* 230 */ s32 mUnk_230;
};

struct Unk020023acY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size, frame: 152 bytes larger (0x2fc vs 0x264); 62 words differ (first +0x20)
s32 func_020023ac(struct Unk020023ac *a0, struct Unk02001fa4_11 *a1, u32 a2, s32 a3, s32 a4) {
    s32 v1;
    u32 v3;
    struct Unk020023acB *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk020023acZ *v11;
    struct Unk02001fa4_11 *v12;
    struct Unk020023acZ *v13;
    struct Unk020023acZ *v14;
    struct Unk020023acY sp4;
    struct Unk020023acZ sp10;

    v1 = a2 >> 0x18;
    v2 = &a0->mUnk_60[v1];
    v3 = a2 & -0xff000001;
    v4 = v2->mUnk_60;
    v5 = a3;
    if (v5 != 0) {
        v6 = 1;
    }
    if (v5 == 0) {
        v6 = 0;
    }
    v8 = ((s32(*)(...)) func_020029a0)(a0, v1);
    if (a0->mUnk_04 == 0) {
        return 0;
    }
    if (v3 >= v2->mUnk_5c) {
        return 0;
    }
    v9 = v2->mUnk_70;
    if (v9 != 0) {
        ((s32(*)(...)) MIi_CpuCopyFast)(v9 + v3 * v8, &sp4, 0xc);
    } else {
        ((s32(*)(...)) FS_SeekFile)(&v2->mUnk_08, v3 * v8 + v2->mUnk_54, 0);
        ((s32(*)(...)) func_0207d6e4)(&v2->mUnk_08, &sp4, 0xc);
    }
    if ((v4 & 1) == 0) {
        sp4.mUnk_08 = 0;
    }
    if (sp4.mUnk_08 != 0) {
        if (v5 == 0) {
            v5 = (a4 & 1) != 0 ? ((s32(*)(...)) func_020010ec)(sp4.mUnk_04, -4)
                               : ((s32(*)(...)) func_020010ec)(sp4.mUnk_04, 4);
        }
        ((s32(*)(...)) FS_SeekFile)(&v2->mUnk_08, v2->mUnk_58 + sp4.mUnk_00, 0);
        ((s32(*)(...)) func_02002ea8)(&sp10, &v2->mUnk_08, sp4.mUnk_08, v5, 0x400);
        v10 = sp10.mUnk_0c;
        switch (v10) {
            case 0x10:
                if (sp10.mUnk_230 == 1) {
                    v11 = &sp10;
                    while (TRUE) {
                        ((s32(*)(...)) func_02002f38)(v11);
                        switch (sp10.mUnk_230) {
                            case 1:
                                continue;
                            default:
                                ((s32(*)(...)) func_0200200c)(a1, v5, sp4.mUnk_04, v6);
                                v12 = a1;
                                ((UnkVirtuals *) v12)->func_v2();
                                a1->mUnk_14 = 5;
                                return 1;
                        }
                    }
                }
                break;
            case 0x20:
                if (sp10.mUnk_230 == 1) {
                    v13 = &sp10;
                    while (TRUE) {
                        ((s32(*)(...)) func_02002f8c)(v13);
                        switch (sp10.mUnk_230) {
                            case 1:
                                continue;
                            default:
                                ((s32(*)(...)) func_0200200c)(a1, v5, sp4.mUnk_04, v6);
                                v12 = a1;
                                ((UnkVirtuals *) v12)->func_v2();
                                a1->mUnk_14 = 5;
                                return 1;
                        }
                    }
                }
                break;
            case 0x30:
                if (sp10.mUnk_230 == 1) {
                    v14 = &sp10;
                    while (TRUE) {
                        ((s32(*)(...)) func_02002fec)(v14);
                        switch (sp10.mUnk_230) {
                            case 1:
                                continue;
                            default:
                                ((s32(*)(...)) func_0200200c)(a1, v5, sp4.mUnk_04, v6);
                                v12 = a1;
                                ((UnkVirtuals *) v12)->func_v2();
                                a1->mUnk_14 = 5;
                                return 1;
                        }
                    }
                }
                break;
        }
    } else {
        v5 = v5 == 0 ? (a4 & 1) != 0 ? ((s32(*)(...)) func_020010ec)(sp4.mUnk_04, -4)
                                     : ((s32(*)(...)) func_020010ec)(sp4.mUnk_04, 4)
                     : v5;
        ((s32(*)(...)) FS_SeekFile)(&v2->mUnk_08, v2->mUnk_58 + sp4.mUnk_00, 0);
        ((s32(*)(...)) func_0207d6e4)(&v2->mUnk_08, v5, sp4.mUnk_04);
    }
    ((s32(*)(...)) func_0200200c)(a1, v5, sp4.mUnk_04, v6);
    v12 = a1;
    ((UnkVirtuals *) v12)->func_v2();
    a1->mUnk_14 = 5;
    return 1;
}

s32 UnkStruct_02002078::func_v2() {
    return 1;
}

struct Unk02002618Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: regs: 14 words differ (first +0x20)
s32 func_02002618(struct Unk020023ac *a0, struct Unk02001fa4_11 *a1, u32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk020023acB *v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02002618 *v9;
    s32 v10;
    struct Unk02002618Z spc;

    v1 = a2 >> 0x18;
    v2 = &a0->mUnk_60[v1];
    v3 = a3;
    v4 = v3 != 0;
    v5 = a2 & -0xff000001;
    v6 = v2->mUnk_60 & 1;
    v7 = ((s32(*)(...)) func_020029a0)(a0, v1);
    if (a0->mUnk_04 == 0) {
        return 0;
    }
    if (v5 >= v2->mUnk_5c) {
        return 0;
    }
    if (a0->mUnk_08 == 1) {
        v8 = a0->mUnk_66a;
        if (a0->mUnk_668 == ((v8 + 1) & 0xff)) {
            return 0;
        }
        v9 = &a0->mUnk_66c[v8];
        ((s32(*)(...)) func_02002150)(a1);
        v10 = v2->mUnk_70;
        if (v10 != 0) {
            ((s32(*)(...)) MIi_CpuCopyFast)(v10 + v5 * v7, &spc, 0xc);
        } else {
            ((s32(*)(...)) FS_SeekFile)(&v2->mUnk_08, v5 * v7 + v2->mUnk_54, 0);
            ((s32(*)(...)) func_0207d6e4)(&v2->mUnk_08, &spc, 0xc);
        }
        if (v6 == 0) {
            spc.mUnk_08 = 0;
        }
        if (v3 == 0) {
            v3 = (a4 & 1) != 0 ? ((s32(*)(...)) func_020010ec)(spc.mUnk_04, -4)
                               : ((s32(*)(...)) func_020010ec)(spc.mUnk_04, 4);
        }
        ((s32(*)(...)) func_0200200c)(a1, v3, spc.mUnk_04, v4);
        ((s32(*)(...)) MIi_CpuCopyFast)(&spc, v9->mUnk_54, 0xc);
        v9->mUnk_00 = v5;
        v9->mUnk_08 = v2;
        v9->mUnk_04 = a1;
        ((s32(*)(...)) MIi_CpuCopyFast)(&v2->mUnk_08, v9->mUnk_0c, 0x48);
        a1->mUnk_14 = 1;
        a1->mUnk_10 = a2;
        a0->mUnk_66a = a0->mUnk_66a + 1;
        a0->mUnk_66a = a0->mUnk_66a & 0xff;
        return 1;
    }
    a1->mUnk_10 = a2;
    return ((s32(*)(...)) func_020023ac)(a0, a1, a2, v3, a4);
}

void func_02002800(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v91;

    v91 = *(s32 *) ((u8 *) a0 + *(u16 *) ((u8 *) a0 + 0x668) * 0x60 + 0x670);

    if (v91 == a1) {
        *(s32 *) ((u8 *) a0 + 0xc) = 1;
        OS_WakeupThreadDirect((OSThread *) (a0 + 0x666c));
        OS_JoinThread((OSThread *) (a0 + 0x666c));
        *(s32 *) ((u8 *) a0 + *(u16 *) ((u8 *) a0 + 0x668) * 0x60 + 0x670) = 0;
        *(s32 *) ((u8 *) a0 + 0xc) = 0;
    }
    v1 = *(u16 *) ((u8 *) a0 + 0x668);
    v2 = *(u16 *) ((u8 *) a0 + 0x66a);
    if (v1 == v2) {
        return;
    }
    do {
        v4 = (a0 + 0x66c) + v1 * 0x60;
        if (*(s32 *) ((u8 *) v4 + 4) == a1) {
            *(s32 *) ((u8 *) v4 + 4) = 0;
            return;
        }
        v1 = (u16) (v1 + 1) & 0xff;
    } while (v2 != (u16) v1);
}

void func_020028bc(struct Unk020028bcY *a0) {
    u16 *v3;
    struct Unk02002d14Y *v2;
    s32 v1;

    if (OS_IsThreadTerminated((OSThread *) a0->mUnk_666c) == 0) {
        a0->mUnk_0c = 1;
        OS_WakeupThreadDirect((OSThread *) a0->mUnk_666c);
        OS_JoinThread((OSThread *) a0->mUnk_666c);
        a0->mUnk_0c = 0;
    }
    v1 = a0->mUnk_668;
    if (v1 == a0->mUnk_66a) {
        return;
    }
    v2 = &a0->mUnk_66c;
    v3 = &a0->mUnk_668;
    do {
        func_02002d14(a0, &v2[v1]);
        *v3 = *v3 + 1;
        *v3 = *v3 & 0xff;
        v1 = a0->mUnk_668;
    } while (v1 != a0->mUnk_66a);
}

struct Unk02002330_6 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_5 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_5 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_5 mUnk_6400;
};

struct Unk020aa2d4_5 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_6 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_5 mUnk_26c;
};

s32 func_02002960(void *p, s32 a1, void *a2, s32 a3, void *a4) {
    struct Unk020aa2d4_5 *a0 = (struct Unk020aa2d4_5 *) p;
    s32 v1;

    if (a1 == 0) {
        v1 = a0->mUnk_26c.mUnk_3fc != a0->mUnk_26c.mUnk_3fe;
        if (v1 != 0) {
            return 0;
        }
    }
    a0->mUnk_08 = a1;
    return 1;
}

s32 UnkStruct_02002190::func_v1() {
    return 1;
}

s32 func_020029a0(struct Unk020029a0 *a0, s32 a1) {
    return (a0->mUnk_c0[a1].mUnk_00 & 1) != 0 ? 0xc : 8;
}

struct Unk020029bcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_020029bc(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020029bcZ *v1 __attribute__((aligned(4)));
    struct Unk020029bcZ sp8;

    v1 = &sp8;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    sp8.mUnk_00 = a1;
    sp8.mUnk_04 = a2;
    v1->mUnk_0c = 0;
    sp8.mUnk_08 = a3;
    ((s32(*)(...)) OS_CreateThread)(a0 + 0x872c, func_02001f6c, v1, a0 + 0x97ec, 0x1000, 0xf);
    OS_WakeupThreadDirect((OSThread *) (a0 + 0x872c));
    return sp8.mUnk_0c;
}

struct Unk02002a34B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002a34C *mUnk_04;
    /* 08 */ struct Unk02002a34D *mUnk_08;
    /* 0c */ struct Unk0207d590_2 mUnk_0c;
    /* 48 */ u8 pad_48[0xc];
    /* 54 */ u8 mUnk_54[0xc];
};

struct Unk02077058 {
    /* 00 */ struct Unk02078064 *mUnk_00;
    /* 04 */ struct Unk02078064 *mUnk_04;
};

struct Unk020cfca8 {
    /* 00 */ struct Unk0208bdf4 *mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
};

struct Unk020c6594_2 {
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
    /* 068 */ struct Unk020c6594_2 *mUnk_68;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ struct Unk020c6594_2 *mUnk_7c;
    /* 080 */ struct Unk020c6594_2 *mUnk_80;
    /* 084 */ struct Unk020cfca8 *mUnk_84;
    /* 088 */ struct Unk02077058 mUnk_88;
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
    /* 0c0 */ struct Unk020cfca8 mUnk_c0;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ struct Unkov004_02273d24 *mUnk_dc;
    /* 0e0 */ u8 pad_e0[0x4];
    /* 0e4 */ u8 mUnk_e4[0x44];
    /* 128 */ struct Unkov003_0211e4dc_21 mUnk_128;
    /* 160 */ u8 pad_160[0xc];
    /* 16c */ struct Unk0201fcecC *mUnk_16c;
    /* 170 */ u8 pad_170[0x350];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ struct Unk020cfca8 mUnk_4c8;
    /* 4e0 */ u8 mUnk_4e0[0x4];
};

struct Unk0207a2f0B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0207a2f0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207a2f0B_2 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unk0207a2f0B_2 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

struct Unk0201406c_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020aa2e0_2 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ struct Unk0207a2f0_2 mUnk_04;
    /* 024 */ u8 pad_24[0x1dc];
    /* 200 */ struct Unk0201406c_2 mUnk_200;
    /* 201 */ u8 pad_201[0x3];
};

struct Unk02002ea8 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk020aa2e0_2 mUnk_10;
    /* 214 */ u8 pad_214[0x1c];
    /* 230 */ s32 mUnk_230;
};

struct Unk02002a34 {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x410];
    /* 0420 */ s32 mUnk_420;
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ struct Unk02002ea8 mUnk_434;
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ struct Unk02002a34B mUnk_66c[343];
    /* 870c */ u8 pad_870c[0x20];
    /* 872c */ struct Unk020c6594_2 mUnk_872c;
    /* 8c10 */ u8 pad_8c10[0xbdc];
    /* 97ec */ u8 mUnk_97ec[0x4];
};

struct Unk02002a34C {
    /* 00 */ struct Unk02002a34E *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk02002a34D {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ s32 mUnk_58;
};

struct Unk02002a34E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

// non-matching: order: 21 words differ (first +0x248)
s32 func_02002a34(struct Unk02002a34 *a0, struct Unk02002a34B *a1) {
    s32 v2;
    struct Unk02002a34D *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    struct Unk0207d590_2 *v10;
    s32 v11;

    struct Unk02002a34C *v1 = a1->mUnk_04;
    if (!v1) {
        return 1;
    }
    v2 = v1->mUnk_14;
    v3 = a1->mUnk_08;
    switch (v2) {
        case 1:
            ((s32(*)(...)) MIi_CpuCopyFast)(a1->mUnk_54, &a0->mUnk_420, 0xc);
            if (a0->mUnk_428 != 0) {
                ((s32(*)(...)) FS_SeekFile)(&a1->mUnk_0c, v3->mUnk_58 + a0->mUnk_420, 0);
                ((s32(*)(...)) func_02002ea8)(&a0->mUnk_434, &a1->mUnk_0c, a0->mUnk_428, v1->mUnk_0c, 0x80);
                v4 = 2;
            } else {
                a0->mUnk_42c = a0->mUnk_424;
                a0->mUnk_430 = v1->mUnk_0c;
                ((s32(*)(...)) FS_SeekFile)(&a1->mUnk_0c, v3->mUnk_58 + a0->mUnk_420, 0);
                v4 = 4;
            }
            v1->mUnk_14 = v4;
            return 0;
        case 2:
            v5 = *(vu16 *) 0x4000006;
            if (v5 > 0xbc) {
                return 0;
            }
            v6 = a0->mUnk_434.mUnk_0c;
            switch (v6) {
                case 0x10:
                    ((s32(*)(...)) OS_CreateThread)(&a0->mUnk_872c, func_02002f80, &a0->mUnk_434, a0->mUnk_97ec, 0x1000,
                                                    0xf);
                    ((s32(*)(...)) OS_WakeupThreadDirect)(&a0->mUnk_872c);
                    break;
                case 0x20:
                    ((s32(*)(...)) OS_CreateThread)(&a0->mUnk_872c, func_02002fe0, &a0->mUnk_434, a0->mUnk_97ec, 0x1000,
                                                    0xf);
                    ((s32(*)(...)) OS_WakeupThreadDirect)(&a0->mUnk_872c);
                    break;
                case 0x30:
                    ((s32(*)(...)) OS_CreateThread)(&a0->mUnk_872c, func_02003034, &a0->mUnk_434, a0->mUnk_97ec, 0x1000,
                                                    0xf);
                    ((s32(*)(...)) OS_WakeupThreadDirect)(&a0->mUnk_872c);
                    break;
                default:
                    return 0;
            }
            if (a0->mUnk_434.mUnk_230 == 2) {
                v1->mUnk_14 = 3;
            }
            break;
        case 3:
            ((UnkVirtuals *) v1)->func_v2();
            v1->mUnk_14 = 5;
            return 1;
        case 4:
            v7 = *(vu16 *) 0x4000006;
            if (v7 > 0xbc) {
                return 0;
            }
            v8 = a0->mUnk_42c;
            v9 = a0->mUnk_430;
            v10 = &a1->mUnk_0c;
            if (v8 > 0x80) {
                v11 = ((s32(*)(...)) func_020029bc)(a0, v10, v9, 0x80);
                if (v11 < 0) {
                    return 0;
                }
                a0->mUnk_430 = a0->mUnk_430 + v11;
                a0->mUnk_42c = a0->mUnk_42c - v11;
                return 0;
            }
            if (((s32(*)(...)) func_020029bc)(a0, v10, v9, v8) <= -1) {
                return 0;
            }
            ((UnkVirtuals *) v1)->func_v2();
            v1->mUnk_14 = 5;
            return 1;
    }
    return 0;
}

s32 func_02002d14(struct Unk020028bcY *a0, struct Unk02002d14Y *a1) {
    struct Unk02002150Z *v1;
    s32 v2;

    v1 = a1->mUnk_04;
    if (!v1) {
        return 1;
    }
    a1->mUnk_04 = 0;
    v2 = v1->mUnk_14;
    switch (v2) {
        case 1:
            v1->mUnk_14 = 0;
            func_02002150(v1);
            return 1;
        case 2:
            v1->mUnk_14 = 0;
            func_02002150(v1);
            return 1;
        case 3:
            v1->mUnk_14 = 0;
            func_02002150(v1);
            return 1;
        case 4:
            v1->mUnk_14 = 0;
            func_02002150(v1);
            return 1;
    }
    return 0;
}

s32 func_02002d9c(struct Unk02002a34 *a0) {
    if (a0->mUnk_0c != 0) {
        return 1;
    }
    if (func_02002a34(a0, &a0->mUnk_66c[a0->mUnk_668]) != 0) {
        a0->mUnk_668 = a0->mUnk_668 + 1;
        a0->mUnk_668 = a0->mUnk_668 & 0xff;
    }
    return a0->mUnk_668 == a0->mUnk_66a;
}

struct Unk02002e10 {
    /* 0000 */ u8 pad_00[0x668];
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ u8 pad_66c[0x6000];
    /* 666c */ struct Unk020c6594_2 mUnk_666c;
    /* 6b50 */ u8 pad_6b50[0x1bdc];
    /* 872c */ u8 mUnk_872c[0x4];
};

s32 func_02001efc(...);
s32 func_020778d4(...);

s32 func_02002e10(struct Unk02002e10 *a0) {
    if (a0->mUnk_668 != a0->mUnk_66a && OS_IsThreadTerminated((OSThread *) &a0->mUnk_666c) != 0) {
        ((s32(*)(...)) OS_CreateThread)(&a0->mUnk_666c, func_02001efc, a0, a0->mUnk_872c, 0x2000, 0x18);
        func_020778d4(&a0->mUnk_666c, 0x100);
        OS_WakeupThreadDirect((OSThread *) &a0->mUnk_666c);
    }
    return OS_IsThreadTerminated((OSThread *) &a0->mUnk_666c);
}

void UnkStruct_02002190::func_02002ea4() {}

void func_02002ea8(struct Unk02002ea8Z *a0, FSFile *a1, s32 a2, struct Unk0200bb78 **a3, s32 a4) {
    s32 v1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a3;
    a0->mUnk_08 = a4;
    func_0207d6e4(a0->mUnk_00, &a0->mUnk_10, 4);
    v1 = a0->mUnk_10 & 0xf0;
    a0->mUnk_0c = v1;
    switch (v1) {
        case 0x10:
            func_0207a2a8(a0->mUnk_14, a0->mUnk_04, &a0->mUnk_10);
            break;
        case 0x20:
            func_0207a2f0((struct Unk0207a2f0 *) a0->mUnk_14, a0->mUnk_04, (struct Unk020aa2e0 *) (&a0->mUnk_10));
            break;
        case 0x30:
            func_0207a280(a0->mUnk_14, a0->mUnk_04, &a0->mUnk_10);
            break;
    }
    a0->mUnk_230 = 1;
}

void func_02002f38(struct Unk02002ea8Z *a0) {
    s32 v1;

    v1 = func_0207d6e4(a0->mUnk_00, &data_020aa2e0, a0->mUnk_08);
    if (v1 <= 0) {
        a0->mUnk_230 = 0;
    }
    if (func_0207a3ec((struct Unk0207a3ecZ *) a0->mUnk_14, (u8 *) (&data_020aa2e0), v1) == 0) {
        a0->mUnk_230 = 2;
    }
}

void func_02002f80(struct Unk02002ea8Z *a0) {
    func_02002f38(a0);
}

void func_02002f8c(struct Unk02002ea8Z *a0) {
    s32 v1;

    v1 = func_0207d6e4(a0->mUnk_00, &data_020aa2e0, a0->mUnk_08);
    if (v1 <= 0) {
        a0->mUnk_230 = 0;
        return;
    }
    if (func_0207a570(a0->mUnk_14, &data_020aa2e0, v1) == 0) {
        a0->mUnk_230 = 2;
    } else {
        a0->mUnk_230 = 1;
    }
}

void func_02002fe0(struct Unk02002ea8Z *a0) {
    func_02002f8c(a0);
}

void func_02002fec(struct Unk02002ea8Z *a0) {
    s32 v1;

    v1 = func_0207d6e4(a0->mUnk_00, &data_020aa2e0, a0->mUnk_08);
    if (v1 <= 0) {
        a0->mUnk_230 = 0;
    }
    if (func_0207a338(a0->mUnk_14, &data_020aa2e0, v1) == 0) {
        a0->mUnk_230 = 2;
    }
}

void func_02003034(struct Unk02002ea8Z *a0) {
    func_02002fec(a0);
}

s32 func_02003040(struct Unk02003040B **a0) {
    return ((*a0)->mUnk_10 & 1) != 0 ? 0xc : 8;
}

void func_02003058(struct Unk02003040B **a0, struct Unk02003040B *a1) {
    *a0 = a1;
}
