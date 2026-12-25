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

static inline BOOL func_ov002_0210d3ec_inline2(s8 *a) {
    return *a == 1;
}

static inline u8 func_ov002_0210d3ec_inline(u8 a) {
    return data_020b874c.mUnk_12c[a].mUnk_0a;
}

void UnkStruct_0210cd90::func_v2(struct Unk020d6408G *a) {
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 2);
    UnkStruct_020422a4 *b = data_020b99f8;
    mUnk_128 = NULL;
    mUnk_1f48 = NULL;
    mUnk_2434 = (UnkStruct_0204c1c8 *) data_020b99f4.mUnk_00;
    mUnk_1f38 = &data_ov002_0212c590;
    mUnk_1f3c = &data_ov002_021298fc;
    mUnk_1f40 = &data_ov002_0212c838;
    mUnk_237c = &data_ov002_0212c968;
    mUnk_1f44 = &data_ov002_02129960;
    if (mUnk_5698 != NULL) {
        delete mUnk_5698;
        mUnk_5698 = NULL;
    }
    mUnk_5698 = new UnkStruct_02121a5c;
    if (mUnk_5698 != NULL) {
        mUnk_5698->func_v3(4);
    }
    mUnk_569c = new UnkStruct_0204ba58;
    struct Unk020d4140B v1 = data_ov002_0211fb94;
    func_ov002_020dad98((struct Unkov002_020dad98 *) &data_ov002_021260f0, 1);
    mUnk_2184 = new UnkStruct_021137c0;
    mUnk_2184->func_02058300(2, &data_ov002_021260f0, 1);
    mUnk_2184->func_020586c8();
    mUnk_2184->func_0205a400(0x1400);
    mUnk_2184->func_0205a3a4(1);
    mUnk_2184->func_ov002_020d4140_inline(func_v21(-1));
    s32 v2 = func_v22(-1);
    mUnk_2184->func_0205a2a8(v2, 0);
    if (b->func_02044e28() > 1) {
        mUnk_2184->func_0205a68c(1);
        if (func_ov002_0210d3ec_inline2(&data_020b974c.mUnk_199)) {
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
    struct UnkStruct_0200e470 *v5 = &mUnk_1dfc;
    struct Unk02010668 *v6 = func_0200e724((struct Unk0200e724Z *) v5, 0x99e, 0xfe0, 5, 0, 0, 0, 0, 0, 0);
    struct Unk02010668 *v7 = func_0200e724((struct Unk0200e724Z *) v5, 0x6a1, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct Unk02010668 *v8 = func_0200e724((struct Unk0200e724Z *) v5, 0x6ac, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct UnkStruct_0200e470 *v9 = &mUnk_1e6c;
    *v5 = *v9;
    s32 *v10 = &data_020b974c.mUnk_178;
    u8 *v11 = &data_020b974c.mUnk_198;
    s8 *v12 = &data_020b974c.mUnk_199;
    for (s32 i = 0; i < 4; i++) {
        func_v39(i)->func_v3(1);
        UnkStruct_0210b5bc *p = (UnkStruct_0210b5bc *) (struct Unk01ff8050B **) func_02012934(
            (struct Unk02012934B *) &data_ov002_0212c838, NULL, 1);
        p->mUnk_8aa = i;
        p->func_ov002_0210b994(i);
        if (mUnk_5698 != NULL) {
            UnkStruct_020ed9e8 *o = mUnk_5698->func_ov002_020ed510(27);
            func_02010668(o, v6, 0);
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
            func_02010668(p, v7, 0);
        } else {
            func_02010668(p, v8, 0);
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
            mUnk_128 = (UnkStruct_020ffee4 *) p;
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
        s32 v13 = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
        func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
        UnkStruct_020f63c8 *p = func_v11(-1);
        mUnk_2434->func_0204c1c8();
        mUnk_2434->func_0204c244();
        mUnk_2434->func_0204c16c(p->func_v11()->mUnk_00 >> 12, p->func_v11()->mUnk_04 >> 12);
        func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, v13);
    }
    func_02052d50();
    data_020aa2d4->func_v0(&mUnk_56a0, data_020b874c.mUnk_20 + 0x464, 0, 0);
    mUnk_569c->func_0204baec(&data_ov002_021260f0);
    mUnk_569c->func_0204bbf4();
    mUnk_569c->func_0204bb5c();
    mUnk_2184->func_0205a6a4(1, 0);
    func_02000eb8((struct Unk02000eb8 *) func_0200104c((struct Unk020aa0c8 *) &data_020aa0c8, 2), 0);
    mUnk_2184->mUnk_2228 = 1;
    mUnk_23a0 = 1;
    mUnk_23a8 = 0;
    mUnk_23ac = b->func_020441a8();
}
