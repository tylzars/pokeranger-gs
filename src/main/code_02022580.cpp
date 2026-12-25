#include "main/code_02022580.h"
#include "code_020731b8.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020652dc.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "unk_virtuals.h"

extern "C" s32 _ZN18UnkStruct_0206597013func_02065a80Ei(void *a0, s32 a1);

s32 func_02022580(s32 a0, s32 a1) {
    if (a1 == 0) {
        return func_020223a4((struct Unk020223a4 *) a0);
    }
    return func_020223a4((struct Unk020223a4 *) (a0 + 0x24));
}

struct Unk02022414 {
    /* 00 */ struct Unk020a2fb0 *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unk020a2fe0 *mUnk_24;
    /* 28 */ u8 pad_28[0x18];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
};

struct Unk020a2fb0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk020a2fe0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_020225a0(struct Unk02022414 *a0, s32 a1) {
    struct Unk020a2fe0 **v1;

    if (a1 == 0) {
        a0->mUnk_1c = -0x10;
        a0->mUnk_00->mUnk_0c(a0, -0x10);
        return;
    }
    a0->mUnk_40 = -0x10;
    v1 = &a0->mUnk_24;
    ((UnkVirtuals *) v1)->func_v3(-0x10);
}

s32 func_020225d8(struct Unk02022414 *a0, s32 a1) {
    struct Unk020a2fe0 **v1;

    if (a1 == 0) {
        a0->mUnk_1c = 0x10;
        return a0->mUnk_00->mUnk_0c(a0, 0x10);
    }
    a0->mUnk_40 = 0x10;
    v1 = &a0->mUnk_24;
    return ((UnkVirtuals *) v1)->func_v3(0x10);
}

struct Unk02022610_2 {
    /* 00 */ struct Unk02022610B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x18];
    /* 24 */ struct Unk02022610D *mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
};

struct Unk02022610B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02022610D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_02022610(struct Unk02022610_2 *a0, s32 a1) {
    struct Unk02022610D **v1;

    if (a1 == 0) {
        return a0->mUnk_00->mUnk_08(a0);
    }
    v1 = &a0->mUnk_24;
    return ((UnkVirtuals *) v1)->func_v2();
}

void UnkStruct_02022414::func_v2() {
    func_0207331c((u16 *) 0x400006c);
}

void UnkStruct_020a2fe0::func_v2() {
    func_0207331c((u16 *) 0x400106c);
}

s32 func_02022664(struct Unk02022610 *a0, s32 a1) {
    if (a1 == 0) {
        return a0->mUnk_08 > 0;
    }
    return a0->mUnk_2c > 0;
}

void func_02022694(void) {
    data_020b61a4.mUnk_54 = 1;
}

void func_020226a8(void) {
    data_020b61a4.mUnk_54 = 0;
}

void UnkStruct_020a2fe0::func_v3(s32 a1) {
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a1);
}

void UnkStruct_02022414::func_v3(s32 a1) {
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a1);
}

s32 UnkStruct_020a3014::func_v2() {
    mUnk_18 = (s32) mUnk_0c;
    return 1;
}

s32 func_0202272c(struct Unk0202272c *a0) {
    struct Unk0202272cB *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_08 : 0;
}

s32 UnkStruct_0203f3b8::func_02022740() {
    s32 v1;

    v1 = mUnk_18;
    return v1 != 0 ? v1 + 0x10 : 0;
}

struct Unk020bcf34_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02022754B *mUnk_18;
};

struct Unk02022754B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size: 4 bytes larger (0x3c vs 0x38); 7 words differ (first +0x0)
void *func_02022754(struct Unk020bcf34_2 *a0, s32 a1) {
    struct Unk02022754B *v1;

    v1 = a0->mUnk_18;
    if (v1 && a1 >= 0 && a1 < v1->mUnk_08) {
        return (u8 *) v1 + (v1->mUnk_04 * a1 + 0x10);
    }
    return 0;
}

UnkStruct_020a3014::~UnkStruct_020a3014() {}

void func_020227bc(void) {}

s32 func_020227c0(s32 a0) {
    func_02021698((void **) (a0 + 0x230));
    return a0;
}

