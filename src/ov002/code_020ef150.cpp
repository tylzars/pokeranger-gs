#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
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

struct Unkov002_020ef408B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};
