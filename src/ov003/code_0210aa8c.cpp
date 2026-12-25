#include "ov003/code_0210aa8c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02109db8.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02102428.h"

void CSkyActor::CDrawPers::func_v3(s32 (***param_1)(...), s32 a2, s32 a3) {
    CActor::CDrawImp *v1;

    v1 = &mUnk_0c->mUnk_148;
    ((UnkVirtuals *) v1)->func_v3(param_1);
}

s32 func_ov003_0210aaa8(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

CSkyActorIcon::CSkyActorIcon() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].func_v7();
    }
    mUnk_4b4 = 0;
    mUnk_4c0 = 0;
    mUnk_4c4 = 0;
    mUnk_4c8 = 0;
    mUnk_4d8 = 0;
}

CSkyActorIcon::~CSkyActorIcon() {
    func_ov003_0210ac00(this);
}

void func_ov003_0210aba8(CSkyActorIcon *a0, s32 a1, struct Unkov003_02111e08B *a2, s32 a3, s32 a4, s32 a5) {
    func_ov003_0210ac00(a0);
    a0->mUnk_4b4 = (CSkyActor *) a2;
    func_ov003_0210abf0(a0, a3, a4, a5);
    a0->mUnk_4b8 = (struct Unk0200e61cY *) a1;
    a0->mUnk_04[0].mUnk_130 = 0xb01;
    a0->mUnk_04[1].mUnk_130 = 0xb01;
}

void func_ov003_0210abf0(CSkyActorIcon *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_4c0 = a1;
    a0->mUnk_4c8 = a3;
    a0->mUnk_4c4 = a2;
}

void func_ov003_0210ac00(CSkyActorIcon *a0) {
    s32 v1;
    CSkyActor *v2;
    CSkyActor *v3;

    v1 = 0;
    v2 = a0->mUnk_04;
    do {
        v3 = v2;
        v3->func_v7();
        v2->func_02010668(0, 0);
        v1++;
        v2++;
    } while (v1 < 2);
    a0->mUnk_4bc = -1;
    a0->mUnk_4b4 = 0;
    a0->mUnk_4c0 = 0;
    a0->mUnk_4c4 = 0;
    a0->mUnk_4c8 = 0;
    a0->mUnk_4d8 = 0;
}

void func_ov003_0210ac68(CSkyActorIcon *a0, s32 a1) {
    s32 v2 __attribute__((aligned(4)));
    CSkyActor *v1;
    CSkyActor *v3;
    CSkyActor *v4;

    a0->mUnk_4bc = a1;
    if (a1 == 2 || a1 == 3) {
        v1 = a0->mUnk_04;
        v2 = 0;
        do {
            v3 = v1;
            v3->func_v6();
            v2++;
            v1++;
        } while (v2 < 2);
    } else {
        v4 = a0->mUnk_04;
        v4->func_v6();
    }
    a0->mUnk_4d8 = 0;
}

void func_ov003_0210acc8(CSkyActorIcon *a0) {
    s32 v1;
    CSkyActor *v2;
    CSkyActor *v3;

    v1 = 0;
    v2 = a0->mUnk_04;
    do {
        v3 = v2;
        v3->func_v7();
        v2->func_02010668(0, 0);
        v1++;
        v2++;
    } while (v1 < 2);
    a0->mUnk_4bc = -1;
    a0->mUnk_4d8 = 0;
}

