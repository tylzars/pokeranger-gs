#include "ov002/code_020da1d0.h"
#include "main/code_02012fcc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0204f230.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov002/code_020e9be0.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov002/code_0211feac.h"
#include "ov002/code_020d6408_types.h"
#include "g3_inlines.h"
#include "ov002/code_020daedc.h"
#include "main/code_02016094.h"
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
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_02101bac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

struct Unkov002_02120b84B data_ov002_02120b8c[10] = {
    {0x2342, 5}, {0x2343, 5}, {0x2344, 5}, {0x2349, 5}, {0x234a, 5},
    {0x234b, 5}, {0x18dc, 5}, {0x8a4, 5},  {0x8a5, 5},  {0x8a6, 5},
};
struct Unkov002_02120b84B data_ov002_02120bdc[13] = {
    {0x2340, 5}, {0x2341, 5}, {0x2342, 5}, {0x2343, 5}, {0x2344, 5}, {0x2345, 5}, {0x1000170, 5},
    {0x2347, 5}, {0x2348, 5}, {0x2349, 5}, {0x234a, 5}, {0x234b, 5}, {0x18dc, 5},
};
struct Unkov002_02120b84B *data_ov002_02120b84[2] = {data_ov002_02120bdc, data_ov002_02120b8c};

const s32 data_ov002_0211fa30[2] = {0xd, 0xa};

void func_ov002_020da1d0(CFieldContext *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_22b8;
    v2 = -1;
    if (v1 != 1) {
        switch (v1) {
            case 0xa:
                v2 = data_020bd32c.func_0205e3b0();
                break;
            default:
                v2 = 0x6b;
                break;
        }
    }
    v3 = a0->mUnk_22b8;
    switch (v3) {
        case 1:
            v4 = 1;
            break;
        case 7:
            v4 = 2;
            break;
        case 0xa:
            v4 = 3;
            break;
        default:
            v4 = 0;
            break;
    }
    ((CFieldContext *) a0)->func_ov002_020d8cf8(v4, v2);
}

void func_ov002_020da258(CFieldContext *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_21c8 != 0) {
        return;
    }
    v1 = a0->mUnk_22b8;
    v2 = -1;
    if (v1 != 1) {
        switch (v1) {
            case 0xa:
                v2 = data_020bd32c.func_0205e3b0();
                break;
            default:
                v2 = 0x6b;
                break;
        }
    }
    v3 = 1;
    a0->mUnk_21c8 = v3;
    a0->mUnk_21cc = 0;
    v4 = a0->mUnk_22b8;
    switch (v4) {
        case 1:
            break;
        case 7:
            v3 = 2;
            break;
        case 0xa:
            v3 = 3;
            break;
        default:
            v3 = 0;
            break;
    }
    a0->mUnk_21d0 = v3;
    a0->mUnk_21d4 = v2;
    a0->mUnk_21d8 = 0;
}

s32 CFieldContext::func_ov002_020da304() {
    return mUnk_21c8 != 0;
}

void CFieldContext::func_ov002_020da31c() {
    mUnk_2358 = 0;
}

s32 func_ov002_020da32c(s32 a0) {
    CFieldContext *c = (CFieldContext *) a0;
    for (s32 i = 0; i < 7; i++) {
        if ((c->mUnk_2358 & (1 << i)) == 0) {
            c->mUnk_2358 |= 1 << i;
            return i;
        }
    }
    return -1;
}

#pragma opt_common_subs off
s32 func_ov002_020da370(s32 a0, struct Unk01ff8050B **a1) {
    struct Unkov002_020da370 *v;
    s32 i;
    struct Unkov002_020da370B *p;

    v = (struct Unkov002_020da370 *) a0;
    p = v->mUnk_234c;
    if (p) {
        for (i = 0; i < 7; p++, i++) {
            if (p == (struct Unkov002_020da370B *) a1 && (v->mUnk_2358 & (1 << i))) {
                v->mUnk_2358 &= ~(1 << i);
                return 1;
            }
        }
    }
    return 0;
}
#pragma opt_common_subs reset

CTextureVramBlock *CFieldContext::func_ov002_020da3d8() {
    return mUnk_235c;
}

s32 CFieldContext::func_ov002_020da3e4() {
    return (s32) mUnk_2360;
}

