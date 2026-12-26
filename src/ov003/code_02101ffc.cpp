#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_0210eac0.h"
#include "code_0207178c.h"
#include "code_02071fe8.h"
#include "code_020727d4.h"
#include "fixed_vector_operations.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "matrix_4x3_basic_2.h"
#include "ov003/code_020feb94.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fx_vec.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021018e4.h"
#include "main/code_020646d4.h"
#include "main/code_02006ae4.h"
#include "main/code_0205341c.h"
#include "main/code_0205787c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02055f40.h"
#include "ov003/code_02104a44.h"
#include "main/code_02023108.h"
#include "ov003/code_021159bc.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"
#include "code_0207112c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "types.h"
#include "ov003/code_02114138.h"
#include "unk_virtuals.h"
#include "ov003/code_021011d4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02025fc4.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021122e0.h"
#include "main/code_02023f64.h"
#include "code_0208d024.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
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
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "code_02069274.h"
#include "registers.h"

struct Unkov003_021005ccY_2;

struct Unkov003_021005ccX_2 {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[3];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 mUnk_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ u8 mUnk_a4[0x30];
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unkov003_021005ccY_2 *mUnk_104;
    /* 108 */ u8 mUnk_108[0x4];
};

struct Unkov003_02100a38T {
    /* 000 */ s32 pad_00[71];
    /* 11c */ s32 mUnk_11c;
};

extern CSkyEnvEffectManage data_ov003_02126334;
extern CSkyEnemyObjectManage data_ov003_021263fc;
extern CSkyShotObjectManage data_ov003_02126420;
extern Unkov003_0211617c data_ov003_0212653c;

struct Unk020b617c_52;

typedef s32 (*FN)(...);

Unkov003_02102004::Unkov003_02102004() {}

Unkov003_02102004::~Unkov003_02102004() {}

void Unkov003_02102004::func_ov003_02102004(s32 a1) {
    if ((mUnk_00 & 1) == 0) {
        return;
    }
    if (++mUnk_50 >= mUnk_54) {
        mUnk_00 &= ~1;
        MIi_CpuCopy16(mUnk_08, mUnk_10, 0x20);
    } else {
        for (s32 i = 0; i < 0x10; i++) {
            union PaletteColor c2, c1, out;
            c2.raw = mUnk_30[i].raw;
            c1.raw = mUnk_08[i].raw;
            out.bits.r = mUnk_50 * (c1.bits.r - c2.bits.r) / mUnk_54 + c2.bits.r;
            out.bits.g = mUnk_50 * (c1.bits.g - c2.bits.g) / mUnk_54 + c2.bits.g;
            out.bits.b = mUnk_50 * (c1.bits.b - c2.bits.b) / mUnk_54 + c2.bits.b;
            out.raw &= 0x7fff;
            mUnk_10[i].raw = out.raw;
        }
    }
    func_ov003_02102248();
}

void Unkov003_02102004::func_ov003_02102180(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (mUnk_5c == a2) {
        return;
    }
    v1 = mUnk_00;
    if ((v1 & 1) == 0) {
        mUnk_00 = v1 | 1;
        MIi_CpuCopy16((void *) (mUnk_0c + (a1 << 5)), mUnk_30, 0x20);
    } else {
        MIi_CpuCopy16(mUnk_10, mUnk_30, 0x20);
    }
    mUnk_5c = a2;
    mUnk_08 = (union PaletteColor *) (mUnk_0c + (a2 << 5));
    mUnk_50 = 0;
    mUnk_54 = a3;
}

void Unkov003_02102004::func_ov003_021021f4(s32 a1, s32 a2) {
    mUnk_58 = 1;
    mUnk_00 = 0;
    mUnk_04 = a2 << 5;
    mUnk_0c = a1;
    mUnk_5c = a2;
}

struct Unkov003_02102218B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void Unkov003_02102004::func_ov003_02102218(Unkov003_02102218B *a1, s32 a2) {
    mUnk_58 = 0;
    mUnk_00 = 0;
    mUnk_04 = ((u16) a1->mUnk_04 * 0x8) + (a2 << 5);
    mUnk_0c = a1->mUnk_08;
    mUnk_5c = a2;
}

void Unkov003_02102004::func_ov003_02102248() {
    void *v2;

    v2 = mUnk_10;
    if (mUnk_58 == 1) {
        NNS_GfdRegisterNewVramTransferTask(0xf, mUnk_04, v2, 0x20);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(1, mUnk_04, v2, 0x20);
}

CSkyEnemyObject *func_ov003_0210227c(s32 a0) {
    return (CSkyEnemyObject *) (Unk02012e2cZ *) ((CActorManage *) data_ov003_02123148->mUnk_e58)
        ->func_02012e2c(a0 | 0x10000000);
}

s32 func_ov003_0210229c(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&gRandContext, v3);
    return v4;
}

s32 func_ov003_021022d4(UnkS32x7 *a0) {
    data_020b61b0.func_020224f0(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov003_021022f0(UnkS32x7 *a0) {
    ((UnkStruct_020b61b0 *) ((s32) (&data_020b61b0)))->func_02022538(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov003_0210230c(s32 *a0) {
    class UnkStruct_020b61b0 *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return v1->func_02022664(*a0);
}

s32 func_ov003_02102334(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CSkyColorFilter *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov003_02123148->mUnk_cfc;
    if (v4 != 0) {
        v4->func_ov003_02101e2c(v1, v2, v3, 0x10000);
    }
    return 0;
}

s32 func_ov003_02102370(void) {
    CSkyColorFilter *v1;

    v1 = &data_ov003_02123148->mUnk_cfc;
    if (v1 != 0) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov003_021023a4(UnkS32x7 *a0) {
    (data_ov003_02123148)->func_ov003_0210199c((void *) a0->mUnk_00);
    return 0;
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
