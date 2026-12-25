#include "ov003/code_02104a44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202815c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "main/code_0205787c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"

struct Unkov003_02104a44A {
    /* 000 */ u8 pad_00[0x1f4];
    /* 1f4 */ struct Vec3 mUnk_1f4;
    /* 200 */ u8 pad_200[0x98];
    /* 298 */ struct Vec3 mUnk_298;
};

s32 func_ov003_02104a44(s32 *a0) {
    struct Vec3 b0;

    b0.x = (a0[0] * 0x2200 / 0x100 - 0x1100) << 0xc;
    b0.y = 0;
    b0.z = (a0[1] * 0x1980 / 0xc0 - 0xcc0) << 0xc;
    struct Unkov003_02104a44A *v3 = (struct Unkov003_02104a44A *) data_ov003_02123148;
    v3->mUnk_298.x = b0.x;
    v3->mUnk_298.y = b0.y;
    v3->mUnk_298.z = b0.z;
    struct Vec3 b1 = b0;
    v3->mUnk_1f4.x = b1.x;
    v3->mUnk_1f4.y = b1.y;
    v3->mUnk_1f4.z = b1.z;
    return 0;
}

s32 func_ov003_02104af0(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x298) + 0x1100000;
    return v1 / 0x2200 << 8 >> 0xc;
}

s32 func_ov003_02104b24(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x2a0) + 0xcc0000;
    return v1 / 0x1980 * 0xc0 >> 0xc;
}

struct Unkov003_02104b60Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[148];
};

struct Unkov003_02104b60Y {
    /* 00 */ struct Unkov003_02104b60Z mUnk_00[1];
};

struct Unkov003_02104b60X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02104b60Y *mUnk_04;
};

s32 func_ov003_02104b60(s32 *a0) {
    s32 v1;
    struct Unkov003_02104b60X *v2;
    struct Unkov003_02104b60Z *v3;

    v1 = *a0;
    v2 = (Unkov003_02104b60X *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    if (v3) {
        v3->mUnk_10 = 1;
    }
    return 0;
}

struct Unkov003_02104ba8Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[148];
};

struct Unkov003_02104ba8Y {
    /* 00 */ struct Unkov003_02104ba8Z mUnk_00[1];
};

struct Unkov003_02104ba8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02104ba8Y *mUnk_04;
};

s32 func_ov003_02104ba8(s32 *a0) {
    s32 v1;
    struct Unkov003_02104ba8X *v2;
    struct Unkov003_02104ba8Z *v3;

    v1 = *a0;
    v2 = (Unkov003_02104ba8X *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    if (v3) {
        v3->mUnk_10 = 0;
    }
    return 0;
}

struct Unkov003_02104bf0Z {
    /* 00 */ s32 mUnk_00[4];
};

s32 func_ov003_021162cc(...);

// non-matching: size, frame: 12 bytes larger (0x84 vs 0x78); 24 words differ (first +0x0)
s32 func_ov003_02104bf0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp10[16];
    u8 x1[64];

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    v2 = *(s32 *) ((u8 *) a0 + 0x10);
    *(s32 *) ((u8 *) x1 + 0x10) = *(s32 *) ((u8 *) a0 + 0x14);
    v3 = *(s32 *) ((u8 *) a0 + 4) - (v1 >> 1);
    v4 = *(s32 *) ((u8 *) a0 + 0x18);
    v5 = *(s32 *) ((u8 *) a0 + 8) - (v2 >> 1);
    *(s32 *) ((u8 *) sp10 + 8) = v1;
    *(s32 *) ((u8 *) sp10 + 0xc) = v2;
    *(s32 *) ((u8 *) x1 + 0x14) = v4;
    *(s32 *) ((u8 *) sp10) = v3;
    *(s32 *) ((u8 *) sp10 + 4) = v5;
    *(struct Unkov003_02104bf0Z *) ((u8 *) x1) = *(struct Unkov003_02104bf0Z *) ((u8 *) sp10);
    func_ov003_021162cc(*(s32 *) ((u8 *) *(s32 *) ((u8 *) data_ov003_02123148) + 0x2228), *(s32 *) ((u8 *) a0), x1);
    return 0;
}

