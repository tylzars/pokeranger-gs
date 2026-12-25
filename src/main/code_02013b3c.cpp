#include "main/code_02013b3c.h"
#include "main/code_02012fcc.h"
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
#include "code_02094ec4.h"
#include "code_02076130.h"
#include "main/code_02012314.h"
#include "code_020761cc.h"
#include "linked_texture_vram_alloc.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_0200191c.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "code_02069274.h"
#include "code_02076170.h"
#include "code_02079fa8.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0202bfd0.h"
#include "code_02070fdc.h"
#include "code_020714b8.h"
#include "matrix_4x3_basic_2.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "registers.h"
#include "code_02074af8.h"
#include "code_02074eec.h"
#include "code_02074bb4.h"
#include "code_02074c1c.h"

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

char data_020a2a98[20] = "data/mapz/%s.acz";
char data_020a2aac[12] = "%c%03d_%02d";

// non-matching: sched
void func_02013b3c(struct Unk02013b3c_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;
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
    s32 v3 = a0->mUnk_00;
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
            v9 = ((struct Unk0209cb44_7 *) &FX_SinCosTable_)[v6 >> 4].mUnk_00;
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
                    a0->mUnk_00 = v3 & -0x80000001;
                    v20 = a0->mUnk_1c << 0x10;
                    v18 = v20 >> 0x10;
                } else {
                    v18 = (u16) ((u32) (a0->mUnk_1c * v17) / (u32) v19);
                }
            }
            v21 = a0->mUnk_18;
            s32 tV86 = a0->mUnk_14;
            v22 = 0x1000 - ((struct Unk0209cb44_7 *) &FX_SinCosTable_)[v18 >> 4].mUnk_00;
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

void func_02013d90(struct Unk02013d90_24 *a0, s32 a1, s32 a2, s32 a3) {
    s64 v1;

    a0->mUnk_00 &= ~0xf;
    a0->mUnk_00 |= 0x1;
    a0->mUnk_00 |= 0x80000000;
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

void func_02013e24(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 &= ~0xf;
    a0->mUnk_00 |= 0x2;
    a0->mUnk_00 |= 0x80000000;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_10 = 0;
    a0->mUnk_0c = a3;
    a0->mUnk_08 = a0->mUnk_14;
}

void func_02013e58(struct Unk02013d90 *a0, s32 a1, s32 a2) {
    func_02013d90((struct Unk02013d90_24 *) a0, a1, a2 << 1, 0);
    a0->mUnk_10 = a2;
}

void func_02013e78(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_00 &= ~0xf;
    a0->mUnk_00 |= 0x4;
    a0->mUnk_00 |= 0x80000000;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_28 = a3;
    a0->mUnk_2c = a4;
    a0->mUnk_08 = a1;
}

void func_02013ea8(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 &= ~0xf;
    a0->mUnk_00 |= 0x8;
    a0->mUnk_00 |= 0x80000000;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_10 = 0;
    a0->mUnk_0c = a3;
    a0->mUnk_08 = a0->mUnk_14;
    a0->mUnk_04 = 0;
    a0->mUnk_1c = 0x4000;
}

CLargeBmpMapBase::CLargeBmpMapBase() {
    mUnk_1140 = 0;
    mUnk_1144 = 0;
    mUnk_10f8 = 0;
    mUnk_1148 = 0;
    mUnk_114c = 0;
    mUnk_1158 = -1;
    mUnk_115c = -1;
    mUnk_58.mUnk_04 = 0x8000000a;
    mUnk_148[0].mUnk_04 = 0x8000001e;
    mUnk_148[1].mUnk_04 = 0x8000001f;
    mUnk_148[2].mUnk_04 = 0x801;
    mUnk_148[3].mUnk_04 = 0x80000000;
    mUnk_3c = 0;
    mUnk_116c = 0;
    mUnk_1170 = 0;
    mUnk_1174 = 0;
}

CLargeBmpMapBase::~CLargeBmpMapBase() {
    func_02014748((struct Unk02013fc4_2 *) this);
}

// non-matching: size, frame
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
    func_0207a2f0((struct Unk0207a2f0_3 *) b92, (void *) v6, (struct Unk020aa2e0_3 *) b20[0]);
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
    func_020141a8((struct Unk020141a8 *) v1, (void *) v6, v2);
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

void func_020141a8(struct Unk020141a8 *a0, void *a1, s32 a2) {
    u32 v2;

    a0->mUnk_1178 = a2;
    func_02015534((struct Unk02015534 *) &a0->mUnk_58, a2);
    struct Unk02015bc4_2 *v1 = &a0->mUnk_148;
    v2 = 0;
    for (; v2 < 4; v2++) {
        func_02015bc4((struct Unk02015bc4 *) v1, a2);
        v1++;
    }
    if (a2 != 0) {
        a0->mUnk_40 = (s32) func_02001180(0x30);
        a0->mUnk_44 = (s32) func_02001180(0x30);
        a0->mUnk_48 = 0xc;
        a0->mUnk_4c = 0xc;
        a0->mUnk_50 = 0x180;
        a0->mUnk_52 = 0x180;
        a0->mUnk_54 = 0x18;
        a0->mUnk_56 = 0x18;
    } else {
        a0->mUnk_40 = (s32) func_02001180(0x30);
        a0->mUnk_44 = (s32) func_02001180(0x28);
        a0->mUnk_48 = 0xc;
        a0->mUnk_4c = 0xa;
        a0->mUnk_50 = 0x180;
        a0->mUnk_52 = 0x140;
        a0->mUnk_54 = 0x18;
        a0->mUnk_56 = 0x14;
    }
    a0->mUnk_116c = (s32) a1;
    a0->mUnk_1170 = (s32) func_020010ec(func_02015f20((struct Unk02015f20Z *) a0, 0), 4);
    func_02015f6c((struct Unk02015f6cZ *) a0, 0, (void *) a0->mUnk_1170);
    func_020142d0((struct Unk020141a8Y *) a0, (struct Unk0201461cZ *) a0->mUnk_1170, a2);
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

void CLargeBmpMapBase::func_0201461c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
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

struct Unk02002330_4 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_3 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_3 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_3 mUnk_6400;
};

struct Unk020aa2d4_3 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_4 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_3 mUnk_26c;
};