struct Unk020b6208 *func_020227d8(void) {
    return &data_020b6208;
}

s32 func_020227e4(s32 a0) {
    func_020228b8((struct Unk020228b8Z *) a0);
    func_020216b8((void *) (a0 + 0x230));
    return a0;
}

s32 func_02022800(u16 *a0) {
    s32 v1;

    v1 = *a0;
    if (v1 != 0 && v1 == 1 && _ZN18UnkStruct_0206597013func_02065a80Ei(a0 + 6, 0xfffff) == 2) {
        *a0 = 0;
        return 0;
    }
    return func_02022bd0(a0);
}

struct Unk02022848Z {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x24];
    /* 030 */ u8 mUnk_30[0x200];
    /* 230 */ u8 mUnk_230[0x1c];
    /* 24c */ s32 mUnk_24c;
};

typedef s32 (*FN)(...);

void func_02022848(struct Unk02022848Z *a0) {
    FN **v1;

    func_02004228((struct Unk020b6208 *) a0);
    a0->mUnk_00 = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_0c, (u8 *) a0->mUnk_30, 0x80);
    v1 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) v1)->func_v0(a0->mUnk_230, 0x699, 0, 0);
    a0->mUnk_08 = ((s32(*)(...)) func_02021700)(a0->mUnk_230);
    a0->mUnk_24c = 1;
}

void func_020228b8(struct Unk020228b8Z *a0) {
    s32 v1;
    s32 v2;

    func_02022b84((struct Unk020228b8 *) a0);
    v1 = a0->mUnk_244;
    v2 = 1;
    if (v1 != 5 && v1 != 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    func_02002150((struct Unk02002150Z *) a0->mUnk_230);
}

struct Unk020228ec_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x238];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 pad_24c[0x4];
    /* 250 */ s32 mUnk_250;
};

extern u8 data_020a3020[];

s32 func_020228ec(struct Unk020228ec_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    func_02065970((UnkStruct_02065970 *) a0->mUnk_0c);
    v2 = func_020667e0((void *) a0->mUnk_0c, (struct Unk02021700B *) a0->mUnk_08, (void *) data_020a3020);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

struct Unk02022944 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x238];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 pad_24c[0x4];
    /* 250 */ s32 mUnk_250;
};

extern u8 data_020a302c[];

s32 func_02022944(struct Unk02022944 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    func_02065970((UnkStruct_02065970 *) a0->mUnk_0c);
    v2 = func_020667e0((void *) a0->mUnk_0c, (struct Unk02021700B *) a0->mUnk_08, (void *) data_020a302c);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

void func_0202299c(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            func_02004360((struct Unk02004360 *) v1);
            func_0200119c(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) func_02001164(0x78);
    if (v2) {
        v2 = func_02004304(v2, a0->mUnk_24c);
    }
    a0->mUnk_04 = v2;
    func_02004560(v2, (u16) a1);
}

void func_02022a04(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            func_02004360((struct Unk02004360 *) v1);
            func_0200119c(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) func_02001164(0x78);
    if (v2) {
        v2 = func_02004304(v2, a0->mUnk_24c);
    }
    a0->mUnk_04 = v2;
    func_020045e8(v2, (u16) a1);
}

void func_02022a6c(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            func_02004360((struct Unk02004360 *) v1);
            func_0200119c(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) func_02001164(0x78);
    if (v2) {
        v2 = func_02004304(v2, a0->mUnk_24c);
    }
    a0->mUnk_04 = v2;
    func_0200468c(v2, (u16) a1);
}

void func_02022ad4(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            func_02004360((struct Unk02004360 *) v1);
            func_0200119c(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) func_02001164(0x78);
    if (v2) {
        v2 = func_02004304(v2, a0->mUnk_24c);
    }
    a0->mUnk_04 = v2;
    func_02004718(v2, (u16) a1);
}

struct Unk020228b8_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

s32 func_02022b3c(struct Unk020228b8_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        v2 = func_0200472c((struct Unk02004304 *) v1);
        if (v2 != 0) {
            if ((v2 & 0x80) != 0) {
                a0->mUnk_250 = 2;
            } else {
                a0->mUnk_250 = 1;
            }
            func_02005f88(0);
        }
        return v2;
    }
    return 0;
}

