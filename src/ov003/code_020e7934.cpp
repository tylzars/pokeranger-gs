#include "ov003/code_020e7934.h"
#include "fixed_arctangent.h"
#include "main/code_02003ca0.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0200ce30.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e8508.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "ov003/code_020d25ac.h"
#include "registers.h"

struct Unkov003_020e7e10Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x3];
};

struct Unkov003_020e7e10Y {
    /* 00 */ u8 pad_00[0x3d];
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 pad_40[0x2];
    /* 42 */ u16 mUnk_42;
    /* 44 */ s32 pad_44[1];
    /* 48 */ struct Unkov003_020e7e10Z_2 mUnk_48[4];
    /* 68 */ s32 pad_68[1];
    /* 6c */ u8 mUnk_6c;
};

void func_ov003_020e7e10(struct Unkov003_020e7e10Y *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;

    v1 = a0->mUnk_3e;
    switch (v1) {
        case 0:
            for (v2 = 0; v2 < 5; v2++) {
                v3 = a0->mUnk_48[v2].mUnk_04;
                switch (v3) {
                    case 0:
                        v4 = a0->mUnk_3d;
                        if (v4 / 0xe >= v2) {
                            a0->mUnk_48[v2].mUnk_04 = 1;
                        }
                        break;
                    case 1:
                        a0->mUnk_48[v2].mUnk_00 -= 0x11e;
                        if (a0->mUnk_48[v2].mUnk_00 < 0x199) {
                            a0->mUnk_48[v2].mUnk_04 = 2;
                        }
                        break;
                }
            }
            if (a0->mUnk_6c == 2) {
                a0->mUnk_48[0].mUnk_04 = 1;
                a0->mUnk_48[0].mUnk_00 = 0xcc;
                a0->mUnk_3e = 1;
                a0->mUnk_3f = 0;
                a0->mUnk_3d = 0;
            } else {
                a0->mUnk_3d = a0->mUnk_3d + 1;
            }
            break;
        case 1:
            a0->mUnk_48[0].mUnk_00 = a0->mUnk_48[0].mUnk_00 + 0x199;
            a0->mUnk_42 = a0->mUnk_42 + 0x800;
            a0->mUnk_3d += 1;
            if ((a0->mUnk_3d & 0xff & 1) == 0 && (u32) (v7 = a0->mUnk_3f) < 0x1c) {
                a0->mUnk_3f = v7 + 1;
            }
            break;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

struct Unkov003_020e7f40Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2e];
    /* 42 */ u16 mUnk_42;
};

s32 func_ov003_020e7f40(struct Unkov003_020e7f40Z *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_42 >> 4;
    *(volatile s32 *) 0x4000450 = 0;
    v2 = a0->mUnk_10;
    v3 = data_0209cb44[v1 << 1];
    v4 = data_0209cb44[(v1 << 1) + 1];
    *(volatile s32 *) 0x4000470 = a0->mUnk_0c >> 0xc;
    *(volatile s32 *) 0x4000470 = v2 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    G3_RotZ(v3, v4);
    return 4;
}

static inline void func_ov003_020e8028_inline(s16 x, s16 y) {
    *(volatile s32 *) 0x4000494 = (u16) x | (u16) y << 0x10;
}

static inline void func_ov003_020e8028_inline2(s16 x, s16 y, s16 z) {
    *(volatile s32 *) 0x400048c = (u16) x | (u16) y << 0x10;
    *(volatile s32 *) 0x400048c = (u16) z;
}

static inline void func_ov003_020e7934_inline2(u32 a, int f) {
    u32 s = 4 - (f == 2);
    *(volatile u32 *) 0x40004ac = a >> s;
}

static inline struct Unkov003_020e7934G *func_ov003_020e7934_inline(struct Unkov003_020e7934C *c, u32 i) {
    if (c->mUnk_20 && i < c->mUnk_0c) {
        return c->mUnk_20[i];
    }
    return 0;
}