struct Unk020154ec_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ s32 mUnk_b4;
};

struct Unk02014748_2 {
    /* 00 */ u8 pad_00[0x2c];
};

struct Unk02013fc4_2 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x20];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ u8 pad_48[0x10];
    /* 0058 */ struct Unk020154ec_3 mUnk_58;
    /* 0110 */ u8 pad_110[0x38];
    /* 0148 */ struct Unk02014748_2 mUnk_148;
    /* 0174 */ u8 pad_174[0xf84];
    /* 10f8 */ s32 mUnk_10f8;
    /* 10fc */ u8 pad_10fc[0x4c];
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
};

void func_02014748(struct Unk02013fc4_2 *a0) {
    u32 v9;
    struct Unk02014748_2 *v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    a0->mUnk_3c = 0;
    func_02002150((struct Unk02002150Z *) a0->mUnk_24);
    v1 = a0->mUnk_10f8;
    if (v1 != 0) {
        func_02001124((void *) v1);
        a0->mUnk_10f8 = 0;
    }
    func_02002330((CBinaryFileLoadManage *) (*(struct Unk020aa2d4_3 **) &data_020aa2d4), 2);
    a0->mUnk_1148 = 0;
    a0->mUnk_114c = 0;
    v2 = a0->mUnk_1158;
    if (v2 != -1) {
        (*(s32(**)(...)) & data_020a9804)(v2);
    }
    v3 = a0->mUnk_115c;
    if (v3 != -1) {
        (*(s32(**)(...)) & data_020a980c)(v3);
    }
    a0->mUnk_1158 = -1;
    a0->mUnk_115c = -1;
    v4 = a0->mUnk_116c;
    if (v4 != 0) {
        func_02001124((void *) v4);
        a0->mUnk_116c = 0;
    }
    v5 = a0->mUnk_1170;
    if (v5 != 0) {
        func_02001124((void *) v5);
        a0->mUnk_1170 = 0;
    }
    v6 = a0->mUnk_40;
    if (v6 != 0) {
        func_020011b4((void *) v6);
        a0->mUnk_40 = 0;
    }
    v7 = a0->mUnk_44;
    if (v7 != 0) {
        func_020011b4((void *) v7);
        a0->mUnk_44 = 0;
    }
    v8 = &a0->mUnk_148;
    v9 = 0;
    do {
        ((s32(*)(...)) func_02015be4)(v8);
        v9++;
        v8++;
    } while (v9 < 4);
    func_020155d8((struct Unk020154ec *) &a0->mUnk_58);
}

void func_02014890(struct CLargeBmpMapBase *a0) {
    func_02014748((struct Unk02013fc4_2 *) a0);
}

void func_0201489c(struct CLargeBmpMapBase *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 i;

    func_0201582c((struct Unk0201582c *) &a0->mUnk_58, a0->mUnk_1140, a0->mUnk_1144,
                  ((struct Unk0201489cB *) a0->mUnk_3c)->mUnk_08[0], a1, a2,
                  ((struct Unk0201489cB *) a0->mUnk_3c)->mUnk_08[4] != 0);
    v1 = 0;
    for (i = 0; i < 4; i++) {
        struct Unk0201489cB *v2 = (struct Unk0201489cB *) a0->mUnk_3c;

        if (v2->mUnk_08[i] == 4) {
            v1 += 0x200;
        } else {
            v1 += v2->mUnk_0e[i] << 5;
        }
        a0->mUnk_148[i].mUnk_18 = v2->mUnk_08[i + 1];
        a0->mUnk_148[i].mUnk_20 = a0->mUnk_1144 + v1;
        a0->mUnk_148[i].mUnk_1c = 5;
        a0->mUnk_148[i].mUnk_1d = 0x1f;
    }
}

struct Unk02014944Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk02014944Y {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ u8 mUnk_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[1];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[8];
    /* 003c */ struct Unk02014944Z *mUnk_3c;
    /* 0040 */ s32 pad_40[3];
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 pad_54[1077];
    /* 1128 */ s32 mUnk_1128;
    /* 112c */ s32 mUnk_112c;
    /* 1130 */ s32 pad_1130[5];
    /* 1144 */ s32 mUnk_1144;
    /* 1148 */ s32 pad_1148[1];
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ s32 pad_1150[7];
    /* 116c */ s32 mUnk_116c;
};

typedef s32 (*FN)(...);