CTextureVramBlock *CFieldContext::func_ov002_020da3f0() {
    return mUnk_2364;
}

s32 CFieldContext::func_ov002_020da3fc(s32 a1) {
    s32 v1;

    v1 = (s32) mUnk_2368;
    return v1 != 0 ? v1 + a1 * 0x24 : 0;
}

s32 CFieldContext::func_ov002_020da418(s32 a1) {
    s32 *v1;

    v1 = (s32 *) mUnk_236c;
    return v1 ? v1[a1] : 0;
}

void CFieldContext::func_ov002_020da430() {
    CFieldPokemon *v1;
    CFieldActorManage *v2;
    u32 v3;
    s32 v4;
    UnkStruct_020ed510B *v5;
    u32 v6;
    s32 v7;
    CFieldActorManage *v8;
    u32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    u32 v13;
    s32 v14;

    func_02011558((struct Unk020114d4 *) &func_v11(-1)->mUnk_148);
    v1 = mUnk_12c;
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) ((u8 *) v1 + 0x148));
    }
    v2 = mUnk_1f38;
    if (v2) {
        for (v3 = 0; v3 < v2->mUnk_0c; v3++) {
            v4 = func_02012dd0((struct Unk02012dd0Z *) v2, v3);
            if (v4 != 0) {
                func_02011558((struct Unk020114d4 *) (v4 + 0x148));
            }
            v2 = mUnk_1f38;
        }
    }
    v5 = mUnk_1f3c;
    if (v5) {
        for (v6 = 0; v6 < v5->mUnk_0c; v6++) {
            v7 = func_02012dd0((struct Unk02012dd0Z *) v5, v6);
            if (v7 != 0) {
                func_02011558((struct Unk020114d4 *) (v7 + 0x148));
            }
            v5 = mUnk_1f3c;
        }
    }
    v8 = mUnk_1f44;
    if (v8) {
        for (v9 = 0; v9 < v8->mUnk_0c; v9++) {
            v10 = func_02012dd0((struct Unk02012dd0Z *) v8, v9);
            if (v10 != 0) {
                func_02011558((struct Unk020114d4 *) (v10 + 0x148));
            }
            v8 = mUnk_1f44;
        }
    }
    for (v11 = 0; v11 < data_ov002_0212981c.mUnk_0c; v11++) {
        v12 = func_02012dd0((struct Unk02012dd0Z *) &data_ov002_0212981c, v11);
        if (v12 != 0) {
            func_02011558((struct Unk020114d4 *) (v12 + 0x148));
        }
    }
    v13 = 0;
    for (; v13 < data_ov002_02129858.mUnk_0c; v13++) {
        v14 = func_02012dd0((struct Unk02012dd0Z *) &data_ov002_02129858, v13);
        if (v14 != 0) {
            func_02011558((struct Unk020114d4 *) (v14 + 0x148));
        }
    }
}

struct Unkov002_020da5d4E {
    u8 mUnk_00[0x214];
};

struct Unkov002_020da5d4S {
    /* 0000 */ u8 pad_00[0x5d5d];
    /* 5d5d */ s8 mUnk_5d5d;
    /* 5d5e */ u8 pad_5d5e[0x2];
    /* 5d60 */ s32 mUnk_5d60;
    /* 5d64 */ struct Unkov002_020da5d4E mUnk_5d64[0x16];
};

void CFieldContext::func_ov002_020da5d4() {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = (s32) mUnk_1f38;
    v3 = ((CFieldActorManage *) v1)->mUnk_0c;
    if (v3 > 0x16) {
        v3 = 0x16;
    }
    for (v2 = 0; v2 < v3; v2++) {
        v4 = func_02012dd0((struct Unk02012dd0Z *) v1, v2);
        if (v4 != 0) {
            ((CActor *) v4)
                ->func_v19((struct Unk02010a20T *) (s32) &
                           ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))
                               ->mUnk_5d64[v2]);
        }
    }
    ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_5d60 =
        mUnk_1f30;
    ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_5d5d = 1;
}

