#include "ov002/code_0210d3ec.h"
#include "main/code_02000b98.h"
#include "main/code_02045bb4.h"
#include "main/code_02047974.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0200e724.h"
#include "main/code_0201071c.h"
#include "main/code_0204b960.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_0210dccc.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_0210e584.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d5920.h"
#include "main/code_0205ea50.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204ac88.h"
#include "ov002/code_0210f240.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020f80d0.h"
#include "main/code_020422a4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "main/code_0204d88c.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_020fa5ac.h"
#include "unk_virtuals.h"
#include "ov002/code_020f99b4.h"

static inline BOOL func_ov002_0210d3ec_inline2(s8 *a) {
    return *a == 1;
}

static inline u8 func_ov002_0210d3ec_inline(u8 a) {
    return data_020b874c.mUnk_12c[a].mUnk_0a;
}

void CCommuContext::func_v2(struct Unk020d6408G *a) {
    data_020aa0c8.func_02000ff0(2);
    UnkStruct_020422a4 *b = data_020b99f8;
    mUnk_128 = NULL;
    mUnk_1f48 = NULL;
    mUnk_2434 = (UnkStruct_0204c1c8 *) data_020b99f4;
    mUnk_1f38 = &data_ov002_0212c590;
    mUnk_1f3c = &data_ov002_021298fc;
    mUnk_1f40 = &data_ov002_0212c838;
    mUnk_237c = &data_ov002_0212c968;
    mUnk_1f44 = &data_ov002_02129960;
    if (mUnk_5698 != NULL) {
        delete mUnk_5698;
        mUnk_5698 = NULL;
    }
    mUnk_5698 = new CFieldTargetObjectManage;
    if (mUnk_5698 != NULL) {
        mUnk_5698->func_v3(4);
    }
    mUnk_569c = new CCommuIcon;
    struct Unk020d4140B v1 = {4, 4, 0, 0, 64, 64, 34, 2, 32, 32, 5, 32};
    data_ov002_021260f0.func_ov002_020dad98(1);
    mUnk_2184 = new CCommuFieldPlayerGauge;
    mUnk_2184->func_02058300(2, &data_ov002_021260f0, 1);
    mUnk_2184->func_020586c8();
    mUnk_2184->func_0205a400(0x1400);
    mUnk_2184->func_0205a3a4(1);
    mUnk_2184->func_ov002_020d4140_inline(func_v21(-1));
    s32 v2 = func_v22(-1);
    mUnk_2184->func_0205a2a8(v2, 0);
    if (b->func_02044e28() > 1) {
        mUnk_2184->func_0205a68c(1);
        if (func_ov002_0210d3ec_inline2(&data_020b874c.mUnk_1199)) {
            mUnk_2184->func_0205a4f4(0);
        } else {
            mUnk_2184->func_0205a4f4(1);
        }
    } else {
        mUnk_2184->func_0205a68c(0);
    }
    UnkStruct_020596a0B *v3 = mUnk_2184->mUnk_2218;
    v3->mUnk_520 = 0;
    v3->mUnk_51c = b->mUnk_fc.mUnk_08;
    v3->mUnk_51d = b->vfunc_74();
    v3->mUnk_521 = b->mUnk_fc.mUnk_03;
    mUnk_1f30 = a->mUnk_54;
    mUnk_1f34 = a->mUnk_50;
    func_ov002_020d4ae8(&v1);
    data_ov002_0212c838.func_v3(4);
    mUnk_237c->func_v3(9);
    s32 v4 = a->mUnk_80;
    struct CActorDataManage *v5 = &mUnk_1dfc;
    struct Unk02010668 *v6 = func_0200e724((struct Unk0200e724Z *) v5, 0x99e, 0xfe0, 5, 0, 0, 0, 0, 0, 0);
    struct Unk02010668 *v7 = func_0200e724((struct Unk0200e724Z *) v5, 0x6a1, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct Unk02010668 *v8 = func_0200e724((struct Unk0200e724Z *) v5, 0x6ac, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct CActorDataManage *v9 = &mUnk_1e6c;
    *v5 = *v9;
    s32 *v10 = &data_020b874c.mUnk_1178;
    u8 *v11 = &data_020b874c.mUnk_1198;
    s8 *v12 = &data_020b874c.mUnk_1199;
    for (s32 i = 0; i < 4; i++) {
        func_v39(i)->func_v3(1);
        CCommuPlayer *p =
            (CCommuPlayer *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_0212c838)->func_02012934(NULL, 1);
        p->mUnk_8aa = i;
        p->func_ov002_0210b994(i);
        if (mUnk_5698 != NULL) {
            CFieldTargetObject *o = mUnk_5698->func_ov002_020ed510(27);
            o->func_02010668(v6, 0);
            o->func_v7();
            o->func_02010968(0);
        }
        if (!b->vfunc_48(i) && (*v10 != 2 || !(*v11 & (1 << i)))) {
            p->func_v7();
            p->func_ov002_0210ba04();
            continue;
        }
        p->func_v10(&a->mUnk_00_a[i].mUnk_08);
        p->mUnk_894 = a->mUnk_00_a[i].mUnk_08;
        p->func_02010968(data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_08);
        data_020b874c.mUnk_12c[i].mUnk_214 = 0xff;
        if (func_ov002_0210d3ec_inline(i) == 0) {
            p->func_02010668(v7, 0);
        } else {
            p->func_02010668(v8, 0);
        }
        if (a->mUnk_00_a[i].mUnk_00 != 0) {
            p->func_v6();
            p->mUnk_7fc = 0x1800;
            if (func_ov002_0210d3ec_inline2(v12)) {
                p->func_ov002_0210b9f4();
            } else {
                p->func_ov002_0210ba04();
            }
        } else {
            p->func_v7();
            p->func_ov002_0210ba04();
        }
        p->func_ov002_021005e0();
        s32 y = p->func_v11()->mUnk_04;
        s32 x = p->func_v11()->mUnk_00;
        p->mUnk_89c.mUnk_00 = x;
        p->mUnk_89c.mUnk_04 = y;
        p->mUnk_8a8 = p->mUnk_124;
        p->mUnk_148.mUnk_21 = i;
        if (v4 == i) {
            mUnk_128 = (CFieldPlayer *) p;
            p->mUnk_7c0 = &mUnk_b0;
            if (data_020b99fc != NULL && *v10 == 0 && data_020b99fc->mUnk_04 == 4) {
                p->mUnk_848 = 120;
            }
        } else {
            p->func_ov002_0210b9d0();
        }
        func_v40(i, data_020b874c.mUnk_12c[i].mUnk_08);
    }
    mUnk_2380 = 0;
    mUnk_2384 = 0;
    mUnk_2388 = 0;
    if (mUnk_2434 != NULL) {
        s32 v13 = data_020aa0c8.mUnk_1c;
        data_020aa0c8.func_02000ff0(1);
        CFieldActor *p = func_v11(-1);
        mUnk_2434->func_0204c1c8();
        mUnk_2434->func_0204c244();
        mUnk_2434->func_0204c16c(p->func_v11()->mUnk_00 >> 12, p->func_v11()->mUnk_04 >> 12);
        data_020aa0c8.func_02000ff0(v13);
    }
    func_02052d50();
    data_020aa2d4->func_v0(&mUnk_56a0, data_020b874c.mUnk_20 + 0x464, 0, 0);
    mUnk_569c->func_0204baec(&data_ov002_021260f0);
    mUnk_569c->func_0204bbf4();
    mUnk_569c->func_0204bb5c();
    mUnk_2184->func_0205a6a4(1, 0);
    data_020aa0c8.func_0200104c(2)->func_02000eb8(0);
    mUnk_2184->mUnk_2228 = 1;
    mUnk_23a0 = 1;
    mUnk_23a8 = 0;
    mUnk_23ac = b->func_020441a8();
}

void CFieldContext::func_ov002_0210dc4c(UnkStruct_020422a4 *a1) {
    func_ov002_020ed57c((Unkov002_020ed510 *) mUnk_1f3c, (struct Unk01ff8050B **) a1);
    func_ov002_020ed7fc((Unkov002_020ed510 *) mUnk_1f3c, (s32) &mUnk_b0);
}

void CCommuContext::func_v3() {
    CActorManage *v1;

    data_ov002_0212c838.func_02012868();
    ((CBinaryFile *) &mUnk_56a0)->func_02002150();
    v1 = mUnk_237c;
    if (v1) {
        v1->func_02012868();
    }
    func_ov002_020d4f3c();
    mUnk_128 = 0;
}

static inline u8 func_ov002_0210dccc_inline(struct Unk020422a4B *a) {
    return a->mUnk_01 & 0xf;
}

static inline BOOL func_ov002_0210dccc_inline2(u8 a, struct Unk020422a4B *b) {
    return data_020b874c.mUnk_12c[a].mUnk_214 != func_ov002_0210dccc_inline(b);
}

static inline BOOL func_ov002_0210dccc_inline3(u32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

static inline BOOL func_ov002_0210dccc_inline4() {
    return (data_020b874c.mUnk_1058 & 1) != 0;
}

static inline void func_ov002_0210dccc_inline5(CCommuPokemonManage *a, s32 b, UnkStruct_020422a4 *c) {
    a->func_v9(b, c);
}

static inline void func_ov002_0210dccc_inlinePlayer(CCommuPlayerManage *a, s32 b, UnkStruct_020422a4 *c) {
    a->func_v9(b, c);
}

static inline void func_ov002_0210dccc_inline6(UnkStruct_020596a0B *a, s32 b, u8 c) {
    a->mUnk_51f |= 1 << b;
    a->mUnk_518[b] = c;
}

static inline BOOL func_ov002_0210dccc_inline7(u64 a) {
    return (data_020b874c.mUnk_ec[0].mUnk_04 & a) != 0;
}

static inline BOOL func_ov002_0210dccc_inline8(s32 b) {
    return ((1 << b) & data_020b874c.mUnk_c4.mUnk_08) != 0;
}

void CCommuContext::func_v4(s32 a, UnkStruct_020422a4 *b) {
    mUnk_1f28 = 0;
    s32 v1 = b->vfunc_74();
    s32 v2 = 1;
    switch (b->func_02043d00((u8) v1)) {
        case 1:
            v2 = 1;
            break;
        case 2:
            v2 = 0;
            break;
    }
    func_ov002_0210fa18();
    s32 *v3 = &data_020b874c.mUnk_1178;
    if (*v3 == 0) {
        Unk02012f04_2 v4;
        func_02012f04(&v4, &data_ov002_0212c838);
        for (u8 i = 0; i < 4; i++) {
            CCommuPlayer *p = (CCommuPlayer *) func_02012f54(&v4);
            if (p == NULL) {
                continue;
            }
            struct Unk020422a4B *q = &data_020b874c.mUnk_12c[i].mUnk_21a;
            p->mUnk_884 = q->mUnk_01 & 0xf;
            if (i == v1) {
                continue;
            }
            if (b->vfunc_48(i)) {
                if (b->func_02043d20(i) == 2) {
                    q->mUnk_00 = (q->mUnk_00 & 0x80) | 4;
                }
                if ((q->mUnk_01 & 0xf) == mUnk_1f30) {
                    BOOL v5 = p->mUnk_04_0;
                    p->func_v6();
                    if ((q->mUnk_00 & 0x7f) == 4) {
                        if (mUnk_2388 > 60) {
                            p->func_ov002_02100678();
                            p->func_v9(data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_04[0] << 12,
                                       data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_04[1] << 12);
                            p->func_02010968(data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_08);
                            p->func_ov002_0210b72c();
                        }
                    } else if (p->mUnk_7f4 != 3 && p->mUnk_7f4 != 5 && p->mUnk_1d8.mUnk_3b4 == 4) {
                        p->func_ov002_0210b764();
                    }
                    if (!v5 || func_ov002_0210dccc_inline2(i, q)) {
                        p->func_ov002_021005e0();
                        p->func_v9(data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_04[0] << 12,
                                   data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_04[1] << 12);
                        p->func_02010968(data_020b874c.mUnk_12c[i].mUnk_21a.mUnk_08);
                        func_v39(i)->func_ov002_020ea78c(func_v11(i)->func_v11());
                    }
                    continue;
                }
            }
            if (*v3 == 0) {
                p->func_v7();
            }
        }
        CCommuPlayer *o = (CCommuPlayer *) data_ov002_0212c838.func_02012dd0(v1);
        if (func_ov002_0210dccc_inline4()) {
            o->mUnk_7fc = 0x1e66;
        }
        if (mUnk_2388 < 120) {
            mUnk_2388++;
        }
    }
    CCommuPokemonManage *v6 = &data_ov002_0212c590;
    u32 j;
    CFieldPokemon *p;
    u32 v7 = data_020b874c.mUnk_c4.mUnk_00;
    u32 v8 = data_020b874c.mUnk_c4.mUnk_08;
    Unk02012f04_2 v9;
    func_02012f04(&v9, v6);
    for (j = 0; j < v6->mUnk_0c; j++) {
        p = (CFieldPokemon *) v6->func_02012dd0(j);
        if (p == NULL) {
            continue;
        }
        u16 k = p->mUnk_08;
        if (func_ov002_0210dccc_inline3(v7, k) && !func_ov002_0210dccc_inline3(v8, k)) {
            if (!p->mUnk_04_0) {
                p->mUnk_13c = 0;
                p->func_ov002_020f79e4(31, 30);
            }
            p->func_v6();
            ((CFieldWildPokemon *) p)->mUnk_bd1 = 1;
        } else {
            p->func_v7();
            ((CFieldWildPokemon *) p)->mUnk_bd1 = 0;
        }
    }
    if (mUnk_1f24 & 1) {
        data_ov002_021298b0.func_ov002_020ec92c(this);
    }
    if (mUnk_1f24 & 2) {
        func_ov002_0210dccc_inlinePlayer(&data_ov002_0212c838, a, b);
        func_ov002_0210dccc_inline5(&data_ov002_0212c590, a, b);
        if (mUnk_1f44 != NULL) {
            mUnk_1f44->func_v6(a);
        }
        for (u8 i = 0; i < 4; i++) {
            CFieldActor *p = func_v11(i);
            if (p != NULL && p->mUnk_04_0) {
                func_v39(i)->func_ov002_020eab1c(a);
            }
        }
        {
            s32 i = 0;
            if (data_020b874c.mUnk_f88 > 0) {
                struct Unk020422a4B *q = &data_020b874c.mUnk_12c[v1].mUnk_21a;
                for (; i < data_020b874c.mUnk_f88; i++) {
                    if (data_020b874c.mUnk_f58[i].mUnk_00 == func_ov002_0210dccc_inline(q)) {
                        if (!func_ov002_0210dccc_inline8(data_020b874c.mUnk_f58[i].mUnk_01)) {
                            mUnk_1f3c->func_02012dd0(data_020b874c.mUnk_f58[i].mUnk_02)->func_v7();
                        } else if (b->func_02043e98(data_020b874c.mUnk_f58[i].mUnk_03) != 2) {
                            func_ov002_0210f8fc(i, 1);
                        }
                    }
                }
            }
        }
        u32 i = 0;
        if (v2) {
            mUnk_1f3c->func_ov002_020ed6c0(a, this, b);
            for (; i < mUnk_1f3c->mUnk_0c; i++) {
                CFieldTargetObject *p = (CFieldTargetObject *) mUnk_1f3c->func_02012dd0(i);
                if (p->mUnk_876 == 26) {
                    ((UnkStruct_020f51d0 *) p)->func_ov002_020f51d0();
                }
                u16 k = p->mUnk_08;
                b->func_02043ec8(k, (u8) p->func_v52());
            }
        } else {
            mUnk_1f3c->func_ov002_020ed750(a, this, b);
            for (; i < mUnk_1f3c->mUnk_0c; i++) {
                CFieldTargetObject *p = (CFieldTargetObject *) mUnk_1f3c->func_02012dd0(i);
                if (p->mUnk_876 == 26) {
                    ((UnkStruct_020f51d0 *) p)->func_ov002_020f51d0();
                }
            }
        }
        if (mUnk_5698 != NULL) {
            mUnk_5698->func_v6(a);
        }
        mUnk_237c->func_v6(a);
        if (mUnk_2434 != NULL) {
            mUnk_2434->func_v5();
        }
        func_ov002_020d5920(a);
        if (mUnk_569c != NULL) {
            mUnk_569c->func_0204bb00(mUnk_b0.mUnk_00.mUnk_00 - 0x80000, mUnk_b0.mUnk_00.mUnk_04 - 0x60000);
            mUnk_569c->func_v0(a);
        }
    }
    struct CPlayerGauge *v11 = mUnk_2184;
    v11->func_0205a868(b->func_020441a8());
    mUnk_2184->func_ov002_020d4140_inline(func_v21(-1));
    v11 = mUnk_2184;
    v11->func_0205a2a8(func_v22(-1), 1);
    if (mUnk_23ac < b->func_020441a8()) {
        mUnk_2184->func_0205a9d8();
    }
    mUnk_23ac = b->func_020441a8();
    s32 k;
    UnkStruct_020596a0B *v10 = mUnk_2184->mUnk_2218;
    if (!func_ov002_0210dccc_inline7((u64) 1 << 49)) {
        v10->mUnk_520 = 1;
        for (k = 0; k < 4; k++) {
            struct Unk020422a4B *q = &data_020b874c.mUnk_12c[k].mUnk_21a;
            if (b->vfunc_48(k)) {
                func_ov002_0210dccc_inline6(v10, k, func_ov002_0210dccc_inline(q));
            }
        }
    } else {
        v10->mUnk_520 = 0;
    }
    func_v42((struct Unkov002_02114490Z **) b, v1);
    b->func_02043cb0();
}

struct Unkov002_0210e584Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

s32 data_ov002_0212c5a8;
u8 data_ov002_0212c858[20];
u8 data_ov002_0212c878[24];
u8 data_ov002_0212c89c[24];
u8 data_ov002_0212c8c0[20];
u8 data_ov002_0212c8e0[124];
u8 data_ov002_0212c988[732];

void CCommuContext::func_v5() {
    u32 v1;
    struct Unkov002_0210e584Z *v2;
    CFieldPartyManage *v3;
    UnkStruct_0204c1c8 *v4;
    CCommuIcon *v5;
    CFieldTargetObjectManage *v6;
    CActorManage *v7;

    data_ov002_0212c838.func_v3();
    for (v1 = 0; v1 < 4; v1 = (v1 + 1) & 0xff) {
        v2 = (Unkov002_0210e584Z *) func_v11(v1);
        if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v3 = func_v39(v1);
            v3->func_v3();
        }
    }
    func_ov002_020d5b44(this);
    v4 = mUnk_2434;
    if (v4) {
        v4->func_v6();
    }
    v5 = mUnk_569c;
    if (v5) {
        func_0204bf30((struct Unk0204bf30 *) v5);
    }
    v6 = mUnk_5698;
    v6->func_v3();
    v7 = mUnk_237c;
    v7->func_v3();
}

void CCommuContext::func_v17() {
    UnkStruct_0204c1c8 *v1;

    v1 = mUnk_2434;
    if (!v1) {
        return;
    }
    v1->func_v8();
}

void CCommuContext::func_v42(struct Unkov002_02114490Z **a1, s32 a2) {
    CFieldPlayer *v1;
    struct Unk020422a4B *v2;
    s32 v3;
    s32 v4;

    v1 = func_v11(-1);
    v2 = data_020b874c_inline3(a2);
    v3 = v2->mUnk_00 & 0x80;
    v3 |= v1->mUnk_7f4 & 0xff;
    v2->mUnk_00 = v3;
    v4 = v2->mUnk_00 & 0x7f;
    switch (v4) {
        case 9:
            v2->mUnk_04[0] = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_04[1] = v1->func_v11()->mUnk_04 >> 0xc;
            v2->mUnk_08 = ((struct Unkov002_0210b774 *) v1)->mUnk_8a4;
            break;
        case 3:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04[0] = v1->mUnk_b0.mUnk_14 >> 0xc;
            v2->mUnk_04[1] = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
        case 1:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04[0] = v1->mUnk_b0.mUnk_14 >> 0xc;
            v2->mUnk_04[1] = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
        case 0xa:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04[0] = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_04[1] = v1->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0:
        case 4:
        case 5:
            v2->mUnk_08 = v1->mUnk_124;
            v2->mUnk_04[0] = v1->func_v11()->mUnk_00 >> 0xc;
            v2->mUnk_04[1] = v1->func_v11()->mUnk_04 >> 0xc;
            break;
        case 2:
        case 6:
        case 7:
        case 8:
        default:
            v2->mUnk_08 = v1->mUnk_124;
            data_020b874c_inline3(a2)->mUnk_04[0] = v1->mUnk_b0.mUnk_14 >> 0xc;
            data_020b874c_inline3(a2)->mUnk_04[1] = v1->mUnk_b0.mUnk_18 >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        data_020b874c.mUnk_12c[i].mUnk_214 = data_020b874c_inline3(i)->mUnk_01 & 0xf;
    }
    ((UnkStruct_020422a4 *) a1)->func_02044308(a2);
}

struct Unk0204b7b4B_15 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0212c268 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unkov002_0210e89cY {
    /* 00 */ s32 pad_00[16];
    /* 40 */ struct Unkov002_0212c268 *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x6];
    /* 7c */ UnkStruct_020422a4 *mUnk_7c;
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x3];
};

