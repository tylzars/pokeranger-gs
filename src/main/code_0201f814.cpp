#include "main/code_0201f814.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201e2f0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_02028e3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203e000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_020697b0.h"
#include "main/code_0200e724.h"
#include "unk_virtuals.h"
#include "main/code_0201fd68.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

s32 func_0201f814(struct UnkStruct_0201e44c *a0) {
    if (a0->mUnk_af0 != 0) {
        return (s32) a0;
    }
    func_0201ee9c();
    a0->mUnk_af0 = 1;
    return 1;
}

void func_0201f838(struct UnkStruct_0201e44c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (a0->mUnk_af0 == 0) {
        v1 = a0->mUnk_10[0].mUnk_00.mUnk_14 == 5;
        if (v1 == 0) {
            return;
        }
        v2 = a0->mUnk_10[0].mUnk_1c.mUnk_14 == 5;
        if (v2 == 0) {
            return;
        }
        v3 = a0->mUnk_10[0].mUnk_38.mUnk_14 == 5;
        if (v3 == 0) {
            return;
        }
        v4 = a0->mUnk_10[0].mUnk_54.mUnk_14 == 5;
        if (v4 == 0) {
            return;
        }
        func_0201eea0(a0);
        a0->mUnk_af0 = 1;
        return;
    }
    v5 = a0->mUnk_08;
    switch (v5) {
        case 0:
            break;
        case 1:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            a0->mUnk_a70[0].mUnk_04 = a0->mUnk_a70[0].mUnk_04 + 0x8000;
            if (a0->mUnk_0c >= 7) {
                a0->mUnk_a70[1].mUnk_04 = a0->mUnk_a70[1].mUnk_04 + 0x8000;
            }
            v6 = a0->mUnk_0c;
            if (v6 != 0x13) {
                return;
            }
            a0->mUnk_0c = 0;
            a0->mUnk_08 = 2;
            return;
        case 2:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            a0->mUnk_a70[0].mUnk_04 = a0->mUnk_a70[0].mUnk_04 - 0x1000;
            a0->mUnk_a70[1].mUnk_04 = a0->mUnk_a70[1].mUnk_04 - 0x1000;
            v7 = a0->mUnk_0c;
            if (v7 != 4) {
                return;
            }
            data_020b617c.func_02021b1c(0x6a, 0);
            a0->mUnk_0c = 0;
            a0->mUnk_08 = 3;
            return;
        case 3:
            v8 = a0->mUnk_0c + 1;
            a0->mUnk_0c = v8;
            if (v8 != 0x1e0) {
                return;
            }
            a0->mUnk_0c = 0;
            a0->mUnk_08 = 4;
            return;
        case 4:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            v9 = a0->mUnk_a70[0].mUnk_04;
            if (v9 > -0x38000) {
                a0->mUnk_a70[0].mUnk_04 = v9 - 0x8000;
            }
            v10 = a0->mUnk_a70[1].mUnk_04;
            if (v10 > -0x38000) {
                a0->mUnk_a70[1].mUnk_04 = v10 - 0x8000;
            }
            v11 = a0->mUnk_0c;
            if (v11 != 0x13) {
                return;
            }
            func_0200b8f8(&a0->mUnk_1f0[0]);
            func_0200b8f8(&a0->mUnk_1f0[1]);
            a0->mUnk_08 = 0;
            a0->mUnk_0c = 0;
            a0->mUnk_04 = 5;
            return;
        default:
            return;
    }
}

void func_0201fa20(struct Unk020b6158 *a0) {
    func_02020f70(a0->mUnk_00, a0->mUnk_04);
}

UnkStruct_0201fa34::UnkStruct_0201fa34() {}

UnkStruct_0201fa34::~UnkStruct_0201fa34() {}

static inline void init0201fad4(Unk020812e8B *v, Unk020812e8 *buf, s32 cap) {
    v->mUnk_00 = buf;
    v->mUnk_08 = cap;
    v->mUnk_04 = 0;
}
void UnkStruct_0201fa34::func_0201fad4(s32 a1, s32 a2) {
    UnkStruct_0201fd68 *o = (UnkStruct_0201fd68 *) this;

    func_02021394(a1);
    if (a2 != 0) {
        o->mUnk_347c = 1;
        func_020215a8(a2);
    } else {
        o->mUnk_347c = 0;
    }
    o->mUnk_3480 = 0;
    data_020b6158.mUnk_00 = o;
    data_020b6158.mUnk_04 = 0;
    func_02020d98(o);
    for (s32 i = 0; i < mUnk_1c.mUnk_04; i++) {
        mUnk_1c.mUnk_00[i].mUnk_0c = i;
    }
    init0201fad4(&o->mUnk_1148, o->mUnk_148, 0x400);
    for (s32 j = 0; j < 2; j++) {
        init0201fad4(&o->mUnk_1154[j].mUnk_04, o->mUnk_1154[j].mUnk_10, 0x400);
        init0201fad4(&o->mUnk_1154[j].mUnk_1018, o->mUnk_1154[j].mUnk_1024, 0x28);
    }
    o->mUnk_32dc = 0;
    o->mUnk_32e0 = 0;
    o->mUnk_32e4 = 0;
    func_0200ce64((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0));
    ((CFieldCaptureLine *) (s32) ((u8 *) &data_020b6d20))->func_0203eac0();
    data_020b6d20.mUnk_04 = 0x1000;
    data_020b6d20.mUnk_c14 = 0x7fff;
    SumTexVramBlockSizes();
    func_0201fd58();
    func_02021070(o);
    o->mUnk_352c[0] = func_0200e724((struct Unk0200e724Z *) &o->mUnk_34a4, 0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    o->mUnk_352c[1] = func_0200e724((struct Unk0200e724Z *) &o->mUnk_34a4, 0x1901, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    o->func_02020d10(0);
    o->mUnk_3534 = 0;
    o->mUnk_3538 = 0;
    o->mUnk_3540 = 0;
}

void func_0201fcec(UnkStruct_0201fd68 *a0) {
    data_020b617c.func_020220ac(0xed, 0);
    func_02020ed0(a0);
    func_0200ce84((s32) (&data_020ab4a0));
    (&a0->mUnk_34e8)->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_34a4);
}

void UnkStruct_0201fa34::func_0201fd40() {
    mUnk_3470 = 1;
    mUnk_3484 = 0;
}

void UnkStruct_0201fa34::func_0201fd58() {
    mUnk_3470 = 0;
}

struct Unk020b6158 data_020b6158;
