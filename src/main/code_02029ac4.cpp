#include "unk_plain_types.h"
#include "main/code_0202b3ec.h"
#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "code_02069b44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0202bfd0.h"
#include "code_0207178c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02023f64.h"
#include "ov002/code_020d6408.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

s32 _Znwm(...);

extern const u16 data_0209bca8[4];
const u16 data_0209bca8[4] = {1, 4, 8, 0xc};
const s32 data_0209bcb0[16] = {0, 6, 5, 4, 3, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0};

s32 func_02029ac4(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029a00E *v4;
    struct Unk02029a00E *v5;
    CTexture *v6;

    v1 = 1;
    if (a0->func_0202a34c(0, a1) == -1) {
        if ((v2 = a0->func_0202a34c(0, -1)) != -1) {
            data_020aa2d4->func_v0(a0, a1, 0, 0);
            DC_FlushAll();
            v4 = a0->mUnk_38;
            v4[v2].mUnk_00 = a1;
            v5 = &v4[v2];
            v6 = ::new CTexture;
            v5->mUnk_04 = v6;
            func_0200bbbc((struct Unk0200bbbcZ *) v6, (struct Unk0200bbbcY *) a0->mUnk_00.mUnk_18, 0);
            ((CTexture *) v5->mUnk_04)->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 0, 0, 0);
            a0->mUnk_00.func_02002150();
            if (((CTextureBase *) a0->mUnk_38[v2].mUnk_04)->mUnk_0c == 0) {
                func_0202a1d0(a0, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 func_02029c04(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    u32 v2;
    struct Unk02029a00E *v4;
    struct Unk02029a00E *v5;
    CTexture *v6;

    v1 = -1;
    if (a0->func_0202a34c(0, a1) == -1 && (v2 = a0->func_0202a34c(0, -1)) != v1) {
        v4 = a0->mUnk_38;
        v5 = &v4[v2];
        data_020aa2d4->func_v0(a0, a1, 0, 0);
        DC_FlushAll();
        v4[v2].mUnk_00 = a1;
        v6 = ::new CTexture;
        v5->mUnk_04 = v6;
        func_0200bbbc((struct Unk0200bbbcZ *) v6, (struct Unk0200bbbcY *) a0->mUnk_00.mUnk_18, 0);
        v6 = (CTexture *) v5->mUnk_04;
        v6->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029d1c(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = a0->func_0202a34c(v1, a1);
    if (v2 != -1) {
        if (GetVramTransferTotalSize() == 0) {
            a0->mUnk_00.func_02002150();
            if (((CTextureBase *) a0->mUnk_38[v2].mUnk_04)->mUnk_0c == 0) {
                func_0202a1d0(a0, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_02029d8c(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    CBinaryFileLoadManage *v3;
    struct Unk02029a00E *v4;
    struct Unk02029a00E *v5;
    struct Unkov002_02113460Y *v6;

    v1 = 1;
    if (a0->func_0202a34c(v1, a1) == -1) {
        v2 = a0->func_0202a34c(v1, -1);
        if (v2 != -1) {
            v3 = data_020aa2d4;
            v3->func_v0(&a0->mUnk_1c, a1, 0, 0);
            DC_FlushAll();
            v4 = a0->mUnk_100;
            v4[v2].mUnk_00 = a1;
            v5 = &v4[v2];
            v6 = (struct Unkov002_02113460Y *) operator new(0x18);
            if (v6 != 0) {
                v6->mUnk_00 = 0;
                v6->mUnk_04 = 0;
                v6->mUnk_08 = 0;
                v6->mUnk_0c = 0;
                v6->mUnk_10 = 0;
                v6->mUnk_12 = 0;
                v6->mUnk_14 = 0;
            }
            v5->mUnk_04 = v6;
            func_0200c710(v6, (struct Unkov002_02113460U *) a0->mUnk_1c.mUnk_18);
            func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab234.mUnk_0c, 0, 0, 0);
            a0->mUnk_1c.func_02002150();
            if (((struct Unkov002_02113460Y *) a0->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(a0, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 func_02029e9c(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029a00E *v3;
    CBinaryFileLoadManage *v4;
    struct Unk02029a00E *v5;
    struct Unkov002_02113460Y *v6;

    v1 = -1;
    if (a0->func_0202a34c(1, a1) == -1 && (v2 = a0->func_0202a34c(1, -1)) != v1) {
        v3 = a0->mUnk_100;
        v4 = data_020aa2d4;
        v5 = &v3[v2];
        v4->func_v0(&a0->mUnk_1c, a1, 0, 0);
        DC_FlushAll();
        v3[v2].mUnk_00 = a1;
        v6 = (struct Unkov002_02113460Y *) operator new(0x18);
        if (v6) {
            v6->mUnk_00 = 0;
            v6->mUnk_04 = 0;
            v6->mUnk_08 = 0;
            v6->mUnk_0c = 0;
            v6->mUnk_10 = 0;
            v6->mUnk_12 = 0;
            v6->mUnk_14 = 0;
        }
        v5->mUnk_04 = v6;
        func_0200c710(v6, (struct Unkov002_02113460U *) a0->mUnk_1c.mUnk_18);
        func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab234.mUnk_0c, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029f84(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = a0->func_0202a34c(1, a1);
    if (v2 != -1) {
        if (GetVramTransferTotalSize() == 0) {
            a0->mUnk_1c.func_02002150();
            if (((struct Unkov002_02113460Y *) a0->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(a0, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_02029ff4(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029a00E *v3;
    struct Unk02029a00E *v4;

    v1 = 1;
    if (a0->func_0202a34c(2, a1) == -1) {
        v2 = a0->func_0202a34c(2, -1);
        if (v2 != -1) {
            v3 = a0->mUnk_1c0;
            v3[v2].mUnk_00 = a1;
            v4 = &v3[v2];
            v4->mUnk_04 = new CBinaryFile;
            data_020aa2d4->func_v0(v4->mUnk_04, a1, 0, 0);
            DC_FlushAll();
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 func_0202a09c(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029a00E *v3;

    v1 = 1;
    if (a0->func_0202a34c(3, a1) == -1) {
        v2 = a0->func_0202a34c(3, -1);
        if (v2 != -1) {
            v3 = a0->mUnk_240;
            v3[v2].mUnk_00 = a1;
            v3 += v2;
            v3->mUnk_04 = func_0200e724((struct Unk0200e724Z *) &a0->mUnk_260, a1, 3, 5, 0, 0, 0, 0, 0, 0);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void func_0202a130(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;

    v1 = a0->func_0202a34c(0, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a1d0(a0, v1);
}

void func_0202a160(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;

    v1 = a0->func_0202a34c(1, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a23c(a0, v1);
}

void func_0202a190(UnkStruct_02029a00 *a0, s32 a1) {
    s32 v1;

    v1 = a0->func_0202a34c(2, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a290(a0, v1);
}

void func_0202a1c0(UnkStruct_02029a00 *a0, struct UnkS32x3 *a1) {
    func_0200e920((struct Unk0200e724Z *) &a0->mUnk_260, a1);
}

void func_0202a1d0(UnkStruct_02029a00 *a0, s32 a1) {
    struct Unk02029a00E *v1;
    struct Unk02029a00E *v2;
    u32 v3;

    v1 = a0->mUnk_38;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((CTextureBase *) v2->mUnk_04)->mUnk_0c;
    if (v3 != 0) {
        NNS_GfdDefaultFuncFreeTexVram(v3);
    }
    v2->mUnk_00 = -1;
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (CTextureBase *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a23c(UnkStruct_02029a00 *a0, s32 a1) {
    struct Unk02029a00E *v1;
    struct Unk02029a00E *v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_100;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((struct Unkov002_02113460Y *) v2->mUnk_04)->mUnk_04;
    if (v3 != 0) {
        NNS_GfdFreeLnkPlttVram(v3);
    }
    v2->mUnk_00 = -1;
    v4 = v2->mUnk_04;
    if (v4 == 0) {
        return;
    }
    FreeObject(v4);
    v2->mUnk_04 = 0;
}

void func_0202a290(UnkStruct_02029a00 *a0, s32 a1) {
    struct Unk02029a00E *v1;
    struct Unk02029a00E *v2;

    v1 = a0->mUnk_1c0;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    ((CBinaryFile *) v2->mUnk_04)->func_02002150();
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (CBinaryFileBase *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void UnkStruct_02029a00::func_0202a2e0(s32 a1) {
    struct Unk02029a00E *v1;
    struct Unk02029a00E *v2;

    v1 = mUnk_240;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    ::func_0202a1c0(this, (struct UnkS32x3 *) v2->mUnk_04);
}

struct Unk01ff8050B **func_0202a30c(UnkStruct_02029a00 *a0) {
    u32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_2ac;
    if (v1 < a0->mUnk_2ae) {
        v2 = a0->mUnk_2b0[v1];
        a0->mUnk_2ac = v1 + 1;
        return v2;
    }
    return (struct Unk01ff8050B **) a0->mUnk_298.func_02012934(0, 1);
}

s32 UnkStruct_02029a00::func_0202a34c(s32 a1, s32 a2) {
    s32 v3;
    s32 v2;
    struct Unk02029a00E *v1;

    switch (a1) {
        case 0:
            v1 = mUnk_38;
            v2 = 0x18;
            break;
        case 1:
            v1 = mUnk_100;
            v2 = 0x18;
            break;
        case 2:
            v1 = mUnk_1c0;
            v2 = 0x10;
            break;
        case 3:
            v1 = mUnk_240;
            v2 = 4;
            break;
    }
    v3 = 0;
    for (; v3 < v2;) {
        if (v1->mUnk_00 == a2) {
            break;
        }
        v3++;
        v1++;
    }
    if (v3 == v2) {
        v3 = -1;
    }
    return v3;
}

CEnvEffectFlyBoost::CEnvEffectFlyBoost() {}

void CEnvEffectFlyBoost::func_v27(s32 a1) {
    mUnk_e8 = a1;
    func_v6();
}

extern const u16 data_0209bca8[];

void CEnvEffectFlyBoost::func_v6() {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202a830 *v6;
    s32 v5;
    s32 v4;
    struct Unk0202a830 *v7;

    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
    mUnk_f4 = 0x100;
    mUnk_f8 = 0xc0;
    mUnk_fe = 0x46;
    mUnk_ec = 0x30;
    mUnk_58 = mUnk_ec;
    mUnk_104 = (struct Unk0202a830 *) func_020010ec(mUnk_ec << 4, 4);
    mUnk_108 = (struct Unk0202a830W *) func_020010ec(mUnk_ec * 0x12, 4);
    mUnk_100 = 0xffff / mUnk_ec;
    for (v1 = 0; v1 < mUnk_ec; v1++) {
        mUnk_104[v1].mUnk_00 = 0;
        mUnk_104[v1].mUnk_01 = 0;
        mUnk_104[v1].mUnk_0a = data_0209bca8[v1 % 4];
        mUnk_104[v1].mUnk_08 = 0x80;
        mUnk_104[v1].mUnk_04 = mUnk_fe;
    }
    v4 = 0;
    v5 = MATH_Rand16_i(&gRandContext, 0xc);
    while (v4 < mUnk_ec) {
        v6 = mUnk_104;
        v7 = &v6[v4];
        func_0202a97c(v4);
        v7->mUnk_02 = v5 % 0xc;
        v7->mUnk_0c = 0x10;
        v6[v4].mUnk_00 = 8;
        v5++;
        v4++;
    }
    mUnk_a8.mUnk_00 = 0;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_14 = 0x10;
    mUnk_a8.mUnk_08 = 3;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = 0x1f;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(&mUnk_a8);
    func_02029290(1);
    mUnk_04 = 0x806;
    mUnk_74 = 0xb4;
}

void CEnvEffectFlyBoost::func_v9() {
    struct Unk0202a830 *v1;
    struct Unk0202a830W *v2;

    CEnvEffectBase::func_v9();
    v1 = mUnk_104;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_104 = 0;
    }
    v2 = mUnk_108;
    if (v2 != 0) {
        FreeObject(v2);
        mUnk_108 = 0;
    }
    mUnk_70 = 0;
}

extern const s32 data_0209bcb0[];

void CEnvEffectFlyBoost::func_v8(u32 a1) {
    struct Unk0202a830 *v2;
    s32 v3;
    u32 v4;

    if (mUnk_10 == 0) {
        func_v20();
    }
    s32 v1 = 0;
    mUnk_f0 = v1;
    v2 = mUnk_104;
    if (mUnk_ec > 0) {
        do {
            v3 = v2->mUnk_02;
            if (v3 != 0) {
                v2->mUnk_02 = v3 - 1;
            } else {
                v4 = v2->mUnk_00;
                if (v4 > 7) {
                    if (mUnk_74 >= 0xc) {
                        func_0202a97c(v1);
                    }
                } else {
                    v2->mUnk_04 = v2->mUnk_04 + data_0209bcb0[v4];
                    func_0202a830(v2, &mUnk_108[mUnk_f0]);
                    v2->mUnk_00 = v2->mUnk_00 + 1;
                }
            }
            v1++;
            v2++;
        } while (v1 < mUnk_ec);
    }
    mUnk_70 = mUnk_70 + 1;
}

typedef s32 (*FN)(...);

extern const struct Unk0202a830V data_0209bcf0[12];
const struct Unk0202a830V data_0209bcf0[12] = {{{0, -288, 0x120}}, {{0, -256, 0x100}}, {{0, -224, 0xe0}},
                                               {{0, -192, 0xc0}},  {{0, -224, 0xe0}},  {{0, -192, 0xc0}},
                                               {{0, -160, 0xa0}},  {{0, -128, 0x80}},  {{0, -512, 0x200}},
                                               {{0, -480, 0x1e0}}, {{0, -384, 0x180}}, {{0, -352, 0x160}}};

static inline u32 func_0202a70c_pack_inline(s32 x, s32 y) {
    return ((u16) (s16) x) | ((u32) (y << 16) >> 16 << 16);
}

void CEnvEffectFlyBoost::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    s32 v5;
    IDrawableListener *v9;

    v1 = p1;
    if (mUnk_1c != 0 && mUnk_108 && mUnk_f0 != 0) {
        for (v5 = 0; v5 < mUnk_f0; v5++) {
            struct Unk0202a830W *v8 = &mUnk_108[v5];
            mUnk_a8.mUnk_18 = v8->mUnk_0e;
            func_020292c4(&mUnk_a8);
            DC_FlushRange(mUnk_1c, mUnk_24);
            MI_SendGXCommand(3, mUnk_1c, mUnk_24);
            G3_Begin(0);
            reg_G3_VTX_16 = func_0202a70c_pack_inline(v8->mUnk_00[0].mUnk_00, v8->mUnk_00[0].mUnk_02);
            reg_G3_VTX_16 = 0;
            reg_G3_VTX_XY = func_0202a70c_pack_inline(v8->mUnk_00[1].mUnk_00, v8->mUnk_00[1].mUnk_02);
            reg_G3_VTX_XY = func_0202a70c_pack_inline(v8->mUnk_00[2].mUnk_00, v8->mUnk_00[2].mUnk_02);
            G3_End();
        }
    }
    v9 = v1;
    if (!v9) {
        return;
    }
    v9->func_v0();
}

extern const struct Unk0202a830V data_0209bcf0[12];

void CEnvEffectFlyBoost::func_0202a830(struct Unk0202a830 *a1, struct Unk0202a830W *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1->mUnk_04;
    v2 = 0;
    do {
        v3 = (u16) (a1->mUnk_06 + data_0209bcf0[(u32) a1->mUnk_00 >> 1].mUnk_00[v2]) >> 4 << 1;
        v4 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_02[v3];
        v5 = v1 << 0xc;
        a2->mUnk_00[v2].mUnk_00 = ((s32) (((s64) v4 * v5 + 0x800) >> 12) >> 0xc) + 0x80;
        v6 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_00[v3];
        v7 = v1 - 0x18 << 0xc;
        a2->mUnk_00[v2].mUnk_02 = ((s32) (((s64) v6 * v7 + 0x800) >> 12) >> 0xc) + 0x60;
        a2->mUnk_10 = a1->mUnk_0e;
        a2->mUnk_0c = a1->mUnk_0c;
        a2->mUnk_0e = a1->mUnk_0a;
        if (v2 == 0) {
            v1 += a1->mUnk_08;
        }
        v2++;
    } while (v2 < 3);
    mUnk_f0 = mUnk_f0 + 1;
}

void CEnvEffectFlyBoost::func_v19() {
    s32 v1;

    mUnk_74 = 0xb4;
    CEnvEffectBase::func_v18(1, -1);
    v1 = 0;
    if (mUnk_ec <= 0) {
        return;
    }
    do {
        func_0202a97c(v1);
        v1++;
    } while (v1 < mUnk_ec);
}

void CEnvEffectFlyBoost::func_v20() {
    mUnk_74 = 0;
}

void CEnvEffectFlyBoost::func_0202a97c(s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0202a830 *v2;
    struct Unk0202a830 *v3;
    u16 v4;
    u32 v5;
    s32 v6;

    v2 = mUnk_104;
    v1 = MATH_Rand16_i(&gRandContext, 0xc);
    v3 = &v2[a1];
    v3->mUnk_02 = v1 + 4;
    v2[a1].mUnk_00 = 0;
    v3->mUnk_04 = mUnk_fe;
    v3->mUnk_06 = mUnk_100 * a1;
    v3->mUnk_06 = v3->mUnk_06 + MATH_Rand16_i2(&gRandContext, mUnk_100);
    v3->mUnk_06 = v3->mUnk_06;
    v3->mUnk_0e = 0x7fff;
}

s32 CEnvEffectFlyBoost::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectFlyBoost::func_v4() {
    return mUnk_e8;
}

CEnvEffectFlyBoost::~CEnvEffectFlyBoost() {}
