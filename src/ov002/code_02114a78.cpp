#include "ov002/code_02114a78.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02013b3c.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ea8c0.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_0210ff64.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d5920.h"
#include "main/code_0205aab0.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204b960.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020d4140.h"

void CCommuWaitingRoomContext::func_v4(s32 a1, UnkStruct_020422a4 *param_2) {
    s32 v2;
    s32 v3;
    s32 v4;
    u8 v5;
    CFieldPlayer *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    CActor *v11;
    u32 v13;
    UnkStruct_0204c1c8 *v15;
    CPlayerGauge *v16;
    s32 v17;
    CPlayerGauge *v18;

    v2 = param_2->vfunc_74();
    v3 = v2;
    v4 = 0;
    if (v2 != 0) {
        v4 = func_020449d8(param_2);
    }
    for (v5 = 0; v5 < 4; v5 = (v5 + 1) & 0xff) {
        v6 = (CFieldPlayer *) data_ov002_0212c838.func_02012dd0(v5);
        if (v6) {
            v7 = v3;
            v6->mUnk_884 = data_020b8a92[v5].mUnk_01[0] & 0xf;
            if (v5 != v7) {
                v8 = (mUnk_57b4 & (1 << v5)) != 0;
                if (v8 != 0 && v4 == 0 &&
                    (v9 = data_020b874c.mUnk_34[v5].mUnk_00,
                     (v10 = (mUnk_57b5 & (1 << v5)) != 0, !v10 && v9 == 0x12))) {
                    if (v6->mUnk_04_0 == 0) {
                        v11 = func_v13(v5)->mUnk_00[1];
                        v11->func_v10(v6->func_v11());
                    }
                    v6->func_v6();
                    func_ov002_0210b9f4((struct Unkov002_0210b9f4Z *) v6);
                } else {
                    v6->func_v7();
                    func_ov002_0210ba04((struct Unkov002_0210ba04Z *) v6);
                }
            }
        }
    }
    func_ov002_021157f8();
    if ((mUnk_1f24 & 1) != 0) {
        func_ov002_020ec92c((struct Unkov002_020ec92cX_2 *) ((u8 *) &data_ov002_021298b0), (s32) this);
    }
    if ((mUnk_1f24 & 2) != 0) {
        CCommuPokemonManage *m = &data_ov002_0212c838;
        m->func_v9(a1, param_2);
        for (v13 = 0; v13 < 4; v13 = (v13 + 1) & 0xff) {
            if (data_ov002_0212c838.func_02012dd0(v13)->mUnk_04_0 != 0) {
                func_ov002_020eab1c(func_v39(v13), a1);
            }
        }
        mUnk_237c->func_v6(a1);
        v15 = mUnk_2434;
        if (v15) {
            v15->func_v5();
        }
        ::func_ov002_020d5920((struct Unkov002_020d5920_2 *) this, a1);
    }
    v17 = func_v21(-1);
    v16 = mUnk_2184;
    v16->func_ov002_020d4140_inline(v17);
    v18 = mUnk_2184;
    func_0205a2a8(v18, func_v22(-1), 1);
    func_v42((struct Unkov002_02114490Z **) param_2, v3);
    func_02043cb0(param_2);
}

void CCommuWaitingRoomContext::func_v5() {
    u32 v1;
    UnkStruct_0204c1c8 *v3;

    CCommuPokemonManage *m = &data_ov002_0212c838;
    m->func_v3();
    for (v1 = 0; v1 < 4; v1 = (v1 + 1) & 0xff) {
        if (data_ov002_0212c838.func_02012dd0(v1)->mUnk_04_0 != 0) {
            func_v39(v1)->func_v3();
        }
    }
    func_ov002_020d5b44((struct Unkov002_020d5aac_2 *) this);
    v3 = mUnk_2434;
    if (v3) {
        v3->func_v6();
    }
    mUnk_237c->func_v3();
}

