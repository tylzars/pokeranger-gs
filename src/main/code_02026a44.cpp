#include "main/code_02026a44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_02029ac4.h"
#include "main/code_02024b24.h"
#include "main/code_02023108.h"
#include "main/code_020023ac.h"
#include "main/code_0200191c.h"

u8 data_020a3038[20] = "SetupEffectTexture";
u8 data_020a3270[20] = "EnvEffectManage.cpp";

CEnvEffectPrimTri *func_02026a44(UnkStruct_020287f4 *a0, struct Unk02026a44 *a1) {
    struct Unk02029a60 *v1;
    CEnvEffectPrimTri *v2;
    CEnvEffectPrimTri *v4;
    u32 v5;
    CEnvEffectPrimTri *v7;
    CEnvEffectPrimTri *v9;
    struct Unk02029a60 *v10;
    struct Unk02029a60 *v11;
    s32 v12;
    struct Unk02029a60 *v13;
    CEnvEffectPrimTri *v14;
    CEnvEffectPrimTri *v15;
    struct Unk02026a44Z b0;

    b0.mUnk_08 = a0->mUnk_4e8.func_02029a60(a1->mUnk_04);
    b0.mUnk_00 = a0->mUnk_4e8.func_02029a00(a1->mUnk_0c);
    b0.mUnk_04 = a0->mUnk_4e8.func_02029a30(a1->mUnk_0c + 1);
    v1 = b0.mUnk_08;
    b0.mUnk_18 = a1->mUnk_10;
    v2 = 0;
    b0.mUnk_1c = a1->mUnk_00->mUnk_11;
    b0.mUnk_20 = a1->mUnk_14;
    b0.mUnk_24 = a1->mUnk_18;
    b0.mUnk_28 = a1->mUnk_1c;
    b0.mUnk_2c = a1->mUnk_00->mUnk_00 << 1;
    b0.mUnk_30 = a1->mUnk_00->mUnk_02 << 1;
    b0.mUnk_38 = a1->mUnk_00->mUnk_04;
    b0.mUnk_3a = a1->mUnk_00->mUnk_06;
    b0.mUnk_40 = a1->mUnk_00->mUnk_16;
    b0.mUnk_41 = a1->mUnk_00->mUnk_17;
    b0.mUnk_42 = a1->mUnk_00->mUnk_18;
    b0.mUnk_44 = a1->mUnk_24;
    b0.mUnk_0c = v1->mUnk_08;
    if (a1->mUnk_26 == 0) {
        v2 = new CEnvEffectPrimTri;
        v4 = v2;
        v4->func_v6();
    }
    v5 = a1->mUnk_26;
    if (v5 >= 3) {
        v2 = new CEnvEffectMorpthPrimTri;
        v9 = v2;
        v9->func_v6();
        v10 = a0->mUnk_4e8.func_02029a60(a1->mUnk_08);
        b0.mUnk_48 = v10;
        b0.mUnk_4c = v10->mUnk_08;
        b0.mUnk_60 = a1->mUnk_30;
        b0.mUnk_62 = a1->mUnk_32;
        b0.mUnk_64 = a1->mUnk_34;
        v11 = a0->mUnk_4e8.func_02029a60(a1->mUnk_28);
        b0.mUnk_50 = v11;
        b0.mUnk_54 = v11->mUnk_08;
        v12 = a1->mUnk_2c;
        if (v12 == 0) {
            b0.mUnk_68 = 0;
        } else {
            v13 = a0->mUnk_4e8.func_02029a60(v12);
            b0.mUnk_58 = v13;
            b0.mUnk_5c = v13->mUnk_08;
            b0.mUnk_68 = 1;
        }
        if (a1->mUnk_26 == 3) {
            b0.mUnk_6c = 1;
        } else {
            b0.mUnk_6c = 0;
        }
    } else if (v5 == 2) {
        v2 = new CEnvEffectPrimTriSurfaceWater;
        v7 = v2;
        v7->func_v6();
    }
    v14 = v2;
    v14->func_v7((struct Unk02033348B *) (&b0));
    v15 = v2;
    v2->mUnk_04 = a1->mUnk_20;
    v15->func_v18(1, -1);
    return v2;
}

struct Unk02026cacZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xe];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 pad_14[7];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[18];
};

