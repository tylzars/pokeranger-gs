#include "ov002/code_021125c8.h"
#include "linked_palette_vram_alloc.h"
#include "linked_texture_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02020bd4.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02045bb4.h"
#include "main/code_02065000.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_020652dc.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "mi_memory.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "code_0208cf44.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"

struct Unkov002_021125c8Z {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 pad_4c[1];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 mUnk_58[0x24];
    /* 7c */ u8 mUnk_7c[0x4];
};

struct Unkov002_021125c8Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021125c8X {
    /* 0000 */ struct Unkov002_021125c8Y *mUnk_00;
    /* 0004 */ s32 pad_04[2008];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[145];
    /* 21ac */ s32 mUnk_21ac;
};

struct Unkov002_021125c8W {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

void func_ov002_021125c8(struct Unkov002_021125c8Z *a0, struct Unkov002_021125c8X *a1) {
    struct Unkov002_021125c8W **v1;
    s32 v2;

    a0->mUnk_50 = a1->mUnk_21ac;
    a0->mUnk_48 = 1;
    a1->mUnk_1f64 = 0xcb2cf;
    func_02065940((struct Unk02065940 *) a0->mUnk_58, (u8 *) a0->mUnk_7c, 0x80);
    func_02010a04((UnkStruct_0211d980 *) ((UnkVirtuals *) a1)->func_v11(-1), 1, 0);
    a0->mUnk_54 = 0;
    v1 = (*(struct Unkov002_021125c8W ***) &data_020b99f8);
    v2 = (((UnkVirtuals *) v1)->func_v29() & 0xff) * 0x224;
    ((u8 *) &data_020b8a92)[v2] &= 0x7f;
    ((u8 *) &data_020b8a92)[v2] |= 0x80;
}

static inline BOOL func_ov002_02112670_inline(u8 a) {
    return (data_020b8a92[a].mUnk_00 & 0x80) ? TRUE : FALSE;
}

static inline void func_ov002_02112670_inline2(u8 a) {
    data_020b8a92[a].mUnk_00 &= 0x7f;
}

void UnkStruct_021254c0::func_v1(UnkStruct_020d3fe4 *a1, s32 a2) {
    UnkStruct_0210cd90 *b = (UnkStruct_0210cd90 *) a1;

    b->func_v11(-1)->func_v11();
    if (mUnk_48 >= 2 && mUnk_48 < 6 && ((UnkStruct_02065970 *) mUnk_58)->func_02065a80(0xfffff) == 2) {
        if (mUnk_48 != 9) {
            mUnk_48 = 8;
        }
    }
    switch (mUnk_48) {
        case 0: {
            Unk020031ac c = *(Unk020031ac *) &b->mUnk_b0.mUnk_40;
            if (c.mUnk_00 != 0 || c.mUnk_04 != 0) {
                Unk020031ac d;
                d.mUnk_00 = 0;
                d.mUnk_04 = 0;
                func_ov002_020d3bb0((struct Unkov002_020d3bb0 *) &b->mUnk_b0, (struct Unkov002_020d3bb0B *) &d, 0x4000);
                return;
            }
            if (data_020b61b0.func_02022664(0)) {
                return;
            }
            mUnk_48 = 1;
            b->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            if (mUnk_50 == 0) {
                return;
            }
            b->mUnk_1f64 = 0xcb2cf;
            return;
        }
        case 4:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_48 = 5;
            }
            return;
        case 1: {
            UnkStruct_020422a4 *c = data_020b99f8;
            if (!c->vfunc_30() && data_020b974c.mUnk_178 != 2) {
                s32 d = c->vfunc_74();
                s32 i;
                for (i = 0; i < 4; i++) {
                    if (i != d && c->vfunc_48(i) && !func_ov002_02112670_inline(i)) {
                        break;
                    }
                }
                if (i < 4) {
                    return;
                }
            }
            b->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            data_ov002_0212cc64[0] = 0;
            data_ov002_0212cc64[1] = 0;
            struct Unk02021700B *e = func_02021700(&b->mUnk_56a0);
            if ((e == NULL || !func_020667e0(mUnk_58, e, func_ov002_020d85b0((s32) b))) &&
                data_020b61b0.func_02022610(0)) {
                data_020b61b0.func_020224f0(0, 16, 1);
            }
            func_ov002_020d85bc((struct Unkov002_020d85bcZ *) b);
            mUnk_48 = 5;
            return;
        }
        case 6:
            if (data_020b61b0.func_02022664(0)) {
                return;
            }
            mUnk_48 = 7;
            data_020b61b0.func_020224f0(0, 30, 1);
            b->mUnk_1f64 = 0xc8aff;
            return;
        case 7:
            if (!data_020b61b0.func_02022664(0)) {
                mUnk_48 = 8;
            }
            return;
        case 8: {
            UnkStruct_020422a4 *c = data_020b99f8;
            s32 d = c->vfunc_74();
            func_ov002_02112670_inline2(d);
            if (b->mUnk_1f18 != 0) {
                return;
            }
            if (data_020b974c.mUnk_178 != 2) {
                if (!c->vfunc_30()) {
                    s32 i;
                    for (i = 0; i < 4; i++) {
                        if (i != d && c->vfunc_48(i) && func_ov002_02112670_inline(i)) {
                            break;
                        }
                    }
                    if (i < 4) {
                        return;
                    }
                }
                b->mUnk_1f18 = 1;
                b->mUnk_1f1c = 0;
            } else {
                s32 e = data_020b874c.mUnk_fa8;
                for (s32 i = 0; i < e; i++) {
                    data_020b874c.mUnk_fb4[d].mUnk_00[i] = data_020b874c.mUnk_f98[i];
                    data_020b874c.mUnk_fb4[d].mUnk_10[i] = d;
                }
                data_020b874c.mUnk_fb4[d].mUnk_18 = e;
                b->mUnk_1f18 = 10;
                b->mUnk_1f1c = 0;
            }
            return;
        }
        case 9: {
            data_020b617c.func_020219b4(0x55);
            data_020b617c.func_02021b1c(0x54, 0);
            struct Unk02021700B *e = func_02021700(&b->mUnk_2000);
            if (e != NULL) {
                func_020667e0(mUnk_58, e, data_ov002_021254fc);
            }
            mUnk_50 = 0;
            mUnk_48 = 5;
            break;
        }
    }
}

