#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02029ac4.h"
#include "main/code_0200b4c0.h"
#include "code_020697b0.h"
#include "code_0206c308.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d6408.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "ov002/code_02113de0.h"
#include "main/code_0200e724.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_0204b960.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02114a78.h"
#include "main/code_02028e3c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_0210b420.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210f240.h"
#include "main/code_0204d88c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02044308.h"
#include "ov002/code_0210dc4c.h"

CCommuWaitingRoom::CCommuWaitingRoom() {
    mUnk_1c = 0;
}

CCommuWaitingRoom::~CCommuWaitingRoom() {}

s32 func_02044610(...);

void CCommuWaitingRoom::InitGraphics() {
    UnkStruct_020422a4 *v1;

    InitRandom();
    data_020aa7a0.func_02009bb0(0);
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xb);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForBG(0x20);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(2, 1);
    func_020094f8(3, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
    data_020aa7a0.func_02009db0();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    v1 = data_020b99f8;
    v1->func_02044610(v1->vfunc_74(), (void *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4));
    data_020b874c.mUnk_1020 = -1;
}

extern u8 data_ov002_02125620[];

void CCommuWaitingRoom::ReleaseResource() {
    s32 v4;
    CFieldContext *v2;
    CFieldState *v1;

    ((CBinaryFileLoadManage *) (data_020aa2d4))->func_020028bc();
    data_020aa2d4->func_02002960(0, "CommuWaitingRoom.cpp", 0xa5, (const char *) data_ov002_02125620);
    v1 = mUnk_10;
    if (v1) {
        v1->func_v4(mUnk_14);
    }
    v2 = mUnk_14;
    if (v2) {
        v2->func_v3();
        mUnk_14 = 0;
    }
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
    func_ov002_020d3fac();
    data_020ab588.mUnk_97fc.mUnk_00_0 = 1;
    for (v4 = 0; v4 < 4; v4++) {
        data_020b874c_inline3(v4)->mUnk_08 = 0x4000;
    }
}

extern u8 data_ov002_02120a18[];
s32 func_ov002_020ea1a0(...);
s32 func_02013ee8(...);
s32 func_ov002_020dabec(...);
s32 func_ov002_020ffacc(...);
s32 func_ov002_020daedc(...);
s32 func_ov002_020d8cd0(...);
s32 func_ov002_0210b44c(...);
s32 func_ov002_020d2f70(...);
s32 func_02021968(...);
s32 func_02021b1c(...);

s32 func_ov002_02114418(CCommuWaitingRoom *a0) {
    a0->LoadResource();
    a0->mUnk_08 = 1;
    a0->mUnk_20->mUnk_20 = 1;
    return 1;
}

s32 CCommuWaitingRoom::func_v2() {
    func_02022694();
    data_020b4da4.func_0201d5b4();
    func_ov002_020d337c(mUnk_14, mUnk_20);
}

void CCommuWaitingRoom::func_v3() {
    func_ov002_020d3660();
    data_020b4da4.func_0201dd18();
}

void CCommuWaitingRoom::func_v4() {
    CFieldScene::func_v4();
}

// non-matching: size
void CCommuWaitingRoom::func_ov002_02114490() {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020422a4B *v5;
    s32 v6;

    v1 = mUnk_20;
    v2 = v1->vfunc_74();
    v3 = 0xa0;
    data_020b874c_inline3(v2)->mUnk_01 = data_020b874c_inline3(v2)->mUnk_01 & 0xf0;
    if ((v2 & 1) == 0) {
        v3 = 0;
    }
    v4 = 0x36;
    if ((v2 & 2) == 0) {
        v4 = 0;
    }
    v5 = &data_020b874c.mUnk_12c[v2].mUnk_21a;
    v5->mUnk_04[0] = v3 + 0xc0;
    v5->mUnk_04[1] = v4 + 0x14a;
    v5->mUnk_08 = 0x4000;
    v1->func_02044308(v2);
    v6 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f640(data_020b874c.mUnk_10a0[v2].mUnk_02);
    data_020b874c_inline4(v2)[1] = v6;
    data_020b874c.mUnk_12c[v2].mUnk_21a.mUnk_02[0] = v6 & 0xff;
    data_020b874c.mUnk_c4.mUnk_14[v2] = -1;
}

void CCommuWaitingRoom::func_v14() {}