extern s32 data_ov002_0212c5a8;
struct Unkov002_0212c268 data_ov002_0212c5ac[32];

void CCommuContext::func_v7(s32 a1, s32 a2, s32 param_3) {
    UnkStruct_020422a4 *a3 = (UnkStruct_020422a4 *) param_3;
    CFieldPlayer *v7;
    CFieldPartyManage *v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk0204b7b4B_15 *v1;
    struct Unkov002_0210e89cY sp0;

    data_ov002_021298b0.func_ov002_020ec858();
    func_ov002_020eccd4((struct Unkov002_020eccd4 *) &data_ov002_021298dc);
    func_v10();
    MIi_CpuClearFast(0, &sp0, 0x84);
    sp0.mUnk_7c = a3;
    sp0.mUnk_80 = a3->vfunc_74();
    v1 = (struct Unk0204b7b4B_15 *) ((UnkStruct_0204b7b4 *) &a3->mUnk_fc)->func_0204b7b4(a1);
    sp0.mUnk_54 = a1;
    sp0.mUnk_56 = 1;
    sp0.mUnk_57 = v1->mUnk_00;
    sp0.mUnk_58 = v1->mUnk_01;
    sp0.mUnk_60 = v1->mUnk_08;
    sp0.mUnk_62 = v1->mUnk_0c;
    sp0.mUnk_64 = 0xffff;
    sp0.mUnk_66 = 0xffff;
    sp0.mUnk_68 = 0xffff;
    sp0.mUnk_6a = 0xffff;
    sp0.mUnk_59 = a2;
    sp0.mUnk_50 = v1->mUnk_04;
    sp0.mUnk_72 = 0;
    sp0.mUnk_74 = 0;
    sp0.mUnk_5a = 0;
    sp0.mUnk_5c = 0;
    sp0.mUnk_4c = 0x30000000;
    sp0.mUnk_6c = 0xffff;
    sp0.mUnk_6e = 0xffff;
    sp0.mUnk_70 = 0xffff;
    if ((data_ov002_0212c5a8 & 1) == 0) {
        data_ov002_0212c5a8 |= 1;
    }
    sp0.mUnk_44 = func_ov002_0210ea5c((s32) sp0.mUnk_54, (struct Unkov002_0210ea5cZ *) data_ov002_0212c5ac, (s32) a3);
    sp0.mUnk_40 = data_ov002_0212c5ac;
    sp0.mUnk_48 = v1->mUnk_02 + 0x20000000;
    func_v9((struct Unk02022d24Y *) &sp0);
    for (v5 = 0; v5 < 4; v5++) {
        if (a3->vfunc_48(v5) != 0) {
            v6 = func_v39(v5);
            v7 = func_v11(v5);
            func_ov002_020ea78c(v6, (struct Unk020031ac *) ((CActor *) v7)->func_v11());
        }
    }
}

