#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020d8cf8.h"
#include "types.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"

static inline s32 func_ov002_020d8cf8_inline(s32 a) {
    return (a << 12) / 64;
}

static inline void func_ov002_020d8cf8_inline2(CFieldActor *a, s32 b, Unk0205f25c *c) {
    if (b == 1) {
        a->mUnk_5e0.func_v7();
    } else {
        a->func_ov002_020e71a8_inline(func_ov002_020d8cf8_inline(c->mUnk_4e));
        ((CFieldActor *) a)->func_ov002_020f6cf8();
    }
}

void CFieldContext::func_ov002_020d8cf8(s32 a, s32 b) {
    if (b >= 0) {
        CFieldPokemon *p = (CFieldPokemon *) mUnk_12c;

        if (p != NULL) {
            p->func_ov002_020f99b4();
            func_v13(-1)->func_ov002_020ea39c(p);
            func_v13(-1)->func_ov002_020ea380(p);
        }
        if (p != NULL) {
            Unk0205f25c *c = data_020bd37c.func_0205f25c(b);
            s32 f = 3;
            s32 x;
            s32 y;

            if (b == 0x6b) {
                f |= 0x1c0000;
                x = func_ov002_020da124();
                y = 0xb400;
            } else {
                if (c->mUnk_23 >= 0) {
                    f |= 8 << c->mUnk_23;
                }
                if (c->mUnk_24 >= 0) {
                    f |= 8 << c->mUnk_24;
                }
                if (c->mUnk_25 >= 0) {
                    f |= 8 << c->mUnk_25;
                }
                x = func_ov002_020da130(0);
                y = func_ov002_020da178() * 4;
            }
            struct Unk02010668 *r =
                func_0200e724((struct Unk0200e724Z *) &mUnk_1e34, c->mUnk_00 + 0x6b7, f, 12, x, y, 0, 0, 0, 0);
            func_02010668(p, r, func_ov002_020da3e4());
            p->mUnk_838 = c;
            p->func_v6();
            p->func_v10(func_v11(-1)->func_v11());
            p->mUnk_f0.mUnk_04 = c->mUnk_53 << 12;
            p->func_v5(1, 0);
            p->func_02010a04(1, 0);
            p->func_02010968(0x4000);
            ((CFieldPokemon *) p)->func_ov002_020f9d0c(c->mUnk_4a, c->mUnk_4b, c->mUnk_4c, c->mUnk_4d);
            p->mUnk_85c = b;
            p->mUnk_148.mUnk_8a = 2;
            p->mUnk_860_3 = 1;
            p->mUnk_824.mUnk_0c = 0x3000;
            func_ov002_020d8cf8_inline2(p, a, c);
            CFieldCompanionState *q = ((CFieldPokemon *) mUnk_12c)->mUnk_804;
            ((CFieldPartnerPokemonState *) q)
                ->func_ov002_020d8cf8_inline((c->mUnk_4c / 2 + 1) << 12, (c->mUnk_4d / 2 + 1) << 12);
            q->func_ov002_020d8cf8_inline2(-((c->mUnk_4c / 2 + 10) << 12), -((c->mUnk_4d / 2 + 5) << 12));
            ((CFieldPartnerPokemonState *) q)->mUnk_140 = (c->mUnk_19 / 2) << 12;
        }
    }

    CFieldPokemon *p;
    s32 n = data_020bd32c.func_0205cbb4(a);
    for (s32 i = 0; i < n; i++) {
        s32 k = func_ov002_020da32c();
        p = (CFieldPokemon *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_0212981c)
                ->func_02012934((CActor *) func_ov002_020da190(k), 0);

        if (p != NULL) {
            s32 d = data_020bd32c.func_0205cc5c(i, a);
            Unk0205f25c *c = data_020bd37c.func_0205f25c(d);

            p->func_ov002_020f99b4();
            p->mUnk_860_1 = 1;
            struct Unk02010668 *r = func_0200e724((struct Unk0200e724Z *) &mUnk_1e34, c->mUnk_00 + 0x6b7, 3, 12,
                                                  func_ov002_020da130(k), 0xac00, 0, 0, 0, 0);
            func_02010668(p, r, func_ov002_020da3fc(k));
            p->mUnk_08 = data_020bd32c.func_0205ccf0(i, a);
            p->mUnk_838 = c;
            p->func_v6();
            p->func_v10(func_v11(-1)->func_v11());
            p->mUnk_f0.mUnk_04 = c->mUnk_53 << 12;
            p->func_v5(1, 0);
            p->func_02010a04(1, 0);
            p->func_02010968(0x4000);
            ((CFieldPokemon *) p)->func_ov002_020f9d0c(c->mUnk_4a, c->mUnk_4b, c->mUnk_4c, c->mUnk_4d);
            p->mUnk_85c = d;
            p->mUnk_148.mUnk_8a = 4;
            p->mUnk_824.mUnk_0c = 0x4000;
            func_v13(-1)->func_ov002_020ea39c(p);
            func_ov002_020d8cf8_inline2(p, a, c);
        }
    }
    if (a != 0) {
        return;
    }

    n = data_020bd32c.func_0205cf8c();
    for (s32 i = 0; i < n; i++) {
        p = (CFieldPokemon *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02129858)
                ->func_02012934((CActor *) func_ov002_020da1b0(i), 0);

        if (p != NULL) {
            struct Unk02010668 *r;

            if (data_020bd32c.func_0205c3a4_inline()->mUnk_15c[i] != 0x7fff) {
                Unk0205f30c *c = data_020bd3cc.func_0205f30c(data_020bd32c.func_0205c3a4_inline()->mUnk_15c[i]);
                r = func_0200e724((struct Unk0200e724Z *) &mUnk_1e34, c->mUnk_00 + 0x82c, 3, 12, func_ov002_020da150(i),
                                  func_ov002_020da180(i), 0, 0, 0, 0);
            } else {
                s32 e = data_020bd32c.func_0205c3a4_inline2() == 0 ? 0x6ac : 0x6a1;
                r = func_0200e724((struct Unk0200e724Z *) &mUnk_1e34, e, 3, 12, func_ov002_020da150(i),
                                  func_ov002_020da180(i), 0, 0, 0, 0);
            }
            func_02010668(p, r, func_ov002_020da418(i));
            p->mUnk_08 = data_020bd32c.func_0205c3a4_inline()->mUnk_160[i];
            p->func_ov002_020ebef0(data_020bd32c.func_0205c3a4_inline()->mUnk_168[i].mUnk_00);
            p->func_v6();
            p->func_v10(func_v11(-1)->func_v11());
            p->func_v5(1, 0);
            p->func_02010a04(1, 0);
            p->func_02010968(0x4000);
            p->func_ov002_02106158(-0x10, -0x20, 0x20, 0x30);
            p->mUnk_148.mUnk_8a = 3;
            p->mUnk_814.mUnk_00 = 0x7000;
            if (a == 1) {
                p->mUnk_5e0.func_v7();
            } else {
                ((CFieldActor *) p)->func_ov002_020f6cf8();
            }
        }
    }
    data_ov002_02129858.func_ov002_020eb454(func_v11(-1)->func_v11());
}
