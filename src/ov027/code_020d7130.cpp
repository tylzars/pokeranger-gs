#include "ov027/code_020d7130.h"
#include "code_02085854.h"
#include "mi_memory.h"
#include "main/code_02000b98.h"
#include "ov027/code_020d00c0_ov027.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020da180_ov027.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020d949c.h"
#include "code_02076ecc.h"
#include "code_02090988.h"
#include "code_020d0c84.h"
#include "ov027/code_020db65c.h"
#include "main/code_020620e8.h"
#include "ov027/code_020d68c0.h"

u8 data_ov027_020ea9f4[12] = {0x82, 0xa9, 0x82, 0xab, 0x82, 0xad, 0x82, 0xaf, 0x82, 0xb1, 0, 0};
u8 data_ov027_020eaa00[28] = "chapter_archive_%02d.fsa";

void func_ov027_020d7130(struct Unkov027_020d7130 *a0) {
    s32 v1;
    s32 i;
    u32 v2;

    switch (a0->mUnk_11e) {
        case 0:
            a0->mUnk_110 = 0x1e;
            a0->mUnk_11e = 1;
            a0->mUnk_00->func_ov027_020db608(0xce, 0);
            func_ov027_020d69c8((struct Unkov027_020d7130_2 *) a0);
            break;
        case 1: {
            const u16 *v3;

            if (a0->mUnk_0c != 0) {
                return;
            }
            MIi_CpuClear16(0, a0->mUnk_30, 4);
            v2 = 0x457;
            v3 = data_ov027_020ea9e8;
            for (i = 0; v3[i] != 0; i++) {
                a0->mUnk_30->mUnk_00[i] = v3[i];
            }
            for (i = 0; i < 8; i++) {
                a0->mUnk_30->mUnk_18[7 - i] = v2 % 10 + 0xa2;
                v2 /= 10;
            }
            func_ov027_020da280(a0->mUnk_30, 4, 1);
            a0->mUnk_110 = 0xe10;
            a0->mUnk_11e = 4;
            a0->mUnk_00->func_ov027_020de0ac();
            a0->mUnk_00->func_ov027_020db608(0xd0, 0);
            break;
        }
        case 4:
            if ((a0->mUnk_00->func_ov027_020de128() & 0x80) != 0) {
                a0->mUnk_11e = 0x16;
                return;
            }
            if (func_ov027_020da370() != 0) {
                a0->mUnk_11e = 0xd;
                return;
            }
            a0->mUnk_110--;
            if (a0->mUnk_110 != 0 && func_ov027_020da440() != 0) {
                return;
            }
            if (a0->mUnk_38 != 0) {
                func_ov027_020da458();
            }
            a0->mUnk_11e = 0x14;
            break;
        case 0xd:
            if ((a0->mUnk_00->func_ov027_020de128() & 0x80) != 0) {
                a0->mUnk_11e = 0x16;
            } else {
                a0->mUnk_11e = 0x10;
            }
            break;
        case 0x10:
            v1 = a0->mUnk_00->func_ov027_020de128();
            if (v1 == 0) {
                return;
            }
            if (v1 == 2) {
                func_ov027_020da280(a0->mUnk_30, 4, 2);
                a0->mUnk_11e = 0x11;
                a0->mUnk_110 = 0xe10;
            } else if ((v1 & 0x80) != 0) {
                a0->mUnk_11e = 0x16;
            }
            break;
        case 0x11:
            if (func_ov027_020da370() != 0) {
                if (a0->mUnk_38 != 0) {
                    func_ov027_020da458();
                }
                a0->mUnk_11e = 0x12;
                a0->mUnk_00->func_ov027_020de13c();
                return;
            }
            a0->mUnk_110--;
            if (a0->mUnk_110 != 0) {
                return;
            }
            if (a0->mUnk_38 != 0) {
                func_ov027_020da458();
            }
            a0->mUnk_11e = 0x14;
            break;
        case 0x12:
            v1 = a0->mUnk_00->func_ov027_020de128();
            if (v1 == 0) {
                return;
            }
            if ((v1 & 0x80) != 0) {
                a0->mUnk_11e = 0x16;
                return;
            }
            a0->mUnk_00->func_ov027_020db608(0xd4, 0);
            a0->mUnk_11e = 0xa;
            a0->mUnk_110 = 0x1e;
            a0->mUnk_11e = 0xb;
            break;
        case 0x14:
            a0->mUnk_110 = 0x1e;
            a0->mUnk_11e = 0x15;
            a0->mUnk_00->func_ov027_020db608(0xd1, 0);
            break;
        case 0x16:
            a0->mUnk_110 = 0x1e;
            a0->mUnk_11e = 0x15;
            a0->mUnk_00->func_ov027_020db608(0xd2, 0);
            break;
        case 0x15:
            a0->mUnk_11e = 0x17;
            break;
        case 0x17:
            a0->mUnk_11e = 0xc;
            break;
        case 0xb:
            a0->mUnk_11e = 0x19;
            break;
        case 0xc:
            ((s32(*)(...)) func_ov027_020d750c)((struct Unkov027_020d74e8Z *) a0);
            break;
        case 0x19:
            ((s32(*)(...)) func_ov027_020d750c)((struct Unkov027_020d74e8Z *) a0);
            break;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xe:
        case 0xf:
        case 0x13:
        case 0x18:
            break;
    }
}

