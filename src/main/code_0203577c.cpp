#include "main/code_0203577c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "registers.h"

struct Unk0203577cB {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 (*mUnk_74)(...);
};

const u8 data_0209c130[12] = {2, 0, 0, 0, 0, 0x10, 0, 0xff, 0, 0, 0, 0};
const u8 data_0209c13c[10] = {3, 0, 0, 0, 0, 1, 0, 2, 0, 4};
const u8 data_0209c146[10] = {3, 0, 0, 0, 0, 1, 0, 4, 0, 0xc};

void func_0203577c(struct Unk0203577cB **a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    for (;;) {
        if (v1 == a1)
            break;
        ((UnkVirtuals *) a0)->func_v29();
        v1++;
    }
}

struct Unk020357b0Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u8 mUnk_20[0x10];
    /* 30 */ u8 mUnk_30[0xc];
};

struct Unk020357b0Y {
    /* 00 */ struct Unk020357b0Z mUnk_00[1];
};

struct Unk020357b0X {
    /* 000 */ u8 pad_00[0x9e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ s32 pad_a0[21];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[27];
    /* 164 */ u8 mUnk_164[0x10];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[3];
    /* 184 */ s32 mUnk_184;
    /* 188 */ s32 pad_188[2];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 pad_198[143];
    /* 3d4 */ struct Unk020357b0Y *mUnk_3d4;
};

struct Unk020357b0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_02035dcc(...);

// non-matching: regs: 39 words differ (first +0x34)
void func_020357b0(struct Unk020357b0X *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020357b0Y *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    s32 v21;

    ((s32(*)(...)) func_02030e3c)(a0->mUnk_164, 0);
    v1 = a0->mUnk_184;
    v2 = a0->mUnk_174;
    v3 = v1 % 8;
    v4 = a0->mUnk_190;
    v5 = a0->mUnk_194;
    v6 = a0->mUnk_3d4;
    v7 = 0;
    if (v2 > 0) {
        do {
            v8 = *(s32 *) ((u8 *) v6 + 0x14) + *(s32 *) ((u8 *) v6 + 0x1c);
            *(s32 *) ((u8 *) v6 + 0x10) += *(s32 *) ((u8 *) v6 + 0x18);
            *(s32 *) ((u8 *) v6 + 0x14) = v8;
            v9 = v3;
            v10 = v7 % 8;
            *(s32 *) ((u8 *) v6 + 8) = (*(s32 *) ((u8 *) v6 + 0x10) >> 0xc) - v4;
            *(s32 *) ((u8 *) v6 + 0xc) = (*(s32 *) ((u8 *) v6 + 0x14) >> 0xc) - v5;
            if (v10 == v9) {
                v11 = *(s32 *) ((u8 *) v6 + 0xc);
                if (v11 < -8) {
                    v14 = (*(struct Unk020357b0W *) &data_020c20bc).mUnk_04 *
                              (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 +
                          (*(struct Unk020357b0W *) &data_020c20bc).mUnk_08;
                    (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 = v14;
                    v15 = (u16) (v14 >> 0x10) & (0xfffffff8 >> 0x11);
                    *(s32 *) ((u8 *) v6 + 0x14) = v5 + (v15 % 0x10 + 0xc8) << 0xc;
                    func_02035dcc(a0, &a0->mUnk_3d4->mUnk_00[v7], 0);
                } else if (v11 > 0xc8) {
                    v12 = (*(struct Unk020357b0W *) &data_020c20bc).mUnk_04 *
                              (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 +
                          (*(struct Unk020357b0W *) &data_020c20bc).mUnk_08;
                    (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 = v12;
                    v13 = (u16) (v12 >> 0x10) & (0xfffffff8 >> 0x11);
                    *(s32 *) ((u8 *) v6 + 0x14) = v5 + (-8 - v13 % 0x10) << 0xc;
                    func_02035dcc(a0, &a0->mUnk_3d4->mUnk_00[v7], 0);
                }
                v16 = *(s32 *) ((u8 *) v6 + 8);
                if (v16 < -8) {
                    v19 = (*(struct Unk020357b0W *) &data_020c20bc).mUnk_04 *
                              (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 +
                          (*(struct Unk020357b0W *) &data_020c20bc).mUnk_08;
                    (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 = v19;
                    v20 = (u16) (v19 >> 0x10) & (0xfffffff8 >> 0x11);
                    *(s32 *) ((u8 *) v6 + 0x10) = v4 + (v20 % 0x10 + 0x108) << 0xc;
                    func_02035dcc(a0, &a0->mUnk_3d4->mUnk_00[v7], 0);
                } else if (v16 > 0x108) {
                    v17 = (*(struct Unk020357b0W *) &data_020c20bc).mUnk_04 *
                              (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 +
                          (*(struct Unk020357b0W *) &data_020c20bc).mUnk_08;
                    (*(struct Unk020357b0W *) &data_020c20bc).mUnk_00 = v17;
                    v18 = (u16) (v17 >> 0x10) & (0xfffffff8 >> 0x11);
                    *(s32 *) ((u8 *) v6 + 0x10) = v4 + (-8 - v18 % 0x10) << 0xc;
                    func_02035dcc(a0, &a0->mUnk_3d4->mUnk_00[v7], 0);
                }
                v21 = *(u16 *) ((u8 *) v6 + 4);
                if (v21 != 0) {
                    *(u16 *) ((u8 *) v6 + 4) = v21 - 1;
                } else {
                    ((s32(*)(...)) func_02030e3c)(v6->mUnk_00[0].mUnk_30, 0);
                    v6->mUnk_00[0].mUnk_00 = *(u16 *) ((u8 *) v6 + 0x34);
                }
            }
            ((s32(*)(...)) func_02031148)(v6->mUnk_00[0].mUnk_20);
            v6++;
            v7++;
        } while (v7 < a0->mUnk_174);
    }
    a0->mUnk_9e = ((s32(*)(...)) func_020331c4)(a0);
    a0->mUnk_184 = a0->mUnk_184 + 1;
    a0->mUnk_f4 = a0->mUnk_f4 + 1;
}

struct Unk02029298B_9 {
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

struct Unk020293ecB_7 {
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

struct Unk02035a24 {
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
    /* 0a8 */ struct Unk02029298B_9 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_7 mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x48];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0x3c];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x25c];
    /* 3d4 */ struct Unk02035a24C *mUnk_3d4;
};

struct Unk02035a24C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x18];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u8 pad_2c[0x10];
};

typedef s32 (*FN)(...);
s32 func_02029424(...);

void func_02035a24(struct Unk02035a24 *a0, FN **a1) {
    FN **v1 __attribute__((aligned(4)));
    struct Unk02035a24C *v3;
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
            v4 = v3->mUnk_00;
            if (v4 != 0) {
                v5 = a0->mUnk_9e;
                if (v4 > v5) {
                    a0->mUnk_a8.mUnk_18 = v5;
                } else {
                    a0->mUnk_a8.mUnk_18 = v4;
                }
                ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
                MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
                a0->mUnk_cc.mUnk_0a = v3->mUnk_28;
                a0->mUnk_cc.mUnk_08 = v3->mUnk_2a;
                func_02029424(a0, &a0->mUnk_cc, 0);
                v6 = v3->mUnk_0c;
                *(volatile s32 *) 0x4000470 = v3->mUnk_08;
                *(volatile s32 *) 0x4000470 = v6;
                *(volatile s32 *) 0x4000470 = 0;
                v7 = a0->mUnk_134;
                *(volatile s32 *) 0x400046c = a0->mUnk_130;
                *(volatile s32 *) 0x400046c = v7;
                *(volatile s32 *) 0x400046c = 0x1000;
                MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
            }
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

void UnkStruct_0203550c::func_v19() {}

void UnkStruct_0203550c::func_v20() {
    mUnk_3c8 = 0;
    mUnk_74 = 0;
}

struct Unk020c20bc_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02035b78Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 pad_14[24];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk02035b78Y {
    /* 000 */ struct Unk02035b78Z *mUnk_00;
    /* 004 */ s32 pad_04[64];
    /* 104 */ s32 mUnk_104[27];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[6];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 pad_198[143];
    /* 3d4 */ s32 mUnk_3d4;
};

void func_02035b78(struct Unk02035b78Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    u16 v9;
    u32 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    s32 t5;

    v1 = a0->mUnk_3d4;
    v2 = 0;
    if (a0->mUnk_174 > 0) {
        do {
            *(u16 *)((u8 *)v1 + 2) = 0x7fff;
            v3 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            v4 = 0x7fff & (u16)(v3 >> 0x10);
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v3;
            t5 = v2 % 0x10 * 0x12;
            *(s32 *)((u8 *)v1 + 8) = t5 + (v4 % 0x10 - 8);
            *(s32 *)((u8 *)v1 + 0xc) = (v2 & 0xfff0) >> 4 << 6;
            *(s32 *)((u8 *)v1 + 0x10) = *(s32 *)((u8 *)v1 + 8) + a0->mUnk_190 << 0xc;
            *(s32 *)((u8 *)v1 + 0x14) = *(s32 *)((u8 *)v1 + 0xc) + a0->mUnk_194 << 0xc;
            v5 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            v6 = 0x7fff & (u16)(v5 >> 0x10);
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v5;
            *(s32 *)((u8 *)v1 + 0x1c) = (v6 % 7 << 8) + 0xc00;
            v7 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            v8 = v7 >> 0x10;
            v9 = (u32)(v8 + (v8 << 1)) >> 0x10;
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v7;
            ((s32 (*)(...)) func_02030fe4)(a0->mUnk_104[v9], v1 + 0x20);
            v10 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            v11 = (u16)(v10 >> 0x10 >> 0xb);
            v12 = 0;
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v10;
            if (v11 > 0) {
                do {
                    ((s32 (*)(...)) func_02031148)(v1 + 0x20);
                    v12++;
                } while (v12 < v11);
            }
            if (((UnkVirtuals *) a0)->func_v4() != 0x15) {
                v13 = 0;
            } else {
                v14 = v9 + 1 << 0xc;
                v13 = -((u32)((v14 << 0xb) + 0x800) >> 0xc | (s32)((((s64)((v14 >> 0x1f << 0xb) | (u32)v14 >> 0x15) << 32 | (u32)0x800) + (u64)(u32)(v14 << 0xb)) >> 32) << 0x14);
            }
            *(s32 *)((u8 *)v1 + 0x18) = v13;
            ((s32 (*)(...)) func_02035dcc)(a0, a0->mUnk_3d4 + v2 * 0x3c, a1);
            v2++;
            v1 += 0x3c;
        } while (v2 < a0->mUnk_174);
    }
    if (a1 == 0) {
        v15 = 0;
        v16 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 + (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
        v17 = (u16)(u16)(v16 >> 0x10 >> 0xc) + 0x80;
        (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v16;
        if (v17 > 0) {
            do {
                ((UnkVirtuals *) a0)->func_v29();
                v15++;
            } while (v15 < v17);
        }
    }
    a0->mUnk_170 = 1;
}

struct Unk02030ad0B_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk020357b0 {
    /* 000 */ struct Unk02035dccB *mUnk_00;
    /* 004 */ u8 pad_04[0x9a];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x54];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x6c];
    /* 164 */ struct Unk02030ad0B_8 mUnk_164;
    /* 170 */ u8 pad_170[0x4];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0xc];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x230];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ u8 pad_3cc[0x8];
    /* 3d4 */ struct Unk020357b0B *mUnk_3d4;
};

struct Unk02035dcc_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0xa];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ u8 mUnk_20[0x10];
    /* 30 */ struct Unk02030ad0B_8 mUnk_30;
};

struct Unk02035dccB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern const u8 data_0209c130[];

void func_02035dcc(struct Unk020357b0 *a0, struct Unk02035dcc_2 *a1, s32 a2) {
    u32 v1;
    u32 v2;

    if (a2 == 1) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = 0x258;
    } else {
        a1->mUnk_00 = 0x1f;
        if (((UnkVirtuals *) a0)->func_v4() == 0x17) {
            v1 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 *
                     (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 +
                 (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v1;
            a1->mUnk_04 = (u16) ((u32) ((v1 >> 0x10) * 0x18) >> 0x10) + 0xc;
        } else {
            v2 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 *
                     (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 +
                 (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v2;
            a1->mUnk_04 = (u16) ((u32) ((v2 >> 0x10) * 0x14) >> 0x10) + 2;
        }
    }
    func_02030dc8((struct Unk0209bdb8 *) data_0209c130, (struct Unk02030ad0B *) &a1->mUnk_30);
    if (a0->mUnk_3c8 != 0) {
        return;
    }
    a1->mUnk_30.mUnk_06 = 0;
    a1->mUnk_30.mUnk_08 = 0;
    a1->mUnk_00 = 0;
}

void UnkStruct_0203550c::func_v28() {}

void UnkStruct_0203550c::func_v24(s32 a1) {
    func_020330b8((struct Unk020292c4 *) this, 0, a1);
}

void UnkStruct_0203550c::func_v23(s32 a1) {
    func_020330b8((struct Unk020292c4 *) this, 1, a1);
}

struct Unk020a1e78_20 {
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

struct Unk020a1e78_20 **func_02029100(...);

s32 UnkStruct_0203550c::func_v2(s32 a1, struct Unk020291bcB *a2) {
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
        if (mUnk_f4 > 2) {
            UnkStruct_0202902c::func_v18(mUnk_e8, -1);
            s32 v4 = 0;
            switch (func_v4()) {
            case 0x17:
                v4 = 1;
                break;
            case 24:
                break;
            case 0:
                break;
            case 5:
                break;
            }
            func_v27(v4);
        } else {
            mUnk_f4++;
        }
        break;
    case 1:
        break;
    }
    return mUnk_58;
}

UnkStruct_0203550c::~UnkStruct_0203550c() {}

struct Unk02009064_31 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_31 *mUnk_28;
    /* 2c */ struct Unk02009064_31 *mUnk_2c;
};

struct Unk02033cd0_2 {
    /* 00 */ struct Unk020a3b78_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020a3b78_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unk020a3b78_2 data_020a3e98;
struct Unk02033cd0_2 *func_02033cd0(...);

struct Unk02033cd0_2 *func_02035fd0(struct Unk02033cd0_2 *a0) {
    func_02033cd0(a0);
    a0->mUnk_00 = &data_020a3e98;
    return a0;
}

struct Unk02030620_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
};

struct Unk02030a88_3 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk02033dd8_2 {
    /* 000 */ u8 pad_00[0x7c];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 pad_94[0x8];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_9 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_7 mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct Unk02030ad0B_8 mUnk_130;
    /* 13c */ struct Unk02030a88_3 mUnk_13c;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030ad0B_8 mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk02030620_3 mUnk_18c[1];
};

struct Unk02033dd8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern const u8 data_0209c13c[];
s32 func_02033dd8(...);

void func_02035ff0(struct Unk02033dd8_2 *a0, struct Unk02033dd8B_2 *a1) {
    a0->mUnk_7c = a1->mUnk_28;
    func_02030dc8((struct Unk0209bdb8 *) data_0209c13c, (struct Unk02030ad0B *) &a0->mUnk_130);
    a0->mUnk_a8.mUnk_18 = 1;
    a0->mUnk_a8.mUnk_20 = 0x7fff;
    func_02033dd8(a0, a1);
    if (a1->mUnk_24 == 5) {
        a0->mUnk_e8 = 3;
    } else {
        a0->mUnk_e8 = 0;
    }
}

struct Unk02036048 {
    /* 000 */ u8 pad_00[0xa8];
    /* 0a8 */ struct Unk02029298B_9 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x44];
    /* 130 */ struct Unk02030ad0B_8 mUnk_130;
    /* 13c */ u8 pad_13c[0x10];
    /* 14c */ s32 mUnk_14c;
};

extern const u8 data_0209c146[];
s32 func_02029288(...);

void func_02036048(struct Unk02036048 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    u32 v4;
    u16 v5;

    func_02029288(a0, 1, -1);
    v1 = a0->mUnk_e8;
    switch (v1) {
        case 3:
            a0->mUnk_14c = 0x100;
            a0->mUnk_a8.mUnk_18 = 8;
            a0->mUnk_a8.mUnk_20 = 0;
            a0->mUnk_e8 = 4;
            break;
        case 4:
            if (a0->mUnk_14c == 0) {
                func_02030dc8((struct Unk0209bdb8 *) data_0209c146, (struct Unk02030ad0B *) &a0->mUnk_130);
                a0->mUnk_a8.mUnk_20 = 0x7fff;
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
                a0->mUnk_e8 = 5;
            }
            break;
        case 5:
            if (func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_130, 0) == 1) {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
                a0->mUnk_e8 = 3;
            }
            break;
        case 0:
            a0->mUnk_a8.mUnk_18 = 0x10;
            a0->mUnk_a8.mUnk_20 = 0;
            v2 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 *
                     (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 +
                 (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
            (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v2;
            a0->mUnk_14c = ((u16) (u16) ((v2 >> 0x10) * 0x2 >> 0x10) + 2) * 0x1e;
            a0->mUnk_e8 = 1;
            break;
        case 1:
            v3 = a0->mUnk_14c;
            if (v3 != 0) {
                a0->mUnk_14c = v3 - 1;
            } else {
                func_02030dc8((struct Unk0209bdb8 *) ((u8 *) &data_0209c13c), (struct Unk02030ad0B *) &a0->mUnk_130);
                a0->mUnk_a8.mUnk_20 = 0x7fff;
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
                a0->mUnk_e8 = 2;
            }
            break;
        case 2:
            if (func_02030e3c((struct Unk02030ad0B *) &a0->mUnk_130, 0) == 1) {
                v4 = (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_04 *
                         (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 +
                     (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_08;
                v5 = (u16) ((v4 >> 0x10) * 0x20 >> 0x10);
                (*(struct Unk020c20bc_7 *) &data_020c20bc).mUnk_00 = v4;
                if (v5 == 0x19) {
                    a0->mUnk_e8 = 1;
                } else {
                    a0->mUnk_e8 = 0;
                }
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
            }
            break;
    }
    ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
}

void UnkStruct_02035fd0::func_v19() {
    mUnk_14c = 0;
    mUnk_e8 = 4;
}

s32 UnkStruct_02035fd0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

s32 func_02033d00(...);

void func_02036238(s32 a0, s32 a1) {
    func_02033d00(a0, a1);
}

struct Unk020a1e78_20 **func_02036244(struct Unk020a1e78_20 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_20 **func_02036258(struct Unk020a1e78_20 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

extern struct Unk020a3b78_2 data_020a3f3c;

struct Unk02033cd0_2 *func_02036274(struct Unk02033cd0_2 *a0) {
    func_02033cd0(a0);
    a0->mUnk_00 = &data_020a3f3c;
    return a0;
}

void func_02036294(struct Unk02033dd8_2 *a0, struct Unk02033dd8B_2 *a1) {
    s32 v1;

    a0->mUnk_e8 = a1->mUnk_24;
    a0->mUnk_7c = a1->mUnk_28;
    a0->mUnk_14c = a1->mUnk_2c;
    a0->mUnk_150 = a1->mUnk_30;
    a0->mUnk_a8.mUnk_20 = a1->mUnk_34;
    v1 = a1->mUnk_20;
    a0->mUnk_9c = a0->mUnk_a8.mUnk_18 = v1;
    ((s32(*)(...)) func_02033dd8)(a0, a1);
    a0->mUnk_a8.mUnk_08 = 3;
    a0->mUnk_a8.mUnk_0c = 0;
    ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
    a0->mUnk_148 = 0;
    a0->mUnk_14c = a1->mUnk_2c;
    a0->mUnk_150 = a1->mUnk_30;
    ((s32(*)(...)) func_02029288)(a0, 1, -1);
}

void UnkStruct_02036274::func_v27() {
    mUnk_148 = mUnk_148 + 0x10;
}

struct Unk02036330 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x5c];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_9 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x7c];
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

void func_02036330(struct Unk02036330 *a0, FN **a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v1 = a0->mUnk_9e;
        v2 = a0->mUnk_9c;
        if (v1 > v2) {
            a0->mUnk_a8.mUnk_18 = v2;
        } else {
            a0->mUnk_a8.mUnk_18 = v1;
        }
        ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        v3 = a0->mUnk_150;
        *(volatile s32 *) 0x400046c = a0->mUnk_14c;
        *(volatile s32 *) 0x400046c = v3;
        *(volatile s32 *) 0x400046c = 0;
        v4 = a0->mUnk_148;
        v5 = v4 / 2;
        t1 = -(v5 % 0x800) * 0x1000;
        t0 = (v5 % 0x800) * 0x1000;
        *(volatile s32 *) 0x4000470 = t0;
        *(volatile s32 *) 0x4000470 = t1;
        *(volatile s32 *) 0x4000470 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void UnkStruct_02036274::func_v24(s32 a1) {
    func_02033eb0(this, 0, a1);
}

void UnkStruct_02036274::func_v23(s32 a1) {
    func_02033eb0(this, 1, a1);
}

s32 UnkStruct_02036274::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}
