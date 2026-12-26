#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0211a6a8.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "main/code_02041f14.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f37b8.h"

typedef s32 (*FN)(...);

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];

CSkyMenuState::CSkyMenuState() {}

void CSkyMenuState::func_v0(CStaffrollContext *a1) {
    ((CStaffrollContext *) a1)->func_ov003_02101ce0();
    MIi_CpuClear16(0, mUnk_364, 0x600);
    mUnk_360 = 0;
    mUnk_968 = 0;
    mUnk_964 = 0;
    mUnk_96c = 0;
    mUnk_970 = 0;
    func_ov003_02108424();
    a1->mUnk_e48 &= ~1;
    func_ov003_02108ee0();
    a1->mUnk_23b4 = mUnk_10[0].mUnk_00;
    ((CStaffrollContext *) a1)->func_ov003_021019e8(0x100010e);
    mUnk_fc = 0;
    mUnk_974 = (mUnk_0c << 4) + 0x20 >> 1;
    mUnk_358.mUnk_00 = 0x38000;
    mUnk_358.mUnk_04 = 0xf000;
    a1->mUnk_cfc.func_ov003_02101e2c(0, 0x18, 0xc, 0x10000);
    G3X_SetClearColor(0, 1, 0x7fff, 0x3f, 0);
    mUnk_04 = 0;
}

void CSkyMenuState::func_ov003_02108424() {
    CSkyMenuState *menu = (CSkyMenuState *) this;
    CBGText *v1;

    ((CBGText *) &menu->mUnk_b0)->func_02006544(3, 5, 1);
    v1 = &menu->mUnk_b0;
    v1->func_v2(1);
    ((CBGText *) &menu->mUnk_b0)->func_02006818(0, 0xd, 0x14, 0xb, 2, 0x1a, -1, 0, 0xc, 0x1000115, 0);
    menu->mUnk_300.mUnk_00 = 3;
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_04, 0x2519, 0);
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_3c, 0x251a, 0);
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_20, 0x251b, 0);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_54, 0xa02);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_38, 0xa01);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_00, 0xa03);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_1c, 0xa04);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_54, 0x252d);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_38, 0x252e);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_00, 0x252f);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_1c, 0x2530);
}
