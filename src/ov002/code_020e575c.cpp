#include "ov002/code_020e575c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e4224.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200910c.h"
#include "ov002/code_020d6408_types.h"

void CFieldTeleportState::func_v3() {}

CFieldTeleportState::~CFieldTeleportState() {}

CFieldPokePortState::CFieldPokePortState() {}

struct Unkov002_020e57bcW {
    /* 0000 */ CFieldActor *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x1df4];
    /* 1ea4 */ u8 mUnk_1ea4[0xa0];
    /* 1f44 */ s32 mUnk_1f44;
};

struct Unkov002_020e57bcV {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

void CFieldPokePortState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020e57bcW *a1 = (struct Unkov002_020e57bcW *) param_1;
    CFieldActor **v1;
    CFieldActor **v2;
    struct Unkov002_020e57bcV **v3;

    mUnk_0c = data_020bd32c.func_0205dd38();
    v1 = (CFieldActor **) (struct Unk02012e2cZ *) ((CActorManage *) a1->mUnk_1f44)->func_02012e2c(0x30d10002);
    mUnk_70 = (CFieldActor *) v1;
    mUnk_6c = (CFieldActor *) v1;
    if (mUnk_0c != 0) {
        mUnk_08 = 0;
        mUnk_18 = (struct Unkov002_020e58f0 *) func_020010ec(mUnk_0c * 0x1c, 4);
        v2 = (CFieldActor **) mUnk_6c;
        ((UnkStruct_020d3894 *) a1->mUnk_b0)
            ->func_ov002_020d3800(*(const Unk020031ac *) ((UnkVirtuals *) v2)->func_v11(), 0x14);
    } else {
        mUnk_08 = 0x23;
        mUnk_18 = 0;
    }
    mUnk_14 = 0;
    mUnk_24 = 0;
    mUnk_10 = mUnk_0c;
    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_28);
    func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_28, a1->mUnk_1ea4, 0x871, 0x21, 5, 0, 0, 0, 0, 0, 0);
    data_020b617c.func_02021d6c(0x17a);
    v3 = (Unkov002_020e57bcV **) (((UnkVirtuals *) a1)->func_v11(-1));
    ((UnkVirtuals *) v3)->func_v35();
}
