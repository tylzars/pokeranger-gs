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

CSkyColorFilter::CSkyColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = -0x80000001;
}

void CSkyColorFilter::func_ov003_02101e2c(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_24 = 0;
    mUnk_20 = a3;
    mUnk_18 = a1 << 0xc;
    mUnk_1c = a2 << 0xc;
    mUnk_04 = a4;
    mUnk_0c = (mUnk_0c | 1) & ~2;
}

void CSkyColorFilter::func_ov003_02101e64(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_0c & 1) == 0) {
        return;
    }
    v1 = mUnk_20;
    if (v1 != 0) {
        v2 = mUnk_18;
        mUnk_14 = v2 + mUnk_24 * (mUnk_1c - v2) / v1;
    }
    v3 = mUnk_24 + a1;
    mUnk_24 = v3;
    if (v3 < mUnk_20) {
        return;
    }
    mUnk_24 = 0;
    mUnk_20 = 0;
    mUnk_14 = mUnk_1c;
    mUnk_0c = mUnk_0c | 2;
    if (mUnk_14 <= 0) {
        mUnk_0c = mUnk_0c & ~1;
    }
}

void CSkyColorFilter::func_ov003_02101ef8() {
    if ((mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) this);
}

s32 CSkyColorFilter::func_v2(s32 a1, UnkS32x2 *a2) {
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

struct Unkov003_02102218B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};
