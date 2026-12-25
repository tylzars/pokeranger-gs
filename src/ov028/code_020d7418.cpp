#include "ov028/code_020d7418.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "ov028/code_020d6780.h"

static inline void func_ov028_020d7418_inline(struct Unkov028_020d7418B *a0, s16 a1, s16 a2) {
    if (a0) {
        do {
            a0->mUnk_0c = a0->mUnk_08 - a1 - 0x20;
            a0->mUnk_0e = a0->mUnk_0a - a2 - 0xa0;
            a0 = a0->mUnk_10;
        } while (a0);
    }
}

static inline void func_ov028_020d7418_inline2(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_TRANS = a0;
    reg_G3_MTX_TRANS = a1;
    reg_G3_MTX_TRANS = a2;
}

typedef s32 (*FN)(...);
s32 MTX_Identity44_(...);

s32 CDemoLargeBmpMapLayerObjects::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unkov028_020d7418 *a0 = (struct Unkov028_020d7418 *) this;
    struct Unkov028_020d7418C *p2 = (struct Unkov028_020d7418C *) a2;
    a0->mUnk_10 = a1 + 1;
    Unk020031ac v1 __attribute__((aligned(4)));
    v1 = *(Unk020031ac *) p2;
    v1.mUnk_00 -= 0x80000;
    v1.mUnk_04 -= 0x60000;
    a0->mUnk_14 = v1.mUnk_00 >> 12;
    a0->mUnk_16 = v1.mUnk_04 >> 12;
    reg_G3_MTX_MODE = 1;
    reg_G3_MTX_PUSH = 0;
    reg_G3_MTX_IDENTITY = 0;
    func_ov028_020d7418_inline2(0x80000, 0x60000, a0->mUnk_10);
    if (p2->mUnk_10) {
        G3_RotZ(p2->mUnk_08, p2->mUnk_0c);
    }
    func_ov028_020d7418_inline2(-0x80000, -0x60000, 0);
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_COLOR = 0x7fff;
    v1.mUnk_00 = p2->mUnk_00 - 0xa0000;
    v1.mUnk_04 = p2->mUnk_04 - 0x100000;
    s16 x = v1.mUnk_00 >> 12;
    s16 y = v1.mUnk_04 >> 12;
    func_ov028_020d7418_inline(a0->mUnk_0c, x, y);
    return 1;
}

// non-matching: regs, sched
void CDemoLargeBmpMapLayerObjects::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 a0 = (s32) this;
    s32 p1 = (s32) a1;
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
    *(volatile s32 *) 0x40004a4 = (*(u8 *) ((u8 *) a0 + 0x1d) << 0x10) | ((*(u8 *) ((u8 *) a0 + 0x1c) << 0x18) | 0xc0);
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
    v9 = p1;
    if (v9 == 0) {
        return;
    }
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v9)))(v9);
}

class UnkStruct_02065970;

void func_ov028_020d76f0(struct Unkov028_020d76f0 *a0, s32 a1, s32 a2, s32 a3) {
    s32 *v1;
    s32 v2;

    v1 = a0->mUnk_c730[a1];
    if (!v1) {
        return;
    }
    v2 = a3 == 2;
    *v1 = a2 >> 4 - v2;
}

s32 func_ov028_020d7720(struct Unkov028_020d5e64 *a0, s32 a1) {
    struct Unk02003040B *b0;

    if (a0->mUnk_e20c == 0) {
        return 0;
    }
    b0 = 0;
    func_02003058(&b0, a0->mUnk_e20c);
    return func_02003094((struct Unk0201025c **) &b0, a1);
}

