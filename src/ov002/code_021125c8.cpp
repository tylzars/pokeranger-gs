#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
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

s32 data_ov002_0212cc64[2];

void CCommuFieldAuthoringEventState::func_v0(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    s32 v2;

    mUnk_50 = a1->mUnk_21ac;
    mUnk_48 = 1;
    a1->mUnk_1f64 = 0xcb2cf;
    func_02065940((struct Unk02065940 *) mUnk_58, (u8 *) mUnk_7c, 0x80);
    func_02010a04((CSkyCapturePokemon *) a1->func_v11(-1), 1, 0);
    mUnk_54 = 0;
    v2 = (data_020b99f8->vfunc_74() & 0xff) * 0x224;
    ((u8 *) &data_020b8a92)[v2] &= 0x7f;
    ((u8 *) &data_020b8a92)[v2] |= 0x80;
}

static inline BOOL func_ov002_02112670_inline(u8 a) {
    return (data_020b8a92[a].mUnk_00 & 0x80) ? TRUE : FALSE;
}

static inline void func_ov002_02112670_inline2(u8 a) {
    data_020b8a92[a].mUnk_00 &= 0x7f;
}

void CCommuFieldAuthoringEventState::Proc(CFieldContext *a1, s32 a2) {
    CCommuContext *b = (CCommuContext *) a1;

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
                (&b->mUnk_b0)
                    ->func_ov002_020d3bb0(*(const struct Unk020031ac *) ((struct Unkov002_020d3bb0B *) &d),
                                          (s32) 0x4000);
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
            struct Unk02021700B *e = func_02021700((struct Unk02021700 *) &b->mUnk_56a0);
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
            struct Unk02021700B *e = func_02021700((struct Unk02021700 *) &b->mUnk_2000);
            if (e != NULL) {
                func_020667e0(mUnk_58, e, (void *) "sToCapture");
            }
            mUnk_50 = 0;
            mUnk_48 = 5;
            break;
        }
    }
}

void CCommuFieldAuthoringEventState::func_v3() {}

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

void CCommuFieldAuthoringEventState::func_v4(CFieldContext *param_1) {
    struct Unkov002_02112b80 *a1 = (struct Unkov002_02112b80 *) param_1;
    func_02012ae0((struct Unk02012ae0_8 *) &data_ov002_02126138);
    func_0200e978(&a1->mUnk_1ea4);
    func_02010a04((CSkyCapturePokemon *) ((CFieldContext *) a1)->func_v11(-1), 0, 0);
}

CCommuFieldAuthoringEventState::~CCommuFieldAuthoringEventState() {}

struct Unk02008fb8B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

extern const u8 data_ov002_0211fbc4[5];

struct Unkov002_02112ea8B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02113180Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};