void func_02014944(struct Unk02014944Y *a0, s32 a1, s32 a2) {
    struct Unk02014944Z *v1;
    s32 v2;
    s32 v3;
    s32 v6;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    FN **v11;

    v1 = a0->mUnk_3c;
    v2 = v1->mUnk_00;
    v3 = a1 - ((u32) a0->mUnk_50 >> 1);
    v4 = a2 - ((u32) a0->mUnk_52 >> 1);
    if (v3 <= v2) {
        if (v3 < 0) {
            v3 = 0;
        }
        v2 = v3;
    }
    v5 = v1->mUnk_02;
    v6 = v2 / 0x20;
    if (v4 <= v5) {
        if (v4 < 0) {
            v4 = 0;
        }
        v5 = v4;
    }
    v7 = v5 / 0x20;
    for (v8 = 0; v8 < a0->mUnk_4c; v8++) {
        ((CLargeBmpMapBase *) a0)->func_02015258(v6, v7 + v8, 1);
    }
    a0->mUnk_1128 = v6 * 0x20;
    a0->mUnk_112c = v7 * 0x20;
    if (a0->mUnk_116c != 0) {
        v9 = func_02015f20((struct Unk02015f20Z *) a0, 1);
        v10 = (s32) func_020010ec(v9, -4);
        func_02015f6c((struct Unk02015f6cZ *) a0, 1, (void *) v10);
        DC_StoreRange((const void *) v10, v9);
        func_02076358();
        func_0207638c((const void *) (v10 + 0x10), a0->mUnk_1144, a0->mUnk_114c);
        func_020763f8();
        if (v10 == 0) {
            return;
        }
        func_02001124((void *) v10);
        return;
    }
    v11 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) v11)->func_v0(a0->mUnk_0c, 0x2000001, 0, 0);
    DC_StoreRange((const void *) a0->mUnk_18, a0->mUnk_10);
    func_02076358();
    func_0207638c((const void *) (a0->mUnk_18 + 0x10), a0->mUnk_1144, a0->mUnk_114c);
    func_020763f8();
    func_02002150((struct Unk02002150Z *) a0->mUnk_0c);
}

struct Unk02014adcZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk02014adcY {
    /* 00 */ s32 mUnk_00[6];
};

// non-matching: regs, order
void func_02014adc(struct Unk02014adcY *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02014adcY *v7;
    s32 v8;
    s32 v9;
    s32 *v11;
    s32 v12;
    s32 v13;
    struct Unk02014adcY *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk02014adcY *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 *v29;
    s32 v31;
    struct Unk02014adcY *v30;
    s32 v32;
    s32 v33;
    s32 *v34;
    s32 v35;
    s32 v36;

    v1 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_00;
    if (a1 <= v1) {
        if (a1 < 0) {
            a1 = 0;
        }
        v1 = a1;
    }
    *(s32 *) ((u8 *) a0 + 0x1120) = v1;
    v2 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_02;
    if (a2 <= v2) {
        if (a2 < 0) {
            a2 = 0;
        }
        v2 = a2;
    }
    *(s32 *) ((u8 *) a0 + 0x1124) = v2;
    v3 = *(s32 *) ((u8 *) a0 + 0x1130) + 1;
    *(s32 *) ((u8 *) a0 + 0x1130) = v3;
    if ((v3 & 1) != 0) {
        v4 = *(s32 *) ((u8 *) a0 + 0x1120) - *(s32 *) ((u8 *) a0 + 0x1128);
        func_02003228(v4);
        v5 = -1;
        if (v4 >= 0x20) {
            v12 = *(s32 *) ((u8 *) a0 + 0x1128);
            v13 = *(u16 *) ((u8 *) a0 + 0x50);
            *(s32 *) ((u8 *) a0 + 0x1128) = v12 + (v4 / 0x20 << 5);
            v5 = v12 + v13;
            v14 = a0;
            v15 = 0;
            do {
                v16 = *(s32 *) ((u8 *) a0 + (v15 >> 5 * 0x4) + 0x10fc);
                v17 = v15 & 0x1f;
                v18 = &a0->mUnk_00[(v15 >> 5) + 1087];
                if ((v16 & (1 << v17)) != 0 && *(s16 *) ((u8 *) v14 + 0x200) < *(s32 *) ((u8 *) a0 + 0x1128)) {
                    *v18 = v16 & ~(1 << v17);
                }
                v15++;
                v14++;
            } while ((u32) v15 < 0xa0);
        } else if (v4 <= v5 - 0x1f) {
            v6 = -v4;
            v5 = *(s32 *) ((u8 *) a0 + 0x1128) - (v6 / 0x20 << 5);
            v7 = a0;
            *(s32 *) ((u8 *) a0 + 0x1128) = v5;
            v8 = 0;
            do {
                v9 = *(s32 *) ((u8 *) a0 + (v8 >> 5 << 2) + 0x10fc);
                v11 = &a0->mUnk_00[(v8 >> 5) + 1087];
                if ((v9 & (1 << (v8 & 0x1f))) != 0 &&
                    *(s16 *) ((u8 *) v7 + 0x200) >= *(s32 *) ((u8 *) a0 + 0x1128) + *(u16 *) ((u8 *) a0 + 0x50)) {
                    *v11 = v9 & ~(1 << (v8 & 0x1f));
                }
                v8++;
                v7++;
            } while ((u32) v8 < 0xa0);
        }
        if (v5 < 0) {
            return;
        }
        v19 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_00;
        if (v5 >= v19) {
            return;
        }
        v20 = *(s32 *) ((u8 *) a0 + 0x112c);
        func_02015308((struct Unk02015308 *) a0, v5 / 0x20, v20 / 0x20, 0);
        return;
    }
    v21 = *(s32 *) ((u8 *) a0 + 0x112c);
    v22 = -1;
    v23 = *(s32 *) ((u8 *) a0 + 0x1124) - v21;
    if (v23 >= 0x20) {
        v22 = v21 + *(u16 *) ((u8 *) a0 + 0x52);
        v30 = a0;
        *(s32 *) ((u8 *) a0 + 0x112c) = v21 + (v23 / 0x20 << 5);
        v31 = 0;
        do {
            v32 = *(s32 *) ((u8 *) a0 + (v31 >> 5 * 0x4) + 0x10fc);
            v33 = v31 & 0x1f;
            v34 = &a0->mUnk_00[(v31 >> 5) + 1087];
            if ((v32 & (1 << v33)) != 0 && *(s16 *) ((u8 *) v30 + 0x202) < *(s32 *) ((u8 *) a0 + 0x112c)) {
                *v34 = v32 & ~(1 << v33);
            }
            v31++;
            v30++;
        } while ((u32) v31 < 0xa0);
    } else if (v23 <= v22 - 0x1f) {
        v24 = -v23;
        v22 = v21 - (v24 / 0x20 << 5);
        v25 = a0;
        *(s32 *) ((u8 *) a0 + 0x112c) = v22;
        v26 = 0;
        do {
            v27 = *(s32 *) ((u8 *) a0 + (v26 >> 5 * 0x4) + 0x10fc);
            v28 = v26 & 0x1f;
            v29 = &a0->mUnk_00[(v26 >> 5) + 1087];
            if ((v27 & (1 << v28)) != 0 &&
                *(s16 *) ((u8 *) v25 + 0x202) >= *(s32 *) ((u8 *) a0 + 0x112c) + *(u16 *) ((u8 *) a0 + 0x52)) {
                *v29 = v27 & ~(1 << v28);
            }
            v26++;
            v25++;
        } while ((u32) v26 < 0xa0);
    }
    if (v22 < 0) {
        return;
    }
    v35 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_02;
    if (v22 >= v35) {
        return;
    }
    v36 = *(s32 *) ((u8 *) a0 + 0x1128);
    ((CLargeBmpMapBase *) a0)->func_02015258(v36 / 0x20, v22 / 0x20, 0);
}

