#include "unk_virtuals.h"
#include "ov002/code_02115438.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CCommuWaitingRoomState::CCommuWaitingRoomState() {
    mUnk_04 = &mUnk_08;
    mUnk_88 = 0;
    mUnk_8c = 0;
    mUnk_90 = 0;
    mUnk_94 = -2;
}

void CCommuWaitingRoomState::Proc(CFieldContext *a1, s32 a2) {
    s32 v1;
    UnkStruct_020422a4 *v2;

    v1 = mUnk_98;
    v2 = data_020b99f8;
    switch (v1) {
        case 2:
            break;
        case 1:
            func_ov002_02115d40(a1, v2);
            break;
        case 5:
            func_ov002_02115ffc((struct Unkov002_02115ffc *) a1, v2);
            break;
        case 7:
            func_ov002_021160d8((struct Unkov002_021160d8 *) a1, (struct Unk01ff8050B **) v2);
            break;
        case 3:
            func_ov002_02115e64(a1, v2);
            break;
        case 4:
            func_ov002_02115f34(a1, v2);
            break;
        case 6:
            func_ov002_02115fa8(a1);
            break;
        case 0:
        default:
            func_ov002_02115b1c(a1, v2);
            break;
    }
}

struct Unkov002_02115b1c_2 {
    /* 0000 */ struct Unkov002_02115b1cC_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1e7c];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x414];
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3448];
    /* 57c8 */ s32 mUnk_57c8;
};

struct Unkov002_02115b1cC_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

