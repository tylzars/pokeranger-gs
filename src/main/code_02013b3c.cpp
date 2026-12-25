#include "main/code_02013b3c.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_020792f0.h"
#include "code_0207a280.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "file_archive_access_7.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "code_02072fbc.h"
#include "main/code_02014748.h"
#include "code_02094ec4.h"
#include "main/code_02015418.h"

struct Unk02013b3c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0209cb44_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: regs: 5 words differ (first +0x1c0)
void func_02013b3c(struct Unk02013b3c_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    s32 v21;
    s32 v22;
    s32 v23;

    if (a0->mUnk_0c > 0) {
        v1 = a0->mUnk_10 + a1;
        a0->mUnk_10 = v1;
        v2 = a0->mUnk_0c;
        if (v1 > v2) {
            a0->mUnk_10 = v2;
        }
    }
    v3 = a0->mUnk_00;
    v4 = v3 & 0xf;
    switch (v4) {
        case 0:
            break;
        case 3:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 1:
            v5 = a0->mUnk_10;
            if (v5 <= 0) {
                v6 = 0;
            } else {
                v7 = a0->mUnk_0c;
                if (v5 >= v7) {
                    v8 = a0->mUnk_1c;
                    a0->mUnk_00 = v3 & -0x80000001;
                    v6 = (v8 << 0x10) >> 0x10;
                } else {
                    v6 = (u16) ((u32) (a0->mUnk_1c * v5) / (u32) v7);
                }
            }
            v9 = ((struct Unk0209cb44_7 *) &data_0209cb44)[v6 >> 4].mUnk_00;
            v10 = a0->mUnk_14;
            a0->mUnk_08 = (s32) (((s64) v9 * v10 + 0x800) >> 12);
            if ((a0->mUnk_00 & 0x80000000) != 0) {
                return;
            }
            a0->mUnk_04 = a0->mUnk_04 + a0->mUnk_08;
            a0->mUnk_08 = 0;
            break;
        case 2:
            v11 = a0->mUnk_10;
            if (v11 <= 0) {
                a0->mUnk_08 = a0->mUnk_14;
                return;
            }
            v12 = a0->mUnk_0c;
            if (v11 >= v12) {
                a0->mUnk_08 = a0->mUnk_18;
                a0->mUnk_00 = a0->mUnk_00 & -0x80000001;
                return;
            }
            v13 = a0->mUnk_14;
            a0->mUnk_08 = v13 + v11 * (a0->mUnk_18 - v13) / v12;
            break;
        case 4:
            v14 = a0->mUnk_28 + a0->mUnk_2c;
            a0->mUnk_28 = v14;
            v15 = a0->mUnk_08 - v14;
            a0->mUnk_08 = v15;
            v16 = a0->mUnk_18;
            if (v15 > v16) {
                return;
            }
            a0->mUnk_04 = a0->mUnk_04 + v16;
            a0->mUnk_08 = 0;
            a0->mUnk_00 = a0->mUnk_00 & -0x80000001;
            break;
        case 8:
            v17 = a0->mUnk_10;
            if (v17 <= 0) {
                v18 = 0;
            } else {
                v19 = a0->mUnk_0c;
                if (v17 >= v19) {
                    v20 = a0->mUnk_1c << 0x10;
                    a0->mUnk_00 = v3 & -0x80000001;
                    v18 = v20 >> 0x10;
                } else {
                    v18 = (u16) ((u32) (a0->mUnk_1c * v17) / (u32) v19);
                }
            }
            v21 = a0->mUnk_18;
            s32 tV86 = a0->mUnk_14;
            v22 = 0x1000 - ((struct Unk0209cb44_7 *) &data_0209cb44)[v18 >> 4].mUnk_00;
            v23 = tV86 - v21;
            a0->mUnk_08 = v21 + (s32) (((s64) v22 * v23 + 0x800) >> 12);
            if ((a0->mUnk_00 & 0x80000000) != 0) {
                return;
            }
            a0->mUnk_04 = a0->mUnk_04 + a0->mUnk_08;
            a0->mUnk_08 = 0;
            break;
    }
}

struct Unk02013d90_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

