#include "ov003/code_02104a44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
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
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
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
#include "main/code_02025778.h"
#include "gx_inlines.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210fb5c.h"
#include "ov003/code_020e3874.h"

s32 func_ov003_02104a44(s32 *a0) {
    struct Vec3 b0;

    b0.x = (a0[0] * 0x2200 / 0x100 - 0x1100) << 0xc;
    b0.y = 0;
    b0.z = (a0[1] * 0x1980 / 0xc0 - 0xcc0) << 0xc;
    CSkyContext *v3 = data_ov003_02123148;
    v3->mUnk_18.mUnk_280.x = b0.x;
    v3->mUnk_18.mUnk_280.y = b0.y;
    v3->mUnk_18.mUnk_280.z = b0.z;
    struct Vec3 b1 = b0;
    v3->mUnk_18.mUnk_1dc.x = b1.x;
    v3->mUnk_18.mUnk_1dc.y = b1.y;
    v3->mUnk_18.mUnk_1dc.z = b1.z;
    return 0;
}

s32 func_ov003_02104af0(void) {
    s32 v1;

    v1 = data_ov003_02123148->mUnk_18.mUnk_280.x + 0x1100000;
    return v1 / 0x2200 << 8 >> 0xc;
}

s32 func_ov003_02104b24(void) {
    s32 v1;

    v1 = data_ov003_02123148->mUnk_18.mUnk_280.z + 0xcc0000;
    return v1 / 0x1980 * 0xc0 >> 0xc;
}

