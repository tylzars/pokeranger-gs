#include "ov003/code_020fe0e8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205787c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210e584.h"
#include "main/code_02044308.h"
#include "main/code_02010000.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d68d4.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_020dd640.h"
#include "gx_inlines.h"
#include "main/code_02058300.h"
#include "main/code_02096684.h"
#include "main/code_0204b960.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e3874.h"

struct Unkov003_020edb9c_3;

s32 func_ov003_020fe0e8(s32 *a0) {
    struct Unk02012f04B *v1;
    struct Unkov003_020edb9c_3 *v2;
    Unkov003_020f0fa4 *v3;
    s32 v4;

    v1 = data_ov003_0211e22c_inline();
    func_02041998((Unk02041998 *) (&data_020b797c), (u16) *a0, 0, 0, 0);
    struct Unk020b7988 *pD = (Unk020b7988 *) &data_020b797c.mUnk_0c;
    v2 = (Unkov003_020edb9c_3 *) new CCapturePokemonNormalState;
    v3 = (Unkov003_020f0fa4 *) func_ov003_020f37b8((s32) v1, (s32) 0, (s32) 1, (Unk020b7988 *) pD, (FN **) v2);
    v3->mUnk_4c.mUnk_1c6 = v3->mUnk_4c.mUnk_1c6 | 4;
    v4 = data_ov003_0211e224.mUnk_00->mUnk_08->mUnk_0c;
    func_ov003_020d6958((CCaptureUpperNormalScreen *) v4);
    func_ov003_020d6b74((CCaptureUpperNormalScreen *) v4);
    return 0;
}

s32 func_ov003_020fe188(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_be = *a0;
    return 0;
}

s32 func_ov003_020fe1a4(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_c0 = *a0;
    return 0;
}

s32 func_ov003_020fe1c0(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_c5 = *a0;
    return 0;
}

s32 func_ov003_020fe1dc(void) {
    data_ov003_0211e224.mUnk_00->mUnk_c4 = 1;
    return 0;
}

s32 func_ov003_020fe1f8(void) {
    s32 v1;

    v1 = data_ov003_0211e224.mUnk_00->mUnk_2b >= 3;
    return v1 == 0;
}

s32 func_ov003_020fe224(void) {
    s32 v1;

    v1 = data_ov003_0211e224.mUnk_00->mUnk_2b >= 4;
    return v1 == 0;
}

void func_ov003_020fe250(void) {
    func_ov003_020f3b38(data_ov003_0211e22c);
}

s32 func_ov003_020fe268(void) {
    func_ov003_020d3fd8(data_ov003_0211e224.mUnk_00, 0);
    return 0;
}

s32 func_ov003_020fe288(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_2c = *a0;
    return 0;
}

s32 func_ov003_020fe2a4(void) {
    return *(u8 *) &data_ov003_0211e224.mUnk_00->mUnk_2c;
}

static inline CCapturePlayer *Unk020fe2b8_Find(void) {
    Unkov003_0211e230 *v1 = data_ov003_0211e230;
    s32 i;

    for (i = 0; i < 4; i++) {
        CCapturePlayer *v = (CCapturePlayer *) v1->mUnk_00[i];
        if (v && v->mUnk_159 == 1) {
            return v;
        }
    }
    return 0;
}

s32 func_ov003_020fe2b8(s32 *a0) {
    func_ov003_020da888((Unkov003_020da888 *) Unk020fe2b8_Find()->mUnk_33b0, *a0);
    return 0;
}

s32 func_ov003_020fe310(Unkov003_020fe310 *a0) {
    CActor *v1 = (CActor *) func_ov003_020f3408(data_ov003_0211e22c, a0->mUnk_00);

    if (v1 != NULL) {
        v1->func_v9(a0->mUnk_04 << 12, a0->mUnk_08 << 12);
    }
    return 0;
}

s32 func_ov003_020fe354(s32 *a0) {
    data_ov003_0211e224.mUnk_00->mUnk_c2 = *a0;
    return 0;
}

