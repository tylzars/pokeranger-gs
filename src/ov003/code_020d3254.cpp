#include "ov003/code_020d3254.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201c000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0201d5ac.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205787c.h"
#include "main/code_0201d73c.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0206149c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_0200e724.h"
#include "main/code_02023108.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_02105c30.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020feb94.h"

void func_ov003_020d3254(CCaptureContext *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_5c;
    if (v1 == 0) {
        data_020b7b38.func_02041eb4(0, 0);
        return;
    }
    s32 sp0[4] = {-4096, 0, 4096, 0};
    v2 = (s32) sp0;
    v3 = *(s32 *) ((u8 *) v2 + ((v1 & 3) << 2));
    v4 = a0->mUnk_58;
    data_020b7b38.func_02041eb4(0, (s32) (((s64) v3 * v4 + 0x800) >> 12));
    a0->mUnk_5c--;
}

void CCaptureContext::func_v6() {
    struct Unkov003_020d32dcZ **v1;

    if (::func_ov003_020d40cc(this) == 0) {
        return;
    }
    v1 = mUnk_08;
    (*v1)->mUnk_1c(v1);
}

struct Unkov003_020d3304 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_020d3304C **mUnk_08;
};

struct Unkov003_0211e230_25 {
    /* 00 */ Unkov003_020df790Z *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_0211e224_19 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_25 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_020d3304C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

extern u8 data_ov003_0211e4a4[];

void CCaptureContext::func_v7() {
    struct Unkov003_020d3304 *a0 = (Unkov003_020d3304 *) this;
    Unkov003_020df790Z *v4;
    struct Unkov003_0211e230_25 *v3;
    s32 v2;
    struct Unkov003_020d3304C **v1;

    if ((Unkov003_0211e230_25 *) ::func_ov003_020d40cc((CCaptureContext *) a0)) {
        v1 = a0->mUnk_08;
        (*v1)->mUnk_20(v1);
        data_020b4da4.func_0201d6b4();
        func_0200eb58((Unk0200eb58X *) data_ov003_0211e4a4);
    }
    func_0200eb58((Unk0200eb58X *) &data_ov003_0211e4dc);
    v2 = 0;
    v3 = ((Unkov003_0211e224_19 *) &data_ov003_0211e224)->mUnk_0c;
    while (TRUE) {
        v4 = v3->mUnk_00[v2];
        if (!v4 || v4->mUnk_159 != 1) {
            v2++;
            if (v2 < 4) {
                continue;
            }
            v4 = 0;
            break;
        }
        break;
    }
    if (!v4) {
        return;
    }
    func_ov003_020df790(v4);
}

struct Unkov003_020d3394_2 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x1e];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x64];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x18];
    /* 0cc */ CCaptureBG mUnk_cc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
};