struct Unkov003_02104c68Z {
    /* 000 */ s32 pad_00[150];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[2];
};

struct Unkov003_02104c68Y {
    /* 00 */ struct Unkov003_02104c68Z mUnk_00[1];
};

struct Unkov003_02104c68X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02104c68Y *mUnk_04;
};

// non-matching: size: 8 bytes smaller (0x58 vs 0x60); 4 words differ (first +0x40)
s32 func_ov003_02104c68(s32 *a0) {
    s32 v1;
    struct Unkov003_02104c68X *v2;
    struct Unkov003_02104c68Z *v3;
    s32 v4;

    v1 = *a0;
    v2 = (Unkov003_02104c68X *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    if (v3) {
        v4 = v3->mUnk_258;
        v3->mUnk_258 = (v3->mUnk_258 & 1) != 0 ? v4 & ~1 : v4 | 1;
    }
    return 0;
}

struct Unkov003_02104cc8Z {
    /* 000 */ s32 pad_00[150];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 pad_25c[2];
};

struct Unkov003_02104cc8Y {
    /* 00 */ struct Unkov003_02104cc8Z mUnk_00[1];
};

struct Unkov003_02104cc8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02104cc8Y *mUnk_04;
};

s32 func_ov003_02104cc8(s32 *a0) {
    s32 v1;
    struct Unkov003_02104cc8X *v2;
    struct Unkov003_02104cc8Z *v3;

    v1 = *a0;
    v2 = (Unkov003_02104cc8X *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    return v3 ? v3->mUnk_258 : 0;
}

s32 func_ov003_02116348(...);

struct Unkov003_02104d0cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Vec3 mUnk_04;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

static inline void func_ov003_02104d0c_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Vec3 b0;

    b0.x = a1;
    b0.y = a2;
    b0.z = a3;
    ((void (*)(void *, s32, struct Vec3, s32, s32)) func_ov003_02116348)((void *) data_ov003_02123148->mUnk_2228, a0,
                                                                         b0, a4, a5);
}

static inline void func_ov003_02104d0c_inline_j(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Vec3 b0;

    b0.x = a1;
    b0.y = a2;
    b0.z = a3;
    ((void (*)(void *, s32, struct Vec3, s32, s32))((s32(*)(...)) func_ov003_02116348))(
        (void *) data_ov003_02123148->mUnk_2228, a0, b0, a4, a5);
}

s32 func_ov003_02104d0c(struct Unkov003_02104d0cA *a0) {
    func_ov003_02104d0c_inline_j(a0->mUnk_00, a0->mUnk_04.x, a0->mUnk_04.y, a0->mUnk_04.z, a0->mUnk_10, a0->mUnk_14);
    return 0;
}

s32 func_ov003_02104d7c(s32 a0) {
    func_ov003_021163c4(
        (struct Unkov003_0212653c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x2228)),
        *(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4), *(s32 *) ((u8 *) a0 + 8));
    return 0;
}

s32 func_ov003_02104da8(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) a0 + 4);
    v2 = *(s32 *) ((u8 *) &data_ov003_02123148);
    if (*(s32 *) ((u8 *) a0) == 0) {
        *(s32 *) ((u8 *) v2 + 0x2334) = v1;
    } else {
        *(s32 *) ((u8 *) v2 + 0x2330) = v1;
    }
    return 0;
}

struct Unkov003_02104dd4Z {
    /* 000 */ s32 pad_00[841];
    /* d24 */ s32 mUnk_d24;
};

s32 func_ov003_02104dd4(void) {
    (*(struct Unkov003_02104dd4Z **) &data_ov003_02123148)->mUnk_d24 = 0;
    return 0;
}