void CSkyActorIcon::func_v0(s32 a1) {
    s32 v1;
    struct Unk02010668_6 *v2;
    CSkyActor *v3;
    CSkyActor *v4;
    s32 v14;

    v1 = mUnk_4bc;
    if (v1 == -1) {
        return;
    }
    if (mUnk_04[0].mUnk_1c == 0 &&
        (v2 = func_0200e61c((struct Unkov003_0211e4dc_70 *) mUnk_4b8, v1 + 0x2340, -1, 5)) != 0) {
        mUnk_04[0].func_02010668(v2, 0);
        v3 = &mUnk_04[0];
        v3->func_v5(1, 0);
        mUnk_04[1].func_02010668(v2, 0);
        v4 = &mUnk_04[1];
        v4->func_v5(1, 0);
    }
    mUnk_4cc = mUnk_4b4->func_v11()->mUnk_00;
    mUnk_4d0 = mUnk_4b4->func_v11()->mUnk_04;
    mUnk_4d4 = mUnk_4b4->mUnk_f0.mUnk_04 + mUnk_4b4->mUnk_f0.mUnk_08;
    s32 flags = mUnk_4b4->mUnk_1e8 & 9;
    for (s32 i = 0; i < 2; i++) {
        struct Vec3 pos = mUnk_4b4->mUnk_1dc;
        mUnk_04[i].mUnk_1dc.x = pos.x;
        mUnk_04[i].mUnk_1dc.y = pos.y;
        mUnk_04[i].mUnk_1dc.z = pos.z;
        mUnk_04[i].func_v8(mUnk_4cc, mUnk_4d0, mUnk_4d4);
        mUnk_04[i].mUnk_214 = mUnk_4b4->mUnk_214;
        mUnk_04[i].mUnk_20c = mUnk_4b4->mUnk_20c;
        mUnk_04[i].mUnk_1e8 |= flags;
    }
    v14 = mUnk_4bc;
    switch (v14) {
        case 0:
            ::func_ov003_0210af2c(this, a1);
            break;
        case 1:
            ::func_ov003_0210afcc(this, a1);
            break;
        case 2:
            ::func_ov003_0210b02c(this, a1);
            break;
        case 3:
            ::func_ov003_0210b0e4(this, a1);
            break;
        case 4:
            func_ov003_0210b238(a1);
            break;
        case 5:
            func_ov003_0210b2c8(a1);
            break;
    }
    mUnk_4d8 = mUnk_4d8 + a1;
}

struct Unk0209cb44_10 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: regs
void func_ov003_0210af2c(CSkyActorIcon *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_4d8;
    v2 = v1 % 0x78;
    s32 w = ((struct Unk0209cb44_10 *) &FX_SinCosTable_)[(u16) (v2 << 0xa) >> 4].mUnk_00 << 1;
    v4 = a0->mUnk_4c4 - (u16) (v2 >> 3 << 0xc);
    s32 z = a0->mUnk_4c8;
    a0->mUnk_04[0].mUnk_200 = a0->mUnk_4c0 + w;
    a0->mUnk_04[0].mUnk_204 = v4 - z;
    v5 = a0->mUnk_4b4->mUnk_214;
    if (v2 < 0x1e) {
        v6 = v5 * v2;
        v5 = v6 / 0x1e;
    }
    a0->mUnk_04[0].mUnk_148.mUnk_18 = v5;
    a0->mUnk_04[0].mUnk_148.mUnk_1c = v5;
}

// non-matching: regs
void func_ov003_0210afcc(CSkyActorIcon *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_4d8;
    v2 = a0->mUnk_4c8;
    v3 = a0->mUnk_4c4 - (u16) (v1 >> 1 << 0xc);
    a0->mUnk_04[0].mUnk_200 = a0->mUnk_4c0 + (((struct Unk0209cb44_10 *) &FX_SinCosTable_)[(u16) (v1 << 0xa) >> 4].mUnk_00 << 2);
    a0->mUnk_04[0].mUnk_204 = v3 - v2;
    v4 = a0->mUnk_4b4->mUnk_214;
    a0->mUnk_04[0].mUnk_148.mUnk_18 = v4;
    a0->mUnk_04[0].mUnk_148.mUnk_1c = v4;
}