void func_02026cac(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02026cacZ sp0;

    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    switch (a1) {
        case 3:
        case 0xa:
        case 0xb:
        case 0xf:
            func_02029ac4((void *) (a0 + 0x4e8), 0x2115);
            func_02029d8c((struct Unk0202a34c *) (a0 + 0x4e8), 0x2116);
            func_02024bb0((void *) a0, 0x106, -1);
            if (a1 == 3) {
                sp0.mUnk_02 = 0x14;
            } else if (a1 == 0xf) {
                sp0.mUnk_02 = 0x1a;
            } else if (a1 == 0xa) {
                sp0.mUnk_02 = 0x1b;
            } else if (a1 == 0xb) {
                sp0.mUnk_02 = 0x1c;
            }
            break;
        case 9:
            sp0.mUnk_02 = 0x17;
            break;
        case 0xe:
            sp0.mUnk_02 = 0x19;
            break;
        case 2:
            sp0.mUnk_02 = 0x13;
            break;
        case 8:
            func_02029ac4((void *) (a0 + 0x4e8), 0x201b);
            func_02029d8c((struct Unk0202a34c *) (a0 + 0x4e8), 0x201c);
            func_02029ac4((void *) (a0 + 0x4e8), 0x201d);
            func_02029d8c((struct Unk0202a34c *) (a0 + 0x4e8), 0x201e);
            sp0.mUnk_02 = 0x108;
            break;
        case 4:
            sp0.mUnk_02 = 0x12;
            break;
        case 5:
        case 0xc:
            func_02029ac4((void *) (a0 + 0x4e8), 0x2115);
            func_02029d8c((struct Unk0202a34c *) (a0 + 0x4e8), 0x2116);
            if (a1 == 0xc) {
                func_02024bb0((void *) a0, 0x105, -1);
            }
            sp0.mUnk_02 = 0x15;
            sp0.mUnk_12 = a1;
            break;
        case 0xd:
            func_02029ac4((void *) (a0 + 0x4e8), 0x2115);
            func_02029d8c((struct Unk0202a34c *) (a0 + 0x4e8), 0x2116);
            sp0.mUnk_02 = 0x15;
            func_02024bb0((void *) a0, 0x104, -1);
            break;
        case 6:
            sp0.mUnk_02 = 0x16;
            break;
        case 7:
            sp0.mUnk_02 = 0x16;
            break;
    }
    if (a2 == 0) {
        sp0.mUnk_30 = 0x809;
    } else {
        sp0.mUnk_30 = a2;
    }
    func_020237f0((UnkStruct_020287f4 *) a0, (UnkStruct_02023088 *) &sp0);
}

extern const struct Unk0209745cA data_0209745c[];

// non-matching: pool, regs, order
s32 func_02026ee0(UnkStruct_020287f4 *p, s32 a1, s32 a2) {
    CBinaryFileLoadManage *d __attribute__((aligned(4)));
    struct Unk0209745cA *e;
    s32 i;
    s32 v;
    s32 u;

    d = data_020aa2d4;
    v = d->mUnk_08;
    u = d->mUnk_668 != d->mUnk_66a;
    if (v == 1 && u == 1) {
        return;
    }
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_020a3270, 0xf1d, data_020a3038);
    for (e = (struct Unk0209745cA *) data_0209745c, i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a1) {
            Unk020268d4 f;
            u16 j;
            f.mUnk_10 = &p->mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &p->mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            for (j = 0; j < (u32) e->mUnk_06; j++) {
                f.mUnk_2c[j] = &p->mUnk_874->mUnk_10[e->mUnk_04 + j];
                f.mUnk_3c[j] = &p->mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            }
            if (a2 == 1) {
                func_020268d4((s32) p, &f, 1, 1);
            } else {
                func_020268d4((s32) p, &f, 1, 0);
            }
        }
    }
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v, data_020a3270, 0xf3b, data_020a3038);
}

void UnkStruct_020287f4::func_020270cc(s32 a, struct Unk020270cc *b) {
    struct Unk0209745cA *e __attribute__((aligned(4)));
    s32 i;
    e = (struct Unk0209745cA *) data_0209745c;
    Unk020268d4 f;

    for (i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a) {
            u16 j;
            f.mUnk_80 = e->mUnk_08;
            f.mUnk_10 = &mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            f.mUnk_82 = e->mUnk_07;
            f.mUnk_80 = e->mUnk_08;
            for (j = 0; j < (u32) e->mUnk_06; j++) {
                f.mUnk_2c[j] = &mUnk_874->mUnk_10[e->mUnk_04 + j];
                f.mUnk_3c[j] = &mUnk_87c->mUnk_10[f.mUnk_2c[j]->mUnk_11];
            }
            func_020268d4((s32) this, &f, 1, 0);
            break;
        }
    }
    *b = f;
}