void CCommuWaitingRoom::LoadResource() {
    CFieldContext *b = new CCommuWaitingRoomContext;
    b->func_ov002_020d3f9c();
    mUnk_20 = data_020b99f8;
    data_020b874c.mUnk_1199 = 1;
    mUnk_14 = data_ov002_021260e0;
    mUnk_10 = (CFieldState *) data_ov002_0212cf00;
    mUnk_14->mUnk_1f14 = 26;
    Unk02113de0 a;
    MIi_CpuClearFast(0, &a, sizeof(a));
    a.mUnk_7c = mUnk_20;
    a.mUnk_54 = 0;
    a.mUnk_56 = 1;
    a.mUnk_57 = 5;
    a.mUnk_58 = 0;
    a.mUnk_60 = 0x76;
    a.mUnk_62 = 0x18b;
    a.mUnk_64 = -1;
    a.mUnk_66 = -1;
    a.mUnk_68 = -1;
    a.mUnk_6a = -1;
    a.mUnk_50 = 0x24c6;
    a.mUnk_6c = -1;
    a.mUnk_6e = -1;
    a.mUnk_70 = -1;
    a.mUnk_72 = 0;
    a.mUnk_74 = 0;
    a.mUnk_5e = 0x4000;
    a.mUnk_80 = mUnk_20->vfunc_74();
    func_ov002_02114490();
    for (s32 i = 0; i < 4; i++) {
        ((Unk02113de0A *) &a)[i].mUnk_00 = 1;
        s32 x, y;
        x = data_020b874c_inline3(i)->mUnk_04[0];
        y = data_020b874c_inline3(i)->mUnk_04[1];
        x <<= 12;
        y = (s32) (y << 12);
        ((Unk02113de0A *) &a)[i].mUnk_08.mUnk_00 = x;
        ((Unk02113de0A *) &a)[i].mUnk_08.mUnk_04 = y;
        ((Unk02113de0A *) &a)[i].mUnk_04 = data_020b874c_inline2(i)->mUnk_08;
    }
    a.mUnk_40 = NULL;
    a.mUnk_44 = 0;
    a.mUnk_48 = 0x20000000;
    func_ov002_020d2f70((s32) &a, TRUE);
    data_020b617c.func_02021968(0x4a);
    data_020b617c.func_02021b1c(0x49, 0);
    mUnk_1c = mUnk_14->func_v11(-1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
    func_020226a8();
}

void CCommuWaitingRoomContext::func_v2(struct Unk020d6408G *a1) {
    CSkyEnvEffectManage *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CFieldPlayer *v5;
    struct CActorDataManage *v6;
    struct CActorDataManage *v7;
    struct Unk020b8878 *v8;

    mUnk_128 = 0;
    mUnk_2434 = (UnkStruct_0204c1c8 *) data_020b99f4;
    mUnk_1f38 = &data_ov002_0212c590;
    mUnk_1f3c = &data_ov002_021298fc;
    mUnk_1f40 = &data_ov002_0212c838;
    mUnk_237c = &data_ov002_0212c968;
    mUnk_1f44 = &data_ov002_02129960;
    if (mUnk_5698 != 0) {
        delete (CActor *) mUnk_5698;
        mUnk_5698 = 0;
    }
    mUnk_5698 = 0;
    struct Unk020d4140B b18 = {4, 4, 0, 0, 0, 0, 8, 2, 2, 8, 4, 0};
    data_ov002_021260f0.func_ov002_020dad98(1);
    mUnk_2184 = new CCommuFieldPlayerGauge();
    mUnk_2184->func_02058300(2, &data_ov002_021260f0, 0);
    mUnk_2184->func_020586c8();
    mUnk_2184->func_0205a3a4(1);
    mUnk_2184->func_0205a68c(0);
    mUnk_1f30 = a1->mUnk_54;
    mUnk_1f34 = a1->mUnk_50;
    func_ov002_020d4ae8(&b18);
    data_020aa0c8.func_0200104c(2)->func_02000eb8(1);
    data_ov002_0212c838.func_v3(4);
    mUnk_237c->func_v3(1);
    v6 = &mUnk_1dfc;
    mUnk_57ac = func_0200e724((struct Unk0200e724Z *) v6, 0x6a1, 0x53, 0x2c, 0, 0, 0, 0, 0, 0);
    mUnk_57b0 = func_0200e724((struct Unk0200e724Z *) v6, 0x6ac, 0x53, 0x2c, 0, 0, 0, 0, 0, 0);
    v1 = (CSkyEnvEffectManage *) &data_ov002_0212c838;
    v2 = data_020b99f8->vfunc_74();
    for (v3 = 0; v3 < 4; v3++) {
        func_0200e4f0((struct Unk0200e724Z *) &mUnk_56b8[v3], 1);
        mUnk_5798[v3] = 0;
    }
    v7 = &mUnk_1e6c;
    *v6 = *v7;
    for (v3 = 0; v3 < 4; v3++) {
        ((CActorManage *) v1)->func_02012934(0, 1);
        data_020b874c.mUnk_1180[v3] = 0;
    }
    v8 = &data_020b874c.mUnk_12c[v2];
    data_020b874c.mUnk_117c = 0;
    mUnk_57b5 = 0;
    mUnk_57b4 = 0;
    mUnk_57b4 |= 1 << v2;
    func_v40(v2, v8->mUnk_08);
    func_ov002_02115438(v2);
    if (mUnk_2434 != 0) {
        v4 = data_020aa0c8.mUnk_1c;
        data_020aa0c8.func_02000ff0(1);
        v5 = func_v11(-1);
        mUnk_2434->func_0204c1c8();
        mUnk_2434->func_0204c16c(v5->func_v11()->mUnk_00 >> 0xc, v5->func_v11()->mUnk_04 >> 0xc);
        data_020aa0c8.func_02000ff0(v4);
    }
    mUnk_2184->func_0205a6a4(1, 0);
    mUnk_57a8 = 1;
    mUnk_57c8 = 0;
    for (v3 = 0; v3 < 4; v3++) {
        for (v4 = 0; v4 < 6; v4++) {
            mUnk_57cc[v3][v4] = 0xff;
        }
    }
}

CCommuWaitingRoomContext::~CCommuWaitingRoomContext() {}

typedef s32 (*FN)(...);
s32 func_02058300(...);
s32 func_ov002_02115438(...);

void CCommuWaitingRoomContext::func_v3() {
    data_ov002_0212c838.func_02012868();
    mUnk_237c->func_02012868();
    func_ov002_020d4f3c();
    mUnk_128 = 0;
}