void func_ov003_0210b02c(CSkyActorIcon *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = a0->mUnk_4c4;
    v2 = a0->mUnk_4c8;
    a0->mUnk_04[0].mUnk_200 = a0->mUnk_4c0 - 0x4000;
    a0->mUnk_04[0].mUnk_204 = v1 - v2;
    v3 = a0->mUnk_4c4;
    v4 = a0->mUnk_4c8;
    a0->mUnk_04[1].mUnk_200 = a0->mUnk_4c0 + 0x4000;
    a0->mUnk_04[1].mUnk_204 = v3 - v4;
    v6 = a0->mUnk_4d8 + 0xa;
    v7 = a0->mUnk_4b4->mUnk_214;
    v8 = a0->mUnk_4d8 % 0x14 * v7;
    v9 = v6 % 0x14 * v7;
    v10 = v8 / 0x14;
    a0->mUnk_04[0].mUnk_148.mUnk_18 = v10;
    v11 = v9 / 0x14;
    a0->mUnk_04[0].mUnk_148.mUnk_1c = v10;
    a0->mUnk_04[1].mUnk_148.mUnk_18 = -v11;
    a0->mUnk_04[1].mUnk_148.mUnk_1c = v11;
}

void func_ov003_0210b0e4(CSkyActorIcon *a0, s32 a1) {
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
    s32 v12;
    s32 v14;
    CSkyActor *v15;

    v1 = a0->mUnk_4d8;
    v2 = a0->mUnk_4c4;
    v3 = a0->mUnk_4c8 + ((v1 >> 1) % 0xa << 0xc);
    a0->mUnk_04[0].mUnk_200 = a0->mUnk_4c0 - (v1 % 0x14 << 0xc);
    a0->mUnk_04[0].mUnk_204 = v2 - v3;
    v4 = a0->mUnk_4d8 + 0xa;
    v5 = v2 - (a0->mUnk_4c8 + ((v4 >> 1) % 0xa << 0xc));
    a0->mUnk_04[1].mUnk_200 = a0->mUnk_4c0 + (v4 % 0x14 << 0xc);
    a0->mUnk_04[1].mUnk_204 = v5;
    v6 = a0->mUnk_4d8;
    v7 = a0->mUnk_4b4->mUnk_214;
    v8 = v6 % 0x14 * v7;
    v9 = v8 / 0x14;
    a0->mUnk_04[0].mUnk_148.mUnk_18 = v9;
    v10 = v6 + 0xa;
    a0->mUnk_04[0].mUnk_148.mUnk_1c = v9;
    v11 = v10 % 0x14 * v7;
    v12 = v11 / 0x14;
    a0->mUnk_04[1].mUnk_148.mUnk_18 = -v12;
    a0->mUnk_04[1].mUnk_148.mUnk_1c = v12;
    CSkyActor *v13 = a0->mUnk_04;
    v14 = 0;
    do {
        v15 = v13;
        v15->func_v2(a1);
        v14++;
        v13++;
    } while (v14 < 2);
}

void CSkyActorIcon::func_ov003_0210b238(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;

    v1 = mUnk_4c4 - mUnk_4c8;
    mUnk_04[0].mUnk_200 = mUnk_4c0;
    mUnk_04[0].mUnk_204 = v1;
    v2 = mUnk_4d8;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    v6 = mUnk_4b4->mUnk_214;
    v7 = ((s64) v3 * v6 + 0x800);
    mUnk_04[0].mUnk_148.mUnk_18 = v6;
    mUnk_04[0].mUnk_148.mUnk_1c = (s32) (v7 >> 12);
}

void CSkyActorIcon::func_ov003_0210b2c8(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;

    v1 = mUnk_4c4 - mUnk_4c8;
    mUnk_04[0].mUnk_200 = mUnk_4c0;
    mUnk_04[0].mUnk_204 = v1;
    v2 = mUnk_4d8;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    v6 = mUnk_4b4->mUnk_214;
    v7 = ((s64) v3 * v6 + 0x800);
    mUnk_04[0].mUnk_148.mUnk_18 = v6;
    mUnk_04[0].mUnk_148.mUnk_1c = (s32) (v7 >> 12);
}

void func_ov003_0210b358(CSkyActorIcon *a0) {
    s32 i;

    for (i = 0; i < 2; i++) {
        CSkyActor *e = &a0->mUnk_04[i];
        if (e->mUnk_04_0 && a0->mUnk_04[i].mUnk_1c) {
            e->func_v3();
        }
    }
}