s32 func_ov028_020d776c(struct Unkov028_020d776cZ *a0, s32 a1, void *a2) {
    s32 *v1;
    s32 v2;
    s32 v3;
    struct Unk02003040B *b0;

    if (a0->mUnk_e20c != 0) {
        b0 = 0;
        func_02003058(&b0, a0->mUnk_e20c);
        v1 = (s32 *) func_02003060((s32 *) &b0, a1);
        v2 = func_020030c4(&b0, a1);
        v3 = func_02003094((struct Unk0201025c **) &b0, a1);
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

void CDemoLargeBmpMap::func_ov028_020d7820(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    mUnk_a8.mUnk_04 = a1;
    mUnk_d208[0].mUnk_04 = a2;
    mUnk_d208[1].mUnk_04 = a3;
    mUnk_d208[2].mUnk_04 = a4;
    mUnk_d208[3].mUnk_04 = a5;
}

Unkov028_020d7844::Unkov028_020d7844() {}

Unkov028_020d7844::~Unkov028_020d7844() {
    func_ov028_020d78b8((struct Unk02002150Z *) this);
}

void func_ov028_020d7884(s32 a0, s32 a1) {
    FN **v1;

    v1 = (int (***)(...))((*(CBinaryFileLoadManage **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0, a1, 0, 0);
}

void func_ov028_020d78b8(struct Unk02002150Z *a0) {
    func_02002150(a0);
}

void func_ov028_020d78c4(s32 a0) {
    func_02065940((struct Unk02065940 *) (a0 + 0x30), (u8 *) (a0 + 0x54), 0x100);
}

void func_ov028_020d78e0(s32 a0, s8 *a1) {
    ((UnkStruct_02065970 *) ((a0 + 0x30)))->func_02065970();
    func_020667e0((void *) (a0 + 0x30), (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1);
}

void func_ov028_020d7910(s32 a0, s8 *a1) {
    func_02066e08((u8 *) (a0 + 0x30), (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1, 0);
}

void func_ov028_020d7938(s32 a0, s8 *a1) {
    func_020667e0((void *) (a0 + 0x30), (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1);
}

struct Unkov028_020d795c_2 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x424];
    /* 454 */ s32 mUnk_454;
};

s32 func_ov028_020d795c(struct Unkov028_020d795c_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((UnkStruct_02065970 *) a0->mUnk_30)->func_02065a80(0xfffff);
    a0->mUnk_454 = v2;
    return v2;
}

CDemoLine::CDemoLine() : mUnk_0c(0), mUnk_a14(0x7fff) {}

CDemoLine::~CDemoLine() {}

void CDemoLine::func_ov028_020d79e8() {
    mUnk_04 = 0;
    mUnk_a10 = 0;
    mUnk_a18 = 0x1000;
    mUnk_a1c = 0x1f;
    mUnk_a24 = 0;
    mUnk_a32 = 0;
    func_ov028_020d7a1c((struct Unkov028_020d79e8 *) this);
}

void func_ov028_020d7a1c(struct Unkov028_020d79e8 *a0) {
    a0->mUnk_a38 = (s32) func_0200e724((struct Unk0200e724Z *) data_ov028_020dd700.mUnk_00->mUnk_17c, 0x18ff, -1, 5, 0,
                                       0, 0, 0, 0, 0);
}

void CDemoLine::func_ov028_020d7a74(s32 a1) {
    s32 v1;
    struct Unk02001d9c *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 2;
    v2 = data_020aa19c.func_02001d9c();
    if (v2->mUnk_0d != 0) {
        func_ov028_020d7b08((struct Unkov028_020d7b08Y *) this, v2->mUnk_04 - 0x80 << 0xc, v2->mUnk_06 - 0x60 << 0xc);
        v1 = 1;
    }
    v3 = mUnk_0c + v1;
    v4 = v3 % 0x10;
    mUnk_0c = v4;
    v5 = v4 < 8 ? v4 + 0x18 : 0x1f - (v4 - 8);
    mUnk_a14 = v5 | (v5 << 5) | (v5 << 0xa);
    func_ov028_020d82c8();
    func_ov028_020d8350();
}

struct Unkov028_020d7b08Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d7b08Y {
    /* 000 */ s32 pad_00[4];
    /* 010 */ struct Unkov028_020d7b08Z_2 mUnk_10;
    /* 018 */ s32 pad_18[509];
    /* 80c */ u16 mUnk_80c[1];
    /* 80e */ u16 mUnk_80e[1];
    /* 810 */ u16 mUnk_810[256];
    /* a10 */ s32 mUnk_a10;
};

void func_ov028_020d7b08(struct Unkov028_020d7b08Y *a0, s32 a1, s32 a2) {
    u32 v1;
    struct Unkov028_020d7b08Z_2 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s16 v8;
    s32 v9;
    struct Unkov028_020d7b08Z_2 *v10;
    s32 v11;
    s32 v12;
    u16 v13;

    v1 = a0->mUnk_a10;
    if (v1 >= 0x100) {
        return;
    }
    v2 = &a0->mUnk_10;
    v2[v1].mUnk_00 = a1;
    v2[v1].mUnk_04 = a2;
    v3 = a0->mUnk_a10;
    if (v3 >= 1) {
        v4 = v3 - 1;
        __typeof__(v2[v4]) *r6e = &v2[v4];
        v5 = a1 - r6e->mUnk_00;
        v6 = a2 - r6e->mUnk_04;
        if (func_02003108(v5, v6) < 0x2000) {
            return;
        }
        v8 = FX_Atan2Idx(v6, v5);
        v7 = a0->mUnk_a10;
        if (v7 >= 2) {
            v9 = (s16) (v8 - a0->mUnk_80c[v7]);
            if (v9 < 0) {
                v9 = -v9;
            }
            if (v9 < 0x71c) {
                v10 = &a0->mUnk_10;
                v11 = v7 - 1;
                v10[v11].mUnk_00 = a1;
                v10[v11].mUnk_04 = a2;
                v12 = a0->mUnk_a10 - 2;
                a0->mUnk_80c[a0->mUnk_a10] = FX_Atan2Idx(a2 - v10[v12].mUnk_04, a1 - v10[v12].mUnk_00);
                return;
            }
        }
        v13 = v8;
        a0->mUnk_80e[v7] = v13;
        a0->mUnk_810[a0->mUnk_a10] = v13;
        a0->mUnk_a10 = a0->mUnk_a10 + 1;
        return;
    }
    a0->mUnk_a10 = v3 + 1;
}

void CDemoLine::func_ov028_020d7c40() {
    if ((s16) mUnk_a1c == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) this);
}

s32 CDemoLine::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0x80;
    *(volatile s32 *) 0x4000470 = 0x60;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v1 = mUnk_a18;
    *(volatile s32 *) 0x400046c = v1;
    *(volatile s32 *) 0x400046c = v1;
    *(volatile s32 *) 0x400046c = 0x1000;
    return mUnk_a10;
}