// non-matching: regs: 2 words differ (first +0x10)
void func_02013d90(struct Unk02013d90_24 *a0, s32 a1, s32 a2, s32 a3) {
    s64 v1;

    a0->mUnk_00 = (a0->mUnk_00 & ~0xf) | 0x80000001;
    a0->mUnk_14 = a1;
    a0->mUnk_10 = 0;
    a0->mUnk_0c = a2;
    if (a3 == 0) {
        a0->mUnk_1c = 0x8000;
        return;
    }
    v1 = (((s64) a3 << 0xc) / (s64) a1);
    a0->mUnk_1c = 0x8000 - ((s32(*)(...)) func_02072fc0)(v1);
}

void func_02013df8(struct Unk02013d90_24 *a0) {
    s32 v1;

    a0->mUnk_00 &= ~0xf;

    a0->mUnk_00 |= 0x1;

    a0->mUnk_00 |= 0x80000000;
    v1 = a0->mUnk_0c - a0->mUnk_10;
    a0->mUnk_10 = v1;
    if (v1 < 0) {
        a0->mUnk_10 = 0;
    }
}

// non-matching: frame, regs: 4 words differ (first +0x0)
void func_02013e24(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 = (a0->mUnk_00 & ~0xf) | 0x80000002;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_10 = 0;
    a0->mUnk_0c = a3;
    a0->mUnk_08 = a0->mUnk_14;
}

void func_02013e58(struct Unk02013d90 *a0, s32 a1, s32 a2) {
    func_02013d90(a0, a1, a2 << 1, 0);
    a0->mUnk_10 = a2;
}

// non-matching: frame, regs: 4 words differ (first +0x0)
void func_02013e78(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_00 = (a0->mUnk_00 & ~0xf) | 0x80000004;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_28 = a3;
    a0->mUnk_2c = a4;
    a0->mUnk_08 = a1;
}

// non-matching: frame, regs: 4 words differ (first +0x0)
void func_02013ea8(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 = (a0->mUnk_00 & ~0xf) | 0x80000008;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_10 = 0;
    a0->mUnk_0c = a3;
    a0->mUnk_08 = a0->mUnk_14;
    a0->mUnk_04 = 0;
    a0->mUnk_1c = 0x4000;
}

extern u8 data_020a2a50[];
s32 func_02015b7c(...);
s32 func_020154ec(...);

void **func_02013fc4(void **a0) {
    *a0 = data_020a2a50;
    ((s32(*)(...)) func_02014748)(a0);
    ((s32(*)(...)) func_02095118)(a0 + 82, 4, 0x2c, func_02015b7c);
    func_020154ec(a0 + 22);
    ((s32(*)(...)) func_020020d0)(a0 + 9);
    ((s32(*)(...)) func_020020d0)(a0 + 3);
    return a0;
}

void **func_02014014(void **a0) {
    *a0 = ((u8 *) &data_020a2a50);
    ((s32(*)(...)) func_02014748)(a0);
    ((s32(*)(...)) func_02095118)(a0 + 82, 4, 0x2c, func_02015b7c);
    ((s32(*)(...)) func_020154ec)(a0 + 22);
    ((s32(*)(...)) func_020020d0)(a0 + 9);
    ((s32(*)(...)) func_020020d0)(a0 + 3);
    func_0200119c(a0);
    return a0;
}

// non-matching: size, frame: 4 bytes smaller (0x138 vs 0x13c); 39 words differ (first +0x38)
void func_0201406c(struct Unk020141a8Y *a0, char *a1, s32 a2) {
    struct Unk020141a8Y *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    void *v6;
    s32 *v7;
    u8 *v8;
    struct Unk020aa2e0 **v9;
    FSFile *v10;
    s32 v11;
    struct Unk020aa2e0 *b20[2];
    s32 b12[2];
    FSFile b632;
    u8 b92[540];
    char b28[64];

    v1 = a0;
    v2 = a2;
    OS_SPrintf(b28, data_020a2a98, a1);
    FS_InitFile(&b632);
    FS_OpenFile(&b632, b28);
    v3 = 0;
    v4 = b12;
    b20[1] = (struct Unk020aa2e0 *) &data_020aa2e0.mUnk_200;
    b20[0] = &data_020aa2e0;
    v4[0] = v3;
    v4[1] = v3;
    v5 = 1;
    func_0207d6e4(&b632, &data_020aa2e0, 4);
    v6 = func_020010ec(b20[0]->mUnk_00 >> 8, -4);
    func_0207a2f0((struct Unk0207a2f0 *) b92, v6, b20[0]);
    v7 = b12;
    v7[v3] = FS_ReadFileAsync(&b632, b20[v3], 0x1fc);
    v8 = b92;
    v9 = b20;
    v10 = &b632;
    while (TRUE) {
        v3 ^= 1;
        v5 ^= 1;
        FS_WaitAsync(v10);
        v7[v3] = FS_ReadFileAsync(v10, v9[v3], 0x200);
        v11 = v7[v5];
        if (v11 == 0) {
            continue;
        }
        if (v11 == -1) {
            func_020793c0();
        }
        if (func_0207a570(v8, v9[v5], v7[v5]) != 0) {
            continue;
        }
        break;
    }
    FS_CloseFile(&b632);
    func_020141a8(v1, v6, v2);
}

