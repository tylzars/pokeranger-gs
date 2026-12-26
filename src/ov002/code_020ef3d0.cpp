#include "ov002/code_020ef3d0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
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

static inline BOOL func_ov002_020ef150_valid(Unk02012f04_2 *it) {
    return it->mUnk_04 >= 0;
}

CFieldTargetObjectSwitchPress::CFieldTargetObjectSwitchPress() {}

struct Unkov002_020ef408B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void CFieldTargetObjectSwitchPress::func_v2(s32 a1) {
    CFieldTargetObject *obj = (CFieldTargetObject *) ((struct Unkov002_020ef408B **) this);
    obj->CActor::func_v2(a1);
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
        Unk02012f04_2 sp18;
        func_02012f04(&sp18, ctx->mUnk_1f40);
        while (func_ov002_020ef150_valid(&sp18)) {
            CActor *v5 = (CActor *) func_02012f54(&sp18);
            if (v5 && v5->mUnk_04_0 && func_ov002_020ef150_dist(obj, v5) <= 0xc000) {
                v2 = 1;
                break;
            }
        }
    } else {
        if (func_ov002_020ef150_dist(obj, ctx->func_v11(v2 - 1)) <= 0xc000) {
            v2 = 1;
        } else {
            CActor *v26 = ctx->func_v13(-1)->mUnk_04[0];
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
