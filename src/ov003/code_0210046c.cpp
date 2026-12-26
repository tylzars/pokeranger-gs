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

void func_ov003_0210046c(Unkov003_02100394 *a0, s32 a1, Unk0207178c *a2) {
    a0->mUnk_00 = a0->mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, &a0->mUnk_64);
    a0->mUnk_30.mUnk_00.x = 0;
    a0->mUnk_30.mUnk_00.y = 0;
    a0->mUnk_30.mUnk_00.z = 0;
    if (a2) {
        a0->mUnk_104 = a2;
    } else {
        a0->mUnk_104 = &a0->mUnk_30;
    }
    a0->mUnk_58.x = a1;
    a0->mUnk_58.y = 0;
    a0->mUnk_58.z = 0;
    a0->mUnk_54 = 0xa646e;
    func_ov003_021005cc((Unkov003_021005ccX_2 *) a0);
}

void func_ov003_02100508(Unkov003_02100394 *a0, s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    if (a0->mUnk_20 != 0) {
        v1 = a0->mUnk_1c + 1;
        a0->mUnk_1c = v1;
        v2 = a0->mUnk_20;
        if (v1 >= v2) {
            a0->mUnk_20 = 0;
            a0->mUnk_58.x = a0->mUnk_118;
        } else {
            v3 = a0->mUnk_114 * (v2 - v1) + a0->mUnk_118 * v1;
            v4 = v3 < 0 ? -((u32) -v3 / v2) : (u32) v3 / v2;
            a0->mUnk_58.x = v4;
        }
        v5 = a0->mUnk_58.z;
        if (v5 > 0) {
            v7 = v5 - 0x16c;
            a0->mUnk_58.z = v7;
            if (v7 < 0) {
                a0->mUnk_58.z = 0;
            }
        } else if (v5 < 0) {
            v6 = v5 + 0x16c;
            a0->mUnk_58.z = v6;
            if (v6 > 0) {
                a0->mUnk_58.z = 0;
            }
        }
    }
    func_ov003_021005cc((Unkov003_021005ccX_2 *) a0);
}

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

static inline s16 func_021005cc_sin(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2];
}

static inline s16 func_021005cc_cos(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2 + 1];
}

void func_ov003_021005cc(Unkov003_021005ccX_2 *a0) {
    Vec3 center = *(Vec3 *) a0->mUnk_104;
    u16 yaw = a0->mUnk_58;
    u16 turn = a0->mUnk_5c;
    u16 roll = a0->mUnk_60;
    a0->mUnk_24 = FX_Mul(func_021005cc_cos(yaw), a0->mUnk_54);
    a0->mUnk_28 = FX_Mul(func_021005cc_sin(yaw), a0->mUnk_54);
    s32 sinTurn = func_021005cc_sin(turn);
    a0->mUnk_2c = FX_Mul(func_021005cc_cos(yaw), a0->mUnk_54);
    a0->mUnk_24 = center.x + FX_Mul(a0->mUnk_24, sinTurn);
    a0->mUnk_28 += center.y;
    s32 sinRoll = func_021005cc_sin(roll);
    s32 cosTurn = func_021005cc_cos(turn);
    s32 cosRoll = func_021005cc_cos(roll);
    a0->mUnk_2c = center.z + FX_Mul(a0->mUnk_2c, cosTurn);
    a0->mUnk_3c = FX_Mul(sinRoll, cosTurn);
    a0->mUnk_40 = cosRoll;
    a0->mUnk_44 = -FX_Mul(sinRoll, sinTurn);
    func_0207182c((Unk0207182cZ *) &a0->mUnk_24, (void *) &a0->mUnk_3c, (Unk0207182cY *) a0->mUnk_104,
                  (Unk0207182cX *) a0->mUnk_a4);
    func_0207112c((const MtxFx43 *) a0->mUnk_a4, (MtxFx43 *) a0->mUnk_d4);
    VEC_Subtract((const Vec3 *) a0->mUnk_104, (const Vec3 *) &a0->mUnk_24, (Vec3 *) a0->mUnk_48);
    VEC_Normalize((const Vec3 *) a0->mUnk_48, (Vec3 *) a0->mUnk_108);
}