s32 CLargeBmpMapBase::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v3;
    s32 v5;
    struct Unk02015be8B *v2;

    mUnk_1150 = 5;
    mUnk_1154 = a1 + mUnk_1150;
    v2 = mUnk_1f8;
    for (v3 = 0; (u32) v3 < 0xa0; v3++) {
        if ((mUnk_10fc[v3 >> 5] & (1 << (v3 & 0x1f))) != 0) {
            v5 = mUnk_1f8[v3].mUnk_14;
            func_02015be8((struct Unk02015be8 *) &mUnk_148[v5], v2, v5);
        }
        v2++;
    }
    ((UnkVirtuals *) &mUnk_58)->func_v2(mUnk_1154 - 3, a2);
    ((UnkVirtuals *) &mUnk_148[0])->func_v2(mUnk_1154 - 2, a2);
    ((UnkVirtuals *) &mUnk_148[1])->func_v2(mUnk_1154 - 1, a2);
    ((UnkVirtuals *) &mUnk_148[2])->func_v2(mUnk_1154, a2);
    ((UnkVirtuals *) &mUnk_148[3])->func_v2(mUnk_1154 - 0xa, a2);
    return mUnk_1150;
}

struct Unk02014f40D {
    /* 00 */ struct Unk02014f40G *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unk02014f40 {
    /* 000 */ u8 pad_00[0x58];
    /* 058 */ struct Unk02014f40F *mUnk_58;
    /* 05c */ u8 pad_5c[0xec];
    /* 148 */ struct Unk02014f40D mUnk_148;
};

struct Unk02014f40F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02014f40G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void CLargeBmpMapBase::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk02014f40 *a0 = (struct Unk02014f40 *) this;
    struct Unk02014f40F **v1;
    u32 v3;
    struct Unk02014f40D *v4;

    v1 = &a0->mUnk_58;
    ((UnkVirtuals *) v1)->func_v3(a1);
    struct Unk02014f40D *v2 = &a0->mUnk_148;
    v3 = 0;
    do {
        v4 = v2;
        ((UnkVirtuals *) v4)->func_v3(a1);
        v3++;
        v2++;
    } while (v3 < 4);
    func_02014fac((struct CLargeBmpMapBase *) a0);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_02014fac(struct CLargeBmpMapBase *a0) {}

struct Unk02014fb0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[8];
};