s32 func_ov003_02104dec(s32 *a0) {
    u32 pl0;

    pl0 = (u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | (pl0 | (1 << *a0)) << 8;
    return 0;
}

s32 func_ov003_02104e24(s32 *a0) {
    u32 pl0;

    pl0 = (u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | (pl0 & ~(1 << *a0)) << 8;
    return 0;
}

s32 func_ov003_02104e5c(s32 a0) {
    func_ov003_0210be38((struct Unkov003_0210be38Z *) (*(s32 *) ((u8 *) &data_ov003_02123148) + 0xd24),
                        *(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_02104e88(s32 a0) {
    data_020b617c.func_020219e4(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02104ea4(s32 a0) {
    data_020b617c.func_02021b1c(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_02104ec0(s32 a0) {
    data_020b617c.func_02021c30(*(s32 *) ((u8 *) a0));
    return 0;
}

void func_ov003_02104edc(s32 a0) {
    data_020b617c.func_02021c7c(*(s32 *) ((u8 *) a0));
}

s32 func_ov003_02104ef4(s32 a0) {
    data_020b617c.func_02021c40(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02104f10(s32 a0) {
    data_020b617c.func_02021c50(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02104f2c(s32 a0) {
    data_020b617c.func_02021d6c(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02104f48(s32 a0) {
    data_020b617c.func_0202208c(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02104f64(s32 a0) {
    data_020b617c.func_0202209c(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_02104f80(s32 a0) {
    data_020b617c.func_020220ac(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov003_02104f9c(s32 a0) {
    data_020b617c.func_020220cc(*(s32 *) ((u8 *) a0), 0x40);
    return 0;
}

s32 func_ov003_02104fbc(s32 a0) {
    data_020b617c.func_020220ec(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02104fd8(struct Unkov003_02104fd8Z *a0) {
    func_0201ccb8((struct Unk0201ccb8Z *) data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02104ff4(struct Unkov003_02102e28 *a0) {
    func_0201cccc(data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_ov003_02105030(struct Unkov003_02102e28 *a0) {
    func_0201cccc(data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_ov003_02105070(struct Unkov003_02102e28 *a0) {
    func_0201cccc(data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

s32 func_ov003_021050b0(struct Unkov003_02102e28 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_0210227c(a0->mUnk_00);
    if (v1 != 0) {
        func_02011544((struct Unk020114d4 *) (v1 + 0x148), 0x3f9);
    }
    func_0201cccc(data_020b4da4, (struct Unk02026704Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 1, 0, 1, 1, 0);
    return 0;
}

void func_ov003_02105110(void) {
    func_0201ceac((struct Unk0201ceacY *) data_020b4da4);
}

s32 func_ov003_02105124(void) {
    func_0201cec8(data_020b4da4);
    return 0;
}

s32 func_ov003_0210513c(s32 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_0210227c(*a0);
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) (v1 + 0x148));
    }
    func_0201cec8(data_020b4da4);
    return 0;
}

s32 func_ov003_0210516c(struct Unkov003_02102e28 *a0) {
    func_0201df04((UnkStruct_020b4da4 *) data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02105188(void) {
    func_0201d6f4((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov003_021051a0(void) {
    func_0201d718((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov003_021051b8(s32 *a0) {
    func_0201d73c((UnkStruct_020b4da4 *) data_020b4da4, *a0);
    return 0;
}

s32 func_ov003_021051d4(void) {
    func_0201d76c((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov003_021051ec(s32 *a0) {
    func_0201d790((UnkStruct_020b4da4 *) data_020b4da4, *a0);
    return 0;
}

s32 func_ov003_02105208(void) {
    func_0201d7c0((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov003_02105220(void) {
    return 0;
}

void func_ov003_02105228(void) {
    func_0201cfa4((UnkStruct_020b4da4 *) data_020b4da4);
}

void func_ov003_0210523c(void) {
    func_0201d5ac((UnkStruct_020b4da4 *) data_020b4da4);
}

s32 func_ov003_02105250(s32 a0) {
    func_ov003_021019e8((UnkStruct_0211dda0 *) (*(s32 *) ((u8 *) &data_ov003_02123148)), *(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov003_02105274(void) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x2278) != 0;
}

struct Unkov003_02105298Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov003_02105298Y {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov003_02105298Z mUnk_32[1];
};

struct Unkov003_02105298X {
    /* 00 */ struct Unkov003_02105298Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02105298(void) {
    return (*(struct Unkov003_02105298X *) &data_020bd32c)
        .mUnk_00->mUnk_32[(*(struct Unkov003_02105298X *) &data_020bd32c).mUnk_04]
        .mUnk_00;
}

void func_ov003_021052b4(s32 *a0) {
    func_0205c3c8(&data_020bd32c, *a0);
}

s32 func_ov003_021052cc(struct Unkov003_02102e28 *a0) {
    func_0205c460(&data_020bd32c, a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov003_021052ec(struct Unkov003_02102e28 *a0) {
    func_0205c3ec(&data_020bd32c, a0->mUnk_00, a0->mUnk_04);
}

s32 func_ov003_02105304(struct Unkov003_02102e28 *a0) {
    func_0205c484(&data_020bd32c, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 & 0xff);
    return 0;
}

void func_ov003_02105324(s32 *a0) {
    func_0205c3a4(&data_020bd32c, *a0);
}

s32 func_ov003_0210533c(struct Unkov003_02102e28 *a0) {
    func_0205c43c(&data_020bd32c, a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

s32 func_ov003_0210535c(s32 *a0) {
    return *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1c96 + *a0);
}

struct Unkov003_02105384 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02105384(struct Unkov003_02105384 *a0) {
    *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1c96 + a0->mUnk_00) = a0->mUnk_04;
    return 0;
}

struct Unkov003_02102f1cB_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_25 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_24 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_25 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_16 mUnk_5c;
};

struct Unkov003_02101e2c_17 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_15 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_17 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_15 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_24 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_15 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_15 mUnk_274;
};

struct Unkov003_02100a38_13 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_15 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_14 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_02123148_16 {
    /* 00 */ struct Unkov003_02100a38_13 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

s32 func_ov003_021053b0(s32 *a0) {
    (*(struct Unkov003_02123148_16 *) &data_ov003_02123148).mUnk_00->mUnk_247c = *a0;
    return 0;
}

struct Unkov003_021178d4_27 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_02116990B_3 {
    /* 000 */ u8 pad_00[0x388];
    /* 388 */ struct Unkov003_021178d4_27 mUnk_388;
};

s32 func_ov003_021053d0(void) {
    struct Unkov003_02116990B_3 *v1;

    v1 = (Unkov003_02116990B_3 *) ((*(struct Unkov003_02123148_16 *) &data_ov003_02123148).mUnk_00->mUnk_23b0);
    v1->mUnk_388.mUnk_1d4 = v1->mUnk_388.mUnk_1d4 | 8;
    return 0;
}

s32 func_ov003_021053f8(void) {
    data_ov003_02125564.mUnk_08 = 6;
    return 0;
}

s32 func_ov003_02105410(void) {
    func_ov003_020d4230(*(s32 *) ((u8 *) &data_ov003_0211e224));
    return 0;
}

s32 func_ov003_0210542c(void) {
    func_ov003_020d42f4((struct Unkov003_020d42f4Z *) (*(s32 *) ((u8 *) &data_ov003_0211e224)));
    return 0;
}

struct Unkov003_020d52bc_27 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020d2a30_25 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_27 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_27 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov002_0210b5bc_57 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_58 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_58 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_58 *mUnk_0c;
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

struct Unk02013730_81 {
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

struct Unk02057ec8C_58 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_58 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_81 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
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
    /* 148 */ struct Unk02057ec8E_58 mUnk_148;
};

struct Unk02057ec8F_58 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_58 *mUnk_0c;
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

struct Unk02057ec8D_58 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_81 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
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
    /* 148 */ struct Unk02057ec8F_58 mUnk_148;
};

struct Unkov003_020e3874F_57 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_57 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_58 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_58 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_58 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_81 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_58 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_81 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_68 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_58 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_58 {
    /* 000 */ struct Unkov002_020ec5d8_58 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_57 *mUnk_108;
    /* 10c */ struct Unk020b617c_57 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_57 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_58 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_63 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_63 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_57 *mUnk_08;
    /* 0c */ struct Unk020b617c_57 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_63 mUnk_58[1];
};

struct Unk02013d90_68 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_80 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_80 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_80 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_73 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_73 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_73 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_73 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_73 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_80 mUnk_1f8;
};

struct Unk020b617c_57 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_63 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_58 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_68 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_68 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_73 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_58 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_58 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_57 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_58 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_58 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_57 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_58 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_58 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_57 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_0211e224_32 {
    /* 00 */ struct Unkov003_020d2a30_25 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

s32 func_ov003_02105448(void) {
    struct Unk020b617c_57 *v1;

    v1 = (*(struct Unk020b617c_57 **) &data_020bd31c);
    if (((s32(*)(...)) func_0205ae88)(v1) == 0) {
        v1->mUnk_1000.mUnk_618 = 0;
        func_0205a3a4((struct Unk0205a3a4Z *) v1, 5);
        v1->mUnk_1000.mUnk_61c = 0;
    }
    (*(struct Unkov003_0211e224_32 *) &data_ov003_0211e224).mUnk_00->mUnk_c3 = 1;
    return 0;
}

s32 func_ov003_021054a8(void) {
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 0;
    return 0;
}

s32 func_ov003_021054c0(s32 *a0) {
    func_02026ee0(&data_020b6468, *a0, 0);
    return 0;
}

s32 func_ov003_021054e0(struct Unkov003_02102e28 *a0) {
    func_02028b70(&data_020b6468, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 0, -1);
    return 0;
}

s32 func_ov003_02105514(s32 *a0) {
    func_020266dc(&data_020b6468, *a0, -1);
    return 0;
}

s32 func_ov003_02105534(void) {
    return 0;
}

struct Unkov003_02110478_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_19 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_19 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_19 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_19 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_19 mUnk_04;
};

struct Unk02072638_17 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_12 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_17 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_19 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_12 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_12 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_12 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_12 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_12 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_15 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_12 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_11 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_12 mUnk_b3c;
};

struct Unkov003_0210553c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020b6468_16 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

s32 func_ov003_0210553c(struct Unkov003_0210553c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_0210a16c_12 *v4;
    struct Unk020b6468_16 *pD = (struct Unk020b6468_16 *) &data_020b6468;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov003_0210a16c_12 *) func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        ((s32(*)(...)) func_02028b70)(pD, v1, v2, v3, v4, -1);
    }
    return 0;
}

struct Unkov003_02105588 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02105588Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02025ef8(...);

s32 func_ov003_02105588(struct Unkov003_02105588 *a0) {
    s32 v1;
    s32 v3;
    struct Unkov003_02105588Z sp0;
    s32 t0;
    s32 t1;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    t0 = a0->mUnk_04 * 0x1000;
    t1 = tV4 * 0x1000;
    sp0.mUnk_00 = t0;
    sp0.mUnk_04 = t1;
    if (sp0.mUnk_00 != 0) {
        sp0.mUnk_00 = (s32) ((((s64) sp0.mUnk_00 * 0x1000) / 0x64000));
    }
    v3 = sp0.mUnk_04;
    if (v3 != 0) {
        sp0.mUnk_04 = (s32) ((((s64) v3 * 0x1000) / 0x64000));
    }
    func_02025ef8(&data_020b6468, v1, &sp0, 0);
    return 0;
}

s32 func_ov003_0210561c(struct Unkov003_02102e28 *a0) {
    func_02026044((struct Unk02026044 *) (&data_020b6468), a0->mUnk_00, (u16) a0->mUnk_04, 0);
    return 0;
}

s32 func_ov003_02105644(struct Unkov003_02102e28 *a0) {
    func_020260d0(&data_020b6468, a0->mUnk_00, (u16) a0->mUnk_04, 0);
    return 0;
}

s32 func_ov003_0210566c(s32 a0) {
    func_02021698((void **) a0);
    func_02021698((void **) (a0 + 0x18));
    return a0;
}

s32 func_ov003_02105688(s32 a0) {
    func_ov003_02105708(a0);
    func_020216b8((void *) (a0 + 0x18));
    func_020216b8((void *) a0);
    return a0;
}

typedef s32 (*FN)(...);

void func_ov003_021056ac(s32 a0, s32 a1) {
    FN **v2;

    v2 = (*(FN * *volatile *) &data_020aa2d4);
    ((UnkVirtuals *) ((*(FN * *volatile *) &data_020aa2d4)))->func_v0(a0, a1, 0, 0);
    ((UnkVirtuals *) v2)->func_v0(a0 + 0x18, 0x513, 0, 0);
}

void func_ov003_02105708(s32 a0) {
    func_02002150((struct Unk02002150Z *) a0);
    func_02002150((struct Unk02002150Z *) (a0 + 0x18));
}