struct Unkov003_021007a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_021007a8(Unkov003_021007a8 *a0, Unk0207178c *a1, s32 *a2, s32 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    s64 v19;
    s32 v20;
    s64 v21;
    struct Unkov003_021007a8Z sp0;
    s32 q5;

    MTX_MultVec43((const Vec3 *) a1, (const MtxFx43 *) &a0->mUnk_a4, (Vec3 *) &sp0);
    v1 = sp0.mUnk_04;
    v2 = a0->mUnk_80;
    v3 = sp0.mUnk_00;
    v4 = a0->mUnk_70;
    v5 = sp0.mUnk_08;
    v6 = a0->mUnk_90;
    s32 w = (((s64) v3 * v4 + (s64) v1 * v2) + (s64) v5 * v6) >> 12;
    FX_InvAsync(w + a0->mUnk_a0);
    v7 = sp0.mUnk_04;
    v8 = a0->mUnk_74;
    v9 = sp0.mUnk_00;
    v10 = a0->mUnk_78;
    v11 = sp0.mUnk_08;
    v12 = a0->mUnk_64;
    v13 = a0->mUnk_84;
    q5 = (s32) ((((s64) v9 * v12 + (s64) v7 * v8) + (s64) v11 * v13) >> 12);
    v14 = q5 + a0->mUnk_94;
    v15 = a0->mUnk_68;
    v16 = a0->mUnk_88;
    q5 = (s32) ((((s64) v9 * v15 + (s64) v7 * v10) + (s64) v11 * v16) >> 12);
    v17 = q5 + a0->mUnk_98;
    v18 = FX_GetDivResultFx64c();
    v19 = v18 * v14 + 0x80000000;
    q5 = (s32) (v19 >> 32);
    v20 = q5 + 0x1000 >> 1;
    *a2 = (v20 << 8) - v20 + 0x800 >> 0xc;
    v21 = (v18 * v17 + 0x80000000);
    q5 = 0xbf;
    *a3 = q5 - (((s32) (v21 >> 32) + 0x1000 >> 1) * 0xbf + 0x800 >> 0xc);
    return 1;
}

void func_ov003_021008d8(Unkov003_02100394 *a0, Unkov003_021008d8 *a1, s32 a2, Unk0207178c *a3) {
    struct Vec3 b24;
    struct Vec3 b12;
    struct Vec3 b0;

    b24.x = a1->mUnk_00 - 0x80000;
    b24.y = 0x60000 - a1->mUnk_04;
    b24.z = 0xfff59b92;
    MTX_MultVec43(&b24, &a0->mUnk_d4, &b12);
    VEC_Subtract(&b12, &a0->mUnk_24, &b0);
    VEC_MultAdd((s32) ((((s64) a2 << 0xc) / 0xa646e)), &b0, &a0->mUnk_24, &a3->mUnk_00);
}

s32 func_ov003_02100968(Unkov003_02100394 *a0, Unk0207178c *a1) {
    struct Vec3 b0;

    VEC_Subtract(&a1->mUnk_00, &a0->mUnk_24, &b0);
    return VEC_DotProduct(&a0->mUnk_108, &b0);
}

s32 func_ov003_02100998(Unkov003_021007a8 *a0, Unk0207178c *a1) {
    struct Unk0200316cB b8;
    struct Unk0200316cB b0;

    b8.mUnk_00 = a1->mUnk_00.x - a0->mUnk_104->mUnk_00;
    b8.mUnk_04 = a1->mUnk_00.z - a0->mUnk_104->mUnk_08;
    b0.mUnk_00 = a0->mUnk_108;
    b0.mUnk_04 = a0->mUnk_110;
    return func_0200316c(&b0, &b8);
}

void func_ov003_021009ec(Unkov003_02122cd8 *a0, s32 a1, s32 a2) {
    s32 v1;

    a0->mUnk_1c = 0;
    a0->mUnk_20 = a2;
    if (a2 == 0) {
        a0->mUnk_58 = a1;
        return;
    }
    a0->mUnk_114 = (u16) a0->mUnk_58;
    a0->mUnk_118 = a1;
    v1 = a1 - a0->mUnk_114;
    if (v1 < 0) {
        v1 = -v1;
    }
    if (v1 > 0x8000) {
        a0->mUnk_114 = a0->mUnk_114 - 0x10000;
    }
}

