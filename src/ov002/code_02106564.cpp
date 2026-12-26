#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

typedef s32 (*FN)(...);

CFieldUpper::CFieldUpper() {
    mUnk_0c = 0;
    mUnk_04 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = 1;
    mUnk_1c = 0;
    mUnk_14 = 0;
}

CFieldUpper::~CFieldUpper() {}

void CFieldUpper::func_v2() {}

void CFieldUpper::func_v9() {
    func_ov002_021065e8();
    mUnk_10 = 0;
}

s32 CFieldUpper::func_v3() {
    return 1;
}

void CFieldUpper::func_v4() {
    func_v9();
}

void CFieldUpper::func_ov002_021065e8() {
    CUpperScreenBase *v1;
    CUpperScreenBase *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mUnk_0c;
    if (v2) {
        delete v2;
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void CFieldUpper::func_ov002_02106654(s32 a1) {
    func_ov002_021065e8();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            mUnk_0c = new CFieldUpperNormal;
            break;
        case 2:
            mUnk_0c = new CFieldUpperTarget;
            break;
        case 3:
            mUnk_0c = new CFieldUpperPokemon;
            break;
        case 4:
            mUnk_0c = new CFieldUpperSingle;
            break;
        case 5:
            mUnk_0c = new CFieldUpperLobby;
            break;
    }
}

s32 CFieldUpper::func_v5(s32 a1) {
    s32 v1;
    struct Unk020011cc *v2;
    s32 v3;
    s32 v4;
    CUpperScreenBase *v5;
    s32 v6;

    v1 = mUnk_04;
    v2 = &data_020aa0c8;
    v3 = v2->mUnk_1c;
    v4 = mUnk_10;
    v5 = (CUpperScreenBase *) v2->func_02000ff0(1);
    if (v4 != 2) {
        v5 = mUnk_0c;
        if (v5) {
            v5->func_v7();
            if (mUnk_1c != 0) {
                v6 = mUnk_14 + a1;
                mUnk_14 = v6;
                if (v6 >= 0xb4) {
                    mUnk_1c = 0;
                    mUnk_14 = 0;
                    if (v1 != 1) {
                        func_ov002_021068a8(1, 0, 1, 0);
                    }
                }
            }
        }
    }
    func_ov002_02106b74();
    v2->func_02000ff0(v3);
    return 1;
}

void CFieldUpper::func_v6() {
    CUpperScreenBase *v1;

    if (mUnk_10 == 2 || !((v1 = mUnk_0c))) {
        return;
    }
    v1->func_v8();
}

void CFieldUpper::func_v7() {
    CUpperScreenBase *v1;

    if (mUnk_10 == 2 || !((v1 = mUnk_0c))) {
        return;
    }
    v1->func_v9();
}

void CFieldUpper::func_v8() {
    CUpperScreenBase *v1;

    if (mUnk_10 == 2 || !((v1 = mUnk_0c))) {
        return;
    }
    v1->func_v10();
}

void CFieldUpper::func_ov002_02106860() {
    CUpperScreenBase *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        ((CFieldUpperNormal *) v1)->mUnk_2404 = 1;
    }
}

void CFieldUpper::func_ov002_02106884() {
    CUpperScreenBase *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        ((CFieldUpperNormal *) v1)->mUnk_2404 = 0;
    }
}

void func_ov002_021068a8(CFieldUpper *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    Unk020011cc *v3;
    s32 v4;
    UnkStruct_020b61b0 *v5;

    a0->mUnk_14 = 0;
    if (a2 != 0) {
        a0->mUnk_1c = 1;
        a0->mUnk_14 = 0;
    } else {
        a0->mUnk_1c = 0;
        a0->mUnk_14 = 0;
    }
    if (a3 != 0) {
        a0->mUnk_04 = 0;
    } else {
        if (a1 == a0->mUnk_08 || a0->mUnk_10 == 2) {
            return;
        }
    }
    a0->mUnk_08 = a1;
    if (a4 != 0) {
        v3 = &data_020aa0c8;
        v4 = v3->mUnk_1c;
        v3->func_02000ff0(1);
        func_ov002_02106970(a0, 1);
        data_020aa0c8.func_02000ff0(v4);
        return;
    }
    a0->mUnk_10 = 1;
    if (a0->mUnk_18 == 0) {
        return;
    }
    v5 = &data_020b61b0;
    if (((v5))->func_02022580(1) != 0) {
        return;
    }
    ((v5))->func_02022538(1, 0xa, 1);
}