struct Unk02015534_2 {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x42];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ u8 pad_b8[0x30];
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
    /* ec */ u16 mUnk_ec;
    /* ee */ u16 mUnk_ee;
};

struct Unk02015bc4_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

struct Unk020141a8 {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ u8 mUnk_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x20];
    /* 003c */ struct Unk02014944 *mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ u16 mUnk_54;
    /* 0056 */ u16 mUnk_56;
    /* 0058 */ struct Unk02015534_2 mUnk_58;
    /* 0148 */ struct Unk02015bc4_2 mUnk_148;
    /* 0174 */ u8 pad_174[0xfb4];
    /* 1128 */ s32 mUnk_1128;
    /* 112c */ s32 mUnk_112c;
    /* 1130 */ u8 pad_1130[0x10];
    /* 1140 */ s32 mUnk_1140;
    /* 1144 */ s32 mUnk_1144;
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ s32 mUnk_1160;
    /* 1164 */ s32 mUnk_1164;
    /* 1168 */ s32 mUnk_1168;
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
    /* 1174 */ s32 mUnk_1174;
    /* 1178 */ s32 mUnk_1178;
};

s32 func_02015bc4(...);

// non-matching: regs: 4 words differ (first +0x80)
void func_020141a8(struct Unk020141a8 *a0, s32 a1, s32 a2) {
    u32 v2;
    s32 v3;

    a0->mUnk_1178 = a2;
    ((s32(*)(...)) func_02015534)(&a0->mUnk_58, a2);
    struct Unk02015bc4_2 *v1 = &a0->mUnk_148;
    v2 = 0;
    for (; v2 < 4; v2++) {
        func_02015bc4(v1, a2);
        v1++;
    }
    if (a2 != 0) {
        a0->mUnk_40 = ((s32(*)(...)) func_02001180)(0x30);
        a0->mUnk_44 = ((s32(*)(...)) func_02001180)(0x30);
        a0->mUnk_48 = 0xc;
        a0->mUnk_4c = 0xc;
        a0->mUnk_50 = 0x180;
        a0->mUnk_52 = 0x180;
        v3 = 0x18;
        a0->mUnk_54 = v3;
    } else {
        a0->mUnk_40 = ((s32(*)(...)) func_02001180)(0x30);
        a0->mUnk_44 = ((s32(*)(...)) func_02001180)(0x28);
        a0->mUnk_48 = 0xc;
        a0->mUnk_4c = 0xa;
        a0->mUnk_50 = 0x180;
        a0->mUnk_52 = 0x140;
        a0->mUnk_54 = 0x18;
        v3 = 0x14;
    }
    a0->mUnk_56 = v3;
    a0->mUnk_116c = a1;
    a0->mUnk_1170 = ((s32(*)(...)) func_020010ec)(((s32(*)(...)) func_02015f20)(a0, 0), 4);
    ((s32(*)(...)) func_02015f6c)(a0, 0, a0->mUnk_1170);
    ((s32(*)(...)) func_020142d0)(a0, a0->mUnk_1170, a2);
    a0->mUnk_1174 = 1;
}

