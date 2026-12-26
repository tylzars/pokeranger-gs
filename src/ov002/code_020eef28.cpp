#include "unk_plain_types.h"
#include "ov002/code_020eccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f162c.h"
#include "ov002/code_020f22d8.h"
#include "ov002/code_020f2f9c.h"
#include "ov002/code_020f3c80_ov002.h"
#include "ov002/code_020f5544.h"
#include "main/code_02045bb4.h"
#include "main/code_0204b960.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0205ea50.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408.h"
#include "fx_mtx44.h"
#include "ov002/code_02120384.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9044.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020667e0.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_02101bac.h"

struct Unkov002_020ed6c0 {
    /* 00 */ struct Unkov002_020ed6c0B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed6c0D **mUnk_08;
};

struct Unkov002_020ed6c0B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020ed6c0D {
    /* 00 */ struct Unkov002_020ed6c0E *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ed6c0E {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 (*mUnk_c4)(...);
};

struct Unkov002_020ed750 {
    /* 00 */ struct Unkov002_020ed6c0B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed750D **mUnk_08;
};

struct Unkov002_020ed750D {
    /* 00 */ struct Unkov002_020ed750E *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020ed750E {
    /* 00 */ u8 pad_00[0xc8];
    /* c8 */ s32 (*mUnk_c8)(...);
};

struct Unkov002_020ee93cZ {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[531];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[5];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 pad_874[1];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
};

struct func_ov002_020eeb10_R {
    s32 v[4];
};

struct func_ov002_020eeb10_M {
    struct func_ov002_020eeb10_R r;
    s32 a;
    s32 b;
};

CFieldTargetObjectSwitchOnce::CFieldTargetObjectSwitchOnce() {}

void CFieldTargetObjectSwitchOnce::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSwitchOnce::func_v30(s32 a1) {
    if (this->CFieldTargetObject::func_v30(a1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v33(s32 a1) {
    if (this->CFieldTargetObject::func_v33(0x1e8) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v34(s32 a1) {
    if (this->CFieldTargetObject::func_v34(-1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v35(s32 a1) {
    if (this->CFieldTargetObject::func_v35(-1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchOnce::func_v50(void *a1, s32 a2, s32 a3) {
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

void CFieldTargetObjectSwitchOnce::func_v49(void *a1, s32 a2) {
    func_ov002_020ef150((struct Unkov002_020ef150B *) a1);
}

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

void CFieldTargetObjectSwitchOnce::func_ov002_020ef150(struct Unkov002_020ef150B *a1) {
    CFieldTargetObject *obj = this;
    CFieldContext *ctx = (CFieldContext *) a1;
    if (obj->func_v37() != 0) {
        return;
    }
    BOOL v2 = 0;
    if (ctx->mUnk_1f40 != 0) {
        Unk02012f04_2 sp18;
        func_02012f04(&sp18, ctx->mUnk_1f40);
        while (func_ov002_020ef150_valid(&sp18)) {
            CActor *v5 = func_02012f54(&sp18);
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
    if (v2 == 0) {
        return;
    }
    obj->func_v33(-1);
}

CFieldTargetObjectSwitchOnce::~CFieldTargetObjectSwitchOnce() {}
