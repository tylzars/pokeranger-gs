#include "ov002/code_020ef150.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020ea39c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204e55c.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"

static inline s32 func_ov002_020ef150_dist(CActor *a0, CActor *obj) {
    Unk020031ac d = *obj->func_v11();
    Unk020031ac *o = a0->func_v11();
    d.mUnk_00 -= o->mUnk_00;
    d.mUnk_04 -= o->mUnk_04;
    return func_02003108(d.mUnk_00, d.mUnk_04);
}

static inline BOOL func_ov002_020ef150_valid(UnkStruct_02012f04 *it) {
    return it->mUnk_04 >= 0;
}

void CFieldTargetObjectSwitchOnce::func_ov002_020ef150(struct Unkov002_020ef150B *a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) ((struct Unkov002_020ef150C **) this);
    CFieldContext *ctx = (CFieldContext *) a1;
    if (obj->func_v37() != 0) {
        return;
    }
    BOOL v2 = 0;
    if (ctx->mUnk_1f40 != 0) {
        UnkStruct_02012f04 sp18(ctx->mUnk_1f40);
        while (func_ov002_020ef150_valid(&sp18)) {
            CActor *v5 = sp18.func_02012f54();
            if (v5 && v5->mUnk_04_0 && func_ov002_020ef150_dist(obj, v5) <= 0xc000) {
                v2 = 1;
                break;
            }
        }
    } else {
        if (func_ov002_020ef150_dist(obj, ctx->func_v11(v2 - 1)) <= 0xc000) {
            v2 = 1;
        } else {
            CActor *v26 = ctx->func_v13(-1)->mUnk_00[1];
            if (v26 && v26->mUnk_04_0 && func_ov002_020ef150_dist(obj, v26) <= 0xc000) {
                v2 = 1;
            }
        }
    }
    if (v2 == 0) {
        return;
    }
    obj->func_v33(-1);
}

CFieldTargetObjectSwitchOnce::~CFieldTargetObjectSwitchOnce() {}

CFieldTargetObjectSwitchPress::CFieldTargetObjectSwitchPress() {}

struct Unkov002_020ef408B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void CFieldTargetObjectSwitchPress::func_v2(s32 a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) ((struct Unkov002_020ef408B **) this);
    obj->func_0201046c(a1);
    obj->func_v30(a1);
}

