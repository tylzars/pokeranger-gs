#include "ov002/code_0210dccc.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f489c.h"
#include "main/code_02045bb4.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ebfe0.h"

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