struct Unk0209704c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
};

extern const Unk0209704c data_0209704c[130];

s32 UnkStruct_020287f4::func_0202730c(s32 a, UnkStruct_02023088 *b, s32 c, s32 d) {
    s32 n = 0;
    s32 r = -1;
    Unk0209704c *e = (Unk0209704c *) data_0209704c;
    UnkStruct_02023088 v __attribute__((aligned(4))) = *b;
    s32 i;

    for (i = 0; i < 130; e++, i++) {
        if (e->mUnk_00 == a) {
            if (n == c) {
                v.mUnk_02 = a;
                v.mUnk_00 = e->mUnk_02;
                if (e->mUnk_04 != 0) {
                    v.mUnk_5c = e->mUnk_04;
                }
                if (e->mUnk_06 != 0) {
                    v.mUnk_2c = 0;
                    v.mUnk_30 = e->mUnk_06;
                }
                if (e->mUnk_05 != 0) {
                    v.mUnk_0e = e->mUnk_05;
                }
                r = func_020238cc(&v, d);
                break;
            }
            n++;
        }
    }
    return r;
}

const struct Unk0209745cA data_0209745c[129] = {
    {87, 0x19, 1, 48, 0, {0, 0}},
    {88, 0x18, 1, 48, 0, {0, 0}},
    {89, 0x19, 1, 48, 0, {0, 0}},
    {90, 0x18, 1, 48, 0, {0, 0}},
    {59, 0x10, 1, 48, 0, {0, 0}},
    {60, 0x4c, 1, 48, 0, {0, 0}},
    {61, 0x4e, 1, 48, 0, {0, 0}},
    {38, 0x2d, 1, 63, 1024, {0, 0}},
    {65, 0x50, 1, 48, 0, {0, 0}},
    {66, 0x52, 1, 48, 0, {0, 0}},
    {69, 0x40, 3, 48, 0, {0, 0}},
    {70, 0x40, 3, 48, 0, {0, 0}},
    {95, 0x6a, 3, 48, 1904, {0, 0}},
    {98, 0x6d, 3, 48, 1904, {0, 0}},
    {101, 0x70, 3, 48, 1904, {0, 0}},
    {104, 0x73, 3, 48, 1904, {0, 0}},
    {107, 0xee, 3, 48, 1904, {0, 0}},
    {110, 0xf1, 3, 48, 1904, {0, 0}},
    {94, 0x7e, 3, 48, 1024, {0, 0}},
    {20, 0x7, 3, 48, 0, {0, 0}},
    {19, 0x7, 3, 48, 0, {0, 0}},
    {21, 0x14, 3, 48, 0, {0, 0}},
    {18, 0x36, 2, 48, 0, {0, 0}},
    {22, 0x5, 1, 48, 0, {0, 0}},
    {55, 0x1d, 1, 48, 0, {0, 0}},
    {51, 0xe1, 1, 48, 0, {0, 0}},
    {52, 0xe2, 1, 48, 0, {0, 0}},
    {53, 0xe3, 1, 48, 0, {0, 0}},
    {67, 0x3c, 1, 48, 0, {0, 0}},
    {68, 0x3d, 1, 48, 0, {0, 0}},
    {23, 0x76, 3, 63, 0, {0, 0}},
    {126, 0x79, 3, 63, 0, {0, 0}},
    {129, 0x81, 1, 63, 0, {0, 0}},
    {130, 0x83, 1, 62, 1024, {0, 0}},
    {136, 0x84, 1, 63, 1024, {0, 0}},
    {137, 0x81, 1, 63, 1024, {0, 0}},
    {131, 0x82, 1, 62, 1024, {0, 0}},
    {132, 0x89, 1, 63, 1024, {0, 0}},
    {133, 0x8a, 1, 63, 1024, {0, 0}},
    {134, 0x8b, 1, 63, 3072, {0, 0}},
    {135, 0x8b, 1, 63, 3072, {0, 0}},
    {184, 0x5c, 1, 48, 0, {0, 0}},
    {185, 0x5d, 1, 48, 0, {0, 0}},
    {186, 0x5e, 1, 48, 0, {0, 0}},
    {187, 0x5f, 1, 48, 0, {0, 0}},
    {195, 0x1, 1, 48, 0, {0, 0}},
    {14, 0x1a, 2, 53, 1024, {0, 0}},
    {234, 0x94, 1, 63, -256, {0, 0}},
    {235, 0x9b, 4, 48, 4224, {0, 0}},
    {248, 0xae, 1, 62, 3008, {0, 0}},
    {249, 0xaf, 1, 63, 3008, {0, 0}},
    {127, 0xb0, 2, 63, 0, {0, 0}},
    {128, 0xb2, 2, 63, 0, {0, 0}},
    {143, 0x29, 1, 48, 0, {0, 0}},
    {144, 0x2a, 1, 48, 0, {0, 0}},
    {150, 0xa9, 1, 48, 3264, {0, 0}},
    {151, 0xaa, 1, 49, 3264, {0, 0}},
    {152, 0xab, 1, 50, 3264, {0, 0}},
    {24, 0x76, 3, 63, 0, {0, 0}},
    {153, 0xa8, 1, 51, 3264, {0, 0}},
    {155, 0xb4, 1, 63, 16, {0, 0}},
    {210, 0xbd, 1, 63, 16, {0, 0}},
    {211, 0xb6, 1, 63, 16, {0, 0}},
    {206, 0xb7, 1, 63, 16, {0, 0}},
    {207, 0xb8, 1, 63, 16, {0, 0}},
    {208, 0xb9, 1, 63, 16, {0, 0}},
    {209, 0xba, 1, 63, 16, {0, 0}},
    {157, 0xbc, 1, 63, 0, {0, 0}},
    {251, 0xae, 1, 62, 3008, {0, 0}},
    {252, 0xaf, 1, 63, 3008, {0, 0}},
    {254, 0x1a, 1, 53, 3584, {0, 0}},
    {236, 0xa9, 1, 57, 3584, {0, 0}},
    {237, 0xaa, 1, 58, 3584, {0, 0}},
    {238, 0xab, 1, 59, 3584, {0, 0}},
    {162, 0xc2, 1, 63, 1024, {0, 0}},
    {164, 0xc3, 1, 63, 0, {0, 0}},
    {212, 0xc8, 1, 63, 16, {0, 0}},
    {213, 0xc8, 1, 63, 16, {0, 0}},
    {214, 0xc9, 1, 48, 0, {0, 0}},
    {215, 0xca, 1, 48, 0, {0, 0}},
    {216, 0xcb, 1, 48, 0, {0, 0}},
    {217, 0xcc, 1, 48, 0, {0, 0}},
    {218, 0x1, 1, 48, 0, {0, 0}},
    {219, 0x1, 1, 48, 0, {0, 0}},
    {220, 0x1, 1, 48, 0, {0, 0}},
    {221, 0x1, 1, 48, 0, {0, 0}},
    {73, 0x43, 1, 48, 0, {0, 0}},
    {74, 0x43, 1, 49, 0, {0, 0}},
    {75, 0xe7, 4, 50, 0, {0, 0}},
    {78, 0xec, 1, 51, 0, {0, 0}},
    {79, 0xec, 1, 52, 0, {0, 0}},
    {80, 0xdf, 2, 53, 0, {0, 0}},
    {81, 0xe0, 1, 53, 0, {0, 0}},
    {82, 0x44, 1, 54, 0, {0, 0}},
    {158, 0xcd, 1, 63, 16, {0, 0}},
    {159, 0xce, 1, 62, 32, {0, 0}},
    {227, 0x5c, 1, 48, 0, {0, 0}},
    {228, 0x5c, 1, 48, 0, {0, 0}},
    {229, 0x5d, 1, 48, 0, {0, 0}},
    {230, 0x5d, 1, 48, 0, {0, 0}},
    {91, 0xd5, 1, 48, 0, {0, 0}},
    {92, 0xd4, 1, 48, 0, {0, 0}},
    {93, 0xd6, 1, 48, 0, {0, 0}},
    {25, 0x7, 3, 48, 0, {0, 0}},
    {160, 0xdd, 1, 63, 1024, {0, 0}},
    {54, 0xe4, 1, 48, 0, {0, 0}},
    {95, 0x6c, 1, 50, 1920, {0, 0}},
    {98, 0x6f, 1, 50, 1920, {0, 0}},
    {101, 0x72, 1, 50, 1920, {0, 0}},
    {104, 0x75, 1, 50, 1920, {0, 0}},
    {107, 0xf0, 1, 50, 1920, {0, 0}},
    {110, 0xf3, 1, 50, 1920, {0, 0}},
    {26, 0x7, 3, 48, 0, {0, 0}},
    {27, 0x7, 3, 48, 0, {0, 0}},
    {28, 0x7, 3, 48, 0, {0, 0}},
    {83, 0xe5, 1, 48, 128, {0, 0}},
    {76, 0xe6, 1, 48, 0, {0, 0}},
    {77, 0xe6, 1, 49, 0, {0, 0}},
    {84, 0xeb, 1, 49, 0, {0, 0}},
    {85, 0xe0, 1, 53, 0, {0, 0}},
    {86, 0xe0, 1, 53, 0, {0, 0}},
    {113, 0xf4, 3, 48, 1904, {0, 0}},
    {116, 0xf7, 3, 48, 1904, {0, 0}},
    {119, 0xfa, 3, 48, 1904, {0, 0}},
    {122, 0xfd, 3, 48, 1904, {0, 0}},
    {113, 0xf6, 1, 50, 1920, {0, 0}},
    {116, 0xf9, 1, 50, 1920, {0, 0}},
    {119, 0xfc, 1, 50, 1920, {0, 0}},
    {122, 0xff, 1, 50, 1920, {0, 0}},
};