void func_ov003_0210b3a8(CSkyActorIcon *a0, void *a1) {
    for (s32 i = 0; i < 2; i++) {
        a0->mUnk_04[i].mUnk_1d8 = (struct Unkov003_021007a8 *) a1;
    }
}

void func_ov003_0210b3c4(CSkyActorIcon *a0, s32 a1) {
    for (s32 i = 0; i < 2; i++) {
        a0->mUnk_04[i].mUnk_128 = 1;
        a0->mUnk_04[i].mUnk_130 = a1;
    }
}

CSkyShadow::CSkyShadow() : mUnk_258(0), mUnk_25c(0x1000) {}

CSkyShadow::~CSkyShadow() {}

void func_ov003_0210b448(CSkyShadow *a0, struct Unkov003_02111e08B *a1, struct Unkov003_02122df4 *a2) {
    a0->mUnk_258 = (CSkyActor *) a1;
    func_ov003_0210a90c((struct Unkov003_0210a90cZ *) a0, (struct Unkov003_0211e4dc *) &data_ov003_02123148->mUnk_e08,
                        0x18dd, -1, 5);
    a0->func_v5(1, 0);
    a0->mUnk_13c = 0x10;
    a0->mUnk_148.mUnk_8a = 6;
    a0->mUnk_1d8 = (struct Unkov003_021007a8 *) a2;
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x49;
    a0->func_v6();
}

void func_ov003_0210b4e0(CSkyShadow *a0, s32 a1) {
    s32 v1;

    v1 = a1 << 0xc;
    a0->mUnk_25c = v1 / 0x40;
}

void func_ov003_0210b4f8(CSkyShadow *a0) {
    CSkyActor *v1;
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
    struct Vec3 sp0;

    v1 = a0->mUnk_258;
    if (!v1) {
        return;
    }
    if (v1->mUnk_13c != 0) {
        if ((a0->mUnk_1e8 & 0x80000000) != 0) {
            func_ov003_021008d8((struct Unkov003_02100394 *) a0->mUnk_1d8,
                                (struct Unkov003_021008d8 *) v1->func_v11(), v1->mUnk_22c,
                                (struct Unk0207178c *) &sp0);
        } else {
            sp0.x = v1->mUnk_1dc.x;
            sp0.y = v1->mUnk_1dc.y;
            sp0.z = v1->mUnk_1dc.z;
        }
        v2 = sp0.z;
        a0->mUnk_1dc.x = sp0.x;
        a0->mUnk_1dc.y = -0x50000;
        a0->mUnk_1dc.z = v2;
        v3 = func_ov003_02100998((struct Unkov003_021007a8 *) a0->mUnk_1d8, (struct Unk0207178c *) &sp0);
        if (v3 > 0x180000) {
            a0->mUnk_13c = 0;
        } else if (v3 <= 0) {
            a0->mUnk_13c = 6;
        } else {
            v4 = v3 * -6;
            a0->mUnk_13c = v4 / 0x180000 + 6;
        }
        v5 = (sp0.y >> 0xc) + 0x50;
        if (v5 < 0) {
            v5 = 0;
        } else if (v5 > 0xc0) {
            a0->mUnk_13c = 0;
            v5 = 0xc0;
        }
        v6 = a0->mUnk_25c;
        v7 = v5 * ((v6 >> 1) - v6);
        v8 = v6 + v7 / 0xc0;
        v9 = a0->mUnk_214;
        v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12);
        a0->mUnk_148.mUnk_18 = v10;
        a0->mUnk_148.mUnk_1c = v10;
        v11 = data_ov003_02123148->mUnk_e54->mUnk_18;
        if (v11 > 0x1000) {
            v11 = 0x1000;
        }
        a0->mUnk_14 = v11;
    } else {
        a0->mUnk_13c = 0;
    }
    a0->func_0201046c(1);
}