void UnkStruct_021254c0::func_v3() {}

typedef s32 (*FN)(...);
extern u8 data_020b9718[];
s32 func_02065a80(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov003_0211e4dc_5 {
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

struct Unkov002_02112b80 {
    /* 0000 */ struct Unkov002_02112b80B *mUnk_00;
    /* 0004 */ u8 pad_04[0x1ea0];
    /* 1ea4 */ struct Unkov003_0211e4dc_5 mUnk_1ea4;
};

struct Unkov002_02112b80B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02126138B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unkov002_02126138B *data_ov002_02126138;

void func_ov002_02112b80(s32 a0, struct Unkov002_02112b80 *a1) {
    ((s32(*)(...)) func_02012ae0)(&data_ov002_02126138);
    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_1ea4);
    func_02010a04((UnkStruct_0211d980 *) ((UnkVirtuals *) a1)->func_v11(-1), 0, 0);
}

void func_ov002_02112bc4(void) {}

struct Unk020a1e78_3 {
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

struct Unkov002_02112bc8 {
    /* 00 */ struct Unk020a1e78_3 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x8];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x3e];
    /* 78 */ u8 mUnk_78[0x40];
    /* b8 */ u8 mUnk_b8[0x4];
};

extern struct Unk020a1e78_3 data_020a29a4;
extern struct Unk020a1e78_3 data_ov002_02125534;

