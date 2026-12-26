#include "main/code_02023f64.h"
#include "ov003/code_021018e4.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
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
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_02006ae4.h"
#include "code_02069274.h"
#include "ov002/code_0211ccb8.h"
#include "registers.h"

struct Unkov003_02125534 *CSkyContext::func_v6(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov003_02125534;
        case 5:
            return &data_ov003_02125870;
        case 3:
            return &data_ov003_021255cc;
        case 4:
            ((CCaptureContext *) mUnk_23b0)->func_ov003_020d3a5c();
            return &data_ov003_02125858;
        case 2:
            mUnk_23b0->mUnk_1c = 0;
            return &data_ov003_02125564;
        case 6:
            return &data_ov003_021258bc;
        case 7:
            return &data_ov003_021258dc;
        case 8:
            return &data_ov003_02126264;
    }
    return 0;
}

struct Unkov003_02125534 data_ov003_02125858;

void CSkyContext::func_ov003_0210199c(void *a1) {
    func_ov003_021019cc();
    MI_CpuCopy8(a1, mUnk_2230, GetStringLength(a1));
}

void CSkyContext::func_ov003_021019cc() {
    MI_CpuFill8(mUnk_2230, 0, 0x20);
}

struct Unkov002_0210b5bc_52;

struct Unkov003_020e3874F_52;

struct Unk02058a20G_52;

struct Unk020b617c_52;

struct Unkov003_021019e8 {
    /* 0000 */ u8 pad_00[0x2254];
    /* 2254 */ s32 mUnk_2254[8];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
};

struct Unk020b617c_52 *CStaffrollContext::func_ov003_021019e8(s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020b617c_52 *v3;

    v1 = mUnk_2274;
    if (v1 < 8 && !mUnk_2278) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == mUnk_2254[v2]) {
                return 0;
            }
        }
        mUnk_2274 = mUnk_2274 + 1;
        mUnk_2254[v1] = a1;
        v3 = (Unk020b617c_52 *) func_0200910c((void *) &data_020aa770, a1);
        if (func_0200937c((Unk02009370 *) v3) == 1) {
            return v3;
        }
        mUnk_2278 = (Unk02009370 *) v3;
    }
    return 0;
}

static inline u16 rand02101a88(s32 a) {
    return data_020c20bc_inline(a);
}
void CSkyContext::func_ov003_02101a88() {
    if ((mUnk_e48 & 0x40) != 0) {
        mUnk_227c = rand02101a88(mUnk_2280 + 1) - (mUnk_2280 >> 1);
        mUnk_227e = rand02101a88(mUnk_2280 + 1) - (mUnk_2280 >> 1);
        return;
    }
    mUnk_227c = 0;
    mUnk_227e = 0;
}

void CSkyContext::func_ov003_02101b48(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_2304;
    for (v2 = 0; v2 < v1; v2++) {
        if (a1 == mUnk_2284[v2]) {
            return;
        }
    }
    if ((u32) v1 >= 0x20) {
        return;
    }
    mUnk_2304 = mUnk_2304 + 1;
    mUnk_2284[v1] = a1;
}

void func_ov003_02101ba4(Unkov003_02101ba4 *a0) {
    s32 v1;

    v1 = a0->mUnk_2c4;
    if (v1 <= 0) {
        return;
    }
    data_020bd32c.func_0205d3ac(v1 & 0xff);
}

void CSkyContext::func_ov003_02101bc8() {
    func_0200b0dc(&mUnk_2338, 0x1000165);
    func_0200b0dc(&mUnk_2338.mUnk_1c, 0x1000166);
    DC_StoreAll();
}

void CSkyContext::func_ov003_02101c00() {
    func_0200ac1c((Unk0200ac1c *) &mUnk_2338, 0, 0, 0, 0);
    func_0200aca8((Unk0200aca8Z *) &mUnk_2338, 0, 0, 0, 0x60);
}

void CSkyContext::func_ov003_02101c50() {
    func_0200abe0(&mUnk_2338);
    func_0200abec((s32) &mUnk_2338);
}

void CStaffrollContext::func_ov003_02101c74() {
    CPlayerGauge *v1;

    v1 = data_020bd31c;
    if (v1->mUnk_1614 == 2) {
        v1->mUnk_1658.mUnk_04 = 0x20000;
        v1->mUnk_1618 = 0xa;
        ((CPlayerGauge *) v1)->func_0205a828(1);
        v1->func_0205a3a4(5);
        v1->mUnk_161c = 1;
    }
    mUnk_128c.mUnk_cd0 |= 0x10000;
}

