#include "ov002/code_02112bc8.h"
#include "ov002/code_021125c8.h"
#include "main/code_02012fcc.h"
#include "linked_palette_vram_alloc.h"
#include "linked_texture_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02045bb4.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "mi_memory.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "code_0208cf44.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov002/code_021131dc.h"
#include "ov002/code_020dcee0.h"
#include "registers.h"

const u8 data_ov002_0211fbc4[5] = {0x11, 0x12, 0x13, 0x14, 0x15};

typedef s32 (*FN)(...);
extern u8 data_020b9718[];
s32 func_02065a80(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov002_02112b80 {
    /* 0000 */ struct Unkov002_02112b80B *mUnk_00;
    /* 0004 */ u8 pad_04[0x1ea0];
    /* 1ea4 */ Unk0200e724Z mUnk_1ea4;
};

struct Unkov002_02112b80B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

CCommuTextPrimitive::CCommuTextPrimitive() {
    mUnk_1c = 0;
    mUnk_14 = 0;
    mUnk_10 = 0;
    mUnk_18 = 0;
    mUnk_20 = 1;
    mUnk_28 = 0;
    mUnk_24 = 0;
    mUnk_2e = 0;
    mUnk_2c = 0;
    mUnk_38 = 0x1f;
    MIi_CpuClear16(0, mUnk_78, 0x40);
    MIi_CpuClear16(0, &mUnk_b8, 0x18);
}

CCommuTextPrimitive::~CCommuTextPrimitive() {
    this->func_v6();
}

struct Unk02008fb8B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

extern const u8 data_ov002_0211fbc4[5];

void CCommuTextPrimitive::func_v4() {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;

    mUnk_20 = 1;
    mUnk_0c = 0;
    mUnk_24 = 0;
    mUnk_28 = -0x20;
    mUnk_2c = 0x40;
    mUnk_2e = 8;
    mUnk_34 = 0x1000;
    v1 = data_ov002_0211fbc4[0];
    mUnk_30 = 0x1000;
    func_0208cf44(mUnk_78,
                  (const void *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000112, v1));
    mUnk_d0 = func_02008fb8(&data_020aa750, (s32) 0x1000115);
    func_ov002_02113408(this);
    func_ov002_02113460(this);
    ::func_ov002_02113628(this, 0);
    mUnk_3c.mUnk_00 = mUnk_fc;
    mUnk_3c.mUnk_04 = mUnk_100;
    v2 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v2;
    mUnk_3c.mUnk_14 = (u16) (u16) ((v2 >> 0x10) * 0x8 >> 0x10) + 0x30;
    mUnk_3c.mUnk_08 = 0;
    mUnk_3c.mUnk_0c = 0;
    mUnk_3c.mUnk_10 = 0;
    mUnk_3c.mUnk_18 = mUnk_38;
    mUnk_3c.mUnk_1c = 0;
    mUnk_3c.mUnk_20 = 0x7fff;
    func_ov002_021131b0((s32 *) &mUnk_3c);
    mUnk_60.mUnk_04 = 0x40;
    mUnk_60.mUnk_08 = mUnk_60.mUnk_0a = 0;
    mUnk_60.mUnk_0c = 0x80;
    mUnk_60.mUnk_0e = 0x10;
    mUnk_70 = 0x80;
    mUnk_72 = 0x10;
    ::func_ov002_02113304(this, &mUnk_60);
    mUnk_04 = 0xf80;
}

void CCommuTextPrimitive::func_v6() {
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

void CCommuTextPrimitive::func_v5() {
    struct Unkov002_02112ea8C *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_02112ea8B_2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_02112ea8B_2 *v8;

    v1 = &mUnk_b8;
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
                mUnk_0c = 0;
            } else if (v3 == 2) {
                mUnk_0c = 1;
            } else {
                v4 = 0;
                if (v3 == 3) {
                    v1->mUnk_16 = (short) (v4);
                    if (mUnk_74 != 0) {
                        v4 = (struct Unkov002_02112ea8B_2 *) mUnk_78;
                    }
                } else {
                    v5 = data_ov002_0211fbc4[v3 - 4];
                    v1->mUnk_16 = (short) ((struct Unkov002_02112ea8B_2 *) 0x3c);
                    v4 = (struct Unkov002_02112ea8B_2 *) func_0200918c((void *) &data_020aa770,
                                                                       (struct Unk02026704Y *) 0x1000112, v5);
                }
                ::func_ov002_02113628(this, (s32) v4);
                func_ov002_02113778();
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
    ::func_ov002_02113628(this, 0);
    func_ov002_02113778();
}

s32 CCommuTextPrimitive::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_20;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = (s32) a1 + v1;
    return mUnk_20;
}

void func_ov002_02113020(struct Unk0200cef8 *a0) {
    func_0200ce9c(&data_020ab4a0, a0);
}

// non-matching: regs
static inline s32 mul3038(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline void func_ov002_02113038_inline1(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}
static inline void func_ov002_02113038_inline2(s32 x, s32 y, s32 z) {
    reg_G3_MTX_SCALE = x;
    reg_G3_MTX_SCALE = y;
    reg_G3_MTX_SCALE = z;
}
void CCommuTextPrimitive::func_v3(IDrawableListener *a1) {
    CCommuTextPrimitive *a0 = this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_0c == 1) {
        v1 = a0->mUnk_10;
        if (v1 != 0) {
            MI_SendGXCommand(3, (const void *) v1, a0->mUnk_14);
        }
        if (a0->mUnk_1c != 0) {
            reg_G3_MTX_MODE = 3;
            reg_G3_MTX_IDENTITY = 0;
            reg_G3_MTX_MODE = 1;
            v2 = mul3038(a0->mUnk_2c << 0xc, a0->mUnk_30) >> 0xc;
            v6 = mul3038(a0->mUnk_2e << 0xc, a0->mUnk_34) >> 0xc;
            func_ov002_02113038_inline1(a0->mUnk_24, a0->mUnk_28 - 0x26, 0);
            func_ov002_02113038_inline1(-v2, -v6, 0);
            func_ov002_02113038_inline2(a0->mUnk_30, a0->mUnk_34, 0x1000);
            MI_SendGXCommand(3, (const void *) a0->mUnk_18, a0->mUnk_1c);
        }
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CCommuTextPrimitive::func_v7(s32 a1) {
    struct Unkov002_02112ea8C *v1;
    s32 v2;

    v1 = &mUnk_b8;
    v1->mUnk_02[v1->mUnk_01] = a1;
    v2 = v1->mUnk_01 + 1;
    v1->mUnk_01 = v2 % 0x10;
}

void CCommuTextPrimitive::func_v8(s32 a1, s32 a2) {
    mUnk_24 = a1;
    mUnk_28 = a2;
}

struct Unkov002_02113180Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CCommuTextPrimitive::func_ov002_02113180(struct Unkov002_02113180Z a1) {
    func_v8(a1.mUnk_00 >> 0xc, a1.mUnk_04 >> 0xc);
}

void CCommuTextPrimitive::func_ov002_021131b0(s32 *a1) {
    mUnk_10 = (s32) func_020010ec(0x40, 4);
    func_ov002_021131dc(a1);
}
