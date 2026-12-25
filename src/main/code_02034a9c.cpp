#include "main/code_02034a9c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033ff8.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0202f9c8.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "main/code_02014748.h"

void UnkStruct_020347d0::func_v27(s32 a1) {
    switch (mUnk_7c) {
        case 0x19:
            mUnk_174 = 0x28;
            break;
        case 0x13:
            mUnk_174 = 0x60;
            break;
        case 0x1a:
            mUnk_174 = 0x30;
            break;
        case 0x1b:
            mUnk_174 = 0x40;
            break;
        case 0x1c:
            mUnk_174 = 0x70;
            break;
        case 0x14:
            mUnk_174 = 0x88;
            break;
        default:
            mUnk_174 = 0x60;
            break;
    }
    struct Unk02034e8c *b = mUnk_3d4;
    for (s32 i = 0; i < mUnk_174; i++, b++) {
        if (mUnk_7c == 0x13 || mUnk_7c == 0x19 || mUnk_7c == 0x1a || mUnk_7c == 0x1b || mUnk_7c == 0x1c ||
            mUnk_7c == 0x14) {
            mUnk_9c = 0x1f;
            func_02030fe4((struct Unk02030ad0 *) mUnk_104[data_020c20bc_inline(3)], &b->mUnk_28);
            b->mUnk_00 = i % 8;
        } else {
            mUnk_9c = 0x10;
        }
        b->mUnk_02 = mUnk_9c;
        b->mUnk_04 = 0x7fff;
        b->mUnk_08 = i % 16 * 0x12 + ((data_020c20bc_inline(0) & 0x7fff) % 16 - 8);
        if (mUnk_7c == 0x13 || mUnk_7c == 0x19) {
            b->mUnk_0c = ((i & 0xfff0) >> 4) * 0x28;
        } else {
            b->mUnk_0c = ((i & 0xfff0) >> 4) * 0x18;
        }
        b->mUnk_18 = (b->mUnk_08 + mUnk_190) << 0xc;
        b->mUnk_1c = (b->mUnk_0c + mUnk_194) << 0xc;
        s32 c;
        if (mUnk_7c == 0x14) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x4000;
        } else if (mUnk_7c == 0x1a) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x1c00;
        } else if (mUnk_7c == 0x1b) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x2800;
        } else if (mUnk_7c == 0x1c) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x3400;
        } else if (mUnk_7c == 0x13 || mUnk_7c == 0x19) {
            c = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x100 + 0x400;
        } else {
            c = (data_020c20bc_inline(0) & 0x7fff) % 7 * 0x40 + 0x10;
        }
        s32 d;
        switch (mUnk_7c) {
            case 0x14:
                d = 0x2000;
                break;
            case 0x1a:
                d = 0x3555;
                break;
            case 0x1b:
                d = 0x2ccd;
                break;
            case 0x1c:
                d = 0x2aab;
                break;
            default:
                d = 0x4000;
                break;
        }
        b->mUnk_20 = FX_Mul(c, data_0209cb44[(d >> 4) * 2 + 1]);
        b->mUnk_24 = FX_Mul(c, data_0209cb44[(d >> 4) * 2]);
        switch (mUnk_7c) {
            case 0x14:
                d = 0x6aab;
                break;
            case 0x1a:
                d = 0x6000;
                break;
            case 0x1b:
                d = 0x5b06;
                break;
            case 0x1c:
                d = 0x5555;
                break;
            default:
                d = 0;
                break;
        }
        b->mUnk_10 = data_0209cb44[(d >> 4) * 2];
        b->mUnk_14 = data_0209cb44[(d >> 4) * 2 + 1];
    }
    struct Unk02034e8cB *e = mUnk_3d0;
    for (s32 i = 0; i < mUnk_3cc; i++, e++) {
        e->mUnk_00 = data_020c20bc_inline(0x40) * 0x3ff;
        if (mUnk_7c == 0x14) {
            e->mUnk_02 = 0x100;
        } else if (mUnk_7c == 0x13 || mUnk_7c == 0x19) {
            e->mUnk_02 = 0x200;
        } else {
            e->mUnk_02 = 0;
        }
        e->mUnk_04 = 0;
    }
    s32 f = data_020c20bc_inline(0x10) + 0x80;
    for (s32 i = 0; i < f; i++) {
        func_v29();
    }
    mUnk_170 = 1;
}