void CStaffrollContext::func_ov003_02101ce0() {
    CPlayerGauge *v1;

    v1 = data_020bd31c;
    if (v1->func_0205ae88() == 0) {
        v1->mUnk_1618 = 0;
        v1->func_0205a3a4(5);
        v1->mUnk_161c = 0;
    }
    mUnk_128c.mUnk_cd0 &= ~0x10800;
    mUnk_e60.mUnk_420 |= 2;
}

void CSkyContext::func_ov003_02101d48(s32 a1) {
    struct Unk0200e61cZ *v1;

    v1 = (Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) &mUnk_e08, a1, 0, 5);
    if (v1 == 0) {
        return;
    }
    func_0200e920((Unk0200e724Z *) &mUnk_e08, v1);
}

CSkyContext::~CSkyContext() {}

CSkyColorFilter::CSkyColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = -0x80000001;
}

void func_ov003_02101e2c(Unkov003_02101e2c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_24 = 0;
    a0->mUnk_20 = a3;
    a0->mUnk_18 = a1 << 0xc;
    a0->mUnk_1c = a2 << 0xc;
    a0->mUnk_04 = a4;
    a0->mUnk_0c = (a0->mUnk_0c | 1) & ~2;
}

void func_ov003_02101e64(Unkov003_02101e64 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_20;
    if (v1 != 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_14 = v2 + a0->mUnk_24 * (a0->mUnk_1c - v2) / v1;
    }
    v3 = a0->mUnk_24 + a1;
    a0->mUnk_24 = v3;
    if (v3 < a0->mUnk_20) {
        return;
    }
    a0->mUnk_24 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_14 = a0->mUnk_1c;
    a0->mUnk_0c = a0->mUnk_0c | 2;
    if (a0->mUnk_14 <= 0) {
        a0->mUnk_0c = a0->mUnk_0c & ~1;
    }
}

void func_ov003_02101ef8(Unkov003_02101ef8 *a0) {
    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) a0);
}

s32 CSkyColorFilter::func_v2(s32 a1, Unk020291bcB *a2) {
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = a1 + 1;
    return 1;
}

typedef s32 (*FN)(...);

void CSkyColorFilter::func_v3(IDrawableListener *a1) {
    if (mUnk_14 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (mUnk_14 >> 0xc << 0x10) | 0xc0;
    reg_G3_COLOR = mUnk_10;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_RESTORE = 0;
    if (!a1) {
        return;
    }
    a1->func_v0();
}

Unkov003_02102004::Unkov003_02102004() {}

Unkov003_02102004::~Unkov003_02102004() {}

struct Unk02102004Rgb {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
};

union Unk02102004Color {
    u16 raw;
    struct Unk02102004Rgb bits;
};

struct Unkov003_02102004Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ union Unk02102004Color *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ union Unk02102004Color mUnk_10[0x10];
    /* 30 */ union Unk02102004Color mUnk_30[0x10];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

void func_ov003_02102004(Unkov003_02102004Y *a0, s32 a1) {
    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    if (++a0->mUnk_50 >= a0->mUnk_54) {
        a0->mUnk_00 &= ~1;
        MIi_CpuCopy16(a0->mUnk_08, a0->mUnk_10, 0x20);
    } else {
        for (s32 i = 0; i < 0x10; i++) {
            union Unk02102004Color c2, c1, out;
            c2.raw = a0->mUnk_30[i].raw;
            c1.raw = a0->mUnk_08[i].raw;
            out.bits.r = a0->mUnk_50 * (c1.bits.r - c2.bits.r) / a0->mUnk_54 + c2.bits.r;
            out.bits.g = a0->mUnk_50 * (c1.bits.g - c2.bits.g) / a0->mUnk_54 + c2.bits.g;
            out.bits.b = a0->mUnk_50 * (c1.bits.b - c2.bits.b) / a0->mUnk_54 + c2.bits.b;
            out.raw &= 0x7fff;
            a0->mUnk_10[i].raw = out.raw;
        }
    }
    func_ov003_02102248((Unkov003_02102004_4 *) a0);
}

void func_ov003_02102180(Unkov003_02102180 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a0->mUnk_5c == a2) {
        return;
    }
    v1 = a0->mUnk_00;
    if ((v1 & 1) == 0) {
        a0->mUnk_00 = v1 | 1;
        MIi_CpuCopy16((void *) (a0->mUnk_0c + (a1 << 5)), a0->mUnk_30, 0x20);
    } else {
        MIi_CpuCopy16(a0->mUnk_10, a0->mUnk_30, 0x20);
    }
    a0->mUnk_5c = a2;
    a0->mUnk_08 = a0->mUnk_0c + (a2 << 5);
    a0->mUnk_50 = 0;
    a0->mUnk_54 = a3;
}