struct Unk020c15a8_7 {
    /* 000 */ struct Unkov002_0210d3ecD_5 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov002_0210d3ecD_5 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

void CCaptureContext::func_v8() {
    struct Unkov003_020d3394_2 *a0 = (Unkov003_020d3394_2 *) this;
    s32 v1;
    s32 v2;
    struct Unkov003_0211e22c *v3;
    s32 v4;

    if ((Unkov003_0211e230_25 *) ::func_ov003_020d40cc((CCaptureContext *) a0)) {
        (*(Unk020c15a8_7 *) &data_020c15a8).mUnk_00->mUnk_1c(&data_020c15a8);
        data_020b4da4.func_0201dd18();
    }
    v1 = a0->mUnk_20;
    if (v1 == 0) {
        v2 = a0->mUnk_48;
        if (v2 == 0 && (a0->mUnk_28 & 4) != 0) {
            func_0202359c((UnkStruct_020287f4 *) &data_020b6468);
            data_020b7b38.func_02041d28();
            if (a0->mUnk_200 != 0) {
                ((CCaptureBG *) &a0->mUnk_cc)->func_02041d28();
            }
            func_ov003_020e4948((Unkov003_0211e230_32 *) data_ov003_0211e224.mUnk_0c);
            v3 = (Unkov003_0211e22c *) ((*(Unkov003_0211e224_19 *) &data_ov003_0211e224).mUnk_08);
            v3->mUnk_00->mUnk_1c(v3);
            func_ov003_020f83a8((*(Unkov003_0211e224_19 *) &data_ov003_0211e224).mUnk_04);
            ((CPlayerGauge *) (*(UnkStruct_020b617c **) &data_020bd31c))->func_02059f14();
            v4 = a0->mUnk_b0;
            if (v4 != 0) {
                func_ov003_020d5830((Unkov003_020d5830_2 *) v4);
            }
        }
    }
    func_ov003_020d3470((Unkov003_020d3394 *) a0);
}

void func_ov003_020d3470(Unkov003_020d3394 *a0) {}

void CCaptureContext::func_v9() {
    struct Unkov003_020d32dcZ **v1;

    if (::func_ov003_020d40cc(this) == 0) {
        return;
    }
    v1 = mUnk_08;
    (*v1)->mUnk_18(v1);
}

void CCaptureContext::func_v10() {
    data_ov003_0211e224.mUnk_0c = (Unkov003_0211e230 *) data_ov003_0211e558;
    func_ov003_020e4614(data_ov003_0211e224.mUnk_0c, 0, (Unkov003_020dcb58A *) new CCapturePlayer);
    data_ov003_0211e224.mUnk_08 = &data_ov003_02122174;
    data_ov003_0211e224.mUnk_04 = &data_ov003_021222c0;
    data_ov003_0211e224.mUnk_10 = (Unkov003_0211df3c *) data_ov003_0211df3c;
    mUnk_4f = 0;
    data_ov003_0211e224.mUnk_00 = (Unkov003_020d2284 *) this;
}

s32 func_020219b4(...);

void CCaptureContext::func_ov003_020d351c(s32 a1) {
    UnkStruct_020b617c *v1;

    v1 = (UnkStruct_020b617c *) (&data_020b617c);
    switch (a1) {
        case 1:
            func_020219b4(v1, 0x2c);
            v1->func_02021b1c(0x2b, 0);
            return;
        case 2:
            func_020219b4(v1, 0x2d);
            v1->func_02021b1c(0x2c, 0);
            return;
        case 3:
            func_020219b4(v1, 0x2e);
            v1->func_02021b1c(0x2d, 0);
            return;
        case 4:
            func_020219b4(v1, 0x3e);
            v1->func_02021b1c(0x3d, 0);
            return;
        case 5:
            func_020219b4(v1, 0x3f);
            v1->func_02021b1c(0x3e, 0);
            return;
        case 6:
            func_020219b4(v1, 0x40);
            v1->func_02021b1c(0x3f, 0);
            return;
        case 7:
            func_020219b4(v1, 0x3c);
            v1->func_02021b1c(0x3b, 0);
            return;
        case 8:
            func_020219b4(v1, 0x1a);
            v1->func_02021b1c(0x19, 0);
            return;
        case 9:
            func_020219b4(v1, 0x1b);
            v1->func_02021b1c(0x1a, 0);
            return;
        case 0xa:
            func_020219b4(v1, 0x4b);
            v1->func_02021b1c(0x4a, 0);
            return;
    }
    v1->func_020219b4(0x2b);
    v1->func_02021b1c(0x2a, 0);
}

void CCaptureContext::func_ov003_020d36c0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (s32) func_v20();
    v2 = v1 + (s32) a1 * 6;
    v3 = a1 == a2 ? 1 : 2;
    *(u8 *) ((u8 *) v2 + 5) = v3;
    v4 = 0;
    v5 = v1;
    *(s32 *) ((u8 *) v1) = v4;
    do {
        v4++;
        v6 = *(u8 *) ((u8 *) v5 + 5);
        v5 += 6;
        if (v6 != 0) {
            (*(s32 *) ((u8 *) v1))++;
        }
    } while (v4 < 4);
}

