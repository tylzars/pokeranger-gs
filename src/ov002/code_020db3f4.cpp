#include "ov002/code_020d3a54.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020da1d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205167c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_02101bac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

struct Unkov002_020dafd4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_02012868(...);

CFieldNormalStateBase::CFieldNormalStateBase() {}

void CFieldNormalStateBase::func_v0(CFieldContext *a1) {
    CFieldContext *v1;
    struct Unk020daeacA *v2;
    CFieldPlayer *v3;

    v1 = a1;
    if (mUnk_04) {
        v3 = v1->func_v11(-1);
        v2 = (struct Unk020daeacA *) mUnk_04;
        v2->mUnk_34 = 0;
        v2->mUnk_40 = 0;
        v2->mUnk_08 = v3;
        v2->mUnk_0c = &v1->mUnk_b0;
        v2->mUnk_70 = 0;
    }
    data_020b617c.func_02022028();
    v1->mUnk_2184->func_ov002_02116a40_inline();
    v1->mUnk_b0.mUnk_5c = 0;
}

void CFieldNormalStateBase::func_v5(CFieldContext *a1, s32 a2) {
    CFieldPlayerControl *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return;
    }
    v1->func_ov002_02101680();
    mUnk_04->func_ov002_02101b8c(a1);
}

void CFieldNormalStateBase::Proc(CFieldContext *a1, s32 a2) {
    CFieldPlayerControl *v1;
    CFieldContext *v2;
    CFieldPlayer *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    CPlayerGauge *v8;
    s32 v9;

    v1 = mUnk_04;
    if (v1) {
        v1->func_v9(a1);
    }
    v2 = data_ov002_021260e0;
    v3 = v2->func_v11(-1);
    v4 = v3->mUnk_848 != 0;
    if (v4 == 0 && ((v5 = v3->mUnk_83c) != 2 || v3->mUnk_840 == 0)) {
        if (v5 != -1 || (v6 = v3->mUnk_7f4) != 6) {
            v7 = (s32) v2->func_v15();
            if (v7 != 0) {
                v2->func_ov002_020d5d8c(v7);
            }
        }
    }
    a1->mUnk_b0.mUnk_14 = a1->func_v11(-1);
    a1->mUnk_b0.mUnk_34 = 0;
    v8 = a1->mUnk_2184;
    v9 = v8->mUnk_1614;
    if (v9 == 1) {
        return;
    }
    if (v9 != 2) {
        return;
    }
    v8->mUnk_1618 = 0;
    v8->func_0205a3a4(4);
}

void CFieldNormalStateBase::func_v4(CFieldContext *a1) {
    if (a1->mUnk_1f18 != 0x11) {
        a1->mUnk_2184->func_ov002_020d4140_inline2();
    }
    a1->mUnk_b0.mUnk_5c = 0;
    a1->func_ov002_020da430();
}

inline CFieldTouchable::~CFieldTouchable() {}

inline CFieldButtonable::~CFieldButtonable() {}

CFieldNormalState::CFieldNormalState() {
    mUnk_04 = &mUnk_08;
}

void CFieldNormalState::func_v0(CFieldContext *a1) {
    CFieldNormalStateBase::func_v0(a1);
    a1->mUnk_1f64 = 0xffefcfff;
    a1->mUnk_21bc = 2;
    gGameData.mUnk_00.func_02001854(8);
    data_020b6468.mUnk_7ec = 1;
}

void CFieldNormalState::Proc(CFieldContext *a1, s32 a2) {
    CFieldNormalStateBase::Proc(a1, a2);
}

void CFieldNormalState::func_v4(CFieldContext *a1) {
    s32 v1 __attribute__((aligned(4)));
    CFieldPokemon *v2;

    v1 = (a1->mUnk_1f24 & 2) ? 0 : 1;
    if (v1 == 0 && a1->mUnk_1f18 != 0x16) {
        func_ov002_021048f4(&mUnk_08);
    }
    CFieldNormalStateBase::func_v4(a1);
    data_020b6468.mUnk_7ec = 0;
    v2 = a1->mUnk_12c;
    if (!v2) {
        return;
    }
    if (v2->mUnk_04_0 && v2->mUnk_85c != 0x6b && v2->mUnk_804 != 0) {
        func_ov002_020ea140((struct Unkov002_020ea140 *) v2->mUnk_804);
    }
}

void CFieldNormalState::func_v2(CFieldContext *a1, s32 a2) {
    s32 v8;
    s32 v10;

    if (a1->mUnk_1f18 == 0) {
        if (a1->func_v22(-1) != 0) {
            if (a1->func_v11(-1)->mUnk_7f4 != 0) {
                if (a1->func_v11(-1)->mUnk_7f4 == 1) {
                    goto l29;
                }
            } else {
            l29:;
                if (a1->mUnk_2334.mUnk_00_1) {
                    a1->mUnk_1f18 = 0xd;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_3) {
                    a1->mUnk_1f18 = 8;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_2) {
                    a1->mUnk_1f18 = 6;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_4) {
                    v10 = a1->mUnk_2338;
                    a1->mUnk_1f18 = 0x11;
                    a1->mUnk_1f1c = v10;
                } else if (a1->mUnk_2334.mUnk_00_5) {
                    v8 = a1->mUnk_233c;
                    a1->mUnk_1f18 = 0x12;
                    a1->mUnk_1f1c = v8;
                } else if (a1->mUnk_2334.mUnk_00_6) {
                    a1->func_ov002_020d8568("sRideMukuhalk", 0, 1);
                    a1->mUnk_1f18 = 7;
                    a1->mUnk_1f1c = 0;
                    a1->mUnk_22fc.mUnk_34 = a1->mUnk_2340;
                } else if (a1->mUnk_2334.mUnk_00_7) {
                    a1->mUnk_1f20 = a1->mUnk_2344;
                    a1->mUnk_1f18 = 2;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_0 &&
                           (u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04]
                                  << 0x16) >>
                                   0x1f ==
                               0 &&
                           data_ov002_0212981c.mUnk_0c != 0) {
                    a1->mUnk_1f18 = 0x15;
                    a1->mUnk_1f1c = 0;
                }
            }
        }
    }
    a1->mUnk_2334.mUnk_00_0 = 0;
    a1->mUnk_2334.mUnk_00_1 = 0;
    a1->mUnk_2334.mUnk_00_2 = 0;
    a1->mUnk_2334.mUnk_00_3 = 0;
    a1->mUnk_2334.mUnk_00_4 = 0;
    a1->mUnk_2338 = 0;
    a1->mUnk_2334.mUnk_00_5 = 0;
    a1->mUnk_233c = 0;
    a1->mUnk_2334.mUnk_00_6 = 0;
    a1->mUnk_2340 = 0;
    a1->mUnk_2334.mUnk_00_7 = 0;
    a1->mUnk_2344 = 0;
}

void CFieldNormalStateBase::func_v3() {}

u16 IFieldButtonInputListener::func_v4(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 IFieldButtonInputListener::func_v3(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 IFieldButtonInputListener::func_v2(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 IFieldButtonInputListener::func_v1(CFieldContext *a1, u16 a2) {
    return 0;
}

s32 IFieldTouchInputListener::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

s32 IFieldTouchInputListener::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

s32 IFieldTouchInputListener::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

CFieldNormalState::~CFieldNormalState() {}