const Unk0209704c data_0209704c[130] = {
    {0x58, 0x18, 0, 0, 0x0},
    {0x57, 0x19, 0, 0, 0x0},
    {0x5a, 0x18, 0, 0, 0x0},
    {0x59, 0x19, 0, 0, 0x0},
    {0x190, 0xdc, 0, 4, 0x0},
    {0x192, 0x2, 0, 4, 0x0},
    {0x192, 0x4, 0, 2, 0x8},
    {0x191, 0xdb, 0, 2, 0x0},
    {0xf, 0x29, 0, 0, 0x0},
    {0x10, 0x2a, 0, 0, 0x0},
    {0x1e, 0x66, 0, 0, 0x0},
    {0xe, 0x1a, 0, 0, 0x0},
    {0x23, 0xe, 0, 0, 0x0},
    {0x24, 0xd, 0, 0, 0x0},
    {0x25, 0x2c, 0, 0, 0x0},
    {0x26, 0x2d, 0, 0, 0x0},
    {0x33, 0xe1, 0, 0, 0x0},
    {0x34, 0xe2, 0, 0, 0x0},
    {0x35, 0xe3, 0, 0, 0x0},
    {0xb8, 0x5c, 0, 0, 0x0},
    {0xb9, 0x5d, 0, 0, 0x0},
    {0xba, 0x5e, 0, 0, 0x0},
    {0xc3, 0x1, 0, 0, 0x0},
    {0xc7, 0x67, 0, 0, 0x0},
    {0xc8, 0x68, 0, 0, 0x0},
    {0x60, 0x6b, 62, 63, 0x0},
    {0x63, 0x6e, 62, 63, 0x0},
    {0x66, 0x71, 62, 63, 0x0},
    {0x69, 0x74, 62, 63, 0x0},
    {0x6c, 0xef, 62, 63, 0x0},
    {0x6f, 0xf2, 62, 63, 0x0},
    {0x2e, 0x57, 63, 0, 0x0},
    {0x2f, 0x58, 63, 0, 0x0},
    {0x81, 0x81, 63, 0, 0x0},
    {0x82, 0x83, 62, 0, 0x0},
    {0x83, 0x82, 62, 0, 0x400},
    {0x88, 0x84, 0, 0, 0x0},
    {0x89, 0x81, 0, 0, 0x0},
    {0x194, 0x85, 0, 0, 0x0},
    {0x195, 0x86, 0, 0, 0x0},
    {0x196, 0x88, 0, 0, 0x10},
    {0x196, 0x88, 1, 2, 0x10},
    {0x196, 0x88, 2, 4, 0x10},
    {0x196, 0x87, 3, 0, 0x0},
    {0x196, 0x87, 4, 2, 0x0},
    {0x196, 0x87, 5, 4, 0x0},
    {0x84, 0x89, 63, 0, 0x0},
    {0x85, 0x8a, 0, 0, 0x400},
    {0x86, 0x8b, 0, 0, 0xc00},
    {0x87, 0x8b, 0, 0, 0xc00},
    {0xf8, 0xae, 0, 0, 0x400},
    {0xf9, 0xaf, 0, 0, 0x400},
    {0x80, 0xb2, 0, 0, 0x0},
    {0x8f, 0x29, 0, 0, 0x0},
    {0x90, 0x2b, 0, 0, 0x0},
    {0x91, 0x2, 0, 0, 0x0},
    {0x96, 0xa9, 0, 0, 0xcc0},
    {0x97, 0xaa, 0, 0, 0xcc0},
    {0x98, 0xab, 0, 0, 0xcc0},
    {0x99, 0xa8, 0, 0, 0xcc0},
    {0x9b, 0xb4, 0, 0, 0x10},
    {0xd2, 0xb5, 0, 0, 0x0},
    {0xd3, 0xb6, 0, 0, 0x0},
    {0xce, 0xb7, 0, 0, 0x0},
    {0xcf, 0xb8, 0, 0, 0x0},
    {0xd0, 0xb9, 0, 0, 0x0},
    {0xd1, 0xba, 0, 0, 0x0},
    {0x9d, 0xbc, 0, 0, 0x0},
    {0xfb, 0xae, 0, 0, 0x0},
    {0xfc, 0xaf, 0, 0, 0x0},
    {0xfe, 0x1a, 0, 0, 0x0},
    {0xec, 0xa9, 0, 0, 0x0},
    {0xed, 0xaa, 0, 0, 0x0},
    {0xee, 0xab, 0, 0, 0x0},
    {0xa2, 0xc2, 63, 0, 0x0},
    {0xa4, 0xc3, 63, 0, 0x0},
    {0xd4, 0xc8, 63, 0, 0x0},
    {0xd5, 0xc8, 0, 0, 0x0},
    {0xd6, 0xc9, 0, 0, 0x0},
    {0xd7, 0xca, 0, 0, 0x0},
    {0xd8, 0xcb, 0, 0, 0x0},
    {0xd9, 0xcc, 0, 0, 0x0},
    {0xda, 0x1, 0, 0, 0x0},
    {0xdb, 0x1, 0, 0, 0x0},
    {0xdc, 0x1, 0, 0, 0x0},
    {0xdd, 0x1, 0, 0, 0x0},
    {0x49, 0x43, 0, 0, 0x0},
    {0x4a, 0x43, 0, 0, 0x0},
    {0x4b, 0xe7, 0, 0, 0x0},
    {0x4e, 0xec, 0, 0, 0x0},
    {0x4f, 0xec, 0, 0, 0x0},
    {0x50, 0xdf, 0, 0, 0x0},
    {0x51, 0xe0, 0, 0, 0x0},
    {0x52, 0x45, 0, 0, 0x0},
    {0x9e, 0xcd, 63, 0, 0xfffe},
    {0x9f, 0xce, 62, 0, 0xffff},
    {0xe3, 0x5c, 48, 0, 0x0},
    {0xe4, 0x5c, 48, 0, 0x0},
    {0xe5, 0x5d, 48, 0, 0x0},
    {0xe6, 0x5d, 48, 0, 0x0},
    {0x5b, 0xd5, 0, 0, 0x0},
    {0x5c, 0xd4, 0, 0, 0x0},
    {0x5d, 0xd6, 0, 0, 0x0},
    {0xa0, 0xdd, 0, 0, 0x0},
    {0x5e, 0x7e, 0, 0, 0xa00},
    {0x36, 0xe4, 0, 0, 0xa00},
    {0x61, 0x6c, 60, 0, 0xa00},
    {0x64, 0x6f, 60, 0, 0xa00},
    {0x67, 0x72, 60, 0, 0xa00},
    {0x6a, 0x75, 60, 0, 0xa00},
    {0x6d, 0xf0, 60, 0, 0xa00},
    {0x70, 0xf3, 60, 0, 0xa00},
    {0x53, 0xe5, 0, 0, 0x80},
    {0x4c, 0xe6, 0, 0, 0x0},
    {0x4d, 0xe6, 0, 0, 0x0},
    {0x54, 0xeb, 0, 0, 0x0},
    {0x55, 0xe0, 0, 0, 0x0},
    {0x56, 0xe0, 0, 0, 0x0},
    {0x72, 0xf5, 62, 63, 0x0},
    {0x75, 0xf8, 62, 63, 0x0},
    {0x78, 0xfb, 62, 63, 0x0},
    {0x7b, 0xfe, 62, 63, 0x0},
    {0x73, 0xf6, 60, 0, 0xa00},
    {0x76, 0xf9, 60, 0, 0xa00},
    {0x79, 0xfc, 60, 0, 0xa00},
    {0x7c, 0xff, 60, 0, 0xa00},
    {0x90, 0x2b, 58, 2, 0x0},
    {0x90, 0x2b, 59, 4, 0x0},
    {0x91, 0x2, 60, 6, 0x0},
    {0x91, 0x2, 60, 8, 0x0},
};
