#include "unk_plain_types.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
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
#include "ov003/code_020d18d8.h"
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
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "unk_virtuals.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"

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

#include "ov003/code_020ef41c.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_021198c8.h"

struct Unkov003_0211e228 *data_ov003_0211e228;

void CSkyCaptureContext::Init(struct Unk01ff8050B **a1) {
    SetSyscallPage(8, (u8 *) data_ov003_0211c608);
    func_02052d50();
    mUnk_50 = a1;
    func_v10();
    mUnk_04 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    func_0200e4f0((struct Unk0200e724Z *) &data_ov003_0211e4dc, 0x80);
    data_ov003_0211e234->func_ov003_020d0958(this);
    func_0200e4f0((struct Unk0200e724Z *) &mUnk_564, 0x10);
    data_ov003_0211e228->func_ov003_020f8228(&mUnk_564);
    ((CActorManage *) data_ov003_0211e22c)->func_v3(8);
    func_ov003_020e461c(data_ov003_0211e230, 1, 1, (s32) this);
    data_020b7c78.func_02041f08();
    data_020b7c78.func_02041f14(1);
    func_ov003_020e9210(data_ov003_0211e658);
    func_ov003_020e921c(data_ov003_0211e658);
    func_ov003_021176e4((struct Unkov003_021176e4 *) &mUnk_388);
}

void CSkyCaptureContext::Term() {
    func_ov003_020e472c(data_ov003_0211e230);
    ((CActorManage *) data_ov003_0211e22c)->func_02012868();
    data_ov003_0211e228->func_ov003_020f82d4();
    ((CActorManage *) data_ov003_0211e22c)->func_02012868();
    data_020b7c78.func_02041f4c();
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
        data_ov003_0211e234->func_ov003_020d0990();
    }
    if ((v2 & 0x40000) != 0) {
        func_ov003_020d3198(a1);
        func_ov003_020e4864(data_ov003_0211e230, a1);
    }
    if ((v2 & 0x100000) != 0) {
        v4 = (CActorManage *) data_ov003_0211e22c;
        v4->func_v6(a1);
        data_ov003_0211e228->func_ov003_020f8378(a1);
    }
    v5 = &mUnk_388;
    v5->func_v2(a1);
    if (v3 != 0) {
        mUnk_1c = mUnk_1c + 1;
        data_ov003_0211e234->func_ov003_020d0bac();
    }
    v8 = (s32) (data_ov003_0211e4dc.mUnk_14 != 0 || data_ov003_0211e4dc.mUnk_34 != 0);
    if (v8 != 0) {
        func_0200eb58((struct Unk0200eb58X *) &data_ov003_0211e4dc);
    } else if ((v1->mUnk_e48 & 2) != 0) {
        Clr_((u32 *) &v1->mUnk_e48, 2);
        func_ov003_02117248(this);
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
        func_ov003_020e4948(data_ov003_0211e230);
    }
    if (a & 0x200000) {
        ((CActorManage *) data_ov003_0211e22c)->func_v3();
        data_ov003_0211e228->func_ov003_020f83a8();
    }
    mUnk_388.func_v3();
}

extern u8 data_ov003_0211da4c[];

struct UnkS32x3 data_ov003_0211da34[2] = {
    {0x1ab0, 1, 0x45},
    {0x1aaf, 1, 0x45},
};

void func_ov003_02117150(CSkyCaptureContext *a0) {
    s32 v1;

    func_ov003_020d3ff8((s32) a0, (struct UnkS32x3 *) data_ov003_0211da4c, (s32) 0x12);
    v1 = data_020bd508.mUnk_02;
    if ((v1 & 1) != 0) {
        return;
    }
    func_ov003_020d3ff8((s32) a0, (struct UnkS32x3 *) &data_ov003_0211da34[v1 >> 1], 1);
}

void CSkyCaptureContext::func_v10() {
    CSkyCapturePlayer *v1;

    data_ov003_0211e230 = &data_ov003_0211e558;
    v1 = new CSkyCapturePlayer;
    func_ov003_020e4614((struct Unkov003_020e45d8 *) data_ov003_0211e230, 0, (struct Unkov003_020dcb58A *) v1);
    data_ov003_0211e22c = &data_ov003_02122174;
    data_ov003_0211e228 = &data_ov003_021222c0;
    data_ov003_0211e234 = &data_ov003_0211df3c;
    mUnk_4f = 0;
    data_ov003_0211e224.mUnk_00 = this;
}

void func_ov003_02117248(CCaptureContext *a0) {
    func_ov003_020d3724(a0, 0);
}

extern u8 data_ov003_0211db84[];