void func_ov003_020d3724(void *a0, s32 a1) {
    CCapturePlayer *v1;

    v1 = (CCapturePlayer *) data_ov003_0211e224.mUnk_0c->mUnk_00[a1];
    if (v1 == 0) {
        return;
    }
    v1->func_v10(a1 & 0xff);
}

void CCaptureContext::func_ov003_020d3754(s32 a1) {
    UnkStruct_ov003_020d3254 *p = (UnkStruct_ov003_020d3254 *) data_ov003_0211e224.mUnk_0c->mUnk_00[a1];
    struct Unkov003_020d3254C *r = (Unkov003_020d3254C *) func_v20();

    if (p != 0) {
        p->func_v12((u8) a1, r->mUnk_04[a1].mUnk_01);
    }
}

void func_ov003_020d37a4(Unkov003_020d2284 *a0, s32 a1, void *a2) {
    struct Unkov003_020f0b38 *v1;

    v1 = (Unkov003_020f0b38 *) ((CSkyEnvEffectManage *) data_ov003_0211e224.mUnk_08)
             ->func_ov003_020f360c((Unkov003_020f360cZ *) a1, (CCapturePokemonState *) a2);
    if (v1->mUnk_1ea != 0) {
        return;
    }
    ((CCapturePokemon *) v1)->func_ov003_020f1a0c();
}

void func_ov003_020d37d0(Unkov003_020d37d0Z *a0) {
    a0->mUnk_1fb = 0x10;
    a0->mUnk_1fc = 0x10;
    a0->mUnk_1f8 = 1;
    a0->mUnk_d0 = 1;
    data_020b7b38.mUnk_04 = 0;
    a0->mUnk_1fe = 0x7fff;
    if (a0->mUnk_1fa == 3) {
        ((CCaptureBG *) a0->mUnk_cc)->func_02041b64();
    }
    a0->mUnk_200 = 1;
}

struct Unkov003_020d382cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unkov003_020d382cY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ struct Unkov003_020d382cZ mUnk_10[1];
};

s32 CCaptureContext::func_ov003_020d382c() {
    u8 *gp;

    if ((s32)::func_ov003_020d40cc(this) == 0 || func_ov003_020d4088() != 0) {
        return 0;
    }
    gp = (u8 *) &data_020b7c78;
    for (u32 v1 = 0; v1 < (*(Unkov003_020d382cY *) &data_020b797c).mUnk_00; v1 = (v1 + 1) & 0xff) {
        if ((*((s32 * (*) (...)) func_02041f5c)(gp, (*(Unkov003_020d382cY *) &data_020b797c).mUnk_10[v1].mUnk_00) &
             8) != 0) {
            return 1;
        }
    }
    return 0;
}

void CCaptureContext::func_v19() {
    struct Unkov003_020d3254C *r = (Unkov003_020d3254C *) func_v20();

    r->mUnk_00 = func_ov003_020d1644();
    if (r->mUnk_00 == 0) {
        r->mUnk_00 = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020d3254A *e = &r->mUnk_04[i];
        struct Unkov003_020dd790 *p = data_ov003_0211e224.mUnk_0c->mUnk_00[i];
        if (e != 0 && p != 0 && (e->mUnk_01 = p->mUnk_159) != 0) {
            e->mUnk_04 = ((UnkStruct_ov003_020d3254 *) p)->func_v2();
        }
    }
    u32 i;
    struct Unkov003_020d3254B *e;
    r->mUnk_1c = func_ov003_020d1660();
    e = r->mUnk_20;
    for (i = 0; i < r->mUnk_1c; ++i, ++e) {
        s32 v = func_ov003_020d1670(i);
        e->mUnk_00 = func_ov003_020d1670(i);
        e->mUnk_04 = func_ov003_020d16d8(v);
        e->mUnk_06 = func_ov003_020d1774(v);
        e->mUnk_01 = func_ov003_020d1700(v);
        struct Unkov003_020d17c8 *q = func_ov003_020d17c8(v);
        e->mUnk_08 = ((s32 *) q)[0] >> 0xc;
        e->mUnk_0a = ((s32 *) q)[1] >> 0xc;
    }
}