void UnkStruct_ov003_020dcc84::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e7934G *v3;
    struct Unkov003_020e7934Z *v4;
    s32 v7;
    s32 v6;

    v1 = 2;
    v2 = 2;
    if (mUnk_24 == 1) {
        v1 = 4;
        v2 = 3;
    }
    v3 = func_ov003_020e7934_inline(mUnk_28, 0);
    v4 = mUnk_28->mUnk_18;
    *(volatile s32 *) 0x40004a8 = (u16) v3->mUnk_0c & -0xe0000001 | (v3->mUnk_04 << 0x1a) | 0x1200000 | 0x20000000;
    func_ov003_020e7934_inline2((u16) v4->mUnk_04 * 8 + (v2 << 5), v4->mUnk_00);
    *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x4000480 = 0x7fff;
    v7 = mUnk_1c * v1;
    v6 = mUnk_20 * v1;
    *(volatile s32 *) 0x4000488 = 0;
    func_ov003_020e8028_inline2(mUnk_0c + v7 >> 0xc, mUnk_10 - v6 >> 0xc, 0);
    *(volatile s32 *) 0x4000488 = 0x1f0;
    func_ov003_020e8028_inline(mUnk_0c - v7 >> 0xc, mUnk_10 + v6 >> 0xc);
    *(volatile s32 *) 0x4000488 = 0x1f001f0;
    func_ov003_020e8028_inline(mUnk_14 - v7 >> 0xc, mUnk_18 + v6 >> 0xc);
    *(volatile s32 *) 0x4000488 = 0x1f00000;
    func_ov003_020e8028_inline(mUnk_14 + v7 >> 0xc, mUnk_18 - v6 >> 0xc);
    *(volatile s32 *) 0x4000504 = 0;
    if (!a1) {
        return;
    }
    ((struct Unkov003_020e7fa8 *) a1)->func_v0();
}

s32 func_ov003_020e7b3c(UnkStruct_ov003_020dcc84 *a0, Unk020031ac *a1, Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_0c = a1->mUnk_00;
    a0->mUnk_10 = a1->mUnk_04;
    a0->mUnk_14 = a2->mUnk_00;
    v1 = a2->mUnk_04;
    a0->mUnk_18 = v1;
    v2 = FX_Atan2Idx(v1 - a0->mUnk_10, a0->mUnk_14 - a0->mUnk_0c) >> 4 << 1;
    a0->mUnk_1c = data_0209cb44[v2];
    a0->mUnk_20 = v3 = data_0209cb44[v2 + 1];
    return v3;
}

static inline void func_ov003_020e8028_inline3(int a1, int a2, int a3, int a4, int a5, int a6) {
    *(volatile u32 *) 0x40004a4 = a1 | (a2 << 4) | (a3 << 6) | (a4 << 0x18) | (a5 << 0x10) | a6;
}

void func_ov003_020e7bac(UnkStruct_0211b5fc *a0, Unk020031ac *a1, s32 a2) {
    s32 v1;
    struct Unk02003dd8 v2;
    struct Unk02003dd8 v3;

    a0->mUnk_3c = a2;
    a0->mUnk_0c = a0->mUnk_10 = v1 = 0;
    for (; v1 < a2; v1++) {
        a0->mUnk_1c[v1] = a1[v1];
        a0->mUnk_0c += a0->mUnk_1c[v1].mUnk_00;
        a0->mUnk_10 += a0->mUnk_1c[v1].mUnk_04;
    }
    a0->mUnk_0c = a0->mUnk_0c / a2;
    a0->mUnk_10 = a0->mUnk_10 / a2;
    for (v1 = 0; v1 < a2; v1++) {
        a0->mUnk_1c[v1].mUnk_00 -= a0->mUnk_0c;
        a0->mUnk_1c[v1].mUnk_04 -= a0->mUnk_10;
    }
    a0->mUnk_42 = 0;
    a0->mUnk_3d = 0;
    a0->mUnk_3f = 0x10;
    a0->mUnk_3e = 0;
    a0->mUnk_44 = 0;
    if (a0->mUnk_3c == 4) {
        v2.mUnk_00 = a0->mUnk_1c[0].mUnk_00;
        v2.mUnk_04 = a0->mUnk_1c[0].mUnk_04;
        v2.mUnk_08 = a0->mUnk_1c[1].mUnk_00;
        v2.mUnk_0c = a0->mUnk_1c[1].mUnk_04;
        v3.mUnk_00 = a0->mUnk_1c[2].mUnk_00;
        v3.mUnk_04 = a0->mUnk_1c[2].mUnk_04;
        v3.mUnk_08 = a0->mUnk_1c[3].mUnk_00;
        v3.mUnk_0c = a0->mUnk_1c[3].mUnk_04;
        if (func_02003e50(&v2, &v3, &a0->mUnk_14) != 0) {
            a0->mUnk_44 = a0->mUnk_44 | 2;
        }
        if (a0->mUnk_44 == 0) {
            v2.mUnk_00 = a0->mUnk_1c[1].mUnk_00;
            v2.mUnk_04 = a0->mUnk_1c[1].mUnk_04;
            v2.mUnk_08 = a0->mUnk_1c[2].mUnk_00;
            v2.mUnk_0c = a0->mUnk_1c[2].mUnk_04;
            v3.mUnk_00 = a0->mUnk_1c[3].mUnk_00;
            v3.mUnk_04 = a0->mUnk_1c[3].mUnk_04;
            v3.mUnk_08 = a0->mUnk_1c[0].mUnk_00;
            v3.mUnk_0c = a0->mUnk_1c[0].mUnk_04;
            if (func_02003e50(&v2, &v3, &a0->mUnk_14) != 0) {
                a0->mUnk_44 = a0->mUnk_44 | 4;
            }
        }
        if (a0->mUnk_44 == 0) {
            v2.mUnk_00 = a0->mUnk_1c[0].mUnk_00;
            v2.mUnk_04 = a0->mUnk_1c[0].mUnk_04;
            v2.mUnk_08 = a0->mUnk_1c[2].mUnk_00;
            v2.mUnk_0c = a0->mUnk_1c[2].mUnk_04;
            v3.mUnk_00 = a0->mUnk_1c[1].mUnk_00;
            v3.mUnk_04 = a0->mUnk_1c[1].mUnk_04;
            v3.mUnk_08 = a0->mUnk_1c[3].mUnk_00;
            v3.mUnk_0c = a0->mUnk_1c[3].mUnk_04;
            if (func_02003e50(&v2, &v3, 0) == 0) {
                a0->mUnk_44 = a0->mUnk_44 | 1;
                a0->mUnk_40 = func_ov003_020e7838((s32) a0->mUnk_1c);
            }
        }
    }
    for (v1 = 0; v1 < 5; v1++) {
        a0->mUnk_48[v1].mUnk_00 = 0x1000;
        a0->mUnk_48[v1].mUnk_04 = 0;
    }
}