struct Unkov003_02100a38T {
    /* 000 */ s32 pad_00[71];
    /* 11c */ s32 mUnk_11c;
};

extern CSkyEnvEffectManage data_ov003_02126334;
extern CSkyEnemyObjectManage data_ov003_021263fc;
extern CSkyShotObjectManage data_ov003_02126420;
extern Unkov003_0211617c data_ov003_0212653c;

void CSkyContext::func_v0(s32 a1) {
    CSkyEnvEffectManage *v1 __attribute__((aligned(4)));
    CSkyEnemyObjectManage *v2;
    CSkyShotObjectManage *v3;
    u32 v4;

    SetSyscallPage(7, (u8 *) data_ov003_0211c9c8);
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021c30(0);
    mUnk_e54 = &data_ov003_02126334;
    mUnk_e58 = &data_ov003_021263fc;
    mUnk_e5c = &data_ov003_02126420;
    mUnk_2228 = &data_ov003_0212653c;
    this->func_ov003_021019cc();
    (*(CSkyContext **) &data_ov003_02123148) = this;
    func_0200e4f0((Unk0200e724Z *) &mUnk_e08, 0x80);
    v1 = mUnk_e54;
    v1->func_v3(0x80);
    v2 = mUnk_e58;
    v2->func_v3(0x20);
    v3 = mUnk_e5c;
    v3->func_v3(0x20);
    mUnk_e48 = 0x4bd;
    mUnk_cfc.mUnk_04 = -1;
    mUnk_e4c = -1;
    mUnk_e50 = -1;
    v4 = 0;
    mUnk_2274 = v4;
    mUnk_2304 = v4;
    mUnk_222c = v4;
    mUnk_2278 = (struct Unk02009064 *) v4;
    mUnk_2334 = 0x2531;
    mUnk_23b4 = -1;
    mUnk_23b8 = 0x12345678;
    mUnk_23bc = v4;
    mUnk_23c0 = 0x6c078965;
    mUnk_23c4 = 0x5d588b65;
    mUnk_23c8 = 0x269ec3;
    mUnk_23cc = v4;
    do {
        this->mUnk_2310[v4].mUnk_00 = 0;
        this->mUnk_2310[v4].mUnk_04 = 0;
        v4++;
    } while (v4 < 4);
    func_ov003_02100378((Unkov003_02122cd8 *) &data_ov003_02122cd8, 0, 0x38e, (void *) &mUnk_18.mUnk_280);
    func_ov003_02100378((Unkov003_02122cd8 *) &data_ov003_02122cd8, 1, 0, 0);
    (*(Unkov003_02100a38T *) &data_ov003_02122cd8).mUnk_11c =
        (*(Unkov003_02100a38T *) &data_ov003_02122cd8).mUnk_11c | 0xa;
    this->InitBase(a1);
    func_ov003_02100394((Unkov003_02100394_2 *) &data_ov003_02122cd8, 1);
}

void CSkyContext::func_v5() {
    Unkov003_02125534 *v1;
    CSkyUpper *v5;
    CSkyCaptureContext *v6;
    CSkyCaptureContext *v7;
    s32 v8;

    v1 = func_v6(mUnk_e40);
    if (v1) {
        v1->func_v5(this);
    }
    mUnk_e54->func_02012868();
    mUnk_e58->func_02012868();
    mUnk_e5c->func_02012868();
    func_0200e588((Unk0200e724Z *) &mUnk_e08);
    mUnk_d24.func_ov003_0210bc7c();
    v5 = &mUnk_df4;
    v5->func_v9();
    func_ov003_02113f74((s32) &mUnk_e60);
    func_ov003_02114aac((u8 *) &mUnk_128c);
    func_ov003_021156d8((s32) &mUnk_1f70);
    ((CPlayerGauge *) (*(UnkStruct_020b617c **) &data_020bd31c))->func_02058584();
    func_02057ad0();
    data_020bd2c4.func_02056808();
    func_ov003_02105708((s32) &mUnk_1fd0);
    data_020b6468.func_02023108();
    mUnk_2228->func_ov003_0211621c();
    v6 = mUnk_23b0;
    if (v6) {
        v6->Term();
        v7 = mUnk_23b0;
        if (v7) {
            delete v7;
            mUnk_23b0 = 0;
        }
    }
    for (v8 = 0; v8 < mUnk_2274; v8++) {
        data_020aa770.func_020091b0(mUnk_2254[v8]);
    }
    func_ov003_02101c50();
    ((CTutorialManage *) ((s32) &data_020c15a8))->func_02063264();
    func_ov003_0210bea8((s32) &data_ov003_02126308);
    (*(Unkov003_02123148 *) &data_ov003_02123148).mUnk_00 = 0;
}