void func_020142d0(struct Unk020141a8Y *a0, struct Unk0201461cZ *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    for (v1 = 0; v1 < a0->mUnk_48; v1++) {
        a0->mUnk_40[v1] = 0;
    }
    for (v2 = 0; v2 < a0->mUnk_4c; v2++) {
        a0->mUnk_44[v2] = 0;
    }
    a0->mUnk_3c = a1;
    v3 = 0;
    a0->mUnk_1148 = v3;
    a0->mUnk_114c = v3;
    do {
        a0->mUnk_10fc[v3] = 0;
        v3++;
    } while (v3 < 5);
    v5 = a0->mUnk_3c->mUnk_08[0];
    switch (v5) {
        default:
            if (v5 == 4) {
                a0->mUnk_1148 = a0->mUnk_50 * a0->mUnk_52 + a0->mUnk_1148;
            }
            break;
        case 3:
            v6 = a0->mUnk_50 * a0->mUnk_52;
            a0->mUnk_1148 += v6 / 2;
            break;
        case 2:
            v7 = a0->mUnk_50 * a0->mUnk_52;
            a0->mUnk_1148 += v7 / 4;
            break;
    }
    v8 = 0;
    v10 = 1;
    do {
        if (a0->mUnk_3c->mUnk_08[v10] != 0) {
            v8 = 1;
            break;
        }
        v10++;
    } while (v10 < 5);
    if (v8 != 0) {
        a0->mUnk_1148 += 0x14000;
    }
    v11 = 0;
    do {
        v14 = a0->mUnk_3c->mUnk_08[v11];
        switch (v14) {
            default:
                if (v14 == 4) {
                    a0->mUnk_114c += 0x200;
                }
                break;
            case 3:
                a0->mUnk_114c += a0->mUnk_3c->mUnk_0e[v11] << 5;
                break;
            case 2:
                a0->mUnk_114c += 0x20;
                break;
        }
        v11++;
    } while (v11 < 5);
    a0->mUnk_10f8 = (u8 *) func_020010ec(a0->mUnk_3c->mUnk_04 * (a0->mUnk_48 + a0->mUnk_4c), 4);
    for (v15 = 0; v15 < a0->mUnk_48; v15++) {
        a0->mUnk_40[v15] = a0->mUnk_3c->mUnk_04 * v15 + a0->mUnk_10f8;
    }
    v16 = a0->mUnk_4c;
    for (v17 = 0; v17 < v16; v17++) {
        a0->mUnk_44[v17] = a0->mUnk_3c->mUnk_04 * (v16 + v17) + a0->mUnk_10f8;
        v16 = a0->mUnk_4c;
    }
    v18 = a0->mUnk_3c->mUnk_00 + 0xf;
    a0->mUnk_1110 = v18 / 0x10;
    v19 = a0->mUnk_3c->mUnk_02 + 0xf;
    a0->mUnk_1114 = v19 / 0x10;
    v20 = a0->mUnk_3c->mUnk_00 + 0x1f;
    a0->mUnk_1118 = v20 / 0x20;
    v21 = a0->mUnk_3c->mUnk_02 + 0x1f;
    a0->mUnk_111c = v21 / 0x20;
    if (a0->mUnk_3c->mUnk_08[0] == 3) {
        a0->mUnk_1134 = 8;
        a0->mUnk_1138 = (u32) a0->mUnk_3c->mUnk_00 >> 1;
        a0->mUnk_113c = (u32) a0->mUnk_50 >> 1;
    } else {
        a0->mUnk_1134 = 0x10;
        a0->mUnk_1138 = a0->mUnk_3c->mUnk_00;
        a0->mUnk_113c = a0->mUnk_50;
    }
    a0->mUnk_1120 = 0;
    a0->mUnk_1124 = 0;
    a0->mUnk_1128 = 0;
    a0->mUnk_112c = 0;
    a0->mUnk_1130 = 0;
}

void UnkStruct_0201461c::func_0201461c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020141a8Y *v6;
    char b4[32];

    v6 = (struct Unk020141a8Y *) this;
    OS_SPrintf(b4, data_020a2aac, a1 + 0x6d, a2, a3);
    func_0201406c(v6, b4, a6);
    v6->mUnk_1158 = data_020a9800(v6->mUnk_1148, 0, 0);
    v3 = data_020a9808(v6->mUnk_114c, 0, 0);
    v6->mUnk_115c = v3;
    v6->mUnk_1140 = (u16) v6->mUnk_1158 << 3;
    v6->mUnk_1144 = (u16) v3 << 3;
    if (a4 < 0x80) {
        a4 = 0x80;
    } else {
        v4 = mUnk_3c->mUnk_00 - 0x80;
        if (a4 > v4) {
            a4 = v4;
        }
    }
    if (a5 < 0x60) {
        a5 = 0x60;
    } else {
        v5 = mUnk_3c->mUnk_02 - 0x60;
        if (a5 > v5) {
            a5 = v5;
        }
    }
    func_0201489c(0, 0x1f);
    func_02014944(a4, a5);
    v6->mUnk_1160 = a1;
    v6->mUnk_1164 = a2;
    v6->mUnk_1168 = a3;
}
