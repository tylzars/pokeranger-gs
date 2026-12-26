#include "ov003/code_0210046c.h"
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

struct Unkov003_021005ccZ_2;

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

struct Unkov003_02100a38Z;

struct Unkov003_02100a38Y {
    /* 00 */ struct Unkov003_02100a38Z *mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov003_02100a38X;

struct Unkov003_02100a38W;

struct Unkov003_02100a38V;

struct Unkov003_02100a38U {
    /* 0000 */ struct Unkov003_02100a38Y mUnk_00[83];
    /* 0298 */ u8 mUnk_298[0xa68];
    /* 0d00 */ s32 mUnk_d00;
    /* 0d04 */ s32 pad_d04[65];
    /* 0e08 */ u8 mUnk_e08[0x40];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 mUnk_e4c;
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ struct Unkov003_02100a38X **mUnk_e54;
    /* 0e58 */ struct Unkov003_02100a38W **mUnk_e58;
    /* 0e5c */ struct Unkov003_02100a38V **mUnk_e5c;
    /* 0e60 */ s32 pad_e60[1266];
    /* 2228 */ void *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ s32 pad_2230[17];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s32 pad_227c[34];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 pad_2308[11];
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 pad_2338[31];
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
};

struct Unkov003_02100a38T {
    /* 000 */ s32 pad_00[71];
    /* 11c */ s32 mUnk_11c;
};

extern struct Unkov003_02100a38X *data_ov003_02126334;
extern struct Unkov003_02100a38W *data_ov003_021263fc;
extern struct Unkov003_02100a38V *data_ov003_02126420;
extern Unkov003_0211617c data_ov003_0212653c;

void CSkyContext::func_v0(s32 a1) {
    struct Unkov003_02100a38U *a0 = (Unkov003_02100a38U *) this;
    struct Unkov003_02100a38X **v1 __attribute__((aligned(4)));
    struct Unkov003_02100a38W **v2;
    struct Unkov003_02100a38V **v3;
    u32 v4;

    func_02065930(7, (u8 *) data_ov003_0211c9c8);
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021c30(0);
    a0->mUnk_e54 = &data_ov003_02126334;
    a0->mUnk_e58 = &data_ov003_021263fc;
    a0->mUnk_e5c = &data_ov003_02126420;
    a0->mUnk_2228 = &data_ov003_0212653c;
    ((CSkyContext *) a0)->func_ov003_021019cc();
    (*(Unkov003_02100a38U **) &data_ov003_02123148) = a0;
    func_0200e4f0((Unk0200e724Z *) a0->mUnk_e08, 0x80);
    v1 = a0->mUnk_e54;
    ((CActorManage *) v1)->func_v3(0x80);
    v2 = a0->mUnk_e58;
    ((CActorManage *) v2)->func_v3(0x20);
    v3 = a0->mUnk_e5c;
    ((CActorManage *) v3)->func_v3(0x20);
    a0->mUnk_e48 = 0x4bd;
    a0->mUnk_d00 = -1;
    a0->mUnk_e4c = -1;
    a0->mUnk_e50 = -1;
    v4 = 0;
    a0->mUnk_2274 = v4;
    a0->mUnk_2304 = v4;
    a0->mUnk_222c = v4;
    a0->mUnk_2278 = v4;
    a0->mUnk_2334 = 0x2531;
    a0->mUnk_23b4 = -1;
    a0->mUnk_23b8 = 0x12345678;
    a0->mUnk_23bc = v4;
    a0->mUnk_23c0 = 0x6c078965;
    a0->mUnk_23c4 = 0x5d588b65;
    a0->mUnk_23c8 = 0x269ec3;
    a0->mUnk_23cc = v4;
    do {
        ((CSkyContext *) a0)->mUnk_2310[v4].mUnk_00 = 0;
        ((CSkyContext *) a0)->mUnk_2310[v4].mUnk_04 = 0;
        v4++;
    } while (v4 < 4);
    func_ov003_02100378((Unkov003_02122cd8 *) &data_ov003_02122cd8, 0, 0x38e, (void *) a0->mUnk_298);
    func_ov003_02100378((Unkov003_02122cd8 *) &data_ov003_02122cd8, 1, 0, 0);
    (*(Unkov003_02100a38T *) &data_ov003_02122cd8).mUnk_11c =
        (*(Unkov003_02100a38T *) &data_ov003_02122cd8).mUnk_11c | 0xa;
    ((CSkyContext *) a0)->InitBase(a1);
    func_ov003_02100394((Unkov003_02100394_2 *) &data_ov003_02122cd8, 1);
}

void CSkyContext::func_v5() {
    Unkov003_02125534 *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    CSkyUpper *v5;
    CSkyCaptureContext *v6;
    CSkyCaptureContext *v7;
    s32 v8;

    v1 = func_v6(mUnk_e40);
    if (v1) {
        v1->func_v5(this);
    }
    v2 = (CActorManage *) mUnk_e54;
    v2->func_02012868();
    v3 = (CActorManage *) mUnk_e58;
    v3->func_02012868();
    v4 = (CActorManage *) mUnk_e5c;
    v4->func_02012868();
    func_0200e588((Unk0200e724Z *) &mUnk_e08);
    func_ov003_0210bc7c(&mUnk_d24);
    v5 = &mUnk_df4;
    v5->func_v9();
    func_ov003_02113f74((s32) &mUnk_e60);
    func_ov003_02114aac((u8 *) &mUnk_128c);
    func_ov003_021156d8((s32) &mUnk_1f70);
    ((CPlayerGauge *) (*(UnkStruct_020b617c **) &data_020bd31c))->func_02058584();
    func_02057ad0();
    func_02056808((s32) &data_020bd2c4);
    func_ov003_02105708((s32) &mUnk_1fd0);
    data_020b6468.func_02023108();
    func_ov003_0211621c((Unkov003_0211618c *) mUnk_2228);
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
        func_020091b0(&data_020aa770, mUnk_2254[v8]);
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
            ((CActorManage *) mUnk_e58)->func_v6(a1);
        }
        if (mUnk_222c & 4) {
            ((CActorManage *) mUnk_e5c)->func_v6(a1);
        }
        if (mUnk_222c & 0x10000) {
            func_ov003_02115748(&mUnk_1f70, a1);
        }
        if (mUnk_222c & 0x80000000) {
            func_ov003_02116228((Unkov003_02116228 *) mUnk_2228, (Unkov003_02100de4_2 *) this);
        }
        if (mUnk_222c & 0x40) {
            ((CActorManage *) mUnk_e54)->func_v6(a1);
        }
        if (mUnk_23b0) {
            mUnk_23b0->func_v5(a1);
        }
        func_ov003_0210bc98(&mUnk_d24, a1);
    }
    func_020232c8(&data_020b6468, a1);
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
    func_ov003_02101e64((Unkov003_02101e64 *) &mUnk_cfc, a1);
    func_ov003_02101a88();
    if (mUnk_2278 && func_0200937c(mUnk_2278) == 1) {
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
        func_02059f14((Unk020b617c_3 *) data_020bd31c);
    }
    func_0202359c((UnkStruct_020287f4 *) &data_020b6468);
    ((CTutorialManage *) &data_020c15a8)->func_v3();
    func_v7();
}
