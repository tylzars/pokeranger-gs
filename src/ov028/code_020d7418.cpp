#include "ov028/code_020d7418.h"
#include "g3_inlines.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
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
#include "ov028/code_020d9310.h"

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
    G3_Translate(a0, a1, a2);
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
    G3_MtxMode(1);
    G3_PushMtx();
    G3_Identity();
    func_ov028_020d7418_inline2(0x80000, 0x60000, a0->mUnk_10);
    if (p2->mUnk_10) {
        G3_RotZ(p2->mUnk_08, p2->mUnk_0c);
    }
    func_ov028_020d7418_inline2(-0x80000, -0x60000, 0);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    reg_G3_COLOR = 0x7fff;
    v1.mUnk_00 = p2->mUnk_00 - 0xa0000;
    v1.mUnk_04 = p2->mUnk_04 - 0x100000;
    s16 x = v1.mUnk_00 >> 12;
    s16 y = v1.mUnk_04 >> 12;
    func_ov028_020d7418_inline(a0->mUnk_0c, x, y);
    return 1;
}

// non-matching: regs, sched
void CDemoLargeBmpMapLayerObjects::func_v3(IDrawableListener *a1) {
    struct Unkov028_020d7404B *v2;
    s32 v3;
    s32 v4;
    u16 v5;
    u16 v6;
    u16 v7;
    u16 v8;
    u8 sp4[64];

    MTX_Identity44_((s32) sp4);
    G3_MtxMode(3);
    G3_Identity();
    G3_Translate(0, 0, 0);
    G3_MtxMode(1);
    reg_G3_POLYGON_ATTR = (mUnk_1d << 0x10) | ((mUnk_1c << 0x18) | 0xc0);
    v2 = mUnk_0c;
    switch ((s32) v2) {
        case 0:
            break;
        default:
            while (v2 != 0) {
                v3 = v2->mUnk_0c;
                v4 = v2->mUnk_0e;
                reg_G3_TEXPLTT_BASE = (u32) (mUnk_20 + (v2->mUnk_04 << 5)) >> 4 - (mUnk_18 == 2);
                v5 = (s16) (v4 + 0x20);
                reg_G3_TEXIMAGE_PARAM = 0x1200000 | (mUnk_18 << 0x1a) | (u32) v2->mUnk_00 >> 3 | 0x60000000;
                G3_Begin(1);
                v6 = (s16) v3;
                v7 = (s16) v4;
                reg_G3_TEXCOORD = 0;
                reg_G3_VTX_16 = v6 | (v7 << 0x10);
                reg_G3_VTX_16 = 0;
                v8 = (s16) (v3 + 0x20);
                reg_G3_TEXCOORD = 0x2000000;
                reg_G3_VTX_XY = v6 | (v5 << 0x10);
                reg_G3_TEXCOORD = 0x2000200;
                reg_G3_VTX_XY = v8 | (v5 << 0x10);
                reg_G3_TEXCOORD = 0x200;
                reg_G3_VTX_XY = v8 | (v7 << 0x10);
                G3_End();
                v2 = v2->mUnk_10;
            }
            break;
    }
    mUnk_0c = 0;
    G3_PopMtx(1);
    if (a1 == 0) {
        return;
    }
    a1->func_v0();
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

s32 CDemoLargeBmpMap::func_ov028_020d7720(s32 a1) {
    struct Unkov028_020d5e64 *a0 = (struct Unkov028_020d5e64 *) this;
    struct Unk02003040B *b0;

    if (a0->mUnk_e20c == 0) {
        return 0;
    }
    b0 = 0;
    func_02003058(&b0, a0->mUnk_e20c);
    return func_02003094((struct Unk0201025c **) &b0, a1);
}

s32 CDemoLargeBmpMap::func_ov028_020d776c(s32 a1, void *a2) {
    s32 *v1;
    s32 v2;
    s32 v3;
    struct Unk02003040B *b0;

    if (mUnk_e20c != 0) {
        b0 = 0;
        func_02003058(&b0, (struct Unk02003040B *) mUnk_e20c);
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
    CBinaryFileLoadManage *v1;

    v1 = *(CBinaryFileLoadManage **) &data_020aa2d4;
    v1->func_v0((void *) a0, a1, 0, 0);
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

s32 func_ov028_020d795c(struct Unkov028_020d795c *a0) {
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
    func_ov028_020d7a1c();
}

void CDemoLine::func_ov028_020d7a1c() {
    struct Unkov028_020d79e8 *a0 = (struct Unkov028_020d79e8 *) this;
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

struct Unkov028_020d7b08Y {
    /* 000 */ s32 pad_00[4];
    /* 010 */ struct Unkov028_020d7b08Z mUnk_10;
    /* 018 */ s32 pad_18[509];
    /* 80c */ u16 mUnk_80c[1];
    /* 80e */ u16 mUnk_80e[1];
    /* 810 */ u16 mUnk_810[256];
    /* a10 */ s32 mUnk_a10;
};

void func_ov028_020d7b08(struct Unkov028_020d7b08Y *a0, s32 a1, s32 a2) {
    u32 v1;
    struct Unkov028_020d7b08Z *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s16 v8;
    s32 v9;
    struct Unkov028_020d7b08Z *v10;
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
    if (mUnk_a1c == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) this);
}

s32 CDemoLine::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    G3_Translate(0x80, 0x60, a1 + 1);
    v1 = mUnk_a18;
    G3_Scale(v1, v1, 0x1000);
    return mUnk_a10;
}