s32 func_ov003_02104b60(s32 *a0) {
    s32 v1;
    struct Unkov003_0212653c *v2;
    struct Unkov003_02104b60C *v3;

    v1 = *a0;
    v2 = (Unkov003_0212653c *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    if (v3) {
        v3->mUnk_10 = 1;
    }
    return 0;
}

s32 func_ov003_02104ba8(s32 *a0) {
    s32 v1;
    struct Unkov003_0212653c *v2;
    struct Unkov003_02104b60C *v3;

    v1 = *a0;
    v2 = (Unkov003_0212653c *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    if (v3) {
        v3->mUnk_10 = 0;
    }
    return 0;
}

struct S02104bf0 {
    s32 mUnk_00, mUnk_04, mUnk_08, mUnk_0c, mUnk_10, mUnk_14, mUnk_18;
};

static inline void func_ov003_02104bf0_inline(R02104bf0 *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x - (w >> 1);
    r->y = y - (h >> 1);
    r->w = w;
    r->h = h;
}

s32 func_ov003_02104bf0(s32 a0) {
    struct S02104bf0 *t = (S02104bf0 *) a0;
    R02104bf0 r;
    func_ov003_02104bf0_inline(&r, t->mUnk_04, t->mUnk_08, t->mUnk_0c, t->mUnk_10);
    func_ov003_021162cc((Unkov003_0212653c *) data_ov003_02123148->mUnk_2228, t->mUnk_00, r, t->mUnk_14, t->mUnk_18);
    return 0;
}

s32 func_ov003_02104c68(s32 *a0) {
    s32 v1;
    struct Unkov003_0212653c *v2;
    struct Unkov003_02104b60C *v3;

    v1 = *a0;
    v2 = (Unkov003_0212653c *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    if (v3) {
        if ((*(u32 *) &v3->mUnk_258 & 1) != 0) {
            v3->mUnk_258 &= ~1;
        } else {
            v3->mUnk_258 |= 1;
        }
    }
    return 0;
}

s32 func_ov003_02104cc8(s32 *a0) {
    s32 v1;
    struct Unkov003_0212653c *v2;
    struct Unkov003_02104b60C *v3;

    v1 = *a0;
    v2 = (Unkov003_0212653c *) (data_ov003_02123148->mUnk_2228);
    v3 = v1 < v2->mUnk_00 ? &v2->mUnk_04->mUnk_00[v1] : 0;
    return v3 ? v3->mUnk_258 : 0;
}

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
    func_ov003_02116348((Unkov003_0212653c *) data_ov003_02123148->mUnk_2228, a0, b0, a4, a5);
}

static inline void func_ov003_02104d0c_inline_j(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Vec3 b0;

    b0.x = a1;
    b0.y = a2;
    b0.z = a3;
    func_ov003_02116348((Unkov003_0212653c *) data_ov003_02123148->mUnk_2228, a0, b0, a4, a5);
}

s32 func_ov003_02104d0c(Unkov003_02104d0cA *a0) {
    func_ov003_02104d0c_inline_j(a0->mUnk_00, a0->mUnk_04.x, a0->mUnk_04.y, a0->mUnk_04.z, a0->mUnk_10, a0->mUnk_14);
    return 0;
}

s32 func_ov003_02104d7c(s32 a0) {
    s32 *args = (s32 *) a0;

    func_ov003_021163c4((Unkov003_0212653c *) data_ov003_02123148->mUnk_2228, args[0], args[1], args[2]);
    return 0;
}

s32 func_ov003_02104da8(s32 a0) {
    s32 *args = (s32 *) a0;

    s32 v1;
    CSkyContext *v2;

    v1 = args[1];
    v2 = data_ov003_02123148;
    if (args[0] == 0) {
        v2->mUnk_2334 = v1;
    } else {
        v2->mUnk_2330 = v1;
    }
    return 0;
}

s32 func_ov003_02104dd4(void) {
    data_ov003_02123148->mUnk_d24.mUnk_00 = 0;
    return 0;
}

s32 func_ov003_02104dec(s32 *a0) {
    u32 pl0;

    pl0 = GXS_GetVisiblePlane();
    GXS_SetVisiblePlane(pl0 | (1 << *a0));
    return 0;
}

s32 func_ov003_02104e24(s32 *a0) {
    u32 pl0;

    pl0 = GXS_GetVisiblePlane();
    GXS_SetVisiblePlane(pl0 & ~(1 << *a0));
    return 0;
}

s32 func_ov003_02104e5c(s32 a0) {
    s32 *args = (s32 *) a0;

    func_ov003_0210be38(&data_ov003_02123148->mUnk_d24, args[0], args[1]);
    return 0;
}

s32 func_ov003_02104e88(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_020219e4(args[0]);
    return 0;
}

s32 func_ov003_02104ea4(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_02021b1c(args[0], args[1]);
    return 0;
}

s32 func_ov003_02104ec0(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_02021c30(args[0]);
    return 0;
}

void func_ov003_02104edc(s32 a0) {
    data_020b617c.func_02021c7c(*(s32 *) a0);
}

s32 func_ov003_02104ef4(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_02021c40(args[0]);
    return 0;
}

s32 func_ov003_02104f10(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_02021c50(args[0]);
    return 0;
}

s32 func_ov003_02104f2c(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_02021d6c(args[0]);
    return 0;
}

s32 func_ov003_02104f48(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_0202208c(args[0]);
    return 0;
}

s32 func_ov003_02104f64(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_0202209c(args[0], args[1]);
    return 0;
}

s32 func_ov003_02104f80(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_020220ac(args[0], args[1]);
    return 0;
}

s32 func_ov003_02104f9c(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_020220cc(args[0], 0x40);
    return 0;
}

s32 func_ov003_02104fbc(s32 a0) {
    s32 *args = (s32 *) a0;

    data_020b617c.func_020220ec(args[0]);
    return 0;
}

s32 func_ov003_02104fd8(Unkov003_02104fd8Z *a0) {
    data_020b4da4.func_0201ccb8(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02104ff4(Unkov003_02102e28 *a0) {
    func_0201cccc(&data_020b4da4, (Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_ov003_02105030(Unkov003_02102e28 *a0) {
    func_0201cccc(&data_020b4da4, (Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_ov003_02105070(Unkov003_02102e28 *a0) {
    func_0201cccc(&data_020b4da4, (Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

s32 func_ov003_021050b0(Unkov003_02102e28 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_0210227c(a0->mUnk_00);
    if (v1 != 0) {
        func_02011544((Unk020114d4 *) (v1 + 0x148), 0x3f9);
    }
    func_0201cccc(&data_020b4da4, (Unk02026704Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 1, 0, 1, 1, 0);
    return 0;
}

void func_ov003_02105110(void) {
    data_020b4da4.func_0201ceac();
}

s32 func_ov003_02105124(void) {
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_ov003_0210513c(s32 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_0210227c(*a0);
    if (v1 != 0) {
        func_02011558((Unk020114d4 *) (v1 + 0x148));
    }
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_ov003_0210516c(Unkov003_02102e28 *a0) {
    func_0201df04(&data_020b4da4, (Unk02026704Y *) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02105188(void) {
    data_020b4da4.func_0201d6f4();
    return 0;
}

s32 func_ov003_021051a0(void) {
    data_020b4da4.func_0201d718();
    return 0;
}

s32 func_ov003_021051b8(s32 *a0) {
    data_020b4da4.func_0201d73c(*a0);
    return 0;
}

s32 func_ov003_021051d4(void) {
    data_020b4da4.func_0201d76c();
    return 0;
}

s32 func_ov003_021051ec(s32 *a0) {
    data_020b4da4.func_0201d790(*a0);
    return 0;
}

s32 func_ov003_02105208(void) {
    data_020b4da4.func_0201d7c0();
    return 0;
}

s32 func_ov003_02105220(void) {
    return 0;
}

void func_ov003_02105228(void) {
    data_020b4da4.func_0201cfa4();
}

void func_ov003_0210523c(void) {
    data_020b4da4.func_0201d5ac();
}

s32 func_ov003_02105250(s32 a0) {
    s32 *args = (s32 *) a0;

    ((CStaffrollContext *) ((CStaffrollContext *) (void *) data_ov003_02123148))->func_ov003_021019e8(args[0]);
    return 0;
}

s32 func_ov003_02105274(void) {
    return (s32) data_ov003_02123148->mUnk_2278 != 0;
}

s32 func_ov003_02105298(void) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_32;
}

void func_ov003_021052b4(s32 *a0) {
    data_020bd32c.func_0205c3c8(*a0);
}

s32 func_ov003_021052cc(Unkov003_02102e28 *a0) {
    data_020bd32c.func_0205c460(a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov003_021052ec(Unkov003_02102e28 *a0) {
    data_020bd32c.func_0205c3ec(a0->mUnk_00, a0->mUnk_04);
}

s32 func_ov003_02105304(Unkov003_02102e28 *a0) {
    data_020bd32c.func_0205c484(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 & 0xff);
    return 0;
}

void func_ov003_02105324(s32 *a0) {
    data_020bd32c.func_0205c3a4(*a0);
}

s32 func_ov003_0210533c(Unkov003_02102e28 *a0) {
    data_020bd32c.func_0205c43c(a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

s32 func_ov003_0210535c(s32 *a0) {
    return *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1c96 + *a0);
}

struct Unkov003_02105384 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02105384(Unkov003_02105384 *a0) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_1c96[a0->mUnk_00] = a0->mUnk_04;
    return 0;
}

s32 func_ov003_021053b0(s32 *a0) {
    ((CStaffrollContext *) data_ov003_02123148)->mUnk_23d0.mUnk_ac = *a0;
    return 0;
}

s32 func_ov003_021053d0(void) {
    struct Unkov003_02116990B *v1;

    v1 = (Unkov003_02116990B *) (data_ov003_02123148->mUnk_23b0);
    v1->mUnk_388.mUnk_1d4 = v1->mUnk_388.mUnk_1d4 | 8;
    return 0;
}

s32 func_ov003_021053f8(void) {
    data_ov003_02125564.mUnk_08 = 6;
    return 0;
}

s32 func_ov003_02105410(void) {
    func_ov003_020d4230((s32) data_ov003_0211e224.mUnk_00);
    return 0;
}

s32 func_ov003_0210542c(void) {
    func_ov003_020d42f4((Unkov003_020d42f4Z *) data_ov003_0211e224.mUnk_00);
    return 0;
}

s32 func_ov003_02105448(void) {
    data_020bd31c->func_ov002_020d4140_inline2();
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 1;
    return 0;
}

s32 func_ov003_021054a8(void) {
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 0;
    return 0;
}

s32 func_ov003_021054c0(s32 *a0) {
    data_020b6468.func_02026ee0(*a0, 0);
    return 0;
}

s32 func_ov003_021054e0(Unkov003_02102e28 *a0) {
    data_020b6468.func_02028b70(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 0, -1);
    return 0;
}

s32 func_ov003_02105514(s32 *a0) {
    data_020b6468.func_020266dc(*a0, -1);
    return 0;
}

s32 func_ov003_02105534(void) {
    return 0;
}

s32 func_ov003_0210553c(Unkov002_020e98a4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Unkov003_0210a16c *v4;
    UnkStruct_020287f4 *pD = &data_020b6468;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        pD->func_02028b70(v1, v2, v3, v4, -1);
    }
    return 0;
}

s32 func_ov003_02105588(Unkov003_02110478 *a0) {
    s32 v1;
    s32 v3;
    struct Unk0202bd34B sp0;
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
    data_020b6468.func_02025ef8(v1, &sp0, 0);
    return 0;
}

s32 func_ov003_0210561c(Unkov003_02102e28 *a0) {
    data_020b6468.func_02026044(a0->mUnk_00, (u16) a0->mUnk_04, 0);
    return 0;
}

s32 func_ov003_02105644(Unkov003_02102e28 *a0) {
    data_020b6468.func_020260d0(a0->mUnk_00, (u16) a0->mUnk_04, 0);
    return 0;
}

Unkov003_0210566c::Unkov003_0210566c() {}

Unkov003_0210566c::~Unkov003_0210566c() {
    func_ov003_02105708((s32) this);
}

typedef s32 (*FN)(...);

void func_ov003_021056ac(void *a0, s32 a1) {
    CBinaryFileLoadManage *v2;

    v2 = data_020aa2d4;
    data_020aa2d4->func_v0(a0, a1, 0, 0);
    v2->func_v0((void *) ((s32) a0 + 0x18), 0x513, 0, 0);
}

void func_ov003_02105708(s32 a0) {
    func_02002150((Unk02002150Z *) a0);
    func_02002150((Unk02002150Z *) (a0 + 0x18));
}