static inline struct Unk020422a4C *func_ov002_0210ea5c_inline(s32 a, s32 b) {
    struct Unk020422a4C *v1 = data_020b874c.mUnk_9bc[a].mUnk_14;

    return &v1[b];
}

static inline s32 *func_ov002_0210ea5c_inline2(s32 a, s32 b) {
    s32 *v1 = data_020b874c.mUnk_9bc[a].mUnk_08;

    return &v1[b];
}

s32 CCommuContext::func_ov002_0210ea5c(s32 a1, struct Unkov002_0210ea5cZ *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020422a4C *v5;

    v1 = 0;
    for (v2 = 0; v2 < data_020b874c.mUnk_18; v2++) {
        v3 = v2 % 3;
        v4 = v2 / 3;
        v5 = func_ov002_0210ea5c_inline(v4, v3);
        if (v5->mUnk_01 == a1) {
            u16 v6 = v5->mUnk_04 & 0x3fff;
            u16 v7 = v5->mUnk_06 & 0x3fff;

            a2->mUnk_00 = v2 | 0x20000000;
            a2->mUnk_04 = *func_ov002_0210ea5c_inline2(v4, v3);
            a2->mUnk_08 = v6 << 12;
            a2->mUnk_0c = v7 << 12;
            a2->mUnk_10 = v5->mUnk_0c;
            a2->mUnk_12 = 1;
            a2->mUnk_13 = 0;
            a2++;
            v1++;
        }
    }
    return v1;
}

