#include "ov002/code_020e4224.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02106254.h"
#include "unk_virtuals.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e9be0.h"
#include "main/code_0200e724.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020dcee0.h"

struct Unkov002_020e4224Z *func_ov002_020e4224(s32 a0) {
    struct Unkov002_020e4224Z *v1 = 0;

    if (((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_32[data_020bd32c.mUnk_04].mUnk_00 >= 0x2a &&
        a0 == 0x21) {
        v1 = &data_ov002_02121444[9];
    } else {
        for (u32 i = 0; i < 0xa; i++) {
            if (a0 == data_ov002_02121444[i].mUnk_00) {
                v1 = &data_ov002_02121444[i];
                break;
            }
        }
    }
    return v1;
}

CFieldTeleportState::CFieldTeleportState() {}

struct Unkov002_020e4224Z data_ov002_02121444[10] = {
    {5, 0x19, 0},    {0xb, 0x45, 1},  {0xf, 0x64, 2},   {0x11, 0x73, 1},  {0x17, 0xb2, 1},
    {0x1a, 0xec, 1}, {0x1e, 0xfb, 1}, {0x1f, 0x11f, 0}, {0x21, 0x156, 1}, {0x21, 0x152, 0}};

void CFieldTeleportState::func_v0(CFieldContext *a1) {
    CFieldPokemon *v1;
    struct Unkov002_020e4224Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    mUnk_08 = 0;
    UnkStruct_020b4da4 *d = &data_020b4da4;
    a1->mUnk_1f64 = 0xcbaff;
    v1 = (CFieldPokemon *) a1->mUnk_1f1c;
    mUnk_58 = v1;
    func_ov002_020f7764(v1, 0x7fca, -1);
    func_0201df04(d, 0, ((CFieldPokemon *) a1->mUnk_1f1c)->mUnk_838->mUnk_2e);
    if ((u16) (a1->mUnk_22b8 + 0xfffe) <= 1) {
        v2 = func_ov002_020e4224(((u8 *) data_020b7954.func_0203f478(a1->mUnk_1f30))[1]);
        if (v2 != 0) {
            mUnk_5c = v2->mUnk_02;
            mUnk_60 = v2->mUnk_04;
        } else {
            mUnk_5c = -1;
            mUnk_60 = 0;
        }
    } else {
        mUnk_5c = -1;
        mUnk_60 = 0;
    }
    if (mUnk_5c >= 0) {
        func_0201cccc((void *) d, (struct Unk02026704Y *) 0x100010e, 0x16, 0, 1, 0, 1, 1, 0);
        mUnk_04 = 1;
    } else {
        func_0201cccc((void *) d, (struct Unk02026704Y *) 0x100010e, 0x11, 0, 1, 0, 1, 1, 0);
        mUnk_04 = 0;
    }
    data_020bd32c.func_0205c4b0(0, (s16) mUnk_58->mUnk_85c);
    data_020bd32c.func_0205c4b0(1, 0);
    a1->mUnk_1f48->mUnk_18 = 1;
    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(3, 0, 1, 0);
    a1->func_v11(-1)->func_v35();
    mUnk_6c = 0;
}

void CFieldTeleportState::func_v4(CFieldContext *a1) {
    if (mUnk_58 && mUnk_08 != 0) {
        s32 v3 = (s32) mUnk_58->mUnk_1c;
        a1->func_v13(-1)->func_ov002_020ea54c(mUnk_58);
        func_0205ca38((&data_020bd32c), mUnk_58->mUnk_08);
        CActorManage *manage = &data_ov002_0212981c;
        manage->func_v5((struct Unk01ff8050B **) mUnk_58);
        func_0200e920((struct Unk0200e724Z *) &a1->mUnk_1e34, (struct Unk0200e61cZ *) v3);
    }
    mUnk_58 = 0;
    func_02012ae0((struct Unk02012ae0_8 *) &data_ov002_02126138);
    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_1ea4);
    if (mUnk_6c != 0) {
        func_02028fb4((struct Unk02028fb4 *) &data_020b6468, 0x7e);
        mUnk_6c = 0;
    }
    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
}