// non-matching: size, frame
static inline s32 func_02014fb0_find(const u32 *f) {
    for (s32 j = 0; j < 0xa0; j++) {
        if (!(f[j >> 5] & (1 << (j & 31)))) {
            return j;
        }
    }
    return -1;
}
static inline void func_02014fb0_set(u32 *f, s32 j) {
    f[j >> 5] |= 1 << (j & 31);
}
// non-matching: frame, regs, order
void func_02014fb0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct CLargeBmpMapBase *v1 = (struct CLargeBmpMapBase *) a0;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02014fb0 *v5;
    u32 v6;
    u8 *v7;
    s32 v8;
    s32 v9;
    s32 i;
    s32 j;
    s32 k;

    v2 = a1 % v1->mUnk_48;
    v3 = a2 % v1->mUnk_4c;
    s32 en = (s32) v1->mUnk_116c;
    v4 = a2 * v1->mUnk_1118 + a1 + 2;
    if (!en) {
        return;
    }
    func_02015f6c((struct Unk02015f6cZ *) v1, (v4 + 0x2000000) & 0xffffff, *(void **) a3);
    v5 = *(struct Unk02014fb0 **) a3;
    v6 = v5->mUnk_00;
    u8 *idx = (u8 *) v5->mUnk_04;
    v7 = (u8 *) v5 + 0x10;
    v8 = ((struct Unk0201489cB *) v1->mUnk_3c)->mUnk_08[0] == 3 ? 0x80 : 0x100;
    for (i = 0; i < 4; i++) {
        if (v6 & (1 << i)) {
            v7 += v8;
        }
    }
    for (i = 0; i < 4; i++) {
        if (v6 & (1 << (i + 4))) {

            u32 v17 = v1->mUnk_1140 + v1->mUnk_1148 - 0x14000;

            s32 v10 = func_02014fb0_find((u32 *) v1->mUnk_10fc);
            if (v10 >= 0) {
                u32 v11 = v17 + (v10 << 9);

                if (a4) {
                    func_020761cc(v7, v11, 0x200);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0, v11, v7, 0x200);
                }
                func_02014fb0_set((u32 *) v1->mUnk_10fc, v10);
                v1->mUnk_1f8[v10].mUnk_00 = v11;
                v1->mUnk_1f8[v10].mUnk_04 = idx[i + 4];
                v1->mUnk_1f8[v10].mUnk_08 = a1 << 5;
                v1->mUnk_1f8[v10].mUnk_0a = a2 << 5;
                v1->mUnk_1f8[v10].mUnk_14 = i;
            }
            v7 += 0x200;
        }
    }
    for (k = 0; k < 2; k++) {
        for (i = 0; i < 2; i++) {
            s32 v12 = i + (v2 << 1);
            s32 v13 = (v3 << 1) + k;
            u32 v14 = v1->mUnk_52 * (v12 * v1->mUnk_1134) + ((v13 * v1->mUnk_1134) << 4);
            u32 v15 = (v1->mUnk_1134 << 4) * (k * 2 + i);
            u8 *v16 = (u8 *) v5 + 0x10 + v15;

            if (a4) {
                func_020761cc(v16, v1->mUnk_1140 + v14, v1->mUnk_1134 << 4);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0, v1->mUnk_1140 + v14, v16, v1->mUnk_1134 << 4);
            }
            func_02015ef4((struct Unk02015ef4 *) &v1->mUnk_58, v12 * v1->mUnk_56 + v13,
                          v1->mUnk_1144 + (idx[k * 2 + i] << 5), ((struct Unk0201489cB *) v1->mUnk_3c)->mUnk_08[0]);
        }
    }
}

// non-matching: regs
void CLargeBmpMapBase::func_02015258(s32 a1, s32 a2, s32 a3) {
    s32 end;
    s32 i;
    struct Unk02015258Z *v1;

    if (a2 < 0) {
        return;
    }
    v1 = (struct Unk02015258Z *) mUnk_3c;
    if (a2 >= (s32) ((u32) v1->mUnk_02 >> 5)) {
        return;
    }
    end = mUnk_48;
    i = a1 < 0 ? -a1 : 0;
    if (a1 + end >= (s32) ((u32) v1->mUnk_00 >> 5)) {
        end = (s32) ((u32) v1->mUnk_00 >> 5) - a1;
    }
    if (a3 != 0) {
        func_02076170();
    }
    for (; i < end; i++) {
        func_02014fb0(this, a1 + i, a2, (s32) mUnk_40 + i * 4, a3);
    }
    if (a3 == 0) {
        return;
    }
    func_0207630c();
}

// non-matching: regs
void func_02015308(struct Unk02015308 *a0, s32 a1, s32 a2, s32 a3) {
    s32 end;
    s32 i;
    struct Unk02015308B *v1;

    if (a1 < 0) {
        return;
    }
    v1 = a0->mUnk_3c;
    if (a1 >= (s32) ((u32) v1->mUnk_00 >> 5)) {
        return;
    }
    end = a0->mUnk_4c;
    i = a2 < 0 ? -a2 : 0;
    if (a2 + end >= (s32) ((u32) v1->mUnk_02 >> 5)) {
        end = ((s32) ((u32) v1->mUnk_02 >> 5)) - a2;
    }
    if (a3 != 0) {
        func_02076170();
    }
    for (; i < end; i++) {
        func_02014fb0(a0, a1, a2 + i, a0->mUnk_44 + i * 4, a3);
    }
    if (a3 == 0) {
        return;
    }
    func_0207630c();
}

void CLargeBmpMapBase::func_020153b8(s32 a1, s32 a2, s32 a3) {
    func_02014adc((struct Unk02014adcY *) this, a2 - ((u32) mUnk_50 >> 1), a3 - ((u32) mUnk_52 >> 1));
}

void func_020153d4(struct Unk020153d4 *a0, struct Unk020153d4B *a1) {
    struct R6Pair {
        s32 x;
        s32 y;
    };
    R6Pair rp = *(R6Pair *) &a1->mUnk_00;
    rp.x -= ((u32) a0->mUnk_50 >> 1 << 0xc);
    rp.y -= ((u32) a0->mUnk_52 >> 1 << 0xc);
    ((s32(*)(...)) func_02015418)(a0, rp.x >> 0xc, rp.y >> 0xc, rp.y);
}

void func_02015418(struct Unk020153d4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v3;
    s32 v2;
    s32 v1 __attribute__((aligned(4)));
    s32 v5;

    v1 = (s32) a0;
    v2 = (s32) a0 + 0x1f8;
    v3 = 0;
    do {
        if ((*(s32 *) ((u8 *) a0 + (v3 >> 5 << 2) + 0x10fc) & (1 << (v3 & 0x1f))) != 0) {
            v5 = *(s32 *) ((u8 *) v1 + 0x20c);
            func_02015be8((struct Unk02015be8 *) (((s32) a0 + 0x148) + v5 * 0x2c), (struct Unk02015be8B *) v2, v5);
        }
        v3++;
        v2 += 0x18;
        v1 += 0x18;
    } while ((u32) v3 < 0xa0);
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) a0 + 0x58));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) a0 + 0x148));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) a0 + 0x174));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) a0 + 0x1a0));
    func_0200ce9c((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) a0 + 0x1cc));
    func_02014fac((struct CLargeBmpMapBase *) a0);
}

