#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02027504.h"
#include "main/code_0205b768.h"
#include "code_02094ec4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "gx_inlines.h"

CSkyUpper::CSkyUpper() : mUnk_0c(0) {
    mUnk_04 = 0;
    mUnk_10 = 0;
}

CSkyUpper::~CSkyUpper() {}

void CSkyUpper::func_v2() {}

void CSkyUpper::func_v9() {
    func_v4();
    mUnk_10 = 0;
}

s32 CSkyUpper::func_v3() {
    return 1;
}

void CSkyUpper::func_v4() {
    func_ov003_02112940();
}

void CSkyUpper::func_ov003_02112940() {
    UnkStruct_02112d98 *v1;
    UnkStruct_02112d98 *v2;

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

void CSkyUpper::func_ov003_02112994(s32 a1) {
    CSkyUpperFreeFlight *v1;
    CSkyUpperEventFlight *v2;
    CSkyUpperFreeMap *v3;
    CCaptureUpperNormalScreen *v4;
    CCaptureUpperResultScreen *v5;
    CCaptureUpperPokemonScreen *v6;

    func_ov003_02112940();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = new CSkyUpperFreeFlight();
            mUnk_0c = v1;
            break;
        case 2:
            v2 = new CSkyUpperEventFlight();
            mUnk_0c = v2;
            break;
        case 3:
            v3 = new CSkyUpperFreeMap();
            mUnk_0c = v3;
            break;
        case 4:
            v4 = new CCaptureUpperNormalScreen();
            mUnk_0c = v4;
            break;
        case 5:
            v5 = new CCaptureUpperResultScreen();
            mUnk_0c = v5;
            break;
        case 6:
            v6 = new CCaptureUpperPokemonScreen();
            mUnk_0c = v6;
            break;
    }
}

s32 CSkyUpper::func_v5() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v7();
    }
    func_ov003_02112c34();
    return 1;
}

void CSkyUpper::func_v6() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v8();
    }
}

void CSkyUpper::func_v7() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v9();
    }
}

void CSkyUpper::func_v8() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v10();
    }
    if (reg_G2_BLDCNT != 0) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}

void CSkyUpper::func_ov003_02112b74(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_08;
    if (a1 == v1 || a1 == (v2 = mUnk_04)) {
        return;
    }
    func_ov003_02112b94(a1);
}

void CSkyUpper::func_ov003_02112b94(s32 a1) {
    s32 v1;
    void *v2;

    mUnk_08 = a1;
    v1 = mUnk_10;
    if (v1 == 2 || v1 == 5) {
        return;
    }
    v2 = &data_020b61b0;
    mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v2))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v2))->func_02022538(1, 0xf, 1);
}

void CSkyUpper::func_ov003_02112be4(s32 a1) {
    func_ov003_02112994(a1);
    mUnk_0c->func_v3();
    mUnk_0c->func_v4();
    mUnk_0c->func_v5();
    mUnk_08 = 0;
    mUnk_10 = 0x5;
}

void CSkyUpper::func_ov003_02112c34() {
    s32 v1;

    v1 = mUnk_10;
    UnkStruct_020b61b0 *v2 = &data_020b61b0;
    switch (v1) {
        case 1:
            if (v2->func_02022664(1) != 0) {
                return;
            }
            func_ov003_02112994(mUnk_08);
            mUnk_0c->func_v3();
            mUnk_0c->func_v4();
            mUnk_08 = 0;
            mUnk_10 = 2;
            break;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    if (mUnk_0c->func_v5() == 0) {
                        return;
                    }
                case 3:
                    if (mUnk_0c->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (mUnk_08 != 0) {
                mUnk_10 = 1;
                return;
            }
            mUnk_0c->func_v2();
            mUnk_10 = 4;
            v2->func_020224f0(1, 0xf, 1);
            break;
        case 4:
            if (v2->func_02022664(1) == 0) {
                mUnk_10 = 0;
            }
            break;
        case 5:
            if (mUnk_0c->func_v5() == 0) {
                return;
            }
            mUnk_0c->func_v2();
            mUnk_10 = 0;
            break;
    }
}

struct Unkov003_02113568B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02113568C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_02113568B mUnk_08[4];
};