void func_ov027_020d74e8(struct Unkov027_020d74e8Z *a0, s32 a1) {
    a0->mUnk_11d = a0->mUnk_11c;
    a0->mUnk_11c = a1;
    a0->mUnk_11e = 0;
    a0->mUnk_110 = 0;
    a0->mUnk_112 = 0;
}

void func_ov027_020d750c(struct Unkov027_020d74e8Z *a0) {
    func_ov027_020d74e8(a0, 8);
}

s32 func_ov027_020d751c(struct Unkov027_020d751c *a0) {
    return a0->mUnk_160;
}

s32 func_ov027_020d7524(struct Unkov027_020d7524 *a0) {
    return a0->mUnk_164;
}

s32 func_ov027_020d752c(struct Unkov027_020d752c *a0) {
    return a0->mUnk_168;
}

struct Unkov027_020d69c8 {
    /* 000 */ struct Unk02062598 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ struct Unkov027_020d7130_m *mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0xd7];
    /* 110 */ u16 mUnk_110;
    /* 112 */ u8 pad_112[0xa];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 mUnk_11e;
    /* 11f */ u8 mUnk_11f;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x34];
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
};

struct Unkov027_020d7130_m {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ u16 mUnk_18[1];
};

extern u16 data_ov027_020ea9e8[];
s32 func_ov027_020db608(...);
s32 func_ov027_020de0ac(...);
s32 func_ov027_020de128(...);
s32 func_ov027_020de13c(...);

struct Unkov027_020d7534Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

struct Unkov027_020d7534Y {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a[1];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov027_020d7534X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov027_020d7534Y *mUnk_04;
    /* 08 */ void *mUnk_08;
};

struct Unkov027_020d7534W {
    /* 00 */ struct Unkov027_020d7534X mUnk_00;
};

struct Unkov027_020d7534V {
    /* 00 */ struct Unkov027_020d7534X mUnk_00;
};

extern struct Unkov027_020d7534V data_ov027_020e9fcc;
extern u8 data_ov027_020ea9f4[];

// non-matching: size: 16 bytes larger (0x134 vs 0x124); 29 words differ (first +0x54)
s32 func_ov027_020d7534(struct Unkov027_020d7534Z *a0) {
    struct Unkov027_020d7534W *v10 __attribute__((aligned(4)));
    u32 v9;
    s32 v7;
    u32 v5;
    s32 v3;
    u32 v2;
    struct Unkov027_020d7534Y *v1;
    struct Unkov027_020d7534Y sp14;
    struct Unkov027_020d7534W sp8;
    s32 sp4;
    s32 sp0;
    __typeof__(data_ov027_020e9fcc) *gp;

    gp = &data_ov027_020e9fcc;

    v1 = &sp14;
    v1->mUnk_00[0] = 0;
    v1->mUnk_02 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0a[0] = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_0e = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_12 = 0;
    func_ov027_020d7658(0x458, &sp4, &sp0);
    v2 = sp4;
    v3 = 3;
    for (; v3 >= 0; v3--) {
        v5 = v2;
        (&sp14)->mUnk_00[v3] = v2 % 0xa + 0xa2;
        v2 = v5 / 0xa;
    }
    sp14.mUnk_08 = 0xf1;
    u32 v6 = sp0;
    sp4 = v2;
    v7 = 3;
    struct Unkov027_020d7534Y *v8 = &sp14;
    do {
        v9 = v6;
        v8->mUnk_0a[v7] = v6 % 0xa + 0xa2;
        v7--;
        v6 = v9 / 0xa;
    } while (v7 >= 0);
    v10 = &sp8;
    v10->mUnk_00 = gp->mUnk_00;
    sp0 = v6;
    sp8.mUnk_00.mUnk_04 = v8;
    sp8.mUnk_00.mUnk_08 = data_ov027_020ea9f4;
    return ((s32(*)(...)) func_ov027_020d9b6c)(v10, a0->mUnk_28);
}