CLargeBmpMapLayerPlane::CLargeBmpMapLayerPlane() : mUnk_b4(0) {}

CLargeBmpMapLayerPlane::~CLargeBmpMapLayerPlane() {
    func_020155d8((struct Unk020154ec *) this);
}

void func_02015534(struct Unk02015534 *a0, s32 a1) {
    if (a1 != 0) {
        a0->mUnk_b4 = func_020010ec(0x900, 4);
        a0->mUnk_6c = func_020010ec(0xb2f8, 4);
        a0->mUnk_70 = 0xb2f8;
        a0->mUnk_e8 = 0x180;
        a0->mUnk_ea = 0x180;
        a0->mUnk_ec = 0x18;
        a0->mUnk_ee = 0x18;
        return;
    }
    a0->mUnk_b4 = func_020010ec(0x780, 4);
    a0->mUnk_6c = func_020010ec(0x9560, 4);
    a0->mUnk_70 = 0x9560;
    a0->mUnk_e8 = 0x180;
    a0->mUnk_ea = 0x140;
    a0->mUnk_ec = 0x18;
    a0->mUnk_ee = 0x14;
}

void func_020155d8(struct Unk020154ec *a0) {
    void *v1;
    void *v2;

    v1 = a0->mUnk_b4;
    if (v1 != 0) {
        func_02001124(v1);
        a0->mUnk_b4 = 0;
    }
    v2 = a0->mUnk_6c;
    if (v2 == 0) {
        return;
    }
    func_02001124(v2);
    a0->mUnk_6c = 0;
}

struct Unk02079d24B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02079d24 {
    /* 00 */ struct Unk02079d24B mUnk_00;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk02074b2c {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unk02015614 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x68];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0xc];
    /* 84 */ struct Unk02074b2c mUnk_84;
    /* 98 */ u8 pad_98[0x20];
    /* b8 */ struct Unk02079d24 mUnk_b8;
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
};

struct Unk02015614B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct R6Pair_360 {
    s32 x;
    s32 y;
};
s32 CLargeBmpMapLayerPlane::func_v2(s32 a1, struct Unk020291bcB *p2) {
    struct Unk02015614 *a0 = (struct Unk02015614 *) this;
    struct Unk02015614B *a2 = (struct Unk02015614B *) p2;
    struct Unk02079d24 *v3;
    struct Unk02079d24 *v4;
    struct Unk02079d24 *v5;
    struct Unk02079d24 *v6;
    struct Unk02079d24 *v7;
    u8 spc[48];

    R6Pair_360 rp = *(R6Pair_360 *) &a2->mUnk_00;
    rp.x -= 0x80000;
    rp.y -= 0x60000;
    ((s32(*)(...)) MTX_Identity43_)(&a0->mUnk_b8);
    if (a2->mUnk_10 != 0) {
        ((s32(*)(...)) MTX_RotZ43_)(spc, a2->mUnk_08, a2->mUnk_0c);
        v3 = &a0->mUnk_b8;
        func_02070fdc((struct Unk02070fdcZ *) v3, (struct Unk02070fdcZ *) v3, 0x80000, 0x60000, 0);
        v4 = &a0->mUnk_b8;
        func_020714b8((const MtxFx43 *) spc, (const MtxFx43 *) v4, (MtxFx43 *) v4);
        v5 = &a0->mUnk_b8;
        func_02070fdc((struct Unk02070fdcZ *) v5, (struct Unk02070fdcZ *) v5,
                      -((rp.x >> 0xc) % a0->mUnk_e8 + 0x80 << 0xc), -((rp.y >> 0xc) % a0->mUnk_ea + 0x60 << 0xc),
                      a1 + 1);
    } else {
        v6 = &a0->mUnk_b8;
        func_02070fdc((struct Unk02070fdcZ *) v6, (struct Unk02070fdcZ *) v6, -((rp.x >> 0xc) % a0->mUnk_e8 << 0xc),
                      -((rp.y >> 0xc) % a0->mUnk_ea << 0xc), a1 + 1);
    }
    v7 = &a0->mUnk_b8;
    MTX_ScaleApply43((const MtxFx43 *) v7, (MtxFx43 *) v7, 0x1000000, 0x1000000, 0x1000);
    func_02074b2c((struct Unk02074b2c_3 *) &a0->mUnk_84, (s32) &a0->mUnk_b8);
    DC_StoreRange(a0->mUnk_0c, a0->mUnk_74);
    return 1;
}

struct Unk0201576c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x60];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[0x6c];
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
};

typedef s32 (*FN)(...);

void CLargeBmpMapLayerPlane::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk0201576c *a0 = (struct Unk0201576c *) this;
    s32 v1;

    *(volatile s32 *) 0x4000444 = 0;
    MI_SendGXCommand(3, a0->mUnk_0c, a0->mUnk_74);
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    v1 = a0->mUnk_ea;
    *(volatile s32 *) 0x4000470 = -(a0->mUnk_e8 << 1);
    *(volatile s32 *) 0x4000470 = v1;
    *(volatile s32 *) 0x4000470 = 0;
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    *(volatile s32 *) 0x4000448 = 1;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

struct Unk0201582c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x60];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ u8 pad_ac[0x8];
    /* b4 */ s32 *mUnk_b4;
    /* b8 */ u8 mUnk_b8[0x32];
    /* ea */ u16 mUnk_ea;
    /* ec */ u16 mUnk_ec;
    /* ee */ u16 mUnk_ee;
};

struct Unk0201582cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 MTX_Identity44_(...);

