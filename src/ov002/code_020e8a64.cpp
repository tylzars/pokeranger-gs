#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

CMultiPlayPartnerAddFieldPartyState data_ov002_021291c0;

void CMultiPlayPartnerAddFieldPartyState::func_v4(CFieldContext *a1) {
    func_02012ae0(&data_ov002_02126138);
    ((CActorDataManage *) ((s32) ((s32) a1) + 0x1ea4))->func_0200e978();
    if (mUnk_72 != 0) {
        func_02028fb4((struct Unk02028fb4 *) ((s32) &data_020b6468), 0x7e);
        mUnk_72 = 0;
    }
    a1->mUnk_1f48->func_ov002_021068a8(1, 0, 1, 0);
}

void CMultiPlayPartnerAddFieldPartyState::func_v3() {}

CMultiPlayPartnerAddFieldPartyState::~CMultiPlayPartnerAddFieldPartyState() {}

CFieldPartyAbsorbState::CFieldPartyAbsorbState() {}

void CFieldPartyAbsorbState::func_v0(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    Unkov026_020df464 *v1;
    s32 v2;

    mUnk_04 = 0;
    mUnk_0c = 0;
    a1->mUnk_1f64 = 0xcbaff;
    if ((u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x17) >> 0x1f == 0) {
        func_ov002_020eb058(&data_ov002_0212981c, 1, 1);
        mUnk_08 = 0;
        return;
    }
    func_ov002_020eb058(&data_ov002_0212981c, 0, 1);
    mUnk_08 = 1;
    v1 = ((Unkov026_020df464 *) data_020bd32c.mUnk_00);
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x100;
    a1->mUnk_1f64 = param_1->func_v16() & ~0x20;
    a1->mUnk_1f64 = param_1->func_v16() | 0x10;
}

void CFieldPartyAbsorbState::Proc(CFieldContext *param_1, s32 a2) {
    CFieldContext *a1 = param_1;
    s32 v1;
    Unkov026_020df464 *v2;
    s32 v3;

    v1 = mUnk_0c + 1;
    mUnk_0c = v1;
    if (v1 == 2) {
        a1->mUnk_1f64 = param_1->func_v16() | 0x20;
    }
    if (func_ov002_020eb1e8(&data_ov002_0212981c) != 0) {
        return;
    }
    a1->mUnk_1f18 = 1;
    a1->mUnk_1f1c = 0;
    if (mUnk_08 != 0) {
        return;
    }
    v2 = ((Unkov026_020df464 *) data_020bd32c.mUnk_00);
    v3 = data_020bd32c.mUnk_04;
    v2->mUnk_00[v3] = v2->mUnk_00[v3] | 0x100;
}

void CFieldPartyAbsorbState::func_v3() {}

void CFieldPartyAbsorbState::func_v4(CFieldContext *a1) {}

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};
