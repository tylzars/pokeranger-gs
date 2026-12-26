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

CFieldToFreeSkyState data_ov002_02129020;

CFieldToFreeSkyState::CFieldToFreeSkyState() {}

void CFieldToFreeSkyState::func_v0(CFieldContext *a1) {}

void CFieldToFreeSkyState::func_v4(CFieldContext *a1) {}

void CFieldToFreeSkyState::Proc(CFieldContext *a1, s32 a2) {
    CFieldContext *p1 = a1;
    s32 v1;
    struct Unk0203f478B *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_020bd508.mUnk_02;
    v2 = (struct Unk0203f478B *) data_020b7954.func_0203f478(p1->mUnk_1f30);
    v3 = v2->mUnk_20;
    v4 = v2->mUnk_1e;
    data_020bd508.mUnk_00 = 0;
    data_020bd508.mUnk_02 = v1;
    data_020bd508.mUnk_04 = v4;
    data_020bd508.mUnk_08 = v3;
    data_020bd508.mUnk_0c = 1;
    v5 = v1 & 1;
    if (p1->mUnk_1f2c < 0) {
        p1->mUnk_1f2c = 0x17;
    }
    if (v5 != 1) {
        return;
    }
    data_020bd32c.func_0205ca38(p1->mUnk_22fc.mUnk_34);
}

void CFieldToFreeSkyState::func_v3() {}