void func_0201582c(struct Unk0201582c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    struct Unk0201582cZ sp5c;
    u8 sp1c[64];

    v1 = a2;
    v3 = a6 != 0;
    v2 = a1;
    a0->mUnk_74 = 0;
    a0->mUnk_7c = a0->mUnk_78 = 0;
    a0->mUnk_80 = v1;
    func_020765e4((struct Unk0207638cB *) &sp5c, (void *) a0->mUnk_0c, 0x60);
    func_02074eec(&sp5c, 0, 0, 0xff, 0xbf);
    func_02074bd4(&sp5c, 1);
    func_02074c1c(&sp5c);
    a0->mUnk_84 = sp5c.mUnk_00;
    a0->mUnk_88 = sp5c.mUnk_04;
    a0->mUnk_8c = sp5c.mUnk_08;
    a0->mUnk_90 = sp5c.mUnk_0c;
    a0->mUnk_94 = sp5c.mUnk_10;
    ((s32(*)(...)) MTX_Identity43_)(a0->mUnk_b8);
    func_02074c3c((struct Unk02074b2c_2 *) &sp5c, (const void *) a0->mUnk_b8);
    func_02074cc8(&sp5c, 0x7fff);
    MTX_Identity44_(sp1c);
    func_02074bd4(&sp5c, 3);
    func_02074c1c(&sp5c);
    a0->mUnk_98 = sp5c.mUnk_00;
    a0->mUnk_9c = sp5c.mUnk_04;
    a0->mUnk_a0 = sp5c.mUnk_08;
    a0->mUnk_a4 = sp5c.mUnk_0c;
    a0->mUnk_a8 = sp5c.mUnk_10;
    func_02074c90(&sp5c, 0, 0, 0);
    func_02074bd4(&sp5c, 1);
    func_02074ddc(&sp5c, 0, 0, 3, a4, a5, 0);
    a0->mUnk_74 = func_02076604((struct Unk0207638cB *) &sp5c);
    DC_StoreRange(a0->mUnk_0c, a0->mUnk_74);
    func_020765e4((struct Unk0207638cB *) &sp5c, (void *) a0->mUnk_6c, a0->mUnk_70);
    v5 = a3 == 3 ? 0x80 : 0x100;
    v6 = a0->mUnk_b4;
    for (v7 = 0; v7 < a0->mUnk_ec; v7++) {
        for (v8 = 0; v8 < a0->mUnk_ee; v8++) {
            *v6 = sp5c.mUnk_04;
            v6++;
            func_02074e70((&sp5c), v1, a3);
            func_02074e1c((&sp5c), a3, 1, 1, 1, 0, 0, v3, v2 + v5 * (v8 + v7 * a0->mUnk_ee));
            func_02074ea8((&sp5c), 1);
            func_02074cec((&sp5c), 0, 0);
            func_02074d30((&sp5c), 0, 0, 0);
            func_02074cec((&sp5c), 0, 0x10000);
            func_02074d6c((&sp5c), 0, 0x10);
            func_02074cec((&sp5c), 0x10000, 0x10000);
            func_02074d6c((&sp5c), 0x10, 0x10);
            func_02074cec((&sp5c), 0x10000, 0);
            func_02074d6c((&sp5c), 0x10, 0);
            func_02074ecc((&sp5c));
            func_02074bd4((&sp5c), 1);
            func_02074c90((&sp5c), 0, 0x10, 0);
        }
        func_02074c90(&sp5c, 0x10, -a0->mUnk_ea, 0);
    }
    a0->mUnk_78 = func_02076604((struct Unk0207638cB *) &sp5c);
    DC_StoreRange((const void *) a0->mUnk_6c, a0->mUnk_78);
}

CLargeBmpMapLayerObjects::CLargeBmpMapLayerObjects() : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_16(0) {}

CLargeBmpMapLayerObjects::~CLargeBmpMapLayerObjects() {
    func_02015be4();
}

struct Unk02015bc4 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

void func_02015bc4(struct Unk02015bc4 *a0, s32 a1) {
    if (a1 != 0) {
        a0->mUnk_24 = 0x180;
        a0->mUnk_26 = 0x180;
    } else {
        a0->mUnk_24 = 0x180;
        a0->mUnk_26 = 0x140;
    }
    a0->mUnk_28 = a1;
}

void func_02015be4(void) {}

void func_02015be8(struct Unk02015be8 *a0, struct Unk02015be8B *a1, s32 a2) {
    if (a1) {
        a1->mUnk_10 = a0->mUnk_0c;
        a0->mUnk_0c = a1;
    }
}

static inline void func_02015bfc_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_TRANS = a0;
    reg_G3_MTX_TRANS = a1;
    reg_G3_MTX_TRANS = a2;
}