void func_ov027_020d7658(u32 a0, s32 *a1, s32 *a2) {
    u32 v1;

    v1 = a0 / 0x2710;
    *a1 = a0 % 0x2710;
    *a2 = v1 % 0x2710;
}

s32 func_ov027_020d76a0(void *a0, u16 *a1) {
    s32 v1;
    u32 v2;

    v1 = 0;
    while (TRUE) {
        v2 = *a1;
        a1++;
        if (v2 < 0x30) {
            break;
        }
        if (v2 <= 0x39) {
            v1 = v1 * 0xa + (v2 - 0x30);
            continue;
        }
        return v1;
    }
    return v1;
}

void func_ov027_020d76c8(struct Unkov027_020d74e8Z *a0) {
    s32 v2;

    switch (a0->mUnk_11e) {
        case 0:
            data_ov027_020eacbc.mUnk_04 = 0;
            a0->mUnk_11e = 1;
            a0->mUnk_04 = 0;
            a0->mUnk_10 = 0;
            return;
        case 1:
            if (func_ov027_020d08a4(a0->mUnk_1c, func_ov027_020d7cfc, a0->mUnk_18) == 0) {
                func_ov027_020d7d80((struct Unkov027_020d69c8 *) a0, 0);
                return;
            }
            a0->mUnk_11e = 3;
            a0->mUnk_110 = 0x1c20;
            return;
        case 3:
            if (func_ov027_020d0c74() == 0) {
                return;
            }
            a0->mUnk_11e = 4;
        case 4:
            v2 = data_ov027_020eacbc.mUnk_04;
            if (v2 == 2 || v2 == 4) {
                if (func_ov027_020d0c50() == 0) {
                    return;
                }
                func_ov027_020d74e8(a0, 3);
                return;
            }
            if (v2 != 5) {
                a0->mUnk_110 = a0->mUnk_110 - 1;
                if (a0->mUnk_110 != 0) {
                    return;
                }
            }
            func_ov027_020d7d80((struct Unkov027_020d69c8 *) a0, 0);
            return;
        case 0xb:
            a0->mUnk_11e = 0xc;
            return;
        case 0xc:
            a0->mUnk_11e = 0x19;
            func_ov027_020d07e8();
            return;
        case 0x14:
            ((s32(*)(...)) func_ov027_020d74e8)(a0, 8);
            return;
        case 0x19:
            return;
    }
}

struct Unkov027_020d7834Z {
    /* 000 */ s32 mUnk_00[71];
    /* 11c */ u8 pad_11c[0x2];
    /* 11e */ u8 mUnk_11e;
    /* 11f */ u8 pad_11f[0x39];
    /* 158 */ s32 mUnk_158;
};

extern u8 data_ov027_020eaa00[];

