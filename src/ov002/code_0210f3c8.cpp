#include "ov002/code_0210f3c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02041f14.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_02055f40.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02044308.h"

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
    func_02012dd0((struct Unk02012dd0Z *) ((s32) &data_ov002_0212c838), func_ov002_0210f358(a1));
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
        v5 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) v1, v4);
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
        v7 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) v2, v6);
        if (v7 && v7->mUnk_04_0 != 0) {
            if (v3 == v1) {
                v5 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) func_v39(v6), 0);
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
#include "ov002/code_0210e584.h"
struct Unkov002_0210f8fcCell {
    u8 pad_00[4];
    u16 mUnk_04;
    u16 mUnk_06;
    u8 pad_08[6];
};
struct Unkov002_0210f8fcRow {
    struct Unkov002_0210f8fcCell mUnk_00[3];
    u8 pad_2a[0x16];
};
static inline BOOL func_ov002_0210f8fc_inline(u32 n) {
    u64 bit = (u64) 1 << n;
    if (bit & data_020b974c.mUnk_1cc) {
        return TRUE;
    }
    return FALSE;
}
void func_ov002_0210f8fc(CCommuContext *a0, s32 a1, s32 a2) {
    CActor *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    struct Unkov002_0210f8fcU_2 *e = &data_020b96a4[a1];
    v1 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) (struct Unk02012dd0Z *) a0->mUnk_1f3c, e->mUnk_02);
    v2 = e->mUnk_01;
    v3 = v1->mUnk_08 & 0xff;
    v4 = v2 / 3;
    v1->func_v9((u16) (((struct Unkov002_0210f8fcRow *) data_020b911c)[v2 / 3].mUnk_00[v2 % 3].mUnk_04 & 0x3fff) << 12,
                (u16) (((struct Unkov002_0210f8fcRow *) data_020b911c)[v4].mUnk_00[v2 % 3].mUnk_06 & 0x3fff) << 12);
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
    struct Unk020441bcY *v2;
    s32 v3;
    UnkStruct_020422a4 *v1;
    s32 v4;
    s32 v5;
    Unk020b8838 *v6;
    CActorManage *v7;
    s32 v9;
    CActor *v11;
    v1 = data_020b99f8;
    v2 = (struct Unk020441bcY *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20);
    v3 = func_020441bc((struct Unk020441bcZ *) v1, v2->mUnk_08);
    v4 = data_020b974c.mUnk_24;
    if (data_020b61b0.func_02022664(0) == 0) {
        if (data_020b874c.mUnk_14 == 0) {
            data_020b874c.mUnk_14 = 1;
            data_020b874c.mUnk_f90 = 1;
        }
        if (func_02044694((struct Unk020b99f8_13 *) v1) != 0) {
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
    if (v1->mUnk_fc.mUnk_03 != (*((u8 *) &data_020b8a92[v5] + 1) & 0xf)) {
        return;
    }
    v6 = &data_020b8838[v5];
    v7 = a0->mUnk_237c;
    if (!Has64_((u64 *) &v6->mUnk_04, 1ULL << 48)) {
        v9 = v2->mUnk_0a;
        if (v4 >= v9) {
            *(u64 *) &v6->mUnk_04 |= 1ULL << 48;
        }
    }
    v11 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) v7, v1->mUnk_fc.mUnk_04);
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
        if (data_020b974c.mUnk_178 == 2) {
            func_02043f14(v2, 0, 0);
        } else if (a0->mUnk_1f2c < 0) {
            a0->mUnk_1f2c = 4;
        }
        return;
    }
    v5 = data_020b8780;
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
        if (!func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 4)) {
            return;
        }
        if (func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 2)) {
            return;
        }
        if (a0->func_v11(-1)->mUnk_7f4 != 5) {
            a0->func_v11(-1)->func_ov002_02100c18();
        }
        if (v2 == 0) {
            data_020b974c.mUnk_20 = 0;
        }
        data_020b974c.mUnk_20 = -2;
        a0->mUnk_1f18 = 0xb;
        a0->mUnk_1f1c = 0;
        return;
    }
    v7 = func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 1);
    if (v7) {
        v6 = &data_020b8878[v2];
        if (!(v6->mUnk_210 & 1)) {
            v6->mUnk_210 |= 1;
            a0->func_ov002_0210ff64(((struct Unk020441bcY *) ((struct Unk020441bcY * (*) (...))
                                                                  func_0204b8b8)(&data_020bcf34, data_020b874c.mUnk_20))
                                        ->mUnk_04,
                                    0, 1);
            a0->mUnk_2384 = 1;
            return;
        }
        if (!func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 4) && a0->mUnk_2384 == 0 &&
            !func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 8)) {
            a0->func_ov002_020d8568("endquest", 1, 0);
            a0->mUnk_1f18 = 0x19;
            a0->mUnk_1f1c = 0;
            data_020b974c.mUnk_20 = v1->func_020441a8();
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
        data_020b974c.mUnk_178 = 1;
        a0->func_ov002_020d8568("main", 1, 0);
        a0->mUnk_1f18 = 0x19;
        a0->mUnk_1f1c = 0;
    }
}
#pragma opt_propagation reset