s32 CLargeBmpMapLayerObjects::func_v2(s32 a1, struct Unk020291bcB *p2) {
    struct Unk02015bfc *a0 = (struct Unk02015bfc *) this;
    struct Unk02015bfcB *a2 = (struct Unk02015bfcB *) p2;
    struct Unk020153d4B v1 __attribute__((aligned(4)));
    s16 v2;
    s16 v3;
    struct Unk02015bfcC *v4;

    a0->mUnk_10 = a1 + 1;
    v1 = *(struct Unk020153d4B *) a2;
    v1.mUnk_00 -= 0x80000;
    v1.mUnk_04 -= 0x60000;
    a0->mUnk_14 = v1.mUnk_00 >> 12;
    a0->mUnk_16 = v1.mUnk_04 >> 12;
    reg_G3_MTX_MODE = 1;
    reg_G3_MTX_PUSH = 0;
    reg_G3_MTX_IDENTITY = 0;
    func_02015bfc_inline(0x80000, 0x60000, a0->mUnk_10);
    if (a2->mUnk_10 != 0) {
        G3_RotZ(a2->mUnk_08, a2->mUnk_0c);
    }
    func_02015bfc_inline(-0x80000, -0x60000, 0);
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_COLOR = 0x7fff;
    v1.mUnk_00 = a2->mUnk_00 - (((u32) a0->mUnk_24 >> 1) << 12);
    v1.mUnk_04 = a2->mUnk_04 - (((u32) a0->mUnk_26 >> 1) << 12);
    v2 = v1.mUnk_00 >> 12;
    v3 = v1.mUnk_04 >> 12;
    v4 = a0->mUnk_0c;
    if (v4) {
        do {
            v4->mUnk_0c = v4->mUnk_08 - v2 - 0x40;
            v4->mUnk_0e = a0->mUnk_28 ? v4->mUnk_0a - v3 - 0x60 : v4->mUnk_0a - v3 - 0x40;
            v4 = v4->mUnk_10;
        } while (v4);
    }
    return 1;
}

// non-matching: regs, sched
void func_02015d5c(s32 a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    u16 v6;
    u16 v7;
    u16 v8;
    s32 v9;
    u8 sp4[64];

    MTX_Identity44_((s32) sp4);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x40004a4 = (*(u8 *) ((u8 *) a0 + 0x1c) << 0x18) | 0xc0 | (*(u8 *) ((u8 *) a0 + 0x1d) << 0x10);
    v2 = *(s32 *) ((u8 *) a0 + 0xc);
    switch (v2) {
        case 0:
            break;
        default:
            while (v2 != 0) {
                v3 = *(s16 *) ((u8 *) v2 + 0xc);
                v4 = *(s16 *) ((u8 *) v2 + 0xe);
                *(volatile s32 *) 0x40004ac = (u32) (*(s32 *) ((u8 *) a0 + 0x20) + (*(s32 *) ((u8 *) v2 + 4) << 5)) >>
                                              4 - (*(s32 *) ((u8 *) a0 + 0x18) == 2);
                v5 = (s16) (v4 + 0x20);
                *(volatile s32 *) 0x40004a8 =
                    0x1200000 | (*(s32 *) ((u8 *) a0 + 0x18) << 0x1a) | (u32) * (s32 *) ((u8 *) v2) >> 3 | 0x60000000;
                *(volatile s32 *) 0x4000500 = 1;
                v6 = (s16) v3;
                v7 = (s16) v4;
                *(volatile s32 *) 0x4000488 = 0;
                *(volatile s32 *) 0x400048c = v6 | (v7 << 0x10);
                *(volatile s32 *) 0x400048c = 0;
                v8 = (s16) (v3 + 0x20);
                *(volatile s32 *) 0x4000488 = 0x2000000;
                *(volatile s32 *) 0x4000494 = v6 | (v5 << 0x10);
                *(volatile s32 *) 0x4000488 = 0x2000200;
                *(volatile s32 *) 0x4000494 = v8 | (v5 << 0x10);
                *(volatile s32 *) 0x4000488 = 0x200;
                *(volatile s32 *) 0x4000494 = v8 | (v7 << 0x10);
                *(volatile s32 *) 0x4000504 = 0;
                v2 = *(s32 *) ((u8 *) v2 + 0x10);
            }
            break;
    }
    *(s32 *) ((u8 *) a0 + 0xc) = 0;
    *(volatile s32 *) 0x4000448 = 1;
    v9 = a1;
    if (v9 == 0) {
        return;
    }
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v9)))(v9);
}

void func_02015ef4(struct Unk02015ef4 *a0, s32 a1, s32 a2, s32 a3) {
    s32 *v1;
    s32 v2;

    v1 = a0->mUnk_b4[a1];
    if (!v1) {
        return;
    }
    v2 = a3 == 2;
    *v1 = a2 >> 4 - v2;
}

s32 func_02015f20(struct Unk02015f20Z *a0, s32 a1) {
    s32 b0;

    if (a0->mUnk_116c == 0) {
        return 0;
    }
    b0 = 0;
    func_02003058((struct Unk02003040B **) (&b0), a0->mUnk_116c);
    return func_02003094((struct Unk0201025c **) (&b0), a1);
}

s32 func_02015f6c(struct Unk02015f6cZ *a0, s32 a1, void *a2) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 b0;

    if (a0->mUnk_116c != 0) {
        b0 = 0;
        func_02003058((struct Unk02003040B **) (&b0), a0->mUnk_116c);
        v1 = (s32 *) func_02003060(&b0, a1);
        v2 = func_020030c4(&b0, a1);
        v3 = func_02003094((struct Unk0201025c **) (&b0), a1);
        if (v2 != 0) {
            if ((*v1 & 0xf0) == 0x10) {
                func_02079fa8(v1, (struct Unk0200bb78 **) a2);
            }
        } else {
            MIi_CpuCopyFast(v1, a2, v3);
        }
        DC_StoreRange(a2, v3);
        return 1;
    }
    return 0;
}

void CLargeBmpMapBase::func_02016020(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    mUnk_58.mUnk_04 = a1;
    mUnk_148[0].mUnk_04 = a2;
    mUnk_148[1].mUnk_04 = a3;
    mUnk_148[2].mUnk_04 = a4;
    mUnk_148[3].mUnk_04 = a5;
}

void func_02016040(void) {
    new CMenuButton;
}

void func_0201605c(void) {
    new CMenuLabel;
}

void func_02016078(void) {
    new CMenuExtObj;
}
