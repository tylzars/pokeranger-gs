#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"

u8 data_ov003_0211da08[19] = "LoadCapturePokemon";
u8 data_ov003_0211da4c[216] = {
    0xe2, 0x18, 0, 0, 0xff, 0,    0,    0,    0x45, 0, 0, 0, 0xdf, 0x18, 0, 0, 0xff, 0,    0,    0,    0x45, 0, 0, 0,
    0xd9, 0x18, 0, 0, 0xff, 0,    0,    0,    0x45, 0, 0, 0, 0xdc, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0,
    0xdd, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0, 0xfb, 0x18, 0, 0, 0x1f, 0,    0,    0,    0x45, 0, 0, 0,
    0xfd, 0x18, 0, 0, 0xf,  0,    0,    0,    0x45, 0, 0, 0, 0xff, 0x18, 0, 0, 0xff, 0,    0,    0,    0x65, 0, 0, 0,
    0xe0, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0, 0xd5, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0,
    0xd6, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0, 0xd8, 0x18, 0, 0, 1,    0,    0,    0,    0x45, 0, 0, 0,
    0x6f, 1,    0, 1, 7,    0,    0,    0,    0x45, 0, 0, 0, 0xf3, 0x18, 0, 0, 7,    0,    0,    0,    0x45, 0, 0, 0,
    0x6d, 1,    0, 1, 3,    0,    0,    0,    0x45, 0, 0, 0, 0x61, 1,    0, 1, 0xff, 0xff, 0xff, 0xff, 0x45, 0, 0, 0,
    0xf9, 0x18, 0, 0, 0xff, 0xff, 0xff, 0xff, 0x65, 0, 0, 0, 0x60, 1,    0, 1, 0xff, 0xff, 0xff, 0xff, 0x45, 0, 0, 0};
u8 data_ov003_0211db84[22] = "SkyCaptureContext.cpp";

void func_ov003_02116654(struct Unkov003_02116654 *a0, s32 a1, struct Unkov003_02116654Z a2) {
    a0->mUnk_10 = 1;
    a0->mUnk_00 = a2.mUnk_00;
    a0->mUnk_04 = a2.mUnk_04;
    a0->mUnk_08 = a2.mUnk_08;
    a0->mUnk_18 = a1;
    a0->mUnk_254 = a2.mUnk_10;
    a0->mUnk_14 = 2;
    if (a2.mUnk_0c != 0) {
        a0->mUnk_258 = a0->mUnk_258 | 1;
    }
    a0->mUnk_25c = 2;
    a0->mUnk_260 = 1;
}

void func_ov003_021166b8(struct Unkov003_021166b8 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210beb8 *v1;

    a0->mUnk_10 = 1;
    a0->mUnk_18 = a1;
    a0->mUnk_1c = a2;
    v1 = (struct Unkov003_0210beb8 *) func_ov003_0210beb8((s32) data_ov003_02126308, a2);
    a0->mUnk_00 = v1->mUnk_02;
    a0->mUnk_04 = v1->mUnk_04;
    a0->mUnk_08 = v1->mUnk_06;
    a0->mUnk_20 = v1->mUnk_00;
    a0->mUnk_24 = a3;
    a0->mUnk_25c = 1;
    a0->mUnk_14 = 1;
    a0->mUnk_260 = 1;
}

void func_ov003_0211671c(struct Unkov003_02126550 *a0) {
    s32 i;

    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0x255e;
    MI_CpuFill8(a0->mUnk_14, 0, sizeof(a0->mUnk_14));
    for (i = 0; i < 10; i++) {
        a0->mUnk_14[i].mUnk_04 = -1;
    }
}

void func_ov003_02116774(struct Unkov003_02126550 *a0, s32 a1, s32 a2, s32 a3, s32 a4, Unk020031ac a5) {
    if (a4 >= 10) {
        return;
    }
    if (a0->mUnk_04 < a4 + 1) {
        a0->mUnk_04 = a4 + 1;
    }
    struct Unkov003_02126564 *b = &a0->mUnk_14[a4];

    if (b->mUnk_00 >= 8) {
        return;
    }
    struct Unkov003_02107494 *c = &b->mUnk_08[b->mUnk_00++];

    c->mUnk_00 = a2;
    c->mUnk_04 = a1;
    c->mUnk_06 = a3;
    c->mUnk_08 = a5.mUnk_00;
    c->mUnk_0c = a5.mUnk_04;
}

void CSkyCapturePlayer::func_v10(s32 a1) {
    func_v13(6, 0);
    func_ov003_020dd8c8(this);
}