struct Unkov002_02112bc8 *func_ov002_02112bc8(struct Unkov002_02112bc8 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov002_02125534;
    a0->mUnk_1c = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_20 = 1;
    a0->mUnk_28 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_2e = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_38 = 0x1f;
    MIi_CpuClear16(0, a0->mUnk_78, 0x40);
    MIi_CpuClear16(0, a0->mUnk_b8, 0x18);
    return a0;
}

struct Unk020a1e78_3 **func_ov002_02112c48(struct Unk020a1e78_3 **a0) {
    *a0 = &data_ov002_02125534;
    ((UnkVirtuals *) a0)->func_v6();
    return a0;
}

struct Unk02009064_5 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_5 *mUnk_28;
    /* 2c */ struct Unk02009064_5 *mUnk_2c;
};

struct Unk020a1e78_3 **func_ov002_02112c70(struct Unk020a1e78_3 **a0) {
    *a0 = &data_ov002_02125534;
    ((UnkVirtuals *) a0)->func_v6();
    func_0200119c(a0);
    return a0;
}

struct Unk02008fb8B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

struct Unk020a2368_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02113304_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
};

struct Unkov002_02113408_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02112ca0 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u16 mUnk_2c;
    /* 002e */ u16 mUnk_2e;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u8 pad_3a[0x2];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u8 pad_5e[0x2];
    /* 0060 */ struct Unkov002_02113304_2 mUnk_60;
    /* 0070 */ u16 mUnk_70;
    /* 0072 */ u16 mUnk_72;
    /* 0074 */ u8 pad_74[0x4];
    /* 0078 */ u8 mUnk_78[0x58];
    /* 00d0 */ s32 mUnk_d0;
    /* 00d4 */ struct Unkov002_02113408_2 mUnk_d4;
    /* 00d5 */ u8 pad_d5[0x13];
    /* 00e8 */ struct Unkov002_02113408B *mUnk_e8;
    /* 00ec */ struct Unkov002_02113408_2 *mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ struct Unkov002_02113460B *mUnk_fc;
    /* 0100 */ struct Unkov002_02113460B *mUnk_100;
    /* 0104 */ u8 mUnk_104[0x800];
    /* 0904 */ struct Unk020a2368_3 mUnk_904;
    /* 0905 */ u8 pad_905[0x7ff];
    /* 1104 */ u16 mUnk_1104[1];
};

struct Unk020c20bc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020aa750_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_0211fbc4;
s32 func_ov002_02113408(...);
s32 func_ov002_02113460(...);
s32 func_ov002_02113628(...);
s32 func_ov002_021131b0(...);
s32 func_ov002_02113304(...);