void CFieldContext::func_ov002_020da68c() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    s32 v1 = (s32) mUnk_1f38;
    if (((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_5d5d != 0) {
        v2 = mUnk_1f30;
        ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_5d60 = v2;
        if (v2 != 0) {
            v3 = ((CFieldActorManage *) v1)->mUnk_0c;
            if (v3 > 0x16) {
                v3 = 0x16;
            }
            for (v4 = 0; v4 < v3; v4++) {
                v5 = func_02012dd0((struct Unk02012dd0Z *) v1, v4);
                if (v5 != 0) {
                    ((CActor *) v5)
                        ->func_v20((struct Unk02010a20T *) (s32) &
                                   ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 +
                                                                   (data_020bd32c.mUnk_04 << 2)))
                                       ->mUnk_5d64[v4]);
                }
            }
        }
    }
    ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_5d60 = -1;
    ((struct Unkov002_020da5d4S *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_5d5d = 0;
}

void *CFieldContextP::func_v14(s32 a1) {
    if (a1 == 3) {
        return &data_ov002_02128ae0.mUnk_08;
    }
    return CFieldContext::func_v14(a1);
}

s32 CFieldContext::func_v33() {
    return (u16) mUnk_21bc;
}

s32 CFieldContext::func_v32(s32 a1) {
    return (s32) mUnk_12c;
}

s32 CFieldContext::func_v29() {
    return 1;
}

s32 CFieldContext::func_v19() {
    return 0;
}

s32 CFieldContext::func_v18() {
    return 0;
}

s32 CFieldContext::func_v12(s32 a1) {
    return (s32) mUnk_128;
}

void func_ov002_020dabcc(s32 (****a0)(...), s32 a1, void *a2) {
    s32 (***v1)(...);

    v1 = *a0;
    if (!v1) {
        return;
    }
    (*(*v1))(v1, a1, a2);
}

CFieldColorFilter::CFieldColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = 0x7fffffff;
}

void CFieldColorFilter::func_ov002_020dac24(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_20;
    if (v1 != 0) {
        v2 = mUnk_18;
        mUnk_14 = v2 + mUnk_24 * (mUnk_1c - v2) / v1;
    }
    v3 = mUnk_24 + a1;
    mUnk_24 = v3;
    if (v3 >= mUnk_20) {
        mUnk_24 = 0;
        mUnk_20 = 0;
        mUnk_14 = mUnk_1c;
    }
    if (mUnk_14 <= 0) {
        mUnk_0c = mUnk_0c & ~1;
    }
}

void CFieldColorFilter::func_ov002_020daca0() {
    if ((mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c((struct Unk0200ce64 *) ((s32) &data_020ab4a0), (struct Unk0200cef8 *) this);
}

s32 CFieldColorFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

typedef s32 (*FN)(...);

void CFieldColorFilter::func_v3(IDrawableListener *param_1) {
    CFieldColorFilter *a0 = this;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (a0->mUnk_14 >> 0xc << 0x10) | 0xc0;
    reg_G3_COLOR = a0->mUnk_10;
    G3_Begin(1);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    G3_End();
    G3_RestoreMtx(0);
    if (!param_1) {
        return;
    }
    param_1->func_v0();
}

struct Unkov002_020dad98 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

extern const s32 data_ov002_0211fa30[];

void UnkStruct_020dad98::func_ov002_020dad98(s32 a1) {
    struct Unkov002_020dad98 *a0 = (struct Unkov002_020dad98 *) this;
    u32 v1;
    u32 v3;
    struct Unkov002_02120b84B *v4;
    Unk02010668 *v5;
    s32 v6;

    a0->mUnk_38 = 0;
    if (a1 < 0) {
        return;
    }
    if (a1 >= 2) {
        return;
    }
    v1 = data_ov002_0211fa30[a1];
    func_0200e4f0((struct Unk0200e724Z *) a0, v1 + 0x14);
    for (u32 v2 = 0; v2 < data_ov002_0211fa30[a1]; v2++) {
        v5 = func_0200e724((struct Unk0200e724Z *) a0, data_ov002_02120b84[a1][v2].mUnk_00, -1,
                           data_ov002_02120b84[a1][v2].mUnk_04, 0, 0, 0, 0, 0, 0);
        if (data_ov002_02120b84[a1][v2].mUnk_00 == 0x18dc) {
            a0->mUnk_38 = (int) (v5);
        }
    }
}

CFieldStationedActorDataManage::~CFieldStationedActorDataManage() {}

s32 CFieldEventActorManage::func_v8() {
    return (s32) new CFieldActor();
}

s32 func_02012868(...);

extern u8 data_ov002_02120ea4[];