struct Unkov003_020d39bc {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x16];
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 pad_2b[0x2];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x20];
    /* 4e */ u8 mUnk_4e;
};

s32 func_ov003_020d39bc(Unkov003_020d39bc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_10;
    if (v1 == 8 || v1 == 4 || v1 == 7) {
        return 0;
    }
    if (func_ov003_020f3b38(data_ov003_0211e224.mUnk_08) != 0) {
        return 1;
    }
    v2 = a0->mUnk_2d;
    return (v2 & 1) != 0 || a0->mUnk_4e != 0;
}

s32 func_ov003_020d3a14(Unkov003_020d2284 *a0) {
    if ((*(u8 *) ((u8 *) a0 + 0x2d) & 1) != 0) {
        return 0;
    }
    if (func_ov003_020f3b38(data_ov003_0211e224.mUnk_08) != 0) {
        return 1;
    }
    return *(u8 *) ((u8 *) a0 + 0x4e) != 0;
}

static inline struct Unkov003_020dd790 *func_ov003_020d3a5c_inline(Unkov003_0211e230 *manager) {
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020dd790 *p = manager->mUnk_00[i];
        if (p != 0 && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

// non-matching: regs, sched
void CCaptureContext::func_ov003_020d3a5c() {
    if (!::func_ov003_020d40cc(this)) {
        return;
    }
    struct Unkov003_020dd790 *p;
    u8 *b = (u8 *) &data_020b7ad8;
    struct Unk020b797c *c = &data_020b797c;
    struct Unkov003_020d3254D *d = (Unkov003_020d3254D *) (b + 0x28);
    p = func_ov003_020d3a5c_inline(data_ov003_0211e224.mUnk_0c);
    if (p == 0) {
        return;
    }
    UnkStruct_ov003_020d3254 *v = (UnkStruct_ov003_020d3254 *) p;
    if ((mUnk_2d & 1) == 0) {
        d->mUnk_05 = v->func_v2();
        d->mUnk_06 = v->func_v4();
        d->mUnk_07 = v->func_v6();
        d->mUnk_04 = p->mUnk_08;
        d->mUnk_00 = p->mUnk_04;
        d->mUnk_09 = func_ov003_020d52bc((Unkov003_020d52bc *) ((u8 *) this + 0x60));
        s32 count = c->mUnk_8a;
        d->mUnk_0a = p->mUnk_8c;
        d->mUnk_0c = count;
        for (s32 i = 0; i < d->mUnk_0c; i++) {
            d->mUnk_10[i] = p->mUnk_20[i].mUnk_0b == 0 ? 1 : 0;
        }
    } else {
        *(s32 *) b = 4;
        d->mUnk_05 = c->mUnk_75;
        d->mUnk_06 = v->func_v4();
        d->mUnk_07 = v->func_v6();
        s32 count = c->mUnk_8a;
        d->mUnk_04 = p->mUnk_08;
        d->mUnk_00 = p->mUnk_04;
        d->mUnk_0c = count;
        for (s32 i = 0; i < d->mUnk_0c; i++) {
            d->mUnk_10[i] = 0;
        }
    }
}

s32 CCapturePlayerData::func_v4() {
    return mUnk_0a;
}

s32 CCapturePlayerData::func_v6() {
    return mUnk_0b;
}

s32 CCaptureContext::func_v17() {
    return 0;
}

s32 func_ov003_020d3c10(CCaptureContext *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = ((Unkov002_02117438 *) func_0205f25c(&data_020bd37c, a1))->mUnk_2e;
    v2 = *(u8 *) func_0205d9b8((Unk020bd32c *) (&data_020bd32c), v1);
    if (v2 >= 3) {
        return 0;
    }
    v3 = 0;
    v4 = a0->mUnk_ac;
    if (v4 > 0) {
        do {
            if (v1 == a0->mUnk_9c[v3]) {
                return 0;
            }
            v3++;
        } while (v3 < v4);
    }
    a0->mUnk_8c[v4] = a1;
    a0->mUnk_9c[a0->mUnk_ac] = v1;
    a0->mUnk_ac = a0->mUnk_ac + 1;
    return 1;
}

s32 func_ov003_020d3ca4(Unkov003_020d2284 *a0) {
    Unk020b797c *k;
    s32 v5;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v6;

    if (((CCaptureContext *) a0)->func_ov003_020d4088() != 0 ||
        (s32) func_ov003_020d40cc((CCaptureContext *) a0) == 0) {
        return 0;
    }
    k = (Unk020b797c *) &data_020b797c;
    if ((data_020b797c.mUnk_142 & 3) != 0) {
        return 0;
    }
    v1 = 0;
    v2 = (s32 *) data_ov003_0211e224.mUnk_0c;
    for (;;) {
        v3 = v2[v1];
        if (!(v3 == 0 || *(u8 *) ((u8 *) v3 + 0x159) != 1)) {
            break;
        }
        v1++;
        if (v1 < 4) {
            continue;
        }
        v3 = 0;
        break;
    }
    v4 = k->mUnk_8a;
    if ((u32) v4 < 7) {
        return 0;
    }
    v5 = 0;
    for (; v5 < v4; v5++) {
        v6 = *(u8 *) ((u8 *) v3 + 0x2b) != 0;
        if (v6 == 0) {
            return 0;
        }
        v3 += 0xe;
    }
    return 1;
}

s32 func_ov003_020d3d80(Unkov003_020d2a30 *a0, s32 a1) {
    s32 v1;
    Unkov003_020d1d38T *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_10;
    a0->mUnk_14 = a1;
    v2 = &data_020b7ad8;
    data_020b617c.func_02021c40(0x100);
    switch (a1) {
        case 4:
            if ((Unkov003_0211e230_25 *) func_ov003_020d40cc((CCaptureContext *) a0)) {
                v2->mUnk_00 = 3;
                v2->mUnk_04 = 0;
            }
            return 1;
        case 2:
            v2->mUnk_00 = 1;
            func_ov003_020d4fc0((Unkov003_020d52bc *) &a0->mUnk_60);
            return 1;
        case 3:
            v2->mUnk_00 = 2;
            if ((Unkov003_0211e230_25 *) func_ov003_020d40cc((CCaptureContext *) a0)) {
                v2->mUnk_04 = 0;
            }
            return 1;
        case 5:
            return 1;
        case 6:
            a0->mUnk_2a = 0;
            v3 = a0->mUnk_54;
            if (v3 != 0) {
                func_ov003_020f9210((Unkov003_020f9210 *) v3);
                if (func_ov003_020d1634()) {
                    func_ov003_020f9224((Unkov003_020f9224 *) a0->mUnk_54, 0, a0->mUnk_31);
                    a0->mUnk_44 = 0;
                } else {
                    a0->mUnk_31 = 0;
                    a0->mUnk_37 = 0xff;
                    func_ov003_020f9224((Unkov003_020f9224 *) a0->mUnk_54, 0, a0->mUnk_34);
                    a0->mUnk_44 = 0;
                }
            }
            return 1;
        case 1:
            if (v1 == 6) {
                v4 = a0->mUnk_54;
                if (v4 != 0) {
                    func_ov003_020f9254((Unkov003_020f9254 *) v4);
                }
                a0->mUnk_20 = 0;
                a0->mUnk_48 = 0;
                a0->mUnk_38 = 0;
                a0->mUnk_39 = 0;
                a0->mUnk_44 = 0;
            }
            return 1;
        case 9:
            return 1;
        case 0xa:
            return 1;
        case 0xb:
            return 1;
        case 7:
            ((CCaptureContext *) a0)->func_ov003_020d3a5c();
            return 1;
    }
    return 0;
}