// non-matching: size: 8 bytes smaller (0x150 vs 0x158); 30 words differ (first +0x8)
void func_ov002_02112ca0(struct Unkov002_02112ca0 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;

    a0->mUnk_20 = 1;
    a0->mUnk_0c = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = -0x20;
    a0->mUnk_2c = 0x40;
    v1 = data_ov002_0211fbc4;
    a0->mUnk_2e = 8;
    a0->mUnk_34 = 0x1000;
    a0->mUnk_30 = 0x1000;
    ((u8 * (*) (...)) func_0208cf44)(a0->mUnk_78, ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000112, v1));
    a0->mUnk_d0 = (int) (((struct Unk02008fb8B_2 * (*) (...)) func_02008fb8)(((struct Unk020aa750_2 *) &data_020aa750),
                                                                             0x1000115));
    func_ov002_02113408(a0);
    func_ov002_02113460(a0);
    func_ov002_02113628(a0, 0);
    a0->mUnk_3c = (int) (a0->mUnk_fc);
    a0->mUnk_40 = (int) (a0->mUnk_100);
    v2 = (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_00 +
         (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_08;
    (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_00 = v2;
    a0->mUnk_50 = (u16) (u16) (v2 >> 0x10 >> 0xd) + 0x30;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_54 = a0->mUnk_38;
    a0->mUnk_58 = 0;
    a0->mUnk_5c = 0x7fff;
    func_ov002_021131b0(a0, &a0->mUnk_3c);
    a0->mUnk_60.mUnk_0a = 0;
    a0->mUnk_60.mUnk_04 = 0x40;
    a0->mUnk_60.mUnk_08 = 0;
    a0->mUnk_60.mUnk_0c = 0x80;
    a0->mUnk_60.mUnk_0e = 0x10;
    a0->mUnk_70 = 0x80;
    a0->mUnk_72 = 0x10;
    func_ov002_02113304(a0, &a0->mUnk_60);
    a0->mUnk_04 = 0xf80;
}

void UnkStruct_02112bc8::func_v6() {
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;

    v1 = mUnk_fc->mUnk_0c;
    if (v1 != 0) {
        data_020a9804(v1);
    }
    v2 = mUnk_100->mUnk_04;
    if (v2 != 0) {
        NNS_GfdFreeLnkPlttVram(v2);
    }
    v3 = mUnk_fc;
    if (v3 != 0) {
        func_02001124(v3);
        mUnk_fc = 0;
    }
    v4 = mUnk_100;
    if (v4 != 0) {
        func_02001124(v4);
        mUnk_100 = 0;
    }
    v5 = (void *) mUnk_10;
    if (v5 != 0) {
        func_02001124(v5);
        mUnk_10 = 0;
    }
    v6 = (void *) mUnk_18;
    if (v6 != 0) {
        func_02001124(v6);
        mUnk_18 = 0;
    }
    mUnk_14 = 0;
    mUnk_1c = 0;
    mUnk_0c = 0;
}

struct Unkov002_02112ea8B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02112ea8C {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[16];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
};

struct Unkov002_02112ea8 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x64];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_02112ea8B_2 mUnk_78;
    /* 079 */ u8 pad_79[0x3f];
    /* 0b8 */ struct Unkov002_02112ea8C mUnk_b8;
    /* 0d0 */ u8 pad_d0[0x2c];
    /* 0fc */ struct Unkov002_02113778 *mUnk_fc;
    /* 100 */ u8 pad_100[0x804];
    /* 904 */ u8 mUnk_904[0x4];
};

void func_ov002_02112ea8(struct Unkov002_02112ea8 *a0) {
    struct Unkov002_02112ea8C *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_02112ea8B_2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_02112ea8B_2 *v8;

    v1 = &a0->mUnk_b8;
    v2 = v1->mUnk_12;
    switch (v2) {
        case 0:
            if (v1->mUnk_01 != v1->mUnk_00) {
                v1->mUnk_12 = 1;
            }
            break;
        case 1:
            v3 = v1->mUnk_02[v1->mUnk_00];
            if (v3 == 1) {
                a0->mUnk_0c = 0;
            } else if (v3 == 2) {
                a0->mUnk_0c = 1;
            } else {
                v4 = 0;
                if (v3 == 3) {
                    v1->mUnk_16 = (short) (v4);
                    if (a0->mUnk_74 != 0) {
                        v4 = &a0->mUnk_78;
                    }
                } else {
                    v5 = *(u8 *) (v3 - 4 + (u8 *) ((u8 *) &data_ov002_0211fbc4));
                    v1->mUnk_16 = (short) ((struct Unkov002_02112ea8B_2 *) 0x3c);
                    v4 = (struct Unkov002_02112ea8B_2 *) func_0200918c((void *) &data_020aa770,
                                                                       (struct Unk02026704Y *) 0x1000112, v5);
                }
                ((s32(*)(...)) func_ov002_02113628)(a0, v4);
                ((UnkStruct_02112bc8 *) a0)->func_ov002_02113778();
            }
            v6 = v1->mUnk_00 + 1;
            v1->mUnk_00 = v6 % 0x10;
            v1->mUnk_14 = 4;
            v1->mUnk_12 = 2;
            break;
        case 2:
            v7 = v1->mUnk_14;
            if (v7 != 0) {
                v1->mUnk_14 = v7 - 1;
            } else {
                v1->mUnk_12 = 0;
            }
            break;
    }
    v8 = (Unkov002_02112ea8B_2 *) (v1->mUnk_16);
    if (!v8) {
        return;
    }
    v1->mUnk_16 = (short) (v8 - 1);
    if (v1->mUnk_16) {
        return;
    }
    ((s32(*)(...)) func_ov002_02113628)(a0, 0);
    ((UnkStruct_02112bc8 *) a0)->func_ov002_02113778();
}