void func_02022b84(struct Unk020228b8 *a0) {
    struct Unk02004360 *v1;

    v1 = (struct Unk02004360 *) a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    if (v1 != 0) {
        func_02004360(v1);
        func_0200119c(v1);
    }
    a0->mUnk_04 = 0;
}

void func_02022bb8(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 0;
}

void func_02022bc4(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 1;
}

s32 func_02022bd0(u16 *a0) {
    return *a0 != 0;
}

void func_02022be4(void) {
    func_02065930(0xb, data_020a8738);
}

void func_02022bfc(void) {
    func_02065930(0xb, data_020a87b4);
}

struct Unkov003_02113da0B_8 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_8 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_02113da0_8 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730_51 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02113da0B_8 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_8 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020a1e78 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_8 mUnk_3c;
};

struct Unk020b7c7c_5 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk02029760 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ struct Unk020b7c7c_5 mUnk_1c;
    /* 070 */ u8 pad_70[0x1f0];
    /* 260 */ struct Unk020a1e78 *mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x8];
    /* 278 */ s32 mUnk_278;
    /* 27c */ struct Unk020020a4_8 mUnk_27c;
};

struct Unk02022c14B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
};

struct Unk02022c14 {
    /* 000 */ s32 mUnk_00[32];
    /* 080 */ s32 mUnk_80[32];
    /* 100 */ s32 mUnk_100[84];
    /* 250 */ s32 mUnk_250[84];
    /* 3a0 */ s32 mUnk_3a0[21];
    /* 3f4 */ s32 mUnk_3f4[20];
    /* 444 */ s32 mUnk_444[20];
    /* 494 */ s32 mUnk_494;
    /* 498 */ struct Unk02022c14B mUnk_498[4];
    /* 4e8 */ struct Unk02029760 mUnk_4e8;
};

struct Unk02022c14 *func_02022c14(struct Unk02022c14 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    func_02029760(&a0->mUnk_4e8);
    v1 = 0;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_fc = v1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_100 = v1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_f0 = v1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_f4 = v1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_b0.mUnk_38 = v1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_b0.mUnk_3c = v1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_f8 = v1;
    while (v1 < 0x20) {
        a0->mUnk_00[v1] = 0;
        a0->mUnk_80[v1] = 0;
        v1++;
    }
    for (v2 = 0; v2 < 0x14; v2++) {
        a0->mUnk_3a0[v2] = 0;
        a0->mUnk_3f4[v2] = 0;
        a0->mUnk_444[v2] = 0;
    }
    for (v3 = 0; v3 < 0x54; v3++) {
        a0->mUnk_100[v3] = 0;
        a0->mUnk_250[v3] = 0;
    }
    v4 = 0;
    a0->mUnk_494 = v4;
    while (v4 < 4) {
        a0->mUnk_498[v4].mUnk_00 = 0;
        a0->mUnk_498[v4].mUnk_10 = 0;
        v4++;
    }
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_48 = 0;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_4e = 0;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_4f = 0;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_4c = 1;
    a0->mUnk_4e8.mUnk_27c.mUnk_3c.mUnk_4d = 1;
    return a0;
}

UnkStruct_020287f4 *func_02022d04(UnkStruct_020287f4 *a0) {
    func_02023108(a0);
    func_020297d4((s32) (&a0->mUnk_4e8));
    return a0;
}

struct Unk02022d24Z_2 {
    /* 000 */ s32 pad_00[314];
    /* 4e8 */ u8 mUnk_4e8[0x38c];
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02022d24Y_2 {
    /* 00 */ s32 pad_00[21];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57[0x1d];
    /* 74 */ u16 mUnk_74;
};

struct Unk02022d24X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};

extern struct Unk02022d24X data_02096ce8[];
s32 func_02029a60(...);
s32 func_02027504(...);