static inline s32 func_ov002_02115b1c_inline(Vec3 *a0) {
    if (a0->x >= 0xf0000 && a0->x < 0x130000 && a0->y >= 0x1d8000 && a0->y < 0x1f0000) {
        return 1;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115b1c(void *a1x, void *a2) {
    struct Unkov002_02115b1c_2 *a1 = (struct Unkov002_02115b1c_2 *) a1x;
    s32 v1;
    class UnkStruct_0201c520 *v3;
    CFieldPlayer *v2;
    s32 v5;
    s32 *v4;

    v1 = ((UnkStruct_020422a4 *) a2)->vfunc_74();
    if (((CCommuWaitingRoomState *) this)->func_ov002_02116170((UnkStruct_020422a4 *) a2)) {
        return 1;
    }
    v5 = 0xffefcfff;
    a1->mUnk_1f64 = v5;
    v3 = &data_020b4da4;
    v2 = ((CFieldContext *) a1)->func_v11(v5 >> 0x15);
    a1->mUnk_c4 = (s32) ((CFieldContext *) a1)->func_v11(-1);
    v4 = &data_020b874c.mUnk_117c;
    a1->mUnk_e4 = 0;
    if (!*v4) {
        if (mUnk_04) {
            ((CCommuWaitingRoomState *) this)->mUnk_04->func_v9((CFieldContext *) a1);
        }
    } else {
        v2->func_ov002_021005e0();
        if (v1) {
            mUnk_98 = 3;
            v3->func_0201cccc(0x1000112, 0xa, 0, 1, 1, 1, 1, 0);
            return 0;
        }
    }
    if (!v1 && !data_020b874c.mUnk_1180[0]) {
        if (((CCommuWaitingRoomState *) this)->func_ov002_0211635c((CCommuContext *) a1)) {
            if (!a1->mUnk_57c8) {
                a1->mUnk_57c8 = 1;
                mUnk_98 = 1;
                ((CCommuWaitingRoomState *) this)->mUnk_9c = ((UnkStruct_020422a4 *) a2)->vfunc_44();
                *v4 = 1;
                v3->func_0201cccc(0x1000112, 9, 0, 1, 1, 1, 1, 0);
            }
            return 0;
        }
        a1->mUnk_57c8 = 0;
    }
    if (!func_ov002_02115b1c_inline((Vec3 *) v2->func_v11())) {
        return 0;
    }
    func_ov002_02116240(0x2d);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115d40(CFieldContext *a1, UnkStruct_020422a4 *a2) {
    s32 v1;
    class UnkStruct_0201c520 *v2;
    s32 v3;

    v1 = a2->vfunc_74();
    v2 = &data_020b4da4;
    (a1->func_v11(-1))->func_ov002_021005e0();
    v3 = ((CCommuWaitingRoomState *) this)->func_ov002_0211635c((CCommuContext *) a1);
    if (mUnk_9c != a2->vfunc_44() || v3 == 0) {
        data_020b874c.mUnk_117c = 0;
        mUnk_98 = 0;
        data_020b4da4.func_0201cec8();
        return 0;
    }
    if (v2->func_0201ceac() == 0 && v2->func_0201cfa4() == 0) {
        v2->func_0201cec8();
        if (v2->func_0201d5ac() == 1) {
            data_020b874c.mUnk_1180[v1] = 1;
            mUnk_98 = 4;
            data_020b874c.mUnk_1198 = a2->vfunc_44();
            return 1;
        }
        data_020b874c.mUnk_117c = 0;
        mUnk_98 = 0;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115e64(CFieldContext *a1, UnkStruct_020422a4 *a2) {
    s32 v1;
    s32 *v2;

    if (func_ov002_02116170(a2)) {
        return 1;
    }
    v1 = a2->vfunc_74();
    (a1->func_v11(-1))->func_ov002_021005e0();
    v2 = data_020b874c.mUnk_1180;
    if (*v2) {
        data_020b874c.mUnk_1198 = a2->vfunc_44();
        data_020b4da4.func_0201cec8();
        v2[v1] = 1;
        func_ov002_02116240(6);
        return 1;
    }
    if (!data_020b874c.mUnk_117c) {
        data_020b4da4.func_0201cec8();
        mUnk_98 = 0;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115f34(void *a1, UnkStruct_020422a4 *a2) {
    s32 v1;

    for (v1 = 1; v1 < 4; v1++) {
        if (a2->vfunc_48(v1) != 0 && data_020b874c.mUnk_1180[v1] == 0) {
            break;
        }
    }
    if (v1 < 4) {
        return 0;
    }
    func_ov002_02116240(6);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115fa8(CFieldContext *a1) {
    (a1->func_v11(-1))->func_ov002_021005e0();
    if (data_020b4da4.func_0201ceac() != 0) {
        return 0;
    }
    data_020b4da4.func_0201cec8();
    func_ov002_02116240(0x2d);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115ffc(struct Unkov002_02115ffc *a1, UnkStruct_020422a4 *a2) {
    class UnkStruct_020b61b0 *v1;
    s32 v2;

    v1 = &data_020b61b0;
    data_020b7cc8 = 0;
    if (v1->func_02022664(0) || v1->func_02022664(1)) {
        return 0;
    }
    if (mUnk_94 != 0x2d && mUnk_94 != 0x2f) {
        if (a2->func_020449d8()) {
            data_020b874c.mUnk_1194 = 1;
        } else if (!a2->vfunc_74() && a2->func_02044e28() <= 1) {
            goto l1;
        }
        v2 = mUnk_94;
        if (a1->mUnk_1f2c < 0) {
            a1->mUnk_1f2c = v2;
        }
        return 1;
    }
l1:
    mUnk_98 = 7;
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_021160d8(struct Unkov002_021160d8 *a1, struct Unk01ff8050B **a2) {
    s32 v1;
    s32 v2;

    if (((UnkVirtuals *) a2)->func_v12(a1) == 0) {
        if (((UnkVirtuals *) a2)->func_v13() == 0) {
            ((UnkVirtuals *) a2)->func_v11();
        }
        return 0;
    }
    v1 = mUnk_94;
    if (v1 != 0x2d && v1 != 0x2f) {
        data_020b874c.mUnk_1028 = 0;
        func_02005f88(0);
    }
    v2 = mUnk_94;
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = v2;
    }
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02116170(UnkStruct_020422a4 *a1) {
    s32 v1;

    v1 = 0;
    if (data_020b874c.mUnk_1028 == 0 || a1->vfunc_30() != 0) {
        v1 = 1;
    } else if (a1->vfunc_74() != 0 && a1->func_020449d8() != 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        data_020b4da4.func_0201cec8();
        data_020b4da4.func_0201cccc(0x1000112, 0x17, 0, 1, 1, 1, 1, 0);
        mUnk_98 = 6;
        return 1;
    }
    return 0;
}

void CCommuWaitingRoomState::func_ov002_02116240(s32 a1) {
    data_020b61b0.func_02022538(0, 0x1e, 1);
    data_020b61b0.func_02022538(1, 0x1e, 1);
    mUnk_90 = 1;
    mUnk_94 = a1;
    mUnk_98 = 5;
}

void CCommuWaitingRoomState::func_v2(CFieldContext *a1, s32 a2) {}

// non-matching: regs
s32 CCommuWaitingRoomState::func_ov002_02116294(Unk020031ac a1, s32 a2, s32 a3) {
    UnkStruct_020422a4 *v2;
    s32 v7;

    v2 = data_020b99f8;
    v2->vfunc_74();
    for (v7 = 0; v7 < 4; v7++) {
        if (v2->vfunc_48(v7) != 0) {
            s32 v5;
            s32 v8;

            if (v2->func_02043d20(v7 & 0xff) != 4) {
                break;
            }
            v5 = (data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[0] << 0xc) - a1.mUnk_00;
            v8 = data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[1];
            v8 = (s32) (v8 << 0xc);
            v8 = (s32) (v8 - a1.mUnk_04);
            if (func_02003228(v5) > a2 || func_02003228(v8) > a3) {
                break;
            }
        }
    }
    return v7 >= 4;
}

s32 CCommuWaitingRoomState::func_ov002_0211635c(CCommuContext *a1) {
    s32 v1;
    CActor *v3;
    Unk020031ac *v4;
    s32 v5;
    Unk02012f04_2 sp4;
    func_02012f04(&sp4, a1->mUnk_237c);

    v1 = sp4.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = func_02012f54(&sp4);
            if (v3->mUnk_04_0 != 0) {
                v4 = v3->func_v11();
                if (func_ov002_02116294(*v4, 0x18000, 0x10000) != 0) {
                    return 1;
                }
            }
            v5 = sp4.mUnk_04 >= 0;
        } while (v5 != 0);
    }
    return 0;
}

inline CCommuFieldState::~CCommuFieldState() {}

CCommuWaitingRoomState data_ov002_0212cf00;
