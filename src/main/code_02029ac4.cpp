#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "linked_palette_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202d984.h"
#include "main/code_0202bfd0.h"
#include "code_0207178c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02023f64.h"
#include "ov002/code_020d6408.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "g3_inlines.h"

s32 _Znwm(...);

const u16 data_0209bca8[4] = {1, 4, 8, 0xc};
const s32 data_0209bcb0[16] = {0, 6, 5, 4, 3, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0};

s32 func_02029ac4(void *a0, s32 a1) {
    struct Unk0202a34c *v3;
    s32 v1;
    s32 v2;
    struct Unk0202a34cB *v4;
    struct Unk0202a34cB *v5;
    CTexture *v6;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1) == -1) {
        if ((v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, -1)) != -1) {
            data_020aa2d4->func_v0((void *) a0, a1, 0, 0);
            DC_FlushAll();
            v4 = v3->mUnk_38;
            v4[v2].mUnk_00 = a1;
            v5 = &v4[v2];
            v6 = ::new CTexture;
            v5->mUnk_04 = v6;
            func_0200bbbc((struct Unk0200bbbcZ *) v6, v3->mUnk_18, 0);
            ((CTexture *) v5->mUnk_04)->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 0, 0, 0);
            func_02002150(&v3->mUnk_00);
            if (((CTextureBase *) v3->mUnk_38[v2].mUnk_04)->mUnk_0c == 0) {
                func_0202a1d0(v3, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02029c04W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unk0200bbbcY *mUnk_18;
    /* 1c */ s32 pad_1c[7];
    /* 38 */ struct Unk0202a34cB mUnk_38;
};

s32 func_02029c04(struct Unk02029c04W *a0, s32 a1) {
    s32 v1;
    u32 v2;
    struct Unk0202a34cB *v4;
    struct Unk0202a34cB *v5;
    CTexture *v6;

    v1 = -1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1) == -1 &&
        (v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, -1)) != v1) {
        v4 = &a0->mUnk_38;
        v5 = &v4[v2];
        data_020aa2d4->func_v0(a0, a1, 0, 0);
        DC_FlushAll();
        v4[v2].mUnk_00 = a1;
        v6 = ::new CTexture;
        v5->mUnk_04 = v6;
        func_0200bbbc((struct Unk0200bbbcZ *) v6, a0->mUnk_18, 0);
        v6 = (CTexture *) v5->mUnk_04;
        v6->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029d1c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34c *v3;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c_2 *) v3, v1, a1);
    if (v2 != -1) {
        if (func_0206933c() == 0) {
            func_02002150(&v3->mUnk_00);
            if (((CTextureBase *) v3->mUnk_38[v2].mUnk_04)->mUnk_0c == 0) {
                func_0202a1d0(v3, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_02029d8c(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    CBinaryFileLoadManage *v3;
    struct Unk0202a34cB *v4;
    struct Unk0202a34cB *v5;
    struct Unkov002_02113460Y *v6;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, v1, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, v1, -1);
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
            func_0200c710(v6, a0->mUnk_34);
            func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab234.mUnk_0c, 0, 0, 0);
            func_02002150(&a0->mUnk_1c);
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

struct Unk02029e9cX {
    /* 000 */ s32 pad_00[7];
    /* 01c */ u8 mUnk_1c[0x18];
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 pad_38[50];
    /* 100 */ struct Unk0202a34cB mUnk_100;
};

s32 func_02029e9c(struct Unk02029e9cX *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34cB *v3;
    CBinaryFileLoadManage *v4;
    struct Unk0202a34cB *v5;
    struct Unkov002_02113460Y *v6;

    v1 = -1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 1, a1) == -1 &&
        (v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 1, -1)) != v1) {
        v3 = &a0->mUnk_100;
        v4 = data_020aa2d4;
        v5 = &v3[v2];
        v4->func_v0(a0->mUnk_1c, a1, 0, 0);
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
        func_0200c710(v6, (struct Unkov002_02113460U *) a0->mUnk_34);
        func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab234.mUnk_0c, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029f84(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34c *v3;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c_2 *) v3, 1, a1);
    if (v2 != -1) {
        if (func_0206933c() == 0) {
            func_02002150(&v3->mUnk_1c);
            if (((struct Unkov002_02113460Y *) v3->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(v3, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

struct Unk02029ff4Y {
    /* 000 */ s32 pad_00[112];
    /* 1c0 */ struct Unk0202a34cB mUnk_1c0;
};

s32 func_02029ff4(struct Unk02029ff4Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34cB *v3;
    struct Unk0202a34cB *v4;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 2, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 2, -1);
        if (v2 != -1) {
            v3 = &a0->mUnk_1c0;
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

s32 func_0202a09c(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34cB *v3;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 3, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 3, -1);
        if (v2 != -1) {
            v3 = a0->mUnk_240;
            v3[v2].mUnk_00 = a1;
            v3 += v2;
            v3->mUnk_04 = func_0200e724(&a0->mUnk_260, a1, 3, 5, 0, 0, 0, 0, 0, 0);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void func_0202a130(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a1d0(a0, v1);
}

void func_0202a160(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 1, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a23c(a0, v1);
}

void func_0202a190(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 2, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a290(a0, v1);
}

void func_0202a1c0(struct Unk0202a34c *a0, struct Unk0200e61cZ *a1) {
    func_0200e920(&a0->mUnk_260, a1);
}

void func_0202a1d0(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;
    u32 v3;

    v1 = a0->mUnk_38;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((CTextureBase *) v2->mUnk_04)->mUnk_0c;
    if (v3 != 0) {
        data_020a9804(v3);
    }
    v2->mUnk_00 = -1;
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (CTextureBase *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a23c(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;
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
    func_0200119c(v4);
    v2->mUnk_04 = 0;
}

void func_0202a290(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;

    v1 = a0->mUnk_1c0;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    func_02002150((struct Unk02002150Z *) v2->mUnk_04);
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (CBinaryFileBase *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a2e0(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;

    v1 = a0->mUnk_240;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    func_0202a1c0(a0, (struct Unk0200e61cZ *) v2->mUnk_04);
}

struct Unk01ff8050B **func_0202a30c(struct Unk0202a30cZ *a0) {
    u32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_2ac;
    if (v1 < a0->mUnk_2ae) {
        v2 = a0->mUnk_2b0[v1];
        a0->mUnk_2ac = v1 + 1;
        return v2;
    }
    return (struct Unk01ff8050B **) func_02012934((struct Unk02012934B *) a0->mUnk_298, 0, 1);
}

struct Unk0202a34cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a34c_2 {
    /* 000 */ u8 pad_00[0x38];
    /* 038 */ struct Unk0202a34cB_2 mUnk_38;
    /* 040 */ u8 pad_40[0xc0];
    /* 100 */ struct Unk0202a34cB_2 mUnk_100;
    /* 108 */ u8 pad_108[0xb8];
    /* 1c0 */ struct Unk0202a34cB_2 mUnk_1c0;
    /* 1c8 */ u8 pad_1c8[0x78];
    /* 240 */ struct Unk0202a34cB_2 mUnk_240;
};

s32 func_0202a34c(struct Unk0202a34c_2 *a0, s32 a1, s32 a2) {
    s32 v3;
    s32 v2;
    struct Unk0202a34cB_2 *v1;

    switch (a1) {
        case 0:
            v1 = &a0->mUnk_38;
            v2 = 0x18;
            break;
        case 1:
            v1 = &a0->mUnk_100;
            v2 = 0x18;
            break;
        case 2:
            v1 = &a0->mUnk_1c0;
            v2 = 0x10;
            break;
        case 3:
            v1 = &a0->mUnk_240;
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

// non-matching: regs
void func_0202a400(CEnvEffectFlyBoost *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202a830 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    struct Unk0202a830 *v6;
    struct Unk0202a830 *v7;

    a0->CEnvEffectBase::func_v6();
    a0->mUnk_78 = 0;
    a0->mUnk_f4 = 0x100;
    a0->mUnk_f8 = 0xc0;
    a0->mUnk_fe = 0x46;
    a0->mUnk_ec = 0x30;
    a0->mUnk_58 = 0x30;
    a0->mUnk_104 = (struct Unk0202a830 *) func_020010ec(a0->mUnk_ec << 4, 4);
    a0->mUnk_108 = (struct Unk0202a830W *) func_020010ec(a0->mUnk_ec * 0x12, 4);
    a0->mUnk_100 = 0xffff / a0->mUnk_ec;
    v1 = 0;
    while (v1 < a0->mUnk_ec) {
        a0->mUnk_104[v1].mUnk_00 = 0;
        a0->mUnk_104[v1].mUnk_01 = 0;
        a0->mUnk_104[v1].mUnk_0a = data_0209bca8[v1 % 4];
        a0->mUnk_104[v1].mUnk_08 = 0x80;
        v2 = &a0->mUnk_104[v1];
        v1++;
        v2->mUnk_04 = a0->mUnk_fe;
    }
    v3 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v3;
    v4 = 0;
    v5 = (u16) ((u32) ((v3 >> 0x10) * 0xc) >> 0x10);
    while (v4 < a0->mUnk_ec) {
        v6 = a0->mUnk_104;
        v7 = &v6[v4];
        func_0202a97c(a0, v4);
        v7->mUnk_02 = v5 % 0xc;
        v7->mUnk_0c = 0x10;
        v6[v4].mUnk_00 = 8;
        v5++;
        v4++;
    }
    a0->mUnk_a8.mUnk_00 = 0;
    a0->mUnk_a8.mUnk_04 = 0;
    a0->mUnk_a8.mUnk_14 = 0x10;
    a0->mUnk_a8.mUnk_08 = 3;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = 0x1f;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = 0x7fff;
    a0->func_02029298(&a0->mUnk_a8);
    a0->func_02029290(1);
    a0->mUnk_04 = 0x806;
    a0->mUnk_74 = 0xb4;
}

void CEnvEffectFlyBoost::func_v9() {
    struct Unk0202a830 *v1;
    struct Unk0202a830W *v2;

    CEnvEffectBase::func_v9();
    v1 = mUnk_104;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_104 = 0;
    }
    v2 = mUnk_108;
    if (v2 != 0) {
        func_0200119c(v2);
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
                        ::func_0202a97c(this, v1);
                    }
                } else {
                    v2->mUnk_04 = v2->mUnk_04 + data_0209bcb0[v4];
                    func_0202a830(this, v2, &mUnk_108[mUnk_f0]);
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

const struct Unk0202a830V data_0209bcf0[12] = {{{0, -288, 0x120}}, {{0, -256, 0x100}}, {{0, -224, 0xe0}},
                                               {{0, -192, 0xc0}},  {{0, -224, 0xe0}},  {{0, -192, 0xc0}},
                                               {{0, -160, 0xa0}},  {{0, -128, 0x80}},  {{0, -512, 0x200}},
                                               {{0, -480, 0x1e0}}, {{0, -384, 0x180}}, {{0, -352, 0x160}}};

const struct Unk0209bdb8 data_0209bdb8[3] = {
    {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}};
const struct Unk0209bdd8 data_0209bdd8[3] = {{0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                             {0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                             {0x33, 0x33, 0x14, 0xcc, 0x1200, 0, 0x1400, 0, 0x14, 0xcc}};

const u8 data_0209bd80[1] = {2};
const u8 data_0209bd81[1] = {0x18};
const u8 data_0209bd82[1] = {0};
const u8 data_0209bd83[1] = {0};
const u8 data_0209bd84[16] = {0, 0x10, 0, 0, 0, 0x10, 0, 0, 0, 0x10, 0, 0, 0x99, 3, 0, 0};
const u8 data_0209bd94[16] = {0xcd, 0xff, 0xff, 0xff, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0209bda4[4] = {0, 0xe, 0, 0};
const u8 data_0209bda8[4] = {0, 0xe, 0, 0};
const u8 data_0209bdac[4] = {0, 0xe, 0, 0};
const u8 data_0209bdb0[4] = {0x33, 0, 0, 0};
const u8 data_0209bdb4[4] = {5, 0, 0, 0};

static inline u32 func_0202a70c_pack_inline(s32 x, s32 y) {
    return ((u16) (s16) x) | ((u32) (y << 16) >> 16 << 16);
}

void CEnvEffectFlyBoost::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    FN **p1 = (FN **) a1;
    FN **v1 __attribute__((aligned(4)));
    s32 v5;
    FN **v9;

    v1 = p1;
    if (mUnk_1c != 0 && mUnk_108 && mUnk_f0 != 0) {
        for (v5 = 0; v5 < mUnk_f0; v5++) {
            struct Unk0202a830W *v8 = &mUnk_108[v5];
            mUnk_a8.mUnk_18 = v8->mUnk_0e;
            func_020292c4((struct Unk020292c4 *) this, (struct Unk02029298B_15 *) &mUnk_a8);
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
    ((IDrawableListener *) v9)->func_v0();
}

struct Unk0202a830U {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

extern const struct Unk0202a830V data_0209bcf0[12];

void func_0202a830(CEnvEffectFlyBoost *a0, struct Unk0202a830 *a1, struct Unk0202a830W *a2) {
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
        v4 = (*(struct Unk0202a830U *) &FX_SinCosTable_).mUnk_02[v3];
        v5 = v1 << 0xc;
        a2->mUnk_00[v2].mUnk_00 = ((s32) (((s64) v4 * v5 + 0x800) >> 12) >> 0xc) + 0x80;
        v6 = (*(struct Unk0202a830U *) &FX_SinCosTable_).mUnk_00[v3];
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
    a0->mUnk_f0 = a0->mUnk_f0 + 1;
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

void func_0202a97c(CEnvEffectFlyBoost *a0, s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0202a830 *v2;
    struct Unk0202a830 *v3;
    u16 v4;
    u32 v5;
    s32 v6;

    v2 = a0->mUnk_104;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v3 = &v2[a1];
    v3->mUnk_02 = (u16) ((u32) ((v1 >> 0x10) * 0xc) >> 0x10) + 4;
    v2[a1].mUnk_00 = 0;
    v3->mUnk_04 = a0->mUnk_fe;
    v3->mUnk_06 = a0->mUnk_100 * a1;
    v3->mUnk_06 = v3->mUnk_06 + MATH_Rand16_i2(&data_020c20bc, a0->mUnk_100);
    v3->mUnk_06 = v3->mUnk_06;
    v3->mUnk_0e = 0x7fff;
}

s32 CEnvEffectFlyBoost::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectFlyBoost::func_v4() {
    return mUnk_e8;
}

CEnvEffectFlyBoost::~CEnvEffectFlyBoost() {}

// non-matching: sched
CEnvEffectStorm::CEnvEffectStorm() {
    mUnk_218 = mUnk_220 = mUnk_22c = 0;
    mUnk_228 = 0;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_e8 = 0;
    mUnk_8c = 0;
    mUnk_88 = 0;
}

void CEnvEffectStorm::func_v6() {
    s32 v1 __attribute__((aligned(4)));

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_70 = v1;
    mUnk_80 = v1;
    mUnk_84 = v1;
    mUnk_114 = v1;
    mUnk_f8 = v1;
    do {
        mUnk_118[v1] = 0;
        v1++;
    } while (v1 < 0x40);
}

void func_0202ab18(struct Unk02029298 *a0, struct Unk0202ab18 *a1) {
    a1->mUnk_08 = 0;
    a1->mUnk_24 = 1;
    a1->mUnk_28 = 0;
    a1->mUnk_2c = 0;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_04 = 0;
    func_0202b130(a0, 0, &a1->mUnk_3c, 1);
    func_0202b204(a0, 0, a1->mUnk_7c);
}

struct Unk0202ab78Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unk0202ab78X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_0202ab78(CEnvEffectStorm *a0, struct Unk0202ab18 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk0202ab78Y sp3c;
    struct Unk0202ab78X sp30;
    u8 sp0[48];

    v1 = a1->mUnk_18;
    v2 = a1->mUnk_14 >> 4 << 1;
    v3 = ((s16 *) &FX_SinCosTable_)[v2];
    sp30.mUnk_00 = (s32) (((s64) v1 * v3 + 0x800) >> 12) + 0x80000;
    sp30.mUnk_04 = 0;
    sp30.mUnk_08 = (s32) (((s64) v1 * (((s16 *) &FX_SinCosTable_)[v2 + 1]) + 0x800) >> 12) + 0x58000;
    MTX_Identity43_(sp0);
    MTX_RotX43_(sp0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43((const Vec3 *) &sp30, (const MtxFx43 *) sp0, (Vec3 *) &sp3c);
    a1->mUnk_1c = sp3c.mUnk_00 >> 0xc;
    a1->mUnk_20 = sp3c.mUnk_08 >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

struct Unk0202ac50B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ struct Unk020292c4B *mUnk_2c;
    /* 30 */ struct Unk020292c4C *mUnk_30;
};

// non-matching: size, frame
void func_0202ac50(CEnvEffectStorm *a0, struct Unk0202ac50B *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk020292c4B *v3;
    struct Unk020292c4C *v4;
    struct Unk0202ac50D *v5;
    struct Unk0202ac50D *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0202ab18 *v12;
    u16 v13;
    s32 v14;
    s32 v15;
    struct Unk0202ab18 *v16;
    struct Unk020293ecB spc;

    v1 = a1->mUnk_18;
    a0->func_02029678(a1->mUnk_08, a1->mUnk_0c, a1->mUnk_14, v1, 0);
    v2 = a1->mUnk_1c != 0;
    a0->mUnk_f8 = v2;
    v3 = a1->mUnk_2c;
    v4 = a1->mUnk_30;
    a0->mUnk_a0 = v3;
    a0->mUnk_a4 = v4;
    a0->mUnk_80 = 8 << v3->mUnk_20;
    a0->mUnk_84 = 8 << v3->mUnk_24;
    a0->mUnk_58 = 2;
    a0->mUnk_a8.mUnk_00 = a0->mUnk_a0;
    a0->mUnk_a8.mUnk_04 = a0->mUnk_a4;
    a0->mUnk_a8.mUnk_14 = a1->mUnk_20 + 0x10;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = 0;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = 0x7fff;
    a0->func_02029298(&a0->mUnk_a8);
    spc.mUnk_02 = 2;
    spc.mUnk_00 = 0;
    spc.mUnk_0a = 0;
    spc.mUnk_08 = 0;
    spc.mUnk_14 = 0;
    spc.mUnk_18 = 0;
    spc.mUnk_04 = 0x70;
    spc.mUnk_0c = a0->mUnk_90;
    spc.mUnk_0e = a0->mUnk_90;
    spc.mUnk_10 = a0->mUnk_80;
    spc.mUnk_12 = a0->mUnk_84;
    func_020293ec((struct Unk02029290 *) a0, &spc, 0);
    a0->mUnk_108 = 4;
    a0->mUnk_10c = 8;
    v5 = (struct Unk0202ac50D *) func_020010ec(a0->mUnk_108 * 0x4c8, 4);
    v6 = v5;
    a0->mUnk_110 = v5;
    for (v7 = 0; v7 < a0->mUnk_108; v7++) {
        v8 = 0;
        v6->mUnk_00 = v8;
        v9 = v7;
        v6->mUnk_06 = a0->mUnk_10c;
        v6->mUnk_02 = v9 << 2;
        v10 = v7;
        v11 = v10 % 2;
        v12 = v6->mUnk_08;
        v13 = v10 + 1 << 7;
        v14 = v10 * 0xc + 0x20 << 0xc;
        v15 = v7 & 1;
        while (v8 < a0->mUnk_10c) {
            func_0202ab18((struct Unk02029298 *) a0, &v12[v8]);
            v16 = &v6->mUnk_08[v8];
            v16->mUnk_14 = 0xffff / a0->mUnk_10c * v8 + (v11 << 0xa);
            v16->mUnk_16 = v13;
            v16->mUnk_18 = v14;
            if (v15 != 0) {
                v16->mUnk_16 = ~v16->mUnk_16;
            }
            func_0202ab78(a0, &v12[v8]);
            v8++;
        }
        v6++;
    }
    a0->func_v5(0xf0);
    func_0202b048((struct Unk0202b048 *) a0);
    a0->mUnk_fc = 0;
}

void CEnvEffectStorm::func_v9() {
    struct Unk0202ac50D *v1;

    CEnvEffectBase::func_v18(0, -1);
    CEnvEffectBase::func_v9();
    v1 = mUnk_110;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_110 = 0;
    }
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectStorm::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_fc == 0) {
        mUnk_fc = 1;
        mUnk_74 = 0x12c;
        return;
    }
    v1 = mUnk_74;
    if (v1 % 0x3c == 0x1e) {
        func_02023648(&data_020b6468, 0xff);
    }
    v2 = mUnk_74;
    if (v2 % 0x3c == 0x3b) {
        func_02023648(&data_020b6468, 0x101);
    }
    v3 = mUnk_74;
    if (v3 % 0x14 == 0x13) {
        func_02023648(&data_020b6468, 0x100);
    }
    v4 = mUnk_74;
    if (v4 != 0) {
        mUnk_74 = v4 - 1;
        return;
    }
    func_v9();
    mUnk_0c = 1;
}

void CEnvEffectStorm::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    FN **p1 = (FN **) a1;
    if (!p1) {
        return;
    }
    ((IDrawableListener *) p1)->func_v0();
}

#pragma opt_strength_reduction off
void func_0202b048(struct Unk0202b048 *a0) {
    s32 v2;
    s32 v3;
    s32 i;
    s32 v1;

    i = 0;
    v1 = 0;
    v2 = 0x80000;
    v3 = 0x40000;
    for (; i < 48; i++) {
        s32 v6 = FX_SinCosTable_[v1 * 2];
        s32 v7 = FX_SinCosTable_[v1 * 2 + 1];
        s32 v4;
        s32 v5;
        if (i % 2 == 0) {
            v4 = MUL_FIXED12_ROUNDED(v2, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v2, v7) >> 12;
        } else {
            v4 = MUL_FIXED12_ROUNDED(v3, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v3, v7) >> 12;
        }
        a0->mUnk_234[i].mUnk_00 = v4;
        a0->mUnk_234[i].mUnk_02 = v5;
        if (i % 2 == 1) {
            v1 += 0x88;
            if (i % 4 == 3) {
                v2 -= 0x1800;
                v3 -= 0x1800;
            }
        }
    }
}
#pragma opt_strength_reduction reset

void CEnvEffectStorm::func_v19() {}

void CEnvEffectStorm::func_v20() {
    mUnk_100 = 2;
    mUnk_74 = 0x3c;
}

extern const u8 data_0209bd80[];
extern const u8 data_0209bd81[];
extern const u8 data_0209bd82[];
extern const u8 data_0209bd83[];
extern const u8 data_0209bd84[];
extern const u8 data_0209bd94[];
extern const u8 data_0209bda4[];
extern const u8 data_0209bda8[];
extern const u8 data_0209bdac[];
extern const u8 data_0209bdb0[];
extern const u8 data_0209bdb4[];

struct Unk0202b130Word {
    s32 mUnk_00;
    s32 pad_04[4];
};

struct Unk0202b130Byte {
    u8 mUnk_00;
    u8 pad_01[3];
};

struct Unk0202b130Out {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

void func_0202b130(struct Unk02029298 *a0, s32 a1, struct Unk0202b130 *a2, s32 a3) {
    struct Unk0202b130Out *o = (struct Unk0202b130Out *) a2;
    u8 v1 = ((struct Unk0202b130Byte *) data_0209bd80)[a1].mUnk_00;
    u8 v2 = ((struct Unk0202b130Byte *) data_0209bd81)[a1].mUnk_00;
    o->mUnk_00 = a1;
    o->mUnk_01 = v1;
    o->mUnk_03 = v2;
    o->mUnk_02 = 0;
    if (a3 == 1) {
        o->mUnk_0c = ((struct Unk0202b130Word *) data_0209bda4)[a1].mUnk_00;
        o->mUnk_10 = ((struct Unk0202b130Word *) data_0209bda8)[a1].mUnk_00;
        o->mUnk_14 = ((struct Unk0202b130Word *) data_0209bdac)[a1].mUnk_00;
    }
    o->mUnk_18 = ((struct Unk0202b130Word *) data_0209bdb0)[a1].mUnk_00;
    o->mUnk_1c = ((struct Unk0202b130Word *) data_0209bdb4)[a1].mUnk_00;
    o->mUnk_04 = (((struct Unk0202b130Byte *) data_0209bd82)[a1].mUnk_00 << 4) + (s32) data_0209bd94;
    o->mUnk_08 = (((struct Unk0202b130Byte *) data_0209bd83)[a1].mUnk_00 << 4) + (s32) data_0209bd84;
}

void func_0202b204(struct Unk02029298 *a0, s32 a1, u8 *a2) {}

s32 CEnvEffectStorm::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectStorm::~CEnvEffectStorm() {}

CEnvEffectEncounter::CEnvEffectEncounter() {}

void CEnvEffectEncounter::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
}

struct Unk0202b27cZ {
    /* 00 */ s32 pad_00[59];
    /* ec */ s32 mUnk_ec;
};

struct Unk0202b27cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[19];
    /* 88 */ u8 mUnk_88[0x3];
    /* 8b */ u8 mUnk_8b;
    /* 8c */ s32 pad_8c[13];
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ u8 mUnk_c8[0x4];
};

struct Unk0202b27cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern const struct Unk0209bdb8 data_0209bdb8[3];
extern const struct Unk0209bdd8 data_0209bdd8[3];

struct Unk0202b27cA {
    u8 pad[0x28];
};

struct Unk0202b27cB {
    u8 pad[0xa];
};

void func_0202b27c(struct Unk0202b27cZ *a0, struct Unk0202b27cY *a1) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    a1->mUnk_08 = v1;
    a1->mUnk_20 = 1;
    a1->mUnk_28 = v1;
    a1->mUnk_2c = v1;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_04 = (u16) (data_020c20bc_inline(4) << 1);
    v3 = a0->mUnk_ec;
    if (v3 == 0xf2 || (u32) (v3 - 0xf5) <= 1) {
        v1 = 2;
    }
    func_02030620((struct Unk0209bdd8 *) &((struct Unk0202b27cA *) data_0209bdd8)[v1],
                  (struct Unk02030620 *) a1->mUnk_88);
    func_02030dc8((struct Unk0209bdb8 *) &((struct Unk0202b27cB *) data_0209bdb8)[v1],
                  (struct Unk02030ad0B *) a1->mUnk_c8);
    v4 = a0->mUnk_ec;
    if (v4 == 0xf7) {
        a1->mUnk_c4 = 0x800;
        a1->mUnk_c0 = 0x800;
        a1->mUnk_8b = 0xc;
        a1->mUnk_34 = 4;
        a1->mUnk_38 = 0x10;
        a1->mUnk_30 = 0;
        a1->mUnk_24 = 0x33;
        return;
    }
    if (v4 == 0xf2 || v4 == 0xf6) {
        a1->mUnk_c4 = 0x800;
        a1->mUnk_c0 = 0x800;
        a1->mUnk_8b = 0xc;
        a1->mUnk_34 = 2;
        a1->mUnk_38 = 0x20;
        a1->mUnk_30 = 0;
        a1->mUnk_24 = 0x200;
        return;
    }
    a1->mUnk_c4 = 0x399;
    a1->mUnk_c0 = 0x399;
    a1->mUnk_8b = 0xa;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_24 = 0x800;
}