// non-matching: size: 4 bytes larger (0x18c vs 0x188); 27 words differ (first +0x14)
s32 func_ov027_020d7834(struct Unkov027_020d7834Z *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1 __attribute__((aligned(4)));
    void *v5;
    s32 v6;
    s32 *v7;
    u8 sp0[100];

    v1 = (s32) func_ov027_020d0c50();
    v2 = a0->mUnk_11e;
    v3 = v1;
    if (v2 <= 0x14) {
        if (v2 < 0x14) {
            switch (v2) {
                case 0:
                    a0->mUnk_11e = 4;
                    return 4;
                case 3:
                    a0->mUnk_11e = 4;
                    return 4;
                case 4:
                    a0->mUnk_158 = -1;
                    v4 = 0;
                    v5 = sp0;
                    do {
                        OS_SPrintf((char *) v5, (const char *) data_ov027_020eaa00, v4 + 1);
                        if (func_020909b8((const char *) v5, (const char *) v3) == 0) {
                            a0->mUnk_158 = v4;
                            break;
                        }
                        v4++;
                    } while (v4 < 0xc);
                    v6 = 0;
                    do {
                        v7 = &a0->mUnk_00[v6];
                        v6++;
                        *(s32 *) ((u8 *) v7 + 0x128) = -1;
                    } while (v6 < 0xc);
                    if (a0->mUnk_158 < 0) {
                        a0->mUnk_158 = 0xb;
                    }
                    *(s32 *) ((u8 *) a0 + (a0->mUnk_158 << 2) + 0x128) = 1;
                    ((UnkStruct_020dae58 *) a0->mUnk_00[0])->func_ov027_020db608(0x52, 0);
                    ((UnkStruct_020dae58 *) a0->mUnk_00[0])->func_ov027_020db608(1, 1);
                    a0->mUnk_11e = 5;
                    return 5;
                case 5:
                    a0->mUnk_11e = 0xa;
                    return 0xa;
                case 0xa:
                    ((s32(*)(...)) func_ov027_020db608)(a0->mUnk_00[0], 0x61, 0);
                    return ((s32(*)(...)) func_ov027_020d74e8)(a0, 4);
                case 1:
                case 2:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    return v1;
            }
        } else {
            v1 = ((s32(*)(...)) func_ov027_020d74e8)(a0, 8);
        }
        return v1;
    }
    return v1;
}

struct Unkov027_020eacbc_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 12 bytes smaller (0x1b0 vs 0x1bc); 85 words differ (first +0x0)
void func_ov027_020d79bc(struct Unkov027_020d69c8 *a0) {
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_14;
    if (v1 != 0) {
        a0->mUnk_14 = v1 - 1;
    }
    v2 = a0->mUnk_11e;
    if (v2 > 0xc) {
        if (v2 > 0x14) {
            return;
        }
        if (v2 != 0x14) {
            return;
        }
        func_ov027_020d74e8((struct Unkov027_020d74e8Z *) a0, 8);
        return;
    }
    if (v2 >= 0xb) {
        if (v2 != 0xb) {
            return;
        }
        v3 = (*(struct Unkov027_020eacbc_3 *) &data_ov027_020eacbc).mUnk_04;
        if (v3 != 4 && v3 != 6) {
            return;
        }
        v4 = a0->mUnk_1c;
        func_ov027_020d0c84((void *) v4, (void *) v4);
        ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db608(0x62, 0);
        func_ov027_020d74e8((struct Unkov027_020d74e8Z *) a0, 7);
        return;
    }
    if (v2 > 4) {
        return;
    }
    if (v2 < 0) {
        return;
    }
    switch (v2) {
        case 0:
            a0->mUnk_14 = 0x1c20;
            a0->mUnk_11e = 4;
            a0->mUnk_120 = 0;
            a0->mUnk_110 = 0xf;
            break;
        case 3:
            a0->mUnk_11e = 4;
            break;
        case 4:
            v5 = func_ov027_020d0c00();
            v6 = func_ov027_020d0c18();
            if (v5 == v6) {
                v7 = (*(struct Unkov027_020eacbc_3 *) &data_ov027_020eacbc).mUnk_04;
            }
            if (v5 != v6 || v7 != 3) {
                v8 = (*(struct Unkov027_020eacbc_3 *) &data_ov027_020eacbc).mUnk_04;
                if (v8 != 5) {
                    v9 = a0->mUnk_14;
                }
                if (v8 == 5 || v9 == 0) {
                    func_ov027_020d7d80(a0, 1);
                    return;
                }
                if (a0->mUnk_10 == 0) {
                    if (func_ov027_020d69bc((struct Unkov027_020d74e8Z *) a0) > 1) {
                        return;
                    }
                    ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db608(0x74, 0);
                    a0->mUnk_10 = 1;
                    return;
                }
                if (func_ov027_020d69bc((struct Unkov027_020d74e8Z *) a0) <= 1) {
                    return;
                }
                ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db608(0x73, 0);
                a0->mUnk_10 = 0;
                return;
            }
            a0->mUnk_11e = 0xb;
            func_ov027_020d07e8();
            break;
    }
}