void UnkStruct_0211b5fc::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;

    *(volatile s32 *) 0x40004a8 = 0x40000000;
    if (mUnk_3c == 3) {
        func_ov003_020e8028(this);
    } else {
        v1 = mUnk_44;
        if ((v1 & 2) != 0) {
            func_ov003_020e8508(this);
        } else if ((v1 & 4) != 0) {
            func_ov003_020e8508(this);
        } else if ((v1 & 1) != 0) {
            func_ov003_020e82b0(this);
        } else {
            func_ov003_020e8154(this);
        }
    }
    if (!a1) {
        return;
    }
    ((struct Unkov003_020e7fa8 *) a1)->func_v0();
}

void func_ov003_020e8028(UnkStruct_0211b5fc *a0) {
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 5; v1++) {
        if (a0->mUnk_48[v1].mUnk_04 == 1) {
            func_ov003_020e8028_inline3(0, 0, 3, v1 + 0xa, a0->mUnk_3f, 0);
            *(volatile s32 *) 0x4000444 = 0;
            v3 = a0->mUnk_48[v1].mUnk_00;
            *(volatile s32 *) 0x400046c = v3;
            *(volatile s32 *) 0x400046c = v3;
            *(volatile s32 *) 0x400046c = 0x1000;
            *(volatile s32 *) 0x4000500 = 0;
            *(volatile s32 *) 0x4000480 = 0x7fff;
            func_ov003_020e8028_inline2(a0->mUnk_1c[0].mUnk_00 >> 0xc, a0->mUnk_1c[0].mUnk_04 >> 0xc, 1);
            func_ov003_020e8028_inline(a0->mUnk_1c[1].mUnk_00 >> 0xc, a0->mUnk_1c[1].mUnk_04 >> 0xc);
            func_ov003_020e8028_inline(a0->mUnk_1c[2].mUnk_00 >> 0xc, a0->mUnk_1c[2].mUnk_04 >> 0xc);
            *(volatile s32 *) 0x4000504 = 0;
            *(volatile s32 *) 0x4000448 = 1;
        }
    }
}