static inline BOOL func_ov003_02100de4_inline(Unkov003_0211e4dc *a0) {
    return a0->mUnk_14 || a0->mUnk_34;
}

void CSkyContext::func_v1(s32 a1) {
    if (mUnk_e48 & 1) {
        ((CTutorialManage *) &data_020c15a8)->func_v6(a1);
        func_ov003_02100394((Unkov003_02100394_2 *) &data_ov003_02122cd8, a1);
        if (mUnk_222c & 1) {
            ((CActor *) &mUnk_18)->func_v2(a1);
        }
        if (mUnk_222c & 0x10) {
            mUnk_e58->func_v6(a1);
        }
        if (mUnk_222c & 4) {
            mUnk_e5c->func_v6(a1);
        }
        if (mUnk_222c & 0x10000) {
            func_ov003_02115748(&mUnk_1f70, a1);
        }
        if (mUnk_222c & 0x80000000) {
            mUnk_2228->func_ov003_02116228(this);
        }
        if (mUnk_222c & 0x40) {
            mUnk_e54->func_v6(a1);
        }
        if (mUnk_23b0) {
            mUnk_23b0->func_v5(a1);
        }
        mUnk_d24.func_ov003_0210bc98(a1);
    }
    data_020b6468.func_020232c8(a1);
    ((CSkyUpper *) &mUnk_df4)->func_v5();
    if (mUnk_222c & 0x1000) {
        ((UnkStruct_02113da0 *) &mUnk_e60)->func_ov003_02113f94(a1);
    }
    if (mUnk_222c & 0x4000) {
        ((UnkStruct_ov003_02114138 *) &mUnk_128c)->func_ov003_02114dc4(a1);
    }
    if ((mUnk_222c & 0x100) && (mUnk_e48 & 4)) {
        data_020bd31c->func_v0(a1);
    }
    mUnk_cfc.func_ov003_02101e64(a1);
    func_ov003_02101a88();
    if (mUnk_2278 && mUnk_2278->func_0200937c() == 1) {
        mUnk_2278 = 0;
    }
    CActorDataManage *v1 = &mUnk_e08;
    if (v1->func_ov002_02115438_inline()) {
        func_0200eb58((Unk0200eb58X *) &mUnk_e08);
    }
}

void CSkyContext::func_v2() {
    if (mUnk_222c & 2) {
        ((CActor *) &mUnk_18)->func_v3();
    }
    if ((mUnk_222c & 0x200) && (mUnk_e48 & 4)) {
        ((CPlayerGauge *) data_020bd31c)->func_02059f14();
    }
    func_0202359c((UnkStruct_020287f4 *) &data_020b6468);
    ((CTutorialManage *) &data_020c15a8)->func_v3();
    func_v7();
}

void CSkyContext::func_v7() {
    CSkyCaptureContext *v4;

    if ((mUnk_222c & 0x80) != 0) {
        mUnk_e54->func_v3();
    }
    if ((mUnk_222c & 0x20) != 0) {
        mUnk_e58->func_v3();
    }
    if ((mUnk_222c & 8) != 0) {
        mUnk_e5c->func_v3();
    }
    if ((mUnk_222c & 0x8000) != 0) {
        ((UnkStruct_ov003_02114138 *) &mUnk_128c)->func_ov003_02115114();
    }
    if ((mUnk_222c & 0x2000) != 0) {
        ((UnkStruct_02113da0 *) &mUnk_e60)->func_ov003_02114090();
    }
    v4 = mUnk_23b0;
    if (v4) {
        v4->func_v8();
    }
    mUnk_cfc.func_ov003_02101ef8();
}