void *CCommuContext::func_v14(s32 a1) {
    switch (a1) {
        case 1:
            return data_ov002_0212c4f4;
        case 4:
            return data_ov002_0212c858;
        case 0xa:
            return data_ov002_0212c878;
        case 0xb:
            return data_ov002_0212c89c;
        case 3:
            return data_ov002_0212c8c0;
        case 0xc:
            return data_ov002_0212c8e0;
        case 0x18:
            return data_ov002_0212c988;
        case 0x19:
            return &data_ov002_0212cc78;
        case 0x1a:
            return data_ov002_0212cf00;
        default:
            return 0;
    }
}

struct Unk0203f8f4Z;
struct Unk0204c1e4;
struct Unk0204c1fcZ;
struct Unk0204c210;
struct Unk02040068;

struct Unkov002_0210ec20B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov002_0210ec20C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unkov002_0210ec20D {
    void func_ov002_0210ec20_inline(s32 a, s32 b) {
        mUnk_7f0 = a;
        mUnk_7f1 = b;
    }

    /* 000 */ u8 pad_00[0x7f0];
    /* 7f0 */ u8 mUnk_7f0;
    /* 7f1 */ u8 mUnk_7f1;
    /* 7f2 */ u8 pad_7f2[0x2];
    /* 7f4 */ s32 mUnk_7f4;
};

