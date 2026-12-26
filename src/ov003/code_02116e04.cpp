#include "ov003/code_02116e04.h"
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
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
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
#include "main/code_02041f08.h"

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

struct Unkov003_02116990Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

#include "ov003/code_020ef41c.h"

struct Unkov003_0211e228 *data_ov003_0211e228;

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