void LoadCapturePokemon(CSkyCaptureContext *a0) {
    u8 *ge4dc;
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v3;

    v1 = data_020aa2d4;
    v2 = v1->mUnk_08;
    ((CBinaryFileLoadManage *) v1)->func_02002960(1, "SkyCaptureContext.cpp", 0x11a, __FUNCTION__);
    ge4dc = (u8 *) &data_ov003_0211e4dc;
    for (v3 = 0; v3 < a0->mUnk_204; v3++) {
        func_0200e9cc(ge4dc, a0->mUnk_208[v3].mUnk_00, a0->mUnk_208[v3].mUnk_04, a0->mUnk_208[v3].mUnk_08, 0, 0, 0, 0,
                      0, 0);
    }
    data_020aa2d4->func_02002960(v2, "SkyCaptureContext.cpp", 0x123, __FUNCTION__);
}

void CSkyCaptureContext::func_ov003_02117324() {
    u8 *ge4dc = ((u8 *) &data_ov003_0211e4dc);
    s32 v1;

    for (v1 = 0; v1 < mUnk_204; v1++) {
        func_0200e920((Unk0200e724Z *) ge4dc,
                      (UnkS32x3 *) ((s32) func_0200e61c((CActorDataManage *) ge4dc, mUnk_208[v1].mUnk_00,
                                                            mUnk_208[v1].mUnk_04, mUnk_208[v1].mUnk_08)));
    }
    mUnk_204 = 0;
}

void func_ov003_02117388(CSkyCaptureContext *a0, s32 a1, s32 a2) {
    u32 v1 = a0->mUnk_204;
    for (s32 v2 = 0; v2 < (s32) v1; v2++) {
        if (a1 == a0->mUnk_208[v2].mUnk_00) {
            return;
        }
    }
    if ((u32) v1 >= 0x20) {
        return;
    }
    a0->mUnk_208[v1].mUnk_00 = a1;
    a0->mUnk_208[a0->mUnk_204].mUnk_04 = -1;
    a0->mUnk_208[a0->mUnk_204].mUnk_08 = a2;
    a0->mUnk_204++;
}

void CSkyCaptureContext::func_ov003_021173fc() {
    func_0200e978((Unk0200e724Z *) &mUnk_564);
    data_ov003_0211e228->func_ov003_020f82d4();
    data_ov003_0211e228->func_ov003_020f8228((void *) &mUnk_564);
}

struct Unkov003_02117438Z {
    /* 00 */ u16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

struct Unkov003_02117438Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[29];
    /* 08c */ struct Unkov003_02117438Z mUnk_8c;
    /* 0ae */ u8 pad_ae[0x2da];
    /* 388 */ u8 mUnk_388[0x4];
};

struct Unkov003_02117438X;

struct Unkov003_02117438W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438V {
    /* 00 */ struct Unkov003_02117438W mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
};

struct Unkov003_02117438U {
    /* 00 */ struct Unkov003_02117438X *mUnk_00;
    /* 04 */ s32 pad_04[37];
    /* 98 */ struct Unkov003_02117438V mUnk_98;
    /* ec */ s32 mUnk_ec;
};

void func_ov003_02117438(Unkov003_02117438Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    u16 *v3;
    s32 v4;
    struct Unkov003_02117438U *v5;
    struct Unkov003_02117438V *v6;
    struct Unkov003_02117438W *v7;

    data_ov003_0211e234->func_ov003_020d0958((CCaptureContext *) a0);
    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_14 = v1;
    struct Unkov003_02117438Z *v2 = &a0->mUnk_8c;
    do {
        v2->mUnk_00[v1] = 0xffff;
        v3 = &v2->mUnk_00[v1];
        v1++;
        *(u16 *) ((u8 *) v3 + 0x10) = 0xffff;
    } while (v1 < 8);
    v4 = 0;
    v2->mUnk_20 = v4;
    v5 = *(*(Unkov003_02117438U ***) &data_ov003_0211e230);
    v6 = &v5->mUnk_98;
    v6->mUnk_48 = v4;
    v6->mUnk_4e = v4;
    v6->mUnk_4c = v4;
    v6->mUnk_40 = v4;
    v6->mUnk_44 = v4;
    v6->mUnk_4f = v4;
    v6->mUnk_50 = v4;
    v6->mUnk_51 = v4;
    v6->mUnk_52 = v4;
    do {
        v6->mUnk_00[v4].mUnk_00 = 0;
        v7 = &v6->mUnk_00[v4];
        v4++;
        v7->mUnk_04 = 0;
    } while (v4 < 8);
    ((UnkVirtuals *) v5)->func_v12(0, 1);
    v5->mUnk_ec = 0;
    func_ov003_021176e4((Unkov003_021176e4 *) a0->mUnk_388);
    func_ov003_021176f8((Unkov003_021176e4 *) a0->mUnk_388);
}

struct Unkov003_0211784c {
    /* 000 */ struct Unkov003_0211784cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_0211784cB;

struct Unkov003_02117930Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov003_02117930W {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};
