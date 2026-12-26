#include "unk_plain_types.h"
#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_020e3114_109 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern u8 data_ov002_0212134c[];
extern u8 data_ov002_02121368[];

CFieldChargeState::CFieldChargeState() {}

struct Unkov002_020e39b4W {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020e39b4T {
    /* 0000 */ struct Unkov002_020e39b4W *mUnk_00;
    /* 0004 */ s32 pad_04[1990];
    /* 1f1c */ CFieldPokemon *mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[10];
    /* 1f48 */ CFieldUpper *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[135];
    /* 2184 */ CPlayerGauge *mUnk_2184;
};

void CFieldChargeState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020e39b4T *a1 = (struct Unkov002_020e39b4T *) param_1;
    CFieldPokemon *v1;
    CFieldPokemon *v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    CPlayerGauge *v9;

    u8 *d;

    d = (u8 *) &data_020b4da4;
    mUnk_0c = 0;
    a1->mUnk_1f64 = 0xcbaff;
    v1 = a1->mUnk_1f1c;
    mUnk_64 = v1;
    func_ov002_020f7764(v1, 0x7fca, -1);
    v2 = (CFieldPokemon *) mUnk_64;
    v3 = v2 ? v2->mUnk_838->mUnk_31 : 1;
    mUnk_08 = v3;
    ((UnkStruct_0201c520 *) d)->func_0201df04(0, a1->mUnk_1f1c->mUnk_838->mUnk_2e);
    v4 = ((CFieldContext *) a1)->func_v22(-1);
    v5 = ((CFieldContext *) a1)->func_v21(-1);
    v6 = 1;
    if (v4 >= v5) {
        ((UnkStruct_0201c520 *) d)->func_0201cccc(0x100010e, 0x18, 0, v6, 0, 1, 1, 0);
        v7 = 0;
    } else {
        ((UnkStruct_0201c520 *) d)->func_0201cccc(0x100010e, 0x17, 0, v6, 0, 1, 1, 0);
        v7 = 1;
    }
    mUnk_04 = v7;
    data_020bd32c.func_0205c4b0(0, (s16) mUnk_64->mUnk_85c);
    data_020bd32c.func_0205c4b0(1, 0);
    a1->mUnk_1f48->mUnk_18 = 1;
    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(3, 0, 1, 0);
    v9 = a1->mUnk_2184;
    if (v9->mUnk_1614 != 3) {
        return;
    }
    v9->mUnk_1618 = 0;
    v9->func_0205a3a4(4);
}

struct Unkov002_020ea54cB_4 {
    /* 000 */ struct Unkov002_020dcee0B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x104];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020dc6d4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ea54cC *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ struct Unkov002_020dcee0C *mUnk_838;
    /* 83c */ u8 pad_83c[0x24];
    /* 860 */ s32 mUnk_860;
};

struct Unkov002_02126138B_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};

void CFieldChargeState::func_v4(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    struct Unkov002_020ea54cB_4 *v1;
    s32 v2;
    s32 v3;

    if (mUnk_64 && mUnk_0c != 0) {
        s32 v3 = ((struct Unkov002_020ea54cB_4 *) mUnk_64)->mUnk_1c;
        a1->func_v13(-1)->func_ov002_020ea54c((CActor *) mUnk_64);
        data_020bd32c.func_0205ca38(mUnk_64->mUnk_08);
        CActorManage *manage = &data_ov002_0212981c;
        manage->func_v5((struct Unk01ff8050B **) mUnk_64);
        func_0200e920((struct Unk0200e724Z *) &a1->mUnk_1e34, (struct UnkS32x3 *) v3);
    }
    mUnk_64 = 0;
    func_02012ae0(
        (CActorManage *) ((struct Unkov002_02126138B_2 **) ((struct Unkov002_020e3114_109 **) &data_ov002_02126138)));
    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_1ea4);
    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
}