s32 CFieldTargetObjectSwitchPress::func_v30(s32 a1) {
    if (CFieldTargetObject::func_v30(a1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::func_v33(s32 a1) {
    if (CFieldTargetObject::func_v33(0x1e8) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::func_v34(s32 a1) {
    if (CFieldTargetObject::func_v34(-1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchPress::func_v35(s32 a1) {
    if (CFieldTargetObject::func_v35(-1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchPress::func_v50(void *a1, s32 a2, s32 a3) {
    s32 p1 = (s32) a1;
    if (a2 == func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            func_v35(-1);
            break;
        case 1:
            func_v33(-1);
            break;
        case 2:
            func_v34(-1);
            break;
    }
}

void CFieldTargetObjectSwitchPress::func_v49(void *a1, s32 a2) {
    s32 p1 = (s32) a1;
    func_ov002_020ef5f8((struct Unkov002_020ef5f8C **) (s32) this, (struct Unkov002_020ef5f8B *) p1);
}

void func_ov002_020ef5f8(struct Unkov002_020ef5f8C **a0, struct Unkov002_020ef5f8B *a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) a0;
    CFieldContext *ctx = (CFieldContext *) a1;
    if (obj->func_v52() == 2) {
        return;
    }
    BOOL v2 = 0;
    if (ctx->mUnk_1f40 != 0) {
        UnkStruct_02012f04 sp18(ctx->mUnk_1f40);
        while (func_ov002_020ef150_valid(&sp18)) {
            CActor *v5 = sp18.func_02012f54();
            if (v5 && v5->mUnk_04_0 && func_ov002_020ef150_dist(obj, v5) <= 0xc000) {
                v2 = 1;
                break;
            }
        }
    } else {
        if (func_ov002_020ef150_dist(obj, ctx->func_v11(v2 - 1)) <= 0xc000) {
            v2 = 1;
        } else {
            CActor *v26 = ctx->func_v13(-1)->mUnk_00[1];
            if (v26 && v26->mUnk_04_0 && func_ov002_020ef150_dist(obj, v26) <= 0xc000) {
                v2 = 1;
            }
        }
    }
    if (v2) {
        obj->func_v33(-1);
        return;
    }
    obj->func_v35(-1);
}

CFieldTargetObjectSwitchPress::~CFieldTargetObjectSwitchPress() {}

CFieldTargetObjectDoorCoupledWithSwitch::CFieldTargetObjectDoorCoupledWithSwitch() {}

void CFieldTargetObjectDoorCoupledWithSwitch::func_v2(s32 a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) this;
    obj->CFieldActor::func_v2(a1);
    obj->func_v30(a1);
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::func_v30(s32 a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) this;
    if (obj->CFieldTargetObject::func_v30(a1) != 0) {
        if (obj->mUnk_04_0 != 0) {
            obj->mUnk_850 = obj->mUnk_850 & ~2;
        }
        obj->mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::func_v33(s32 a1) {
    return ((CFieldTargetObject *) ((struct Unkov002_020eddf0Z **) this))->CFieldTargetObject::func_v33(0x1e9) != 0;
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::func_v34(s32 a1) {
    return ((CFieldTargetObject *) ((struct Unkov002_020ede30Z **) this))->CFieldTargetObject::func_v34(-1) != 0;
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::func_v35(s32 a1) {
    return ((CFieldTargetObject *) ((struct Unkov002_020ede70Z **) this))->CFieldTargetObject::func_v35(-1) != 0;
}

void CFieldTargetObjectDoorCoupledWithSwitch::func_v50(void *a1, s32 a2, s32 a3) {
    s32 p1 = (s32) a1;
    CFieldTargetObject *obj = (CFieldTargetObject *) ((struct Unkov002_020ef988B **) this);
    if (a2 == obj->func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            obj->func_v35(-1);
            break;
        case 1:
            obj->func_v33(-1);
            break;
        case 2:
            obj->func_v34(-1);
            break;
    }
}

void CFieldTargetObjectDoorCoupledWithSwitch::func_v49(void *a1, s32 a2) {
    s32 p1 = (s32) a1;
    func_ov002_020efa18((struct Unkov002_020efa18Y *) (s32) this, (struct Unkov002_020efa18W *) p1);
}

// non-matching: sched
static inline s32 id020efa18(CFieldTargetObject *target, s32 index) {
    return (&target->mUnk_860)[index];
}
static inline s32 base020efa18(UnkStruct_020ed510B *list) {
    return list->mUnk_14;
}
// non-matching: sched
void func_ov002_020efa18(struct Unkov002_020efa18Y *a0, struct Unkov002_020efa18W *a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) a0;
    s16 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v6;
    CFieldTargetObject *v7;
    s32 v8;
    s32 v9;
    CFieldTargetObject *v10;

    if (obj->func_v37() != 0) {
        return;
    }
    v1 = obj->mUnk_85c;
    UnkStruct_020ed510B *v2 = ((CFieldContext *) a1)->mUnk_1f3c;
    if (v1 <= 0) {
        return;
    }
    if (!v2) {
        return;
    }
    v3 = 0;
    v4 = 0;
    if (v1 > 0) {
        do {
            UnkStruct_02012f04 sp4(v2);
            v6 = sp4.mUnk_04 >= 0;
            if (v6 != 0) {
                do {
                    v7 = (CFieldTargetObject *) sp4.func_02012f54();
                    if (v7 && v7->mUnk_08 == v2->mUnk_14 + (&obj->mUnk_860)[v3]) {
                        if (v7->func_v37() != 0) {
                            v4++;
                            break;
                        }
                        break;
                    }
                    v8 = sp4.mUnk_04 >= 0;
                } while (v8 != 0);
            }
            v3++;
        } while (v3 < v1);
    }
    if (v4 != v1) {
        return;
    }
    obj->func_v33(-1);
    v9 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        v10 = (CFieldTargetObject *) v2->func_02012e2c(id020efa18(obj, v9) + base020efa18(v2));
        if (v10) {
            v10->func_v34(-1);
        }
        v9++;
    } while (v9 < v1);
}

void CFieldTargetObjectDoorCoupledWithSwitch::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject *obj = (CFieldTargetObject *) this;
    CActor *v1;
    CActor *v2;

    obj->CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    if (obj->mUnk_04_0 != 0) {
        obj->mUnk_850 = obj->mUnk_850 | 2;
    }
    obj->mUnk_874_1 = 1;
    if (obj->mUnk_04_0 != 0) {
        obj->mUnk_830 = obj->mUnk_830 & ~2;
    }
    obj->mUnk_874_0 = 0;
    if (a1 != 0x21) {
        obj->mUnk_12c = -0x200;
        v1 = &obj->mUnk_5e0;
        v1->func_v7();
        return;
    }
    v2 = &obj->mUnk_5e0;
    v2->func_v7();
}

s32 CFieldTargetObjectDoorCoupledWithSwitch::func_v53(s32 a1, s32 a2) {
    s32 v1;
    CActor *v3;
    CActor *v4;
    CActor *v5;

    if (CFieldTargetObject::func_v53(a1, a2) != 0) {
        v1 = mUnk_858;
        if (v1 == 2 || v1 == 4) {
            if (mUnk_04_0 != 0) {
                mUnk_850 = mUnk_850 & ~2;
            }
            mUnk_874_1 = 0;
            if (mUnk_876 == 0x21) {
                mUnk_12c = -0x200;
                v3 = &mUnk_5e0;
                v3->func_v7();
            }
        } else {
            if (mUnk_04_0 != 0) {
                mUnk_850 = mUnk_850 | 2;
            }
            mUnk_874_1 = 1;
            if (mUnk_876 == 0x21) {
                mUnk_12c = 0;
                v4 = &mUnk_5e0;
                v4->func_v6();
                v5 = &mUnk_5e0;
                v5->func_v7();
            }
        }
        return 1;
    }
    return 0;
}

CFieldTargetObjectDoorCoupledWithSwitch::~CFieldTargetObjectDoorCoupledWithSwitch() {}

CFieldTargetObjectBossZone::CFieldTargetObjectBossZone() {}

void CFieldTargetObjectBossZone::func_v2(s32 a1) {
    func_0201046c(a1);
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0, (struct Unkov002_020ec880Z *) &mUnk_804, 1);
}

s32 CFieldTargetObjectBossZone::func_v30(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectBossZone::func_v33(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectBossZone::func_v34(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectBossZone::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectBossZone::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectBossZone::func_v49(void *a1, s32 a2) {}