void CCommuWaitingRoomContext::func_v17() {
    s32 v2;
    CActorDataManage *v1;

    v1 = mUnk_56b8;
    v2 = 0;
    do {
        func_0200eb58((struct Unk0200eb58X *) v1);
        v2++;
        v1++;
    } while (v2 < 4);
    UnkStruct_0204c1c8 *v3 = mUnk_2434;
    if (!v3) {
        return;
    }
    v3->func_v8();
}

struct Unk02114e48_Rec {
    u8 mUnk_00;
    u8 mUnk_01;
    u8 pad_02[2];
    s16 mUnk_04;
    s16 mUnk_06;
    u16 mUnk_08;
    u8 pad_0a[0x224 - 0xa];
};

void CCommuWaitingRoomContext::func_v42(struct Unkov002_02114490Z **a1, s32 a2) {
    CFieldPlayer *v1 = func_v11(-1);
    struct Unk02114e48_Rec *v2 = (struct Unk02114e48_Rec *) &data_020b8a92[a2];
    u8 v4;

    u8 t = v1->mUnk_7f4;
    v2->mUnk_00 = (v2->mUnk_00 & 0x80) | t;
    v4 = v2->mUnk_00 & 0x7f;
    switch (v4) {
        case 1:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->mUnk_b0.mUnk_14 >> 0xc;
            v2->mUnk_06 = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
        case 0:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_06 = v1->func_v11()->mUnk_04 >> 0xc;
            break;
        default:
            ((struct Unk02114e48_Rec *) data_020b8a92)[a2].mUnk_08 = v1->mUnk_124;
            v2->mUnk_04 = v1->mUnk_b0.mUnk_14 >> 0xc;
            ((struct Unk02114e48_Rec *) data_020b8a92)[a2].mUnk_06 = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        data_020b874c.mUnk_12c[i].mUnk_214 =
            data_020b8a92[i].mUnk_01[0] & 0xf;
    }
    ((UnkStruct_020422a4 *) a1)->func_02044308(a2);
}

struct Unkov002_02114f84V {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unkov002_02114f84S {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void CCommuWaitingRoomContext::func_v9(struct Unk02022d24Y *param_1) {
    struct Unk020d6408G *a1 = (struct Unk020d6408G *) param_1;
    UnkStruct_020422a4 *v1;
    s32 v2;
    struct Unk020b8a92 *v4;
    s32 v5;
    UnkStruct_0204c1c8 *v6;
    struct Unkov002_02114f84V *v7;
    UnkStruct_021100d8 *v8;
    UnkStruct_0204c1c8 *v9;

    func_02022d24((struct Unk02022d24Z_2 *) &data_020b6468, (struct Unk02022d24Y_2 *) a1);
    mUnk_1f30 = a1->mUnk_54;
    mUnk_1f34 = a1->mUnk_50;
    func_ov002_020d6408(a1, 0, 1);
    v1 = *(UnkStruct_020422a4 **) a1->pad_7c;
    v1->mUnk_fc.func_0204b7b4(a1->mUnk_54);
    v2 = (s32) func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 5);
    u8 y = mUnk_1f30;
    v4 = &data_020b8a92[v1->vfunc_74()];
    v4->mUnk_01[0] = (v4->mUnk_01[0] & 0xf0) | (y & 0xf);
    if (v2 != 0) {
        v5 = (s32) func_0200e61c((struct Unkov003_0211e4dc_70 *) &data_ov002_021260f0, 0x8a5, -1, 5);
        v6 = mUnk_2434;
        if (v6 != 0) {
            func_0204c1e4((struct Unk0204c1e4 *) v6);
        }
        if (v5 != 0 && (v7 = (struct Unkov002_02114f84V *) func_02040068((struct Unk02040068 *) v2, 0))) {
            v8 = (UnkStruct_021100d8 *) (void *) func_02012934((struct Unk02012934B *) mUnk_237c, 0, 1);
            v8->mUnk_7f4 = 2;
            v8->func_v9(v7->mUnk_00 << 0xc, v7->mUnk_02 << 0xc);
            func_02010668((void *) v8, (void *) v5, 0);
            v8->func_v6();
            v8->func_v5(4, 0);
            v8->mUnk_7f0 = 0;
            v8->mUnk_7f1 = 0;
            v9 = mUnk_2434;
            if (v9 != 0) {
                ((struct Unkov002_02114f84S *) func_0204c1fc((struct Unk0204c1fcZ *) v9, 0))->mUnk_00 = v7->mUnk_00;
                ((struct Unkov002_02114f84S *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, 0))->mUnk_02 =
                    v7->mUnk_02;
                ((struct Unkov002_02114f84S *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, 0))->mUnk_04 = 2;
                func_0204c210((struct Unk0204c210 *) mUnk_2434, 1);
            }
        }
    }
    data_020b617c.func_02021cd4(0x1b5);
    data_020b617c.func_02021cd4(0x1cd);
    data_020b617c.func_02021ce4();
}

struct Unkov002_0211518cV {
    /* 000 */ u8 pad_00[0x860];
    /* 860 */ s32 mUnk_860;
};

struct Unkov002_0211518cU {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ s32 mUnk_148;
};

void CCommuWaitingRoomContext::func_v40(s32 a1, s32 a2) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    CFieldPlayer *v3;
    UnkStruct_020ea39c *v4;
    CFieldPartyManage *v5;
    struct Unkov002_0211518cV *v6;
    s32 v7;