s32 func_ov003_020fe370(void) {
    CCapturePlayer *v3;
    s32 v1;
    Unkov003_0211e230 *v2;

    v1 = 0;
    v2 = data_ov003_0211e230;
    while (TRUE) {
        v3 = (CCapturePlayer *) v2->mUnk_00[v1];
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    return v3->mUnk_170.CLineBase::mUnk_08 != 0;
}

s32 func_ov003_020fe3bc(s32 a0) {
    data_020b617c.func_02021d6c(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov003_020fe3d8(s32 a0) {
    data_020b617c.func_0202208c(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov003_020fe3f4(s32 a0) {
    data_020b617c.func_0202209c(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_ov003_020fe410(s32 a0) {
    data_020b617c.func_020220ac(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_ov003_020fe42c(void) {
    CPlayerGauge *v1;

    v1 = data_020bd31c;
    if (!v1->func_0205ae88()) {
        v1->mUnk_1618 = 0;
        v1->func_0205a3a4(5);
        v1->mUnk_161c = 0;
    }
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 1;
    return 0;
}

s32 func_ov003_020fe48c(void) {
    data_ov003_0211e224.mUnk_00->mUnk_c3 = 0;
    return 0;
}

CCommuCaptureScene::CCommuCaptureScene() {
    mUnk_18 = 0;
}

CCommuCaptureScene::~CCommuCaptureScene() {}

void CCommuCaptureScene::InitGraphics() {
    func_0206512c();
    data_020aa7a0.func_02009bb0(0);
    data_020aa7a0.func_02009dd0(0xb);
    data_020aa7a0.func_02009de4(0x40);
    func_ov003_020d01a4();
    GX_SetVisiblePlane(0x11);
}

void CCommuCaptureScene::LoadResource() {
    mUnk_18 = (UnkStruct_0204c1c8 *) data_020b99f4.mUnk_00;
    CCaptureScene::LoadResource();
}

void CCommuCaptureScene::ReleaseResource() {
    CCaptureScene::ReleaseResource();
}

void CCommuCaptureScene::func_v14() {
    data_ov003_0211dde0 = (CCaptureContext *) &data_ov003_021228a4;
}

typedef s32 (*FN)(...);

void func_ov003_020fe590(void) {
    Unkov003_0211df3c *v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v5;
    s32 v7;
    struct Unk020b8780 *(*fp)(s32);

    v1 = ((Unkov003_0211df3c * (*) (void) )(s32) func_ov003_020fe698)();
    if (v1 == 0) {
        return;
    }
    func_ov003_020feb84();
    fp = (struct Unk020b8780 * (*) (s32))(s32) func_ov003_020fe6a8;
    v3 = (fp(func_ov003_020feb84()->vfunc_74())->mUnk_02 >> 8) & 0xff;
    if (data_ov003_0211e230->mUnk_14 != 0) {
        v5 = func_ov003_020feb84()->vfunc_74();
    } else {
        func_ov003_020feb84();
        v5 = fp(func_ov003_020feb84()->vfunc_74())->mUnk_02 & 0xff;
    }
    *(u8 *) ((u8 *) ((s32(*)(void))(s32) func_ov003_020d0fc4)() + 0x1c) = v5;
    for (v7 = 0; v7 < 4; v7++) {
        if (v7 != func_ov003_020feb84()->vfunc_74() && ((1 << v7) & 0xff & v3) != 0) {
            func_ov003_020feb84();
            v1->mUnk_d8[v7] = ((u8(*)[0x38]) data_020b9414)[v7][2];
        }
    }
}

s32 func_ov003_020fe698(void) {
    return (s32) data_ov003_0211e234;
}

struct Unk020b8780 *func_ov003_020fe6a8(s32 a0) {
    return &data_020b8780[a0];
}

struct Unk020b9414 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x3];
    /* 06 */ u8 mUnk_06[0x32];
};

void func_ov003_020fe6bc(void) {
    s32 v1;
    struct Unk020b9414 *v2;
    UnkStruct_020422a4 *v3;
    Unkov003_020e0cdc *v4;

    v1 = 0;
    v2 = (Unk020b9414 *) (data_020b9414);
    do {
        v3 = func_ov003_020feb84();
        if (v1 != v3->vfunc_74() && (func_ov003_020feb84())->func_02043d20(v1 & 0xff) == 2) {
            func_ov003_020feb84();
            if (((1 << v1) & 0xff & ((func_ov003_020fe6a8(v1)->mUnk_02 >> 8) & 0xff)) != 0) {
                func_ov003_020feb84();
                v4 = (Unkov003_020e0cdc *) (&data_ov003_0211e234->mUnk_08[0]);
                func_ov003_020feb84();
                MI_CpuCopy8(v2->mUnk_06, &v4[v1], 0xc);
            }
        }
        v2++;
        v1++;
    } while (v1 < 4);
}

struct Unkov003_020fe76cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[0x1];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 pad_08[12];
};

struct Unkov003_020fe76cX {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02[0x36];
};

void func_ov003_020fe76c(void) {
    struct Unkov003_020fe76cY *v3;
    UnkStruct_020422a4 *v5;
    Unkov003_020e0cdc *v6;
    UnkStruct_020422a4 *v7;
    Unkov003_0211df3c *v8;
    Unkov003_0211df3c *v9;
    Unkov003_0211df3c *v10;

    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        v5 = func_ov003_020feb84();
        struct Unk020b9414 *b = &((Unk020b9414 *) &data_020b9414)[v1];
        if (v1 != v5->vfunc_74() && (func_ov003_020feb84())->func_02043d20(v1 & 0xff) == 2) {
            func_ov003_020feb84();
            v6 = (Unkov003_020e0cdc *) (&data_ov003_0211e234->mUnk_08);
            func_ov003_020feb84();
            MI_CpuCopy8(b->mUnk_06, &v6[v1], 0xc);
            func_ov003_020feb84();
            v7 = func_ov003_020feb84();
            if (v1 == (func_ov003_020fe6a8(v7->vfunc_74())->mUnk_02 & 0xff)) {
                func_ov003_020feb84();
                v3 = &((Unkov003_020fe76cY *) &data_020b940c)[v1];
                if (v3->mUnk_05 != 0) {
                    v8 = (Unkov003_0211df3c *) (data_ov003_0211e234);
                    v8->func_v2(v3->mUnk_04, 1);
                    func_ov003_020feb84();
                    v9 = (Unkov003_0211df3c *) (data_ov003_0211e234);
                    v9->mUnk_06 = v3->mUnk_06;
                    v9->mUnk_07 = v3->mUnk_07;
                }
                v10 = (Unkov003_0211df3c *) (data_ov003_0211e234);
                func_ov003_020feb84();
                MI_CpuCopy8(((Unkov003_020fe76cX *) &data_020b9426)[v1].mUnk_02, v10->mUnk_38, 0x14);
            }
        }
    }
}

void CCommuCaptureScene::func_ov003_020fe888() {
    s32 v1;
    UnkStruct_020422a4 *v2;
    s32 v3;

    v1 = (s32) data_ov003_0211e234;
    v2 = func_ov003_020feb84();
    v3 = v2->vfunc_74();
    func_ov003_020feb84();
    MI_CpuCopy8((void *) (v1 + 4), (void *) (v3 * 0x38 + (s32) data_020b940c + 4), 4);
    func_ov003_020feb84();
    MI_CpuCopy8((void *) (v3 * 0xc + (v1 + 8)), (void *) (v3 * 0x38 + (s32) data_020b9414 + 6), 0xc);
    func_ov003_020feb84();
    MI_CpuCopy8((void *) (v1 + 0x38), (void *) (v3 * 0x38 + (s32) data_020b9426 + 2), 0x14);
}

struct Unkov003_020fe91cU {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unkov003_020fe91c_110 {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u8 mUnk_12;
};

extern struct Unkov003_020fe91c_110 data_ov003_0212281c;

#pragma opt_propagation off
s32 CCommuCaptureScene::func_v2() {
    s32 v1;
    s32 v3;
    s32 v5;
    s32 v8;
    s32 v10;
    s32 v11;

    if (func_ov003_020feb84()->func_020449d8() != 0) {
        func_ov003_020feb84();
        data_020b974c.mUnk_194 = 1;
        return -2;
    }
    func_ov003_020d0990(data_ov003_0211e234);
    ((s32(*)(...)) func_ov003_020fe590)(this);
    if (data_ov003_0211e230->mUnk_14 != 0) {
        ((s32(*)(...)) func_ov003_020fe6bc)(this);
    } else {
        ((s32(*)(...)) func_ov003_020fe76c)(this);
    }
    v1 = ::func_ov003_020d0544((Unkov003_020d0520 *) this);
    func_ov003_020fe888();
    v3 = data_ov003_0211e234->mUnk_d8[func_ov003_020feb84()->vfunc_74()];
    v5 = func_ov003_020feb84()->vfunc_74();
    func_ov003_020feb84();
    ((Unk020b9414 *) &data_020b9414)[v5].mUnk_02 = v3;
    data_ov003_0212281c.mUnk_12 = ((Unk020b9414 *) &data_020b9414)[v5].mUnk_02;
    if (func_ov003_020feb84()->func_02043d20(func_ov003_020feb84()->vfunc_74()) == 1) {
        Unk020b797c *state = &data_020b797c;
        func_020474c0((const char *) "DMODE : Field!\n");
        if (state->mUnk_15c == 1) {
            func_ov003_020feb84();
            v8 = data_020b874c.mUnk_f94 + 1;
            func_ov003_020feb84();
            data_020b874c.mUnk_f94 = v8;
        }
        return 5;
    }
    if (v1 == 1) {
        func_ov003_020feb84();
        ((s32(*)(s32, s32))(s32) func_02043c74)(1, 0);
        v10 = func_ov003_020feb84()->vfunc_74();
        func_ov003_020feb84();
        v11 = ((Unkov003_020fe91cU *) &data_020b8a92)[v10].mUnk_01 & 0xf;
        func_ov003_020feb84();
        ((s32(*)(s32))(s32) func_02047798)(v11);
        v1 = -2;
    }
    if (mUnk_18) {
        mUnk_18->func_v5();
    }
    return v1;
}
#pragma opt_propagation reset

void CCommuCaptureScene::func_v3() {
    CCaptureScene::func_v3();
    func_ov003_020feb84();
    if (!mUnk_18) {
        return;
    }
    mUnk_18->func_v6();
}

void CCommuCaptureScene::func_v4() {
    CCaptureScene::func_v4();
}

void CCommuCaptureScene::func_v7(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (s32) mUnk_14;
    if (v1 != 0) {
        ((CCaptureState *) v1)->func_v2();
    }
    v2 = (s32) data_ov003_0211dde0;
    ((CCaptureContext *) v2)->func_v7();
    v3 = (s32) mUnk_18;
    if (v3 == 0) {
        return;
    }
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 0x20))(v3);
}

UnkStruct_020422a4 *func_ov003_020feb84(void) {
    return data_020b99f8;
}