// non-matching: order: 1 word differs (first +0x124)
void func_02022d24(struct Unk02022d24Z_2 *a0, struct Unk02022d24Y_2 *a1) {
    s32 v1;
    s32 v2;
    u32 v4;
    u16 v5;
    s32 v6;

    ((s32(*)(...)) func_02023108)(a0);
    v1 = a1 && a1->mUnk_56 == 1;
    ((s32(*)(...)) func_02029808)(a0->mUnk_4e8, 1, v1);
    ((s32(*)(...)) func_02025778)(a0, 0x10e);
    a0->mUnk_874 = func_02029a60(a0->mUnk_4e8, 0x211e);
    a0->mUnk_87c = func_02029a60(a0->mUnk_4e8, 0x211f);
    a0->mUnk_884 = func_02029a60(a0->mUnk_4e8, 0x2120);
    a0->mUnk_878 = func_02029a60(a0->mUnk_4e8, 0x2121);
    a0->mUnk_880 = func_02029a60(a0->mUnk_4e8, 0x2122);
    if (v1 == 0) {
        ((s32(*)(...)) func_02027f98)(a0);
    }
    if (!a1) {
        return;
    }
    ((s32(*)(...)) func_02026cac)(a0, a1->mUnk_74, 0, a1->mUnk_54);
    func_02027504(a0, a1->mUnk_54);
    ((s32(*)(...)) func_02027cac)(a0, a1->mUnk_54);
    for (v2 = 0; v2 < 0xb; v2++) {
        if (a1->mUnk_54 == data_02096ce8[v2].mUnk_00) {
            v4 = (&data_02096ce8[v2])->mUnk_02;
            v5 = 0;
            if (v4 > 0) {
                v6 = (&data_02096ce8[v2])->mUnk_04;
                do {
                    ((s32(*)(...)) func_02024bb0)(a0, v6, v5);
                    v5++;
                } while (v4 > (u32) v5);
            }
        }
    }
}

void func_02022ea0(UnkStruct_020287f4 *a0, s32 a1, s32 a2) {
    func_02023108(a0);
    func_02029808(&a0->mUnk_4e8, 1, 0);
    func_02025778(a0, 0x10f);
    a0->mUnk_874 = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x211e);
    a0->mUnk_87c = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x211f);
    a0->mUnk_884 = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x2120);
    func_02026cac((s32) (&data_020b6468), a1, a2, 0);
    func_02026ee0(a0, 0xa2, 0);
    func_02026ee0(a0, 0xa4, 0);
}

void func_02022f5c(UnkStruct_020287f4 *a0) {
    func_02023108(a0);
    func_02029808(&a0->mUnk_4e8, 1, 0);
    func_02025778(a0, 0x110);
    a0->mUnk_874 = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x211e);
    a0->mUnk_87c = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x211f);
    a0->mUnk_884 = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x2120);
    func_02027f98(a0);
    func_02026ee0(a0, 0xa2, 0);
    func_02026ee0(a0, 0xa4, 0);
}

void func_02022ffc(UnkStruct_020287f4 *a0) {
    func_02023108(a0);
    func_02029808(&a0->mUnk_4e8, 1, 0);
    func_02025778(a0, 0x10f);
    func_02025778(a0, 0x111);
    a0->mUnk_874 = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x211e);
    a0->mUnk_87c = (struct Unk0202815cB *) a0->mUnk_4e8.func_02029a60(0x211f);
    func_02027f98(a0);
    func_02024bb0(a0, 0x1e, 0);
}

void UnkStruct_02023088::func_02023088() {
    mUnk_2c = 1;
    mUnk_30 = 0;
    mUnk_0a = 0xffff;
    mUnk_0c = 0xffff;
    mUnk_04 = 0xffff;
    mUnk_0e = 0xffff;
    mUnk_06 = 0xffff;
    mUnk_08 = 0xffff;
    mUnk_20 = 0;
    mUnk_1c = 0;
    mUnk_18 = 0;
    mUnk_34.mUnk_00 = 0xffff;
    mUnk_34.mUnk_04 = 0xffff;
    mUnk_3c.mUnk_00 = 0xffff;
    mUnk_3c.mUnk_04 = 0xffff;
    mUnk_54 = 0;
    mUnk_58 = 0;
    mUnk_5c = -1;
    mUnk_60 = 0;
    mUnk_10 = 0x3c;
    mUnk_6c = 0;
    mUnk_76 = 0x7fff;
    mUnk_78 = 0;
    mUnk_02 = 3;
}
