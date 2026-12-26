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

CFieldToTitleState data_ov002_02129018;

CFieldToTitleState::CFieldToTitleState() {}

void CFieldToTitleState::func_v0(CFieldContext *a1) {
    if (((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022580(0) != 1 && data_020b61b0.func_02022664(0) == 0) {
        ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 0x1e, 1);
    }
    if (((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022580(1) != 1 &&
        ((UnkStruct_020b61b0 *) (((s32) &data_020b61b0)))->func_02022664(1) == 0) {
        ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(1, 0x1e, 1);
    }
    a1->mUnk_1f64 = 0xcbaff;
}

void CFieldToTitleState::func_v4(CFieldContext *a1) {
    data_020bd32c.func_0205e93c();
}

void CFieldToTitleState::Proc(CFieldContext *a1, s32 a2) {
    if (data_020b61b0.func_02022664(0) != 0) {
        return;
    }
    if (data_020b61b0.func_02022664(0) != 0) {
        return;
    }
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = 0x25;
    }
}

void CFieldToTitleState::func_v3() {}