void func_ov003_020e8154(UnkStruct_0211b5fc *a0) {
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 5; v1++) {
        if (a0->mUnk_48[v1].mUnk_04 == 1) {
            func_ov003_020e8028_inline3(0, 0, 3, v1 + 0xa, a0->mUnk_3f, 0);
            *(volatile s32 *) 0x4000444 = 0;
            v3 = a0->mUnk_48[v1].mUnk_00;
            *(volatile s32 *) 0x400046c = v3;
            *(volatile s32 *) 0x400046c = v3;
            *(volatile s32 *) 0x400046c = 0x1000;
            *(volatile s32 *) 0x4000500 = 1;
            *(volatile s32 *) 0x4000480 = 0x3ff;
            func_ov003_020e8028_inline2(a0->mUnk_1c[0].mUnk_00 >> 0xc, a0->mUnk_1c[0].mUnk_04 >> 0xc, 1);
            func_ov003_020e8028_inline(a0->mUnk_1c[1].mUnk_00 >> 0xc, a0->mUnk_1c[1].mUnk_04 >> 0xc);
            func_ov003_020e8028_inline(a0->mUnk_1c[2].mUnk_00 >> 0xc, a0->mUnk_1c[2].mUnk_04 >> 0xc);
            func_ov003_020e8028_inline(a0->mUnk_1c[3].mUnk_00 >> 0xc, a0->mUnk_1c[3].mUnk_04 >> 0xc);
            *(volatile s32 *) 0x4000504 = 0;
            *(volatile s32 *) 0x4000448 = 1;
        }
    }
}

static inline void func_ov003_020e82b0_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_VTX_16 = (u16) a1 << 0x10 | (u16) a0;
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_ov003_020e82b0_inline2(s32 a0, s32 a1) {
    reg_G3_VTX_XY = (u16) a1 << 0x10 | (u16) a0;
}

static inline void func_ov003_020e82b0_inline3(struct Unkov003_020e82b0B *a0, s32 a1) {
    func_ov003_020e82b0_inline2(a0->mUnk_1c[a1].mUnk_00 << 4 >> 0x10, a0->mUnk_1c[a1].mUnk_04 << 4 >> 0x10);
}

// non-matching: regs, order: i sl vs r2; base r6 vs r9; ldr r9 vs ldm r6 at +0x28
void func_ov003_020e82b0(UnkStruct_0211b5fc *a0) {
    struct Unkov003_021196c4 b0 = data_ov003_021196c4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 i;

    v1 = b0.mUnk_00[a0->mUnk_40][0];
    v2 = b0.mUnk_00[a0->mUnk_40][1];
    v3 = b0.mUnk_00[a0->mUnk_40][2];
    for (i = 0; i < 5; i++) {
        if (a0->mUnk_48[i].mUnk_04 == 1) {
            reg_G3_POLYGON_ATTR = (i + 0xa) << 0x18 | 0xc0 | a0->mUnk_3f << 0x10;
            reg_G3_MTX_PUSH = 0;
            s32 v5 = a0->mUnk_48[i].mUnk_00;
            reg_G3_MTX_SCALE = v5;
            reg_G3_MTX_SCALE = v5;
            reg_G3_MTX_SCALE = 0x1000;
            reg_G3_COLOR = 0x3ff;
            reg_G3_BEGIN_VTXS = 0;
            func_ov003_020e82b0_inline(((struct Unkov003_020e82b0B *) a0)->mUnk_1c[a0->mUnk_40].mUnk_00 << 4 >> 0x10,
                                       ((struct Unkov003_020e82b0B *) a0)->mUnk_1c[a0->mUnk_40].mUnk_04 << 4 >> 0x10,
                                       1);
            func_ov003_020e82b0_inline3((struct Unkov003_020e82b0B *) a0, v1);
            func_ov003_020e82b0_inline3((struct Unkov003_020e82b0B *) a0, v2);
            reg_G3_END_VTXS = 0;
            reg_G3_COLOR = 0x3ff;
            reg_G3_BEGIN_VTXS = 0;
            func_ov003_020e82b0_inline(((struct Unkov003_020e82b0B *) a0)->mUnk_1c[a0->mUnk_40].mUnk_00 << 4 >> 0x10,
                                       ((struct Unkov003_020e82b0B *) a0)->mUnk_1c[a0->mUnk_40].mUnk_04 << 4 >> 0x10,
                                       1);
            func_ov003_020e82b0_inline3((struct Unkov003_020e82b0B *) a0, v2);
            func_ov003_020e82b0_inline3((struct Unkov003_020e82b0B *) a0, v3);
            reg_G3_END_VTXS = 0;
            reg_G3_MTX_POP = 1;
        }
    }
}