s32 CSkyCapturePlayer::func_v13(s32 a1, s32 a2) {
    s32 v1;

    if ((struct Unkov003_020e94d4Y *) func_ov003_020e94d4((struct Unkov003_020e94d4X_2 *) &mUnk_273c, a1, 1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CSkyCapturePlayer::func_v15() {
    CSkyCaptureContext *v1;
    CPlayerGauge *v2;
    s32 v3;
    CPlayerGauge *v4;
    s32 v5;

    if (mUnk_159 == 1 && mUnk_16c != 0) {
        v1 = data_ov003_02123148->mUnk_23b0;
        if (func_ov003_020e0bac() == 0) {
            if (mUnk_144 >= 0xa) {
                v4 = mUnk_44bc;
                v5 = v4->mUnk_1614;
                if (v5 == 3) {
                    if (v5 == 3) {
                        v4->mUnk_1618 = 0;
                        v4->func_0205a3a4(4);
                    }
                } else if (v5 == 2) {
                    v4->mUnk_1618 = 0;
                    v4->func_0205a3a4(4);
                }
            }
            func_ov003_0211784c((struct Unkov003_0211784c *) &v1->mUnk_388);
        } else if (func_ov003_020e0b88(this) != 0) {
            if (func_v16() != 0) {
                return 1;
            }
            if (func_ov003_020e0aa8((struct Unkov003_020dd790 *) this) != 0) {
                return 1;
            }
            v2 = mUnk_44bc;
            v3 = v2->mUnk_1614;
            if (v3 != 3 && v3 != 2 && mUnk_44c8->mUnk_10 == 1 && v2->func_0205ae88() == 0) {
                v2->mUnk_1618 = 0;
                v2->func_0205a3a4(5);
                v2->mUnk_161c = 1;
            }
            if (mUnk_44c8->mUnk_10 == 1) {
                func_ov003_021178d4((struct Unkov003_021178d4 *) &v1->mUnk_388);
            }
        }
    }
    return 0;
}

struct Unkov003_02116990Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

s32 CSkyCapturePlayer::func_v16() {
    UnkStruct_ov003_0211df3c *v1;
    CSkyCaptureContext *v2;
    s32 v3;
    struct Unkov003_02116990Z sp0;

    v1 = (UnkStruct_ov003_0211df3c *) data_ov003_0211e234;
    if (func_ov003_020f3b38(data_ov003_0211e22c) == 0) {
        return 0;
    }
    v2 = data_ov003_02123148->mUnk_23b0;
    if (mUnk_273c.mUnk_c54 == 0 && func_ov003_02117930((struct Unkov003_02117930Z *) &v2->mUnk_388) == 1) {
        v2->mUnk_388.mUnk_1d4 = v2->mUnk_388.mUnk_1d4 & ~8;
        func_ov003_021178d4((struct Unkov003_021178d4 *) &v2->mUnk_388);
        v3 = mUnk_158;
        sp0.mUnk_01 = 0x85;
        sp0.mUnk_04 = 0;
        sp0.mUnk_05 = 0;
        sp0.mUnk_06 = 0;
        sp0.mUnk_00 = v3;
        v1->func_v2((struct Unkov003_020e1c74 *) &sp0, 1);
        return 1;
    }
    return 0;
}

void func_ov003_02116a60(CSkyCapturePlayer *a0) {
    func_ov003_020e96cc((struct Unkov003_020e94a0 *) &a0->mUnk_273c);
    if (data_020b61b0.func_02022610(0) == 0) {
        return;
    }
    data_020b61b0.func_020224f0(0, 1, 0);
}

#include "ov003/code_020ef41c.h"

struct Unkov003_0211e228 *data_ov003_0211e228;
static inline s32 Mul12_(s32 a) {
    return (s32) ((((s64) a << 12) + 0x800) >> 12);
}
void CSkyCapturePokemon::func_v2(s32 a1) {
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v1 __attribute__((aligned(4))) = mUnk_4000;
    if ((v1 & 4) != 0) {
        v2 = mUnk_1c;
        if (v2 != 0) {
            ::func_02010968((void *) this, mUnk_124);
            mUnk_4000 &= ~4;
        }
    }
    if ((mUnk_4000 & 2) != 0) {
        v3 = mUnk_3ff8;
        if (v3 != 0) {
            mUnk_3ff8 = v3 - 1;
            return;
        }
        if (mUnk_3ffc == 0) {
            v4 = data_020b6468.func_02023648(0xf2);
            Unk020031ac *pos = func_v11();
            Unk020031ac from = *pos;
            from.mUnk_00 -= 0x100000;
            from.mUnk_04 += 0x18000;
            data_020b6468.func_02025dfc(0xf2, v4, (void *) &from);
            data_020b6468.func_02025e2c(0xf2, v4, 0x800);
        }
        v7 = mUnk_3ffc + 1;
        mUnk_3ffc = v7;
        if (v7 == 0xf) {
            data_020b617c.func_0202208c(0x167);
        } else if (v7 == 0x1e) {
            Unk020031ac *pos = func_v11();
            s32 py = pos->mUnk_04;
            s32 px = pos->mUnk_00;
            Unk020031ac to;
            to.mUnk_00 = px - 0x100000;
            to.mUnk_04 = py;
            func_v10(&to);
            func_02013d90((struct Unk02013d90_24 *) &mUnk_f0, 0x8000, 0x1e, 0);
        } else if (v7 >= 0x3c) {
            mUnk_3ffc = 0;
            mUnk_21a = 0;
            mUnk_4000 &= ~2;
        }
        CCaptureActor::func_v2(a1);
        return;
    }
    ::func_ov003_020ef63c((struct Unkov003_020ef63c_2 *) this, a1);
    if ((mUnk_4000 & 1) == 0) {
        return;
    }
    if (mUnk_21a != 0) {
        return;
    }
    Unk020031ac *pos = func_v11();
    s32 v11 = pos->mUnk_00;
    s32 v12 = pos->mUnk_04;
    Unk020031ac to;
    to.mUnk_00 = v11;
    to.mUnk_04 = v12;
    Unk020031ac delta;
    delta.mUnk_00 = 0x80000 - v11;
    delta.mUnk_04 = 0x60000 - v12;
    if (func_020031ac(&delta) <= 0x1000) {
        to.mUnk_00 = 0x80000;
        to.mUnk_04 = 0x60000;
    } else {
        s32 idx = FX_Atan2Idx(delta.mUnk_04, delta.mUnk_00) >> 4 << 1;
        s32 x = to.mUnk_00 + (s32) ((((s64) FX_SinCosTable_[idx + 1] << 12) + 0x800) >> 12);
        s32 y = to.mUnk_04 + (s32) ((((s64) FX_SinCosTable_[idx] << 12) + 0x800) >> 12);
        to.mUnk_00 = x;
        to.mUnk_04 = y;
    }
    if (func_v14() == 0) {
        s32 y = to.mUnk_04;
        s32 x = to.mUnk_00;
        mUnk_b0.mUnk_00 = 1;
        mUnk_b0.mUnk_14 = x;
        mUnk_b0.mUnk_18 = y;
    } else {
        func_v10(&to);
    }
    ::func_02010a04(this, 0, 0);
}

CSkyCapturePokemon::~CSkyCapturePokemon() {}

void CSkyCaptureContext::Init(s32 a1) {
    func_02065930(8, (u8 *) data_ov003_0211c608);
    func_02052d50();
    mUnk_50 = a1;
    func_v10();
    mUnk_04 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    func_0200e4f0((struct Unk0200e724Z *) &data_ov003_0211e4dc, 0x80);
    func_ov003_020d0958((struct Unkov003_0211df3c *) data_ov003_0211e234, (struct Unkov003_020d0bac *) this);
    func_0200e4f0((struct Unk0200e724Z *) &mUnk_564, 0x10);
    func_ov003_020f8228(data_ov003_0211e228, &mUnk_564);
    ((CActorManage *) data_ov003_0211e22c)->func_v3(8);
    func_ov003_020e461c((struct Unkov003_0211e230_24 *) data_ov003_0211e230, 1, 1, (s32) this);
    func_02041f08((s32 *) data_020b7c78);
    func_02041f14((s32) data_020b7c78, 1);
    func_ov003_020e9210(data_ov003_0211e658);
    func_ov003_020e921c(data_ov003_0211e658);
    func_ov003_021176e4((struct Unkov003_021176e4 *) &mUnk_388);
}

void CSkyCaptureContext::Term() {
    func_ov003_020e472c((struct Unkov003_020e472cY *) data_ov003_0211e230);
    ((CActorManage *) data_ov003_0211e22c)->func_02012868();
    func_ov003_020f82d4(data_ov003_0211e228);
    ((CActorManage *) data_ov003_0211e22c)->func_02012868();
    func_02041f4c((s32) data_020b7c78);
    func_0200e588((struct Unk0200e724Z *) &data_ov003_0211e4dc);
    func_ov003_021176f4((s32) &mUnk_388);
    func_0200e588((struct Unk0200e724Z *) &mUnk_564);
}

static inline void Clr_(u32 *p, u32 m) {
    *p &= ~m;
}
void CSkyCaptureContext::func_v5(s32 a1) {
    s32 v3;
    CSkyContext *v1;
    CActorManage *v4;
    CSkyRatiButton *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = data_ov003_02123148;
    s32 v2 = v1->mUnk_222c;
    v3 = v2 & 0x1000000;
    if (v3 != 0) {
        func_ov003_020d0990(data_ov003_0211e234);
    }
    if ((v2 & 0x40000) != 0) {
        func_ov003_020d3198(a1);
        func_ov003_020e4864((struct Unkov003_0211e230_32 *) data_ov003_0211e230, a1);
    }
    if ((v2 & 0x100000) != 0) {
        v4 = (CActorManage *) data_ov003_0211e22c;
        v4->func_v6(a1);
        func_ov003_020f8378(data_ov003_0211e228, a1);
    }
    v5 = &mUnk_388;
    v5->func_v2(a1);
    if (v3 != 0) {
        mUnk_1c = mUnk_1c + 1;
        func_ov003_020d0bac(data_ov003_0211e234);
    }
    v8 = (s32) (data_ov003_0211e4dc.mUnk_14 != 0 || data_ov003_0211e4dc.mUnk_34 != 0);
    if (v8 != 0) {
        func_0200eb58((struct Unk0200eb58X *) &data_ov003_0211e4dc);
    } else if ((v1->mUnk_e48 & 2) != 0) {
        Clr_((u32 *) &v1->mUnk_e48, 2);
        func_ov003_02117248((struct Unkov003_020d2284 *) this);
    }
    v11 = mUnk_564.mUnk_14 != 0 || mUnk_564.mUnk_34 != 0;
    if (v11 == 0) {
        return;
    }
    func_0200eb58((struct Unk0200eb58X *) &mUnk_564);
}

void CSkyCaptureContext::func_v8() {
    s32 a = data_ov003_02123148->mUnk_222c;

    if (a & 0x80000) {
        func_ov003_020e4948((struct Unkov003_0211e230_32 *) data_ov003_0211e230);
    }
    if (a & 0x200000) {
        ((CActorManage *) data_ov003_0211e22c)->func_v3();
        func_ov003_020f83a8(data_ov003_0211e228);
    }
    mUnk_388.func_v3();
}

extern u8 data_ov003_0211da4c[];

struct Unk0211da34E data_ov003_0211da34[2] = {
    {0x1ab0, 1, 0x45},
    {0x1aaf, 1, 0x45},
};

void func_ov003_02117150(CSkyCaptureContext *a0) {
    s32 v1;

    func_ov003_020d3ff8((s32) a0, (struct Unkov003_0211da34 *) data_ov003_0211da4c, (s32) 0x12);
    v1 = data_020bd508.mUnk_02;
    if ((v1 & 1) != 0) {
        return;
    }
    func_ov003_020d3ff8((s32) a0, (struct Unkov003_0211da34 *) &data_ov003_0211da34[v1 >> 1], 1);
}

void CSkyCaptureContext::func_v10() {
    CSkyCapturePlayer *v1;

    data_ov003_0211e230 = (struct Unkov003_0211e230 *) data_ov003_0211e558;
    v1 = new CSkyCapturePlayer;
    func_ov003_020e4614((struct Unkov003_0211e230 *) data_ov003_0211e230, 0, (struct Unkov003_020dcb58A *) v1);
    data_ov003_0211e22c = &data_ov003_02122174;
    data_ov003_0211e228 = &data_ov003_021222c0;
    data_ov003_0211e234 = (struct Unkov003_0211df3c *) data_ov003_0211df3c;
    mUnk_4f = 0;
    data_ov003_0211e224.mUnk_00 = (struct Unkov003_020d2284 *) this;
}

void func_ov003_02117248(struct Unkov003_020d2284 *a0) {
    func_ov003_020d3724(a0, 0);
}

extern u8 data_ov003_0211da08[];
extern u8 data_ov003_0211db84[];

void func_ov003_02117258(CSkyCaptureContext *a0) {
    u8 *ge4dc;
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v3;

    v1 = data_020aa2d4;
    v2 = v1->mUnk_08;
    ((CBinaryFileLoadManage *) v1)
        ->func_02002960(1, "SkyCaptureContext.cpp", 0x11a, (const char *) data_ov003_0211da08);
    ge4dc = (u8 *) &data_ov003_0211e4dc;
    for (v3 = 0; v3 < a0->mUnk_204; v3++) {
        func_0200e9cc(ge4dc, a0->mUnk_208[v3].mUnk_00, a0->mUnk_208[v3].mUnk_04, a0->mUnk_208[v3].mUnk_08, 0, 0, 0, 0,
                      0, 0);
    }
    data_020aa2d4->func_02002960(v2, "SkyCaptureContext.cpp", 0x123, (const char *) data_ov003_0211da08);
}
