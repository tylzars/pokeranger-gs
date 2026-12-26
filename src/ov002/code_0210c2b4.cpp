#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "unk_virtuals.h"
#include "main/code_0204f230.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_02062d28.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fe8.h"

void CCommuPokemonManage::func_v9(s32 a1, UnkStruct_020422a4 *a2) {
    s32 v1;

    v1 = a2->func_02043da0(data_020b874c.mUnk_34[a2->vfunc_74()].mUnk_00);
    switch (v1) {
        case 1:
            ::func_ov002_0210c334(this, a1, (s32) a2);
            break;
        case 2:
            ::func_ov002_0210c444(this, a1, (s32) a2);
            break;
    }
    func_02043cd8(a2);
}

void func_ov002_0210c520(void *a0, CFieldWildPokemon *a1);

void func_ov002_0210c334(CCommuPokemonManage *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v4;
    CCommuPokemon *v6;
    s32 v8;
    s32 v9;
    Unk02012f04_2 sp0;

    v1 = data_020b874c.mUnk_01;
    func_02012f04(&sp0, &data_ov002_0212c590);
    v2 = 0;
    if (v2 >= a0->mUnk_0c) {
        return;
    }
    s32 v3 = v1 * 3;
    v4 = v1 + 1;
    s32 v5 = v4 * 3;
    do {
        v6 = (CCommuPokemon *) func_02012f54(&sp0);
        if (v6 && v6->mUnk_04_0 != 0) {
            v8 = (u16) v6->mUnk_08;
            if (v3 <= v8 && v8 < v5) {
                v9 = 1;
                v9 = (data_020b874c.mUnk_c4.mUnk_04 & (v9 << v8)) == 0 ? 0 : v9;
                if (v9 != 0) {
                    func_ov002_0210c520(a0, v6);
                } else if (data_020b874c.mUnk_04 != 0) {
                    a0->func_ov002_0210cd4c(a1, (struct Unk020bd31c *) v6);
                }
                a0->func_ov002_0210c5e8((UnkStruct_020422a4 *) a2, v6, v8);
            }
            func_ov002_020fb5a0(v6, a1);
        }
        v2++;
    } while (v2 < a0->mUnk_0c);
}

void func_ov002_0210c444(CCommuPokemonManage *a0, s32 a1, s32 a2) {
    u32 v1;
    CFieldWildPokemon *v2;
    u16 v3;
    s32 v4;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, &data_ov002_0212c590);
    v1 = 0;
    for (; v1 < a0->mUnk_0c; v1++) {
        v2 = (CFieldWildPokemon *) func_02012f54(&sp0);
        if (v2) {
            v3 = v2->mUnk_08;
            if (data_020b874c.mUnk_9bc[v3 / 3].mUnk_04 != 0) {
                a0->func_ov002_0210c978(a2, v2, v3);
                v4 = (data_020b874c.mUnk_c4.mUnk_04 & (1 << v3)) != 0;
                if (v4 != 0) {
                    func_ov002_0210c520(a0, v2);
                }
            }
            func_ov002_020fb5a0(v2, a1);
        }
    }
}

void func_ov002_0210c520(void *a0, CFieldWildPokemon *a1) {
    if (a1 == 0 || a1->mUnk_1d8.mUnk_3b4 == 4) {
        return;
    }
    a1->func_v50(0);
    func_ov002_020febf0(a1, a1->func_v11(), 1);
    a1->func_v48(3);
    a1->mUnk_80c = 3;
    a1->mUnk_1d8.func_0204f3a8(4);
}

CActor *CCommuPokemonManage::func_v8() {
    return new CCommuPokemon();
}

static inline struct Unk020422a4C *func_ov002_0210c5e8_inline(s32 a) {
    struct Unk020422a4C *v1 = data_020b874c.mUnk_9bc[a / 3].mUnk_14;

    return &v1[a % 3];
}