void func_ov003_021021f4(Unkov003_021021f4 *a0, s32 a1, s32 a2) {
    a0->mUnk_58 = 1;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a2 << 5;
    a0->mUnk_0c = a1;
    a0->mUnk_5c = a2;
}

struct Unkov003_02102218B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov003_02102218(Unkov003_02102218 *a0, Unkov003_02102218B *a1, s32 a2) {
    a0->mUnk_58 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = ((u16) a1->mUnk_04 * 0x8) + (a2 << 5);
    a0->mUnk_0c = a1->mUnk_08;
    a0->mUnk_5c = a2;
}

struct Unkov003_02102004_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov003_02102248 mUnk_10;
    /* 11 */ u8 pad_11[0x3f];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

void func_ov003_02102248(Unkov003_02102004_4 *a0) {
    struct Unkov003_02102248 *v2;

    v2 = &a0->mUnk_10;
    if (a0->mUnk_58 == 1) {
        NNS_GfdRegisterNewVramTransferTask(0xf, a0->mUnk_04, v2, 0x20);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(1, a0->mUnk_04, v2, 0x20);
}

struct Unkov003_0210a16c *func_ov003_0210227c(s32 a0) {
    return (Unkov003_0210a16c *) (Unk02012e2cZ *) func_02012e2c((Unk020c15a8_4 *) data_ov003_02123148->mUnk_e58,
                                                                (s32(*)())(a0 | 0x10000000));
}

s32 func_ov003_0210229c(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&data_020c20bc, v3);
    return v4;
}

s32 func_ov003_021022d4(Unkov003_02102e28 *a0) {
    data_020b61b0.func_020224f0(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov003_021022f0(Unkov003_02102e28 *a0) {
    ((UnkStruct_020b61b0 *) ((s32) (&data_020b61b0)))->func_02022538(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov003_0210230c(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return ((UnkStruct_020b61b0 *) v1)->func_02022664(*a0);
}

s32 func_ov003_02102334(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_02101e2c *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = (Unkov003_02101e2c *) &data_ov003_02123148->mUnk_cfc;
    if (v4 != 0) {
        func_ov003_02101e2c(v4, v1, v2, v3, 0x10000);
    }
    return 0;
}

s32 func_ov003_02102370(void) {
    struct Unkov003_02101ef8 *v1;

    v1 = (Unkov003_02101ef8 *) &data_ov003_02123148->mUnk_cfc;
    if (v1 != 0) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov003_021023a4(Unkov003_02102e28 *a0) {
    ((CSkyContext *) data_ov003_02123148)->func_ov003_0210199c((void *) a0->mUnk_00);
    return 0;
}

static inline void func_ov003_021023c8_inline(u16 a1, s32 a3, s32 a4, s32 a5) {
    struct Unk020bd508 *p = &data_020bd508;
    u16 v1 = p->mUnk_02;

    if (a3 < 0) {
        a3 = p->mUnk_04;
        a4 = p->mUnk_08;
    }
    p->mUnk_00 = a1;
    p->mUnk_02 = v1;
    p->mUnk_04 = a3;
    p->mUnk_08 = a4;
    p->mUnk_0c = a5;
}

static inline void func_ov003_021023c8_inline_j(u16 a1, s32 a3, s32 a4, s32 a5) {
    struct Unk020bd508 *p = &data_020bd508;

    if (a3 < 0) {
        a3 = p->mUnk_04;
        a4 = p->mUnk_08;
    }
    p->func_ov024_020d077c_inline(a1, p->mUnk_02, a3, a4, a5);
}

s32 func_ov003_021023c8(s32 *a0) {
    u16 v2 = a0[0];
    s32 v5 = a0[3];
    s32 v3 = a0[1];
    s32 v4 = a0[2];
    CSkyContext *v1 = data_ov003_02123148;

    v1->mUnk_e50 = 0x17;
    func_ov003_021023c8_inline_j(v2, v3, v4, v5);
    v1->mUnk_e44 = 6;
    return 0;
}