s32 UnkStruct_02112bc8::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_20;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = (s32) a1 + v1;
    return mUnk_20;
}

void func_ov002_02113020(struct Unk0200cef8 *a0) {
    func_0200ce9c(&data_020ab4a0, a0);
}

struct Unkov002_02113038 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

// non-matching: regs: 19 words differ (first +0x68)
void func_ov002_02113038(struct Unkov002_02113038 *a0, FN **a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a0->mUnk_0c == 1) {
        v1 = a0->mUnk_10;
        if (v1 != 0) {
            ((s32(*)(...)) MI_SendGXCommand)(3, v1, a0->mUnk_14);
        }
        if (a0->mUnk_1c != 0) {
            *(volatile s32 *) 0x4000440 = 3;
            *(volatile s32 *) 0x4000454 = 0;
            *(volatile s32 *) 0x4000440 = 1;
            v2 = a0->mUnk_2c << 0xc;
            v3 = a0->mUnk_30;
            v4 = a0->mUnk_28;
            v6 = a0->mUnk_2e << 0xc;
            v5 = a0->mUnk_34;
            *(volatile s32 *) 0x4000470 = a0->mUnk_24;
            *(volatile s32 *) 0x4000470 = v4 - 0x26;
            *(volatile s32 *) 0x4000470 = 0;
            *(volatile s32 *) 0x4000470 = -((s32) (((s64) v2 * v3 + 0x800) >> 12) >> 0xc);
            *(volatile s32 *) 0x4000470 = -((s32) (((s64) v6 * v5 + 0x800) >> 12) >> 0xc);
            *(volatile s32 *) 0x4000470 = 0;
            v7 = a0->mUnk_34;
            *(volatile s32 *) 0x400046c = a0->mUnk_30;
            *(volatile s32 *) 0x400046c = v7;
            *(volatile s32 *) 0x400046c = 0x1000;
            ((s32(*)(...)) MI_SendGXCommand)(3, a0->mUnk_18, a0->mUnk_1c);
        }
    }
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

struct Unkov002_02113148B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[1];
};

struct Unkov002_02113148 {
    /* 00 */ u8 pad_00[0xb8];
    /* b8 */ struct Unkov002_02113148B mUnk_b8;
};

void func_ov002_02113148(struct Unkov002_02113148 *a0, s32 a1) {
    struct Unkov002_02113148B *v1;
    s32 v2;

    v1 = &a0->mUnk_b8;
    v1->mUnk_02[v1->mUnk_01] = a1;
    v2 = v1->mUnk_01 + 1;
    v1->mUnk_01 = v2 % 0x10;
}

void UnkStruct_02112bc8::func_v8(s32 a1, s32 a2) {
    mUnk_24 = a1;
    mUnk_28 = a2;
}

struct Unkov002_02113180B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov002_02113180Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_02113180(struct Unkov002_02113180B **a0, struct Unkov002_02113180Z a1) {
    ((UnkVirtuals *) a0)->func_v8(a1.mUnk_00 >> 0xc, a1.mUnk_04 >> 0xc);
}

void UnkStruct_02112bc8::func_ov002_021131b0(s32 *a1) {
    mUnk_10 = (s32) func_020010ec(0x40, 4);
    func_ov002_021131dc(a1);
}