void CCommuPokemonManage::func_ov002_0210c5e8(UnkStruct_020422a4 *a1, CCommuPokemon *a2, s32 a3) {
    u16 v2;
    u8 v3;

    func_ov002_0210c5e8_inline(a3)->mUnk_02 = a2->mUnk_ba8;
    func_ov002_0210c5e8_inline(a3)->mUnk_00 = a2->mUnk_80c;
    v2 = a2->func_v11()->mUnk_00 >> 0xc;
    func_ov002_0210c5e8_inline(a3)->mUnk_04 &= 0xc000;
    func_ov002_0210c5e8_inline(a3)->mUnk_04 |= (u16) (v2 & 0x3fff);
    v2 = a2->func_v11()->mUnk_04 >> 0xc;
    func_ov002_0210c5e8_inline(a3)->mUnk_06 &= 0xc000;
    func_ov002_0210c5e8_inline(a3)->mUnk_06 |= (u16) (v2 & 0x3fff);
    v3 = a2->mUnk_1024;
    func_ov002_0210c5e8_inline(a3)->mUnk_03 = v3;
    v3 &= 0x7f;
    a2->mUnk_1024 = v3;
    switch (v3) {
        case 0:
        case 3:
        case 5:
        case 7:
        case 0xc:
        case 0xd:
        case 0xe:
            break;
        case 1:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_1026;
            break;
        case 2:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bb6;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->mUnk_bac >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 4:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bb8;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->mUnk_bac >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0xf:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bc4;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->func_v11()->mUnk_00 >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 6:
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->mUnk_bac >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 8:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bc4;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->func_v11()->mUnk_00 >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0x10:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bc4;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->func_v11()->mUnk_00 >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 9:
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->mUnk_bac >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x12:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bb4;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->func_v11()->mUnk_00 >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0xa:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bb4;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->mUnk_bac >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x11:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_bc4;
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->func_v11()->mUnk_00 >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0xb:
            func_ov002_0210c5e8_inline(a3)->mUnk_08 = a2->mUnk_bac >> 0xc;
            func_ov002_0210c5e8_inline(a3)->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x13:
            func_ov002_0210c5e8_inline(a3)->mUnk_0c = a2->mUnk_124;
            break;
    }
}

void CCommuPokemonManage::func_ov002_0210c978(s32 a1, CFieldWildPokemon *a2, s32 a3) {
    if (a2 == NULL) {
        return;
    }

    enum Unkov002_0210c978E k = (enum Unkov002_0210c978E)(a3 % 3);
    struct Unk020422a4C *q = &data_020b874c.mUnk_9bc[a3 / 3].mUnk_14[k];

    func_ov002_020fe6f0(a2, q->mUnk_02);

    s32 b = q->mUnk_03;

    a2->mUnk_bd2 = -1;
    switch (b & 0x7f) {
        case 1:
            a2->func_v50(q->mUnk_0c);
            break;
        case 2: {
            struct Unk020031ac v;

            a2->func_v5(2, 0);
            a2->func_02010968(q->mUnk_0c);

            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->mUnk_b0.func_020139a0(&v, 180);
            a2->mUnk_80c = 2;
            a2->func_v48(2);
            break;
        }
        case 3:
            a2->func_v50(0);
            func_ov002_020fecac(a2, a2->func_v11());
            if (a2->mUnk_1d8.mUnk_3b4 != 4) {
                a2->mUnk_1d8.func_0204f3a8(4);
            }
            break;
        case 4: {
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v49(&v, q->mUnk_0c);
            break;
        }
        case 15:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v56(q->mUnk_0c);
            break;
        case 6: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v58(&v);
            break;
        }
        case 17:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v52(q->mUnk_0c);
            break;
        case 11: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v55(&v);
            break;
        }
        case 16:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v59(q->mUnk_0c);
            break;
        case 9: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v63(&v);
            break;
        }
        case 18:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v61(q->mUnk_0c);
            break;
        case 10:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v64(q->mUnk_0c);
            break;
        case 19:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v51(q->mUnk_0c);
            break;
        case 7:
            a2->func_v48(7);
            break;
        case 8:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v48(8);
            a2->mUnk_bc4 = q->mUnk_0c;
            break;
    }
}

void CCommuPokemonManage::func_ov002_0210cd4c(s32 a1, struct Unk020bd31c *a2) {
    func_ov002_020fb938((CFieldWildPokemon *) a2);
}

typedef s32 (*FN)(...);

struct Unk020127bc_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020127bc_2 *func_ov002_0210cd5c(struct Unk020127bc_2 *a0) {
    func_020127bc((struct Unk020127bc_4 *) a0);
    FreeObject(a0);
    return a0;
}

void CCommuPokemonManage::func_v6(s32 a1) {}

CCommuPokemonManage::~CCommuPokemonManage() {}

CCommuPokemonManage data_ov002_0212c590;
