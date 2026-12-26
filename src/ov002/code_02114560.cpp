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

s32 func_02044610(...);

extern u8 data_ov002_02120a18[];
s32 func_ov002_020ea1a0(...);
s32 func_02013ee8(...);
s32 func_ov002_020dabec(...);
s32 func_ov002_020ffacc(...);
s32 func_ov002_020daedc(...);
s32 func_ov002_020d8cd0(...);
s32 func_ov002_0210b44c(...);
s32 InitData(...);
s32 func_02021968(...);
s32 func_02021b1c(...);

CCommuWaitingRoomContext::~CCommuWaitingRoomContext() {}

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

typedef s32 (*FN)(...);
s32 func_02058300(...);
s32 func_ov002_02115438(...);

void CCommuWaitingRoomContext::func_v3() {
    data_ov002_0212c838.func_02012868();
    mUnk_237c->func_02012868();
    func_ov002_020d4f3c();
    mUnk_128 = 0;
}