static inline BOOL func_ov002_0210ec20_inline3(u32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

void CCommuContext::func_v9(struct Unk02022d24Y *a1) {
    struct Unk020d6408G *a = (struct Unk020d6408G *) a1;

    data_020b6468.func_02022d24((struct Unk02022d24Y_2 *) a1);
    mUnk_1f30 = a->mUnk_54;
    mUnk_1f34 = a->mUnk_50;
    func_ov002_020d6408(a, 0x1fffe0, 1);

    UnkStruct_020422a4 *g = *(UnkStruct_020422a4 **) a->pad_7c;
    g->mUnk_fc.func_0204b7b4(a->mUnk_54);
    void *l = func_0203fdd8((struct Unk0203f8f4Z *) &mUnk_1f74, 5);
    u8 k = mUnk_1f30;
    struct Unk020422a4B *q = &data_020b874c.mUnk_12c[g->vfunc_74()].mUnk_21a;
    q->mUnk_01 = (q->mUnk_01 & 0xf0) | (k & 0xf);

    if (l != NULL) {
        struct Unk02010668 *r1 =
            (struct Unk02010668 *) func_0200e61c((CActorDataManage *) &data_ov002_021260f0, 0x8a4, -1, 5);
        struct Unk02010668 *r2 =
            (struct Unk02010668 *) func_0200e61c((CActorDataManage *) &data_ov002_021260f0, 0x8a5, -1, 5);
        struct Unk02010668 *r3 =
            (struct Unk02010668 *) func_0200e61c((CActorDataManage *) &data_ov002_021260f0, 0x8a6, -1, 5);

        if (mUnk_2434 != NULL) {
            func_0204c1e4((struct Unk0204c1e4 *) mUnk_2434);
        }
        s32 n = 0;
        for (s32 i = 0; i < 9; i++) {
            struct Unkov002_0210ec20B *t =
                &((struct Unkov002_0210ec20B *) ((UnkStruct_0204b7b4 *) &g->mUnk_fc)->func_0204b7cc(mUnk_1f30, -1))[i];
            struct Unk02010668 *r;
            s32 type;

            switch (t->mUnk_00) {
                case -1:
                    continue;
                case -2:
                    r = r2;
                    type = 2;
                    break;
                case -4:
                    r = r3;
                    type = 1;
                    break;
                case -3:
                    r = r3;
                    type = 3;
                    break;
                default:
                    if (a->mUnk_54 == g->mUnk_fc.mUnk_05) {
                        r = r3;
                        type = 1;
                    } else {
                        r = r1;
                        type = 0;
                    }
                    break;
            }
            if (r == NULL) {
                continue;
            }
            struct Unkov002_0210ec20B *u = (struct Unkov002_0210ec20B *) func_02040068((struct Unk02040068 *) l, i);
            if (u == NULL) {
                continue;
            }
            CActor *p = (CActor *) ((CActorManage *) mUnk_237c)->func_02012934(NULL, (s32) 1);
            ((struct Unkov002_0210ec20D *) p)->mUnk_7f4 = type;
            p->func_v9(u->mUnk_00 << 12, u->mUnk_02 << 12);
            p->func_02010668(r, 0);
            if (type != 3) {
                p->func_v6();
            } else {
                p->func_v7();
            }
            p->func_v5(4, 0);
            ((struct Unkov002_0210ec20D *) p)->func_ov002_0210ec20_inline(t->mUnk_00, t->mUnk_02);
            if (mUnk_2434 != NULL) {
                ((struct Unkov002_0210ec20C *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, n))->mUnk_00 =
                    u->mUnk_00;
                ((struct Unkov002_0210ec20C *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, n))->mUnk_02 =
                    u->mUnk_02;
                ((struct Unkov002_0210ec20C *) func_0204c1fc((struct Unk0204c1fcZ *) mUnk_2434, n))->mUnk_04 = type;
                n++;
                func_0204c210((struct Unk0204c210 *) mUnk_2434, n);
            }
        }
    }

    s32 m;
    s32 x;
    UnkStruct_020ed510B *o = func_v9_inline();
    struct Unk02010668 *r = func_0200e724((struct Unk0200e724Z *) &mUnk_1e6c, 0x99d, 0x1fffff, 5, 0, 0, 0, 0, 0, 0);
    m = data_020b874c.mUnk_f88;
    x = a->mUnk_48 + o->mUnk_0c;
    Unk0205f2b4 *d = data_020bd3a4.func_0205f2b4(0x10c);

    for (s32 i = 0; i < m; i++) {
        if (a->mUnk_54 == data_020b874c.mUnk_f58[i].mUnk_00) {
            CFieldTargetObject *p = ((UnkStruct_020ed510B *) o)->func_ov002_020ed510(26);
            p->mUnk_08 = x;
            x++;
            p->func_02010668(r, 0);
            p->func_v9(0, 0);
            p->func_v6();
            p->func_v5(1, 0);
            p->func_02010968(0);
            p->mUnk_148.mUnk_8a = 7;
            p->func_v32(d->mUnk_09, d->mUnk_0a, d->mUnk_0b, d->mUnk_0c);
            ((CFieldActor *) p)->func_ov002_020f7794(d->mUnk_19, d->mUnk_1a);
            s32 y1 = d->mUnk_18 << 12;
            s32 x1 = d->mUnk_17 << 12;
            p->mUnk_7cc.mUnk_00 = x1;
            p->mUnk_7cc.mUnk_04 = y1;
            p->mUnk_875 = 0;
            p->mUnk_875 |= d->mUnk_12;
            p->mUnk_920 = d;
            ((CFieldTargetObject *) p)->func_ov002_020edf6c(d->mUnk_0e, d->mUnk_0f, d->mUnk_10, d->mUnk_11, d->mUnk_0d);
            p->mUnk_870 = 0x10c;
            p->func_02010968(0);
            p->func_v48(26, 0, 0, 0, 0, 7);
            *(s32 *) ((u8 *) p + 0x928) = data_020b874c.mUnk_f58[i].mUnk_04;
        }
    }
    func_ov002_0210dc4c(g);

    CCommuPokemonManage *v6 = &data_ov002_0212c590;
    u32 j;
    CFieldWildPokemon *p;
    u32 v7 = data_020b874c.mUnk_c4.mUnk_00;
    u32 v8 = data_020b874c.mUnk_c4.mUnk_08;
    for (j = 0; j < v6->mUnk_0c; j++) {
        p = (CFieldWildPokemon *) v6->func_02012dd0(j);
        if (p == NULL) {
            continue;
        }
        u16 k = p->mUnk_08;
        if (func_ov002_0210ec20_inline3(v7, k) && !func_ov002_0210ec20_inline3(v8, k)) {
            p->func_v6();
            p->mUnk_bd1 = 1;
        } else {
            p->func_v7();
            p->mUnk_bd1 = 0;
        }
    }
    data_020b617c.func_02021cd4(0x1b5);
    data_020b617c.func_02021cd4(0x1cd);
    data_020b617c.func_02021ce4();
    mUnk_23a0 = 1;
}

void CCommuContext::func_v10() {
    func_02012ae0((CActorManage *) mUnk_237c);
    CFieldContext::func_v10();
}

s32 CCommuContext::func_v18() {
    return data_020b99f8 == 0 ? 0 : data_020b874c.mUnk_64[0].mUnk_00;
}

s32 CCommuContext::func_v19() {
    if (!data_020b99f8) {
        return 0;
    }
    return data_020b99f8->vfunc_74();
}

s32 CCommuContext::func_v21(s32 a1) {
    return data_020b874c_inline4(func_ov002_0210f358(a1))[1];
}

s32 CCommuContext::func_v22(s32 a1) {
    return data_020b874c.mUnk_12c[func_ov002_0210f358(a1)].mUnk_21a.mUnk_02[0];
}

s32 CCommuContext::func_v23() {
    return 0;
}

s32 CCommuContext::func_v24() {
    return 0;
}

void CCommuContext::func_v25(s32 a1, s32 a2) {
    data_020b874c_inline4(func_ov002_0210f358(a2))[1] = a1;
}

void CCommuContext::func_v26(s32 a1, s32 a2) {
    data_020b874c.mUnk_12c[func_ov002_0210f358(a2)].mUnk_21a.mUnk_02[0] = a1;
}

void CCommuContext::func_v27(s32 a1) {}

void CCommuContext::func_v28() {}

s32 CCommuContext::func_ov002_0210f358(s32 a1) {
    if (a1 < 0) {
        a1 = func_v19();
    }
    return a1;
}

struct Unkov002_0210f37cB {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 (*mUnk_4c)(...);
};

s32 CCommuContext::func_v29() {
    struct Unkov002_0210f37cB **a0 = (struct Unkov002_0210f37cB **) this;
    struct Unk020b8878 *v0 = &data_020b874c.mUnk_12c[(*a0)->mUnk_4c(a0)];

    return v0->mUnk_08 == 0xd5;
}

s32 CCommuContext::func_v20() {
    return mUnk_239c;
}

s32 CCommuContext::func_v37() {
    return mUnk_239e;
}

struct Unkov002_0210f3c8Q {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ s32 mUnk_148;
};

void CCommuContext::func_v40(s32 a1, s32 a2) {
    UnkStruct_020422a4 *v1 = data_020b99f8;

    if (v1 == NULL) {
        return;
    }
    UnkStruct_020bd37c *g = &data_020bd37c;
    CFieldPlayer *q = func_v11(a1);
    BOOL t = a1 == v1->vfunc_74();
    ((struct Unkov002_0210f3c8Q *) func_v41(a1))->mUnk_148 = t;
    ((UnkStruct_020ea1a0 *) (func_v13(a1)))->func_ov002_020ea29c(q, (CFieldCompanionState *) func_v41(a1));

    CFieldActorManage *o = (CFieldActorManage *) func_v39(a1);
    s32 b = 3;
    s32 c = 5;
    if (a1 == func_v19()) {
        b |= 0x18;
        c = 12;
    }
    if (a2 < 0) {
        return;
    }
    CFieldPokemon *f = (CFieldPokemon *) ((CActorManage *) o)->func_02012934(NULL, 1);
    if (f != NULL) {
        func_v13(a1)->func_ov002_020ea39c(f);
        func_v13(a1)->func_ov002_020ea380(f);
        f->mUnk_860_1 = 1;
    }
    if (f == NULL) {
        return;
    }
    f->func_02010668(func_ov002_0210f864(this, a2, b, c), 0);
    f->func_v6();
    f->func_v10(q->func_v11());
    f->func_v5(1, 0);
    f->func_02010a04(1, 0);

    struct Unk0205f25c *h = g->func_0205f25c(a2);

    ((CFieldPokemon *) f)->func_ov002_020f9d0c(h->mUnk_4a, h->mUnk_4b, h->mUnk_4c, h->mUnk_4d);
    f->mUnk_838 = h;
    f->mUnk_f0.mUnk_04 = h->mUnk_53 << 12;
    f->func_ov002_020e71a8_inline((h->mUnk_4e << 12) / 64);
    f->mUnk_85c = a2;

    CFieldCompanionState *w = f->mUnk_804;

    ((CFieldPartnerPokemonState *) w)
        ->func_ov002_020d8cf8_inline((((u32) h->mUnk_4c >> 1) + 1) << 12, (((u32) h->mUnk_4d >> 1) + 1) << 12);
    w->func_ov002_020d8cf8_inline2(-((((u32) h->mUnk_4c >> 1) + 10) << 12), -((((u32) h->mUnk_4d >> 1) + 5) << 12));
    ((CFieldPartnerPokemonState *) w)->mUnk_140 = (u32) h->mUnk_19 >> 1 << 12;
}

CFieldWildPokemon *CCommuContext::func_v34() {
    return new CCommuPokemon();
}

CFieldPlayer *CCommuContext::func_v11(s32 a1) {
    data_ov002_0212c838.func_02012dd0(func_ov002_0210f358(a1));
}

s32 CCommuContext::func_v12(s32 a1) {
    s32 v3;
    CActorManage *v1;
    s32 v2;
    CActor *v5;
    u32 v4;

    v1 = &data_ov002_0212c838;
    v2 = a1;
    v3 = 0;
    if (v2 < 0) {
        v2 = 0;
    }
    for (v4 = 0; v4 < v1->mUnk_0c; v4++) {
        v5 = (CActor *) v1->func_02012dd0(v4);
        if (v5 && v5->mUnk_04_0 != 0) {
            if (v3 == v2) {
                return (s32) v5;
            }
            v3++;
        }
    }
    return 0;
}

s32 CCommuContext::func_v32(s32 a1) {
    s32 v3;
    CActor *v5;
    s32 v1;
    u32 v4;
    CActorManage *v2;
    u32 v6;
    CActor *v7;

    v1 = a1;
    if (!data_020b99f8) {
        return 0;
    }
    v2 = &data_ov002_0212c838;
    if (v1 < 0) {
        v1 = 0;
    }
    v3 = 0;
    v5 = 0;
    for (v6 = 0; v6 < v2->mUnk_0c; v6++) {
        v7 = (CActor *) v2->func_02012dd0(v6);
        if (v7 && v7->mUnk_04_0 != 0) {
            if (v3 == v1) {
                v5 = (CActor *) func_v39(v6)->func_02012dd0(0);
                break;
            }
            v3++;
        }
    }
    return (s32) v5;
}

CFieldPartyManage *CCommuContext::func_v39(s32 a1) {
    return &mUnk_50b8[func_ov002_0210f358(a1)];
}

UnkStruct_020ea1a0 *CCommuContext::func_v13(s32 a1) {
    return (UnkStruct_020ea1a0 *) &mUnk_2438[func_ov002_0210f358(a1)];
}

s32 CCommuContext::func_v41(s32 a1) {
    return (s32) &mUnk_5168[func_ov002_0210f358(a1)];
}

struct Unk02010668 *func_ov002_0210f864(CCommuContext *a0, s32 a1, s32 a2, s32 a3) {
    return func_0200e724((struct Unk0200e724Z *) ((s32) a0 + 0x1e34), *(s32 *) data_020bd37c.func_0205f25c(a1) + 0x6b7,
                         a2, a3, 0, 0, 0, 0, 0, 0);
}

s32 CCommuContext::func_v33() {
    s32 v1;
    u16 v2;

    v1 = mUnk_21bc;
    v2 = v1;
    if (mUnk_1f38 == 0) {
        return v2;
    }
    return (u16) (v1 * 0xa);
}

#include "unk_virtuals.h"

static inline struct Unk020422a4C *func_ov002_0210f8fc_inline2(s32 a, s32 b) {
    struct Unk020422a4C *v1 = data_020b874c.mUnk_9bc[a].mUnk_14;

    return &v1[b];
}

static inline BOOL func_ov002_0210f8fc_inline(u32 n) {
    u64 v1 = (u64) 1 << n;
    if (v1 & data_020b874c.mUnk_11cc) {
        return TRUE;
    }
    return FALSE;
}
void func_ov002_0210f8fc(CCommuContext *a0, s32 a1, s32 a2) {
    CActor *v1;
    s32 v2;
    s32 v3;
    struct Unk020b96a4 *e = &data_020b874c.mUnk_f58[a1];
    v1 = (CActor *) a0->mUnk_1f3c->func_02012dd0(e->mUnk_02);
    v2 = e->mUnk_01;
    v3 = v1->mUnk_08 & 0xff;
    u32 v4 = v2 / 3;
    v1->func_v9((u16) (func_ov002_0210f8fc_inline2(v2 / 3, v2 % 3)->mUnk_04 & 0x3fff) << 12,
                (u16) (func_ov002_0210f8fc_inline2(v4, v2 % 3)->mUnk_06 & 0x3fff) << 12);
    if (!func_ov002_0210f8fc_inline(v3)) {
        if (a2 == 0) {
            return;
        }
        v1->func_v6();
        return;
    }
    v1->func_v7();
}

static inline BOOL Has64_(u64 *p, u64 m) {
    return (*p & m) != 0;
}
template <class T> static inline T *At_(T *p, s32 i) {
    return &p[i];
}
void func_ov002_0210fa18(CCommuContext *a0) {
    struct Unk0204b8b8 *v2;
    s32 v3;
    UnkStruct_020422a4 *v1;
    s32 v4;
    s32 v5;
    Unk020b8838 *v6;
    CActorManage *v7;
    s32 v9;
    CActor *v11;
    v1 = data_020b99f8;
    v2 = data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
    v3 = func_020441bc((struct Unk020441bcZ *) v1, v2->mUnk_08);
    v4 = data_020b874c.mUnk_1024;
    if (data_020b61b0.func_02022664(0) == 0) {
        if (data_020b874c.mUnk_14 == 0) {
            data_020b874c.mUnk_14 = 1;
            data_020b874c.mUnk_f90 = 1;
        }
        if (func_02044694(v1) != 0) {
            data_020b617c.func_0202208c(0x1f8);
            if (v3 >= 0) {
                v1->func_02044720(v3);
            }
        } else if (v3 >= 0) {
            v1->func_02044720(v3);
            data_020b617c.func_0202208c(0x1f3);
        }
    }
    v5 = v1->vfunc_74();
    if (v1->mUnk_fc.mUnk_03 != (data_020b874c_inline3(v5)->mUnk_01 & 0xf)) {
        return;
    }
    v6 = &data_020b874c.mUnk_ec[v5];
    v7 = a0->mUnk_237c;
    if (!Has64_((u64 *) &v6->mUnk_04, 1ULL << 48)) {
        v9 = v2->mUnk_0a;
        if (v4 >= v9) {
            *(u64 *) &v6->mUnk_04 |= 1ULL << 48;
        }
    }
    v11 = (CActor *) v7->func_02012dd0(v1->mUnk_fc.mUnk_04);
    if (Has64_((u64 *) &v6->mUnk_04, 1ULL << 48)) {
        v11->func_v6();
        v11->func_v5(4, 0);
    } else {
        v11->func_v6();
        v11->func_v5(1, 0);
    }
}

static inline BOOL func_ov002_0210fc08_inline(s32 a, s32 b) {
    return (a & b) != 0;
}

static inline BOOL func_ov002_0210fc08_inline2(u64 a, u64 b) {
    if (a & b) {
        return TRUE;
    }
    return FALSE;
}

#pragma opt_propagation off
// non-matching: regs, order
void func_ov002_0210fc08(CCommuContext *a0) {
    struct Unk020b8878 *v6;
    s32 v2;
    UnkStruct_020422a4 *v1;
    s32 v3;
    struct Unk020b8780 *v5;
    BOOL v7;

    v1 = data_020b99f8;
    v2 = v1->vfunc_74();
    v1->func_02043d00(v2);
    if (v1->func_02043d20(v2) == 2) {
        if (data_020b874c.mUnk_1178 == 2) {
            func_02043f14(v2, 0, 0);
        } else if (a0->mUnk_1f2c < 0) {
            a0->mUnk_1f2c = 4;
        }
        return;
    }
    v5 = data_020b874c.mUnk_34;
    if (v5[v2].mUnk_00 == 0xf) {
        v3 = v5[v2].mUnk_02;
        a0->mUnk_1f68 = (v3 >> 8) & 0xff;
        a0->mUnk_1f6a = v3 & 0xff;
        a0->mUnk_1f6c = 0;
        a0->mUnk_1f6e = 0;
        a0->mUnk_1f18 = 4;
        a0->mUnk_1f1c = 0;
        a0->mUnk_23a0 = 1;
        data_020b617c.func_0202208c(0x1ea);
        a0->func_v11(-1)->func_ov002_021005e0();
        return;
    }
    if (v1->func_02044790()) {
        if (!func_ov002_0210fc08_inline(data_020b874c.mUnk_c4.mUnk_0c, 4)) {
            return;
        }
        if (func_ov002_0210fc08_inline(data_020b874c.mUnk_c4.mUnk_0c, 2)) {
            return;
        }
        if (a0->func_v11(-1)->mUnk_7f4 != 5) {
            a0->func_v11(-1)->func_ov002_02100c18();
        }
        if (v2 == 0) {
            data_020b874c.mUnk_1020 = 0;
        }
        data_020b874c.mUnk_1020 = -2;
        a0->mUnk_1f18 = 0xb;
        a0->mUnk_1f1c = 0;
        return;
    }
    v7 = func_ov002_0210fc08_inline(data_020b874c.mUnk_c4.mUnk_0c, 1);
    if (v7) {
        v6 = &data_020b874c.mUnk_12c[v2];
        if (!(v6->mUnk_210 & 1)) {
            v6->mUnk_210 |= 1;
            a0->func_ov002_0210ff64(data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20)->mUnk_04, 0, 1);
            a0->mUnk_2384 = 1;
            return;
        }
        if (!func_ov002_0210fc08_inline(data_020b874c.mUnk_c4.mUnk_0c, 4) && a0->mUnk_2384 == 0 &&
            !func_ov002_0210fc08_inline(data_020b874c.mUnk_c4.mUnk_0c, 8)) {
            a0->func_ov002_020d8568("endquest", 1, 0);
            a0->mUnk_1f18 = 0x19;
            a0->mUnk_1f1c = 0;
            data_020b874c.mUnk_1020 = v1->func_020441a8();
            return;
        }
    }
    if (!v7) {
        CFieldWildPokemon *v4 = a0->func_v15();

        if (v4 != 0) {
            a0->func_ov002_0210ff64(v4->mUnk_85c, v4->mUnk_08, 0);
        }
    }
    if (func_ov002_0210fc08_inline2(data_020b874c.mUnk_ec[0].mUnk_04, 0x2000000000000)) {
        data_020b874c.mUnk_1178 = 1;
        a0->func_ov002_020d8568("main", 1, 0);
        a0->mUnk_1f18 = 0x19;
        a0->mUnk_1f1c = 0;
    }
}
#pragma opt_propagation reset