s32 func_ov002_02106970(CFieldUpper *a0, s32 a1) {
    __typeof__(data_020b61b0) &w = data_020b61b0;
    s32 v1;
    CBinaryFileLoadManage *v2;
    CUpperScreenBase *v3;
    CUpperScreenBase *v4;
    s32 v5;
    CUpperScreenBase *v6;
    CUpperScreenBase *v7;
    CUpperScreenBase *v8;
    CUpperScreenBase *v9;
    s32 v10;
    CUpperScreenBase *v11;
    CUpperScreenBase *v12;

    v1 = a0->mUnk_08;
    v2 = (*&data_020aa2d4);
    if (a0->mUnk_04 == v1) {
        v3 = a0->mUnk_0c;
        if (v3->mUnk_04 != 0) {
            v3->func_v3();
            v4 = a0->mUnk_0c;
            v4->func_v12();
            if (a1 != 0) {
                v5 = v2->mUnk_08;
                (v2)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, "");
                do {
                    v6 = a0->mUnk_0c;
                } while (v6->func_v13() == 0);
                (v2)->func_02002960(v5, "BinaryFileLoadManage.h", 0x18a, "");
                v7 = a0->mUnk_0c;
                v7->func_v2();
                if (a0->mUnk_18 == 0) {
                    a0->mUnk_10 = 0;
                } else {
                    w.func_020224f0(1, 0xa, 1);
                    a0->mUnk_10 = 4;
                }
            }
            return 1;
        }
    }
    a0->func_ov002_02106654(v1);
    v8 = a0->mUnk_0c;
    v8->func_v3();
    v9 = a0->mUnk_0c;
    v9->func_v4();
    if (a1 != 0) {
        v10 = v2->mUnk_08;
        (v2)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, "");
        do {
            v11 = a0->mUnk_0c;
        } while (v11->func_v5() == 0);
        (v2)->func_02002960(v10, "BinaryFileLoadManage.h", 0x18a, "");
        v12 = a0->mUnk_0c;
        v12->func_v2();
        if (a0->mUnk_18 == 0) {
            a0->mUnk_10 = 0;
        } else {
            w.func_020224f0(1, 0xa, 1);
            a0->mUnk_10 = 4;
        }
    }
    return 0;
}

void func_ov002_02106b74(CFieldUpper *a0) {
    s32 v1;
    UnkStruct_020b61b0 *v2;
    s32 v3;
    CUpperScreenBase *v4;
    CUpperScreenBase *v5;
    CUpperScreenBase *v6;

    v1 = a0->mUnk_10;
    v2 = &data_020b61b0;
    switch (v1) {
        case 0:
            break;
        case 1:
            if (v2->func_02022664(1) != 0) {
                return;
            }
            v3 = func_ov002_02106970(a0, 0) != 0 ? 3 : 2;
            a0->mUnk_10 = v3;
            a0->mUnk_08 = 0;
            return;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v4 = a0->mUnk_0c;
                    if (v4->func_v5() == 0) {
                        return;
                    }
                    break;
                case 3:
                    v5 = a0->mUnk_0c;
                    if (v5->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (a0->mUnk_08 != 0) {
                a0->mUnk_10 = 1;
                return;
            }
            v6 = a0->mUnk_0c;
            v6->func_v2();
            if (a0->mUnk_18 == 0) {
                a0->mUnk_10 = 0;
                return;
            }
            a0->mUnk_10 = 4;
            v2->func_020224f0(1, 0xa, 1);
            return;
        case 4:
            if (v2->func_02022664(1) == 0) {
                a0->mUnk_10 = 0;
            }
            return;
    }
}

s32 func_ov002_02106ca0(CFieldUpper *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    switch (v1) {
        case 1:
        case 2:
        case 3:
            return 0;
    }
    return 1;
}