    v1 = data_020b99f8;
    if (!v1) {
        return;
    }
    v2 = v1->vfunc_74();
    v3 = func_v11(a1);
    ((struct Unkov002_0211518cU *) func_v41(a1))->mUnk_148 = 0;
    func_ov002_020ea354((struct Unkov002_020ea354 *) func_v13(a1));
    v4 = func_v13(a1);
    func_ov002_020ea29c((struct Unkov002_020ea270 *) v4, v3,
                        (struct Unkov002_020ea29c *) func_v41(a1));
    v5 = func_v39(a1);
    v5->func_v3(1);
    if (a2 < 0) {
        return;
    }
    v6 = (struct Unkov002_0211518cV *) func_02012934((struct Unk02012934B *) v5, 0, 1);
    if (v6) {
        func_v13(a1)->func_ov002_020ea39c((CActor *) v6);
        func_v13(a1)->func_ov002_020ea380((CFieldActor *) v6);
        v6->mUnk_860 = v6->mUnk_860 | 2;
    }
    if (!v6) {
        return;
    }
    v7 = v2 != a1;
    mUnk_5798[a1] = (struct Unk0200e61cZ *) func_ov002_02115308(this, a1, a2, v7);
}

struct Unk02010668 *func_ov002_02115308(CCommuWaitingRoomContext *a0, s32 a1, s32 a2, s32 a3) {
    CActorDataManage *v1;
    Unk0205f25c *v2;
    s32 v3;
    s32 v4;
    struct Unk02010668 *v5;

    v1 = a0->mUnk_56b8;
    v2 = data_020bd37c.func_0205f25c(a2);
    func_0200e978((struct Unk0200e724Z *) (&v1[a1]));
    v3 = 3;
    a0->mUnk_57b5 = a0->mUnk_57b5 | (1 << a1);
    a0->mUnk_57b8[a1] = v2->mUnk_00 + 0x6b7;
    v4 = 5;
    if (a1 == a0->func_v19()) {
        v3 |= 0x18;
        v4 = 0xc;
    }
    if (a3 != 0) {
        return (struct Unk02010668 *) func_0200e9cc(&v1[a1], a0->mUnk_57b8[a1], v3, v4, 0, 0, 0, 0, 0, 0);
    }
    v5 = func_0200e724((struct Unk0200e724Z *) (&v1[a1]), v2->mUnk_00 + 0x6b7, v3, v4, 0, 0, 0, 0, 0, 0);
    a0->mUnk_57b5 = a0->mUnk_57b5 & ~(1 << a1);
    return v5;
}