struct Unkov004_02281cccC_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_2 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_2 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

// non-matching: regs, order: 80 words differ (first +0x10)
void func_ov027_020d7b78(struct Unkov027_020d69c8 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020bd52c *v3;
    s32 v4;

    v1 = a0->mUnk_11e;
    if (v1 <= 0x14) {
        switch (v1) {
            case 0xe:
                break;
            case 0xf:
                break;
            case 0x11:
                break;
            case 0x12:
                break;
            default:
                if (v1 != 0) {
                    return;
                }
                a0->mUnk_110 = 0x78;
                a0->mUnk_11e = 0xd;
                a0->mUnk_15c = 0;
                break;
            case 0xd:
                a0->mUnk_110 = a0->mUnk_110 - 1;
                if (a0->mUnk_110 != 0) {
                    return;
                }
                v2 = a0->mUnk_15c;
                if (v2 < 7) {
                    v3 = ((struct Unk020bd52c *) &data_020bd52c);
                    do {
                        if (func_02062c5c((s32) v3, (s32) v2, (void *) a0->mUnk_1c) != 0) {
                            func_020629b8((struct Unk02062904 *) v3);
                            a0->mUnk_11e = 0x10;
                            break;
                        }
                        v2 = a0->mUnk_15c + 1;
                        a0->mUnk_15c = v2;
                    } while (v2 < 7);
                }
                if (a0->mUnk_15c >= 7) {
                    a0->mUnk_11e = 0x19;
                }
                break;
            case 0x10:
                v4 = func_020629c8((struct Unk02062904 *) ((struct Unk020bd52c *) &data_020bd52c), a0->mUnk_15c);
                switch (v4) {
                    case 0:
                        return;
                    case 1:
                        break;
                }
                if (v4 != 1) {
                    a0->mUnk_11e = 0x13;
                    return;
                }
                a0->mUnk_15c = a0->mUnk_15c + 1;
                a0->mUnk_11e = 0xd;
                a0->mUnk_110 = 1;
                break;
            case 0x14:
                ((s32(*)(...)) func_ov027_020d74e8)(a0, 8);
                break;
            case 0x13:
                ((s32(*)(...)) func_ov027_020db608)(a0->mUnk_00, 0x72, 0);
                break;
        }
    } else {
        if (v1 != 0x19) {
            return;
        }
        ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db608(a0->mUnk_158 + 0x63, 0);
        func_ov027_020d74e8((struct Unkov027_020d74e8Z *) a0, 8);
    }
}

void func_ov027_020d7cfc(s32 a0) {
    switch (a0) {
        case 0:
            data_ov027_020eacbc.mUnk_04 = 1;
            break;
        case 1:
            data_ov027_020eacbc.mUnk_04 = 2;
            break;
        case 2:
            data_ov027_020eacbc.mUnk_04 = 3;
            break;
        case 3:
            if (data_ov027_020eacbc.mUnk_04 == 3) {
                data_ov027_020eacbc.mUnk_04 = 4;
            } else {
                data_ov027_020eacbc.mUnk_04 = 6;
            }
            break;
        case 4:
            data_ov027_020eacbc.mUnk_04 = 5;
            break;
    }
}

void func_ov027_020d7d80(struct Unkov027_020d69c8 *a0, s32 a1) {
    func_ov027_020d07e8();
    a0->mUnk_11e = 0x14;
    ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db608(a1 != 0 ? 0x71 : 0x70, 0);
}

struct Unkov027_020d7db4 *func_ov027_020d7db4(struct Unkov027_020d7db4 *a0, s32 a1) {
    s32 v1;

    a0->mUnk_00 = a1;
    v1 = func_ov027_020d0c48();
    a0->mUnk_04 = func_02001180((v1 << 1) - v1);
    a0->mUnk_08 = func_02001180(0xf000);
    a0->mUnk_0c = 0;
    data_ov027_020eacbc.mUnk_00 = 0;
    return a0;
}