void CSkyContext::func_v3() {
    CSkyUpper *v1 = &mUnk_df4;

    v1->func_v6();
}

void CSkyContext::func_v4() {
    CSkyUpper *v1;

    if ((mUnk_222c & 0x2000) != 0) {
        func_ov003_021140a8((s32) &mUnk_e60);
    }
    mUnk_d24.func_ov003_0210bcb4();
    v1 = &mUnk_df4;
    v1->func_v8();
}

const s32 data_ov003_02119788[2] = {0x18dd, 0x252c};
const s32 data_ov003_02119790[2] = {0x100011b, 0x18d7};
void CSkyContext::InitBase(s32 a1) {
    func_02057a94(0);
    data_020bd2c4.func_020567d0();
    mUnk_23b0 = new CSkyCaptureContext();
    mUnk_23b0->Init((struct Unk01ff8050B **) a1);
    data_020b6468.func_02022f5c();
    ((CTutorialManage *) &data_020c15a8)->func_02012fe4();
    mUnk_d24.mUnk_00 = (Unkov003_021007a8 *) data_ov003_02122cd8;
    struct Unkov003_0211e4dc *v5 = (struct Unkov003_0211e4dc *) &mUnk_e08;
    func_ov003_0210ec64((struct Unkov003_0210ec64 *) mUnk_e54, (struct Unkov003_0211e4dc *) v5);
    data_020bd31c->func_02058300(1, (struct UnkStruct_020dad98 *) &mUnk_e08, 0);
    data_020bd31c->func_020586c8();
    data_020bd31c->func_0205a4dc(0, 0);
    data_020bd31c->func_0205a6a4(1, 0);
    data_020bd31c->func_0205a6a4(2, 0);
    struct Unk020bd31c *v2 = (struct Unk020bd31c *) data_020bd31c;
    s32 v4 = mUnk_18.mUnk_2b0;
    v2->mUnk_1000.mUnk_638 = v4;
    ((UnkStruct_0205aec4 *) &v2->mUnk_1c44)->func_0205b2d0(v4, 1);
    data_020bd31c->func_0205a2a8(mUnk_18.mUnk_2ac, 0);
    struct Unk020bd31c *v6 = (struct Unk020bd31c *) data_020bd31c;
    v6->mUnk_1650 = mUnk_18.mUnk_2b8;
    func_0205a38c((struct Unk0205a38cZ *) data_020bd31c, mUnk_18.mUnk_2b4);
    struct Unk020bd31c *v3 = (struct Unk020bd31c *) data_020bd31c;
    v3->mUnk_1000.mUnk_618 = 0;
    ((CPlayerGauge *) v3)->func_0205a3a4(1);
    ((CPlayerGauge *) v3)->func_0205a828(1);
    data_020bd31c->func_0205a400(0x2000);
    func_ov003_02101bc8();
    func_ov003_02101c00();
    func_ov003_0210be70(data_ov003_02126308);
    for (u32 i = 0; i < 2; i++) {
        func_0200e724((struct Unk0200e724Z *) v5, data_ov003_02119788[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_2250 == 0) {
        func_ov003_0210d70c(&mUnk_18, &data_ov003_02122cd8[0], (struct Unkov003_0211e4dc *) &mUnk_e08);
        ((CSkyEnemyObjectManage *) mUnk_e58)->func_ov003_0210f6e0((struct Unkov003_02122cd8 *) &data_ov003_02122cd8[0]);
        ((UnkStruct_02113da0 *) &mUnk_e60)->func_ov003_02113f38();
        ((UnkStruct_02113da0 *) &mUnk_e60)->func_ov003_02113f84((struct Unkov003_0211e4dc *) &mUnk_e08);
        func_ov003_02114a88((struct Unkov003_02114a88 *) &mUnk_128c);
        func_ov003_02114ab0((struct Unkov003_02114a88 *) &mUnk_128c, 0x1f, (struct Unkov003_0211e4dc *) &mUnk_e08);
        data_020b6468.func_02023648(5);
        data_020b6468.func_020266bc(5, -1);
        data_020b6468.func_02026408(5, 0, -1);
        data_020b6468.func_02026428(5, 0, -1);
        func_02026448(&data_020b6468, 5, 0, -1);
        mUnk_2228->func_ov003_021161a0(0x40);
        func_ov003_021056ac(&mUnk_1fd0, data_020bd508.mUnk_00 + 0x533);
        func_ov003_02105720((u8 *) &mUnk_1fd0);
        if (data_020bd508.mUnk_0c == 1) {
            func_ov003_0210576c((u8 *) &mUnk_1fd0, (s8 *) "start");
        }
        ((CSkyEnvEffectManage *) mUnk_e54)->func_ov003_0210f150();
        mUnk_df4.func_v2();
        mUnk_df4.func_v3();
        ((CSkyUpper *) &mUnk_df4)->func_ov003_02112be4(1);
    } else {
        func_ov003_02100378(data_ov003_02122cd8, 2, 0, 0);
        func_ov003_0210d70c(&mUnk_18, &data_ov003_02122cd8[2], (struct Unkov003_0211e4dc *) &mUnk_e08);
        func_ov003_02100378(data_ov003_02122cd8, 3, 0, 0);
        struct Unkov003_02122cd8 *v2 = &data_ov003_02122cd8[3];
        v2->mUnk_00 |= 0xa;
        ((CSkyEnemyObjectManage *) mUnk_e58)->func_ov003_0210f6e0((struct Unkov003_02122cd8 *) v2);
        func_ov003_02111d68((CSkyShotObjectManage *) mUnk_e5c);
        func_ov003_021156e8((struct Unkov003_021156e8 *) &mUnk_1f70);
        mUnk_2330 = 0;
        if (mUnk_2250 == 1) {
            func_ov003_021056ac(&mUnk_1fd0, data_020bd508.mUnk_00 + 0x514);
        } else {
            func_ov003_021056ac(&mUnk_1fd0, data_020bd508.mUnk_00 + 0x534);
        }
        func_ov003_02105720((u8 *) &mUnk_1fd0);
        ((CSkyEnvEffectManage *) mUnk_e54)->func_ov003_0210f150();
        if (mUnk_2330 != 0) {
            ((CSkyUpper *) &mUnk_df4)->func_ov003_02112be4(3);
        } else {
            ((CSkyUpper *) &mUnk_df4)->func_ov003_02112be4(2);
        }
        data_020b6468.func_02023648(7);
        data_020b6468.func_02023648(0xb);
    }
    mUnk_d24.func_ov003_0210bb3c();
    data_020aa2d4->func_02002960(1, "SkyContext.cpp", 0x2a1, __FUNCTION__);
    for (s32 i = 0; i <= 10; i++) {
        func_0200e9cc(v5, i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    for (u32 i = 0; i < 2; i++) {
        func_ov003_02101b48(data_ov003_02119790[i]);
    }
    for (s32 i = 0; i < mUnk_2304; i++) {
        func_0200e9cc(v5, mUnk_2284[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_23b0 != NULL) {
        func_ov003_02117150(mUnk_23b0);
        mUnk_e48 |= 2;
    }
    mUnk_e48 |= 0x100;
}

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

struct Unk020b617c_52;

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
        v3 = (Unk020b617c_52 *) data_020aa770.func_0200910c(a1);
        if (((Unk02009064 *) v3)->func_0200937c() == 1) {
            return v3;
        }
        mUnk_2278 = (Unk02009064 *) v3;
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
    func_0200ac1c(&mUnk_2338, 0, 0, 0, 0);
    func_0200aca8(&mUnk_2338, 0, 0, 0, 0x60);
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
        (v1)->func_0205a828(1);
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

    v1 = (Unk0200e61cZ *) func_0200e61c(&mUnk_e08, a1, 0, 5);
    if (v1 == 0) {
        return;
    }
    func_0200e920((Unk0200e724Z *) &mUnk_e08, v1);
}

CSkyContext::~CSkyContext() {}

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

s32 func_ov003_021023a4(Unkov003_02102e28 *a0) {
    (data_ov003_02123148)->func_ov003_0210199c((void *) a0->mUnk_00);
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