struct Unk02034a9c {
    /* 000 */ u8 pad_00[0x7c];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x1e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x54];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x7c];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0xc];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x234];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ struct Unk02034a9cB *mUnk_3d0;
    /* 3d4 */ struct Unk02034a9cC *mUnk_3d4;
};

struct Unk0209cb44_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

struct Unk020c20bc_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02034a9cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};

struct Unk02034a9cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
};

void func_02034a9c(struct Unk02034a9c *a0) {
    s32 v26;
    u32 v25;
    s32 v24;
    u32 v23;
    s32 v22;
    s32 v21;
    u32 v20;
    s32 v19;
    u32 v18;
    s32 v17;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    struct Unk02034a9cB *v10;
    struct Unk02034a9cC *v11;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk02034a9cB *v1;

    v1 = a0->mUnk_3d0;
    v2 = 0;
    if (a0->mUnk_3cc > 0) {
        do {
            v1->mUnk_00 = v1->mUnk_00 + v1->mUnk_02;
            v3 = a0->mUnk_7c;
            if (!(v3 != 0x14 && (u32)(v3 - 0x1a) > 2)) {
                v1->mUnk_04 = ((struct Unk0209cb44_2 *) &data_0209cb44)[v1->mUnk_00 >> 4].mUnk_00;
            } else {
                if (v3 == 0x13) {
                    v4 = v2 + 2 << 0xc;
                    v5 = ((struct Unk0209cb44_2 *) &data_0209cb44)[v1->mUnk_00 >> 4].mUnk_00;
                    v1->mUnk_04 = (s32)((((s64)v5 << 0xc) / (s64)v4));
                }
            }
            v2++;
            v1++;
        } while (v2 < a0->mUnk_3cc);
    }
    v6 = a0->mUnk_184;
    v7 = v6 % 8;
    v8 = a0->mUnk_190;
    v9 = a0->mUnk_194;
    v10 = a0->mUnk_3d0;
    v11 = a0->mUnk_3d4;
    v12 = 0;
    if (a0->mUnk_174 > 0) {
        v13 = -8;
        do {
            v14 = v11->mUnk_1c + v11->mUnk_24;
            v11->mUnk_18 = v11->mUnk_18 + v11->mUnk_20;
            v11->mUnk_1c = v14;
            v15 = v12 % 8;
            v11->mUnk_18 += v10[v11->mUnk_00].mUnk_04;
            v11->mUnk_08 = (v11->mUnk_18 >> 0xc) - v8;
            v11->mUnk_0c = (v11->mUnk_1c >> 0xc) - v9;
            if (v15 == v7) {
                v17 = v11->mUnk_0c;
                if (v17 < -0x20) {
                    v20 = (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_08;
                    v21 = (u16)(v20 >> 0x10) & (0xffffffe0 >> 0x11);
                    (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 = v20;
                    v11->mUnk_1c = v9 + (v21 % 0x10 + 0xc8) << 0xc;
                } else if (v17 > 0xe0) {
                    v18 = (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_08;
                    v19 = (u16)(v18 >> 0x10) & (0xffffffe0 >> 0x11);
                    (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 = v18;
                    v11->mUnk_1c = v9 + (-8 - v19 % 0x10) << 0xc;
                }
                v22 = v11->mUnk_08;
                if (v22 < -0x20) {
                    v25 = (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_08;
                    v26 = (u16)(v25 >> 0x10) & (0xffffffe0 >> 0x11);
                    (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 = v25;
                    v11->mUnk_18 = v8 + (v26 % 0x10 + 0x108) << 0xc;
                } else if (v22 > 0x120) {
                    v23 = (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_08;
                    v24 = (u16)(v23 >> 0x10) & (0xffffffe0 >> 0x11);
                    (*(struct Unk020c20bc_3 *) &data_020c20bc).mUnk_00 = v23;
                    v11->mUnk_18 = v8 + (v13 - v24 % 0x10) << 0xc;
                }
            }
            v12++;
            v11++;
        } while (v12 < a0->mUnk_174);
    }
    a0->mUnk_9e = ((s32 (*)(...)) func_020331c4)(a0);
    a0->mUnk_184 = a0->mUnk_184 + 1;
    a0->mUnk_f4 = a0->mUnk_f4 + 1;
}

struct Unk02029298B_3 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020293ecB_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02034d48 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x5e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_3 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_3 mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x48];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0x3c];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x25c];
    /* 3d4 */ struct Unk02034d48C_2 *mUnk_3d4;
};

struct Unk02034d48C_2 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0x4];
};

typedef s32 (*FN)(...);
s32 func_02029424(...);

void func_02034d48(struct Unk02034d48 *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
    struct Unk02034d48C_2 *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    FN **v8;

    v1 = a1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v2 = 0;
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = v2;
        *(volatile s32 *) 0x4000440 = 1;
        v3 = a0->mUnk_3d4;
        while (v2 < a0->mUnk_174) {
            *(volatile s32 *) 0x4000444 = 0;
            a0->mUnk_cc.mUnk_0a = v3->mUnk_30;
            a0->mUnk_cc.mUnk_08 = v3->mUnk_32;
            func_02029424(a0, &a0->mUnk_cc, 0);
            v4 = v3->mUnk_02;
            v5 = a0->mUnk_9e;
            if (v4 > v5) {
                a0->mUnk_a8.mUnk_18 = v5;
            } else {
                a0->mUnk_a8.mUnk_18 = v4;
            }
            ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
            MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
            v6 = v3->mUnk_0c;
            *(volatile s32 *) 0x4000470 = v3->mUnk_08;
            *(volatile s32 *) 0x4000470 = v6;
            *(volatile s32 *) 0x4000470 = 0;
            G3_RotZ(v3->mUnk_10, v3->mUnk_14);
            v7 = a0->mUnk_134;
            *(volatile s32 *) 0x400046c = a0->mUnk_130;
            *(volatile s32 *) 0x400046c = v7;
            *(volatile s32 *) 0x400046c = 0x1000;
            MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
            *(volatile s32 *) 0x4000448 = 1;
            v3++;
            v2++;
        }
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    (*(*v8))(v8);
}

struct Unk02034e8cZ {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk02034e8cY {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};

struct Unk02034e8cX {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28[0x10];
};

struct Unk02034e8cW {
    /* 000 */ struct Unk02034e8cZ *mUnk_00;
    /* 004 */ s32 pad_04[30];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[7];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x66];
    /* 104 */ s32 mUnk_104[27];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[6];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 pad_198[141];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ struct Unk02034e8cY *mUnk_3d0;
    /* 3d4 */ struct Unk02034e8cX *mUnk_3d4;
};

struct Unk02034e8cV {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

struct Unk02034e8cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void UnkStruct_020347d0::func_v24(s32 a1) {
    func_020330b8((struct Unk020292c4 *) this, 0, a1);
}

void UnkStruct_020347d0::func_v23(s32 a1) {
    func_020330b8((struct Unk020292c4 *) this, 1, a1);
}

void UnkStruct_020347d0::func_v28() {}

struct Unk020a1e78_8 {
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

struct Unk020a1e78_8 **func_02029100(...);

s32 UnkStruct_020347d0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    Unk020031ac v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    reg_G3_MTX_RESTORE = 0;
    v1.mUnk_00 = a2->mUnk_00 >> 12;
    v1.mUnk_04 = a2->mUnk_04 >> 12;
    mUnk_190 = v2 = v1.mUnk_00 - 128;
    mUnk_194 = v3 = v1.mUnk_04 - 96;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = a1 + mUnk_58;
    v1.mUnk_00 = v2;
    v1.mUnk_04 = v3;
    switch (mUnk_170) {
    case 0:
        if (mUnk_f4 <= 2) {
            mUnk_f4++;
        } else {
            UnkStruct_0202902c::func_v18(mUnk_e8, -1);
            func_v27(0);
        }
        break;
    case 1:
        break;
    case 2:
    case 3:
    case 4:
        break;
    case 7:
        break;
    case 10:
        break;
    }
    return mUnk_58;
}

UnkStruct_020347d0::~UnkStruct_020347d0() {}

struct Unk02009064_13 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_13 *mUnk_28;
    /* 2c */ struct Unk02009064_13 *mUnk_2c;
};

UnkStruct_0203550c::UnkStruct_0203550c() {
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mUnk_170 = 0;
    mUnk_e8 = 1;
}

void UnkStruct_0203550c::func_v30(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

struct Unk0203555cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unk0203555cY {
    /* 000 */ struct Unk0203555cZ mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[33];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[28];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[149];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

s32 func_02029128(...);

void func_0203555c(struct Unk0203555cY *a0) {
    s32 v1 __attribute__((aligned(4)));

    func_02029128(a0);
    v1 = 0;
    a0->mUnk_78 = v1;
    a0->mUnk_100 = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x104) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x114) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_174 = 0x20;
    a0->mUnk_3cc = 0x20;
    a0->mUnk_58 = a0->mUnk_174;
    a0->mUnk_3d0 = (int) (func_020010ec(a0->mUnk_174 * 0xc, 4));
    a0->mUnk_3d4 = (int) (func_020010ec(a0->mUnk_174 * 0x3c, 4));
}

struct Unk020355d8Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unk020355d8Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x3];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
};

struct Unk020355d8X {
    /* 000 */ struct Unk020355d8Z *mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[6];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 pad_78[30];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk020355d8Y *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[8];
    /* 124 */ u8 mUnk_124[0x40];
    /* 164 */ u8 mUnk_164[0xc];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[2];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ s32 pad_188[144];
    /* 3c8 */ s32 mUnk_3c8;
};

struct Unk020355d8W {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020355d8Y *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x22];
    /* 4e */ u16 mUnk_4e;
};

s32 func_02029678(...);
s32 func_02029624(...);
s32 func_02032e1c(...);
s32 func_02029288(...);

void func_020355d8(struct Unk020355d8X *a0, struct Unk020355d8W *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 *v2;
    struct Unk020355d8Z **v3;

    a0->mUnk_100 = a1->mUnk_28;
    v1 = 0;
    if (a1->mUnk_4e == 5) {
        a0->mUnk_58 = 0x10;
        a0->mUnk_174 = 0x10;
    }
    while (v1 < 4) {
        v2 = &a1->mUnk_00[v1];
        v3 = &a0->mUnk_00[v1];
        *(s32 *)((u8 *)v3 + 0x104) = *(s32 *)((u8 *)v2 + 0x2c);
        v1++;
        *(s32 *)((u8 *)v3 + 0x114) = *(s32 *)((u8 *)v2 + 0x3c);
    }
    func_02029678(a0, a1->mUnk_08, a1->mUnk_0c, a1->mUnk_10->mUnk_0b, a1->mUnk_10->mUnk_0c, 0);
    a0->mUnk_fc = a1->mUnk_14;
    a0->mUnk_f8 = a1->mUnk_10;
    a0->mUnk_74 = a0->mUnk_f8->mUnk_06;
    func_02029624(a0, a1->mUnk_00[0], a1->mUnk_04);
    func_02032e1c(a0, a1->mUnk_10);
    ((UnkVirtuals *) a0)->func_v27(1);
    a0->mUnk_170 = 0;
    a0->mUnk_3c8 = 1;
    a0->mUnk_180 = 1;
    a0->mUnk_184 = 1;
    ((s32 (*)(...)) func_020305c4)(a0->mUnk_fc, a0->mUnk_124);
    ((s32 (*)(...)) func_02030ad0)(a0->mUnk_f8, a0->mUnk_164, 1);
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
    ((s32 (*)(...)) func_02033214)(a0);
    func_02029288(a0, 0, -1);
}

struct Unk02029150_2 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void func_02035704(struct Unk02029150_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    ((void (*)(...)) func_02029150)(a0);
    v1 = a0->mUnk_198;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_198 = 0;
    }
    v2 = a0->mUnk_19c;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        a0->mUnk_19c = 0;
    }
    v3 = a0->mUnk_3d0;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        a0->mUnk_3d0 = 0;
    }
    v4 = a0->mUnk_3d4;
    if (v4 != 0) {
        func_0200119c((void *) v4);
        a0->mUnk_3d4 = 0;
    }
    a0->mUnk_70 = 0;
}
