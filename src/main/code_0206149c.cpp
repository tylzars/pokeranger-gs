#include "main/code_0206149c.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_02016000.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"

s32 data_020a8c90[124] = {0, 0, 0, 0, 0, 0, 0, 0, 0x56, 0xb3, 0x53, 0xae, 0x5a, 0xaf, 0x60, 0x9d, 0x57, 0x9d, 0x57, 0x96, 0x6e, 0xa3, 0x6b, 0xab, 0x6b, 0xab, 0, 0, 0x76, 0x9b, 0x76, 0x95, 0x6d, 0x95, 0x61, 0x93, 0x6d, 0x8f, 0x78, 0x8b, 0x82, 0x8b, 0x8b, 0x8b, 0x92, 0x7e, 0x90, 0x79, 0x9f, 0x79, 0x93, 0x84, 0xa8, 0x7c, 0xa3, 0x87, 0xac, 0x92, 0xac, 0x92, 0x99, 0x48, 0x99, 0x3f, 0x90, 0x44, 0x92, 0x30, 0x7b, 0x37, 0x80, 0x49, 0x7d, 0x42, 0x7d, 0x42, 0xbe, 0xa9, 0x46, 0x62, 0x47, 0x44, 0x1e, 0x92, 0x1e, 0x92, 0x5f, 0xaa, 0xce, 0x3f, 0xce, 0x3f, 0x83, 0x66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u8 data_020a9250[16] = "LoadResource";
u8 data_020a92f0[20] = "MultiPlayMenu.cpp";
s32 data_020bd518;

void UnkStruct_0206149c::func_0206149c(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    mUnk_04 = func_0205c3a4(&data_020bd32c, 1);
    mUnk_08 = func_0205c3a4(&data_020bd32c, 2);
    mUnk_0c = func_0205c3a4(&data_020bd32c, 3);
    mUnk_10 = func_0205c3a4(&data_020bd32c, 4);
    for (v1 = 0; v1 < 35; v1++) {
        mUnk_14[v1] = ((struct Unk020bd320A *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_1830[v1];
    }
    mUnk_00->func_02018354(1, 0x137a, 0x2220, 0x2c00, 0, 1, 0);
    if (mUnk_04 == 1) {
        mUnk_00->func_02016900(1, 0);
        mUnk_00->func_02016c84(1, 0, 12);
    }
    if (mUnk_14[3] == 0) {
        mUnk_00->func_02016900(1, 1);
        mUnk_00->func_02016900(1, 2);
    }
    if (mUnk_14[15] == 0) {
        mUnk_00->func_02016900(1, 3);
    }
    if (mUnk_14[22] == 0) {
        mUnk_00->func_02016900(1, 4);
    }
    if (mUnk_14[23] == 0) {
        mUnk_00->func_02016900(1, 5);
    }
    if (mUnk_14[30] == 0) {
        mUnk_00->func_02016900(1, 6);
    }
    if (mUnk_08 == 1) {
        mUnk_00->func_02016900(1, 7);
    }
    if (mUnk_14[32] == 0) {
        mUnk_00->func_02016900(1, 8);
    }
    if (mUnk_0c != 0) {
        mUnk_00->func_02016900(1, 9);
    }
    if (mUnk_10 != 0) {
        mUnk_00->func_02016900(1, 10);
    }
    mUnk_00->func_02016d6c(1, 0, 0);
    mUnk_00->func_02016d6c(1, 1, 0);
    mUnk_00->func_02016d6c(1, 2, 0);
    mUnk_00->func_02016d6c(1, 3, 0);
    mUnk_00->func_02016d6c(1, 4, 0);
    mUnk_00->func_02016d6c(1, 5, 0);
    mUnk_00->func_02016d6c(1, 6, 0);
    mUnk_00->func_02016d6c(1, 7, 0);
    mUnk_00->func_02016d6c(1, 8, 0);
    mUnk_00->func_02016d6c(1, 9, 0);
    mUnk_00->func_02016d6c(1, 11, 0);
    mUnk_00->func_02016d6c(1, a1, 1);
    v2 = ((struct Unk020bd320A *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_2c;
    v3 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(v2))->mUnk_1c * 2;
    v4 = data_020a8c90[v3];
    if (v4 != 0) {
        mUnk_00->func_0201734c(1, 10, v4 - 8, data_020a8c90[v3 + 1] - 16);
        mUnk_00->func_02016d6c(1, 10, 1);
        if (func_0206149c_inline((struct Unk020bd320A *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04]) == 1) {
            mUnk_00->func_02016c84(1, 10, 1);
        }
    } else {
        mUnk_00->func_02016d6c(1, 10, 0);
    }
    data_020b7954.func_0203f478(v2);
    mUnk_00->func_02016704(1, 12, 0, 0x1000115, -1, -1);
    mUnk_00->func_02016900(1, 12);
}

#include "main/code_0205c3a4.h"
struct Unk0209c53cE {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    char *mUnk_0c;
};
s32 UnkStruct_020a9144::func_v2() {
    struct Unk0209c53cE *e = &((struct Unk0209c53cE *) data_0209c53c)[*(s32 *) ((u8 *) &data_020bd518)];
    data_020bd32c.func_0205c3a4_inline()->mUnk_2c = e->mUnk_00;
    Unk020031ac p;
    p.mUnk_00 = e->mUnk_04 << 0xc;
    p.mUnk_04 = e->mUnk_08 << 0xc;
    data_020bd32c.func_0205c3a4_inline()->mUnk_24 = p;
    data_020bd32c.func_0205c3a4_inline()->mUnk_2f = 0;
    if (e->mUnk_0c != 0) {
        func_0205c4d4(&data_020bd32c, e->mUnk_0c, 1);
    } else {
        func_0205c5c8(&data_020bd32c);
    }
    return 1;
}

struct Unk0206149cW {
    /* 00 */ s32 pad_00[7];
    /* 1c */ u16 mUnk_1c;
};

extern s32 data_020a8c90[];
struct Unk0206149cW *func_0203f478(...);

struct Unk02009064_3 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_3 *mUnk_28;
    /* 2c */ struct Unk02009064_3 *mUnk_2c;
};

s32 func_02061928(s32 a0) {
    ((struct Unk02009064_3 * (*) (...)) func_0200119c)(a0);
    return a0;
}

void func_0206193c(void) {}

static inline s32 func_02061940_inline(s32 a) {
    switch (a) {
        case 1:
            return 1;
        case 7:
            return 2;
        case 0xa:
            return 3;
        default:
            return 0;
    }
}
struct Unk02061940S { s32 m28; u8 m2c; u8 m2d; u8 pad2e; u8 m2f; u8 pad30; u8 m31; u8 m32; u8 m33; s32 pad34; s32 m38[7]; };
static inline void Set48(u8 v) { data_020bd32c.func_0205c3a4_inline()->mUnk_48 = v; }
static inline void Set3e(u8 v) { data_020bd32c.func_0205c3a4_inline()->mUnk_3e = v; }
// non-matching: size, regs: 4 bytes smaller (0x2f4 vs 0x2f8)
s32 UnkStruct_020a91cc::func_v2() {
    u32 v10;
    s32 v8;
    s32 v7;
    struct Unkov003_02106bbc_112 *v6;
    u32 v4;
    s32 v2;
    s32 v1;

    struct Unk02061940Z *e;
    Unk020bd32c *d = &data_020bd32c;
    struct Unk02061940S *s = (struct Unk02061940S *) ((u8 *) &data_020b7ad8 + 0x28);
    struct Unk020b797c *g = &data_020b797c;
    if ((*(struct Unk02061940W *) &data_020b7ad8).mUnk_00 != 4) {
        e = (struct Unk02061940Z *) &g->mUnk_0c;
        v1 = g->mUnk_14c;
        for (v2 = 6; v2 >= 0; v2--) {
            if (s->m38[v2] != 0) {
                func_0205c90c(d, v2, func_02061940_inline(v1));
            }
        }
        Set48((*(struct Unk02061940W *) &data_020b7ad8).mUnk_33);
        if ((*(struct Unk02061940W *) &data_020b7ad8).mUnk_00 == 1) {
            for (v4 = 0; v4 < g->mUnk_00; v4++) {
                v6 = (struct Unkov003_02106bbc_112 *) func_0205f25c(&data_020bd37c, e[v4].mUnk_04);
                v7 = e[v4].mUnk_00;
                if (v7 != 0) {
                    data_020bd32c.func_0205c3a4_inline()->mUnk_1ce8 |= 1 << (u16) v7;
                    if (v1 != 0xff) {
                        v8 = data_020b7ad8.mUnk_04;
                        if (v8 != 0) {
                            func_0205c790(d, e[v4].mUnk_04, e[v4].mUnk_00, func_02061940_inline(v1));
                        }
                    }
                }
                func_0205da58(d, v6->mUnk_2e, 1);
                if (s->m31 == 6 &&
                    func_0205dac4(d, v6->mUnk_2e) != 6) {
                    func_0205d4d0(d, 1);
                }
                func_0205daf4(d, v6->mUnk_2e, s->m31, 0);
            }
            func_0205eaf0(d, s->m2c);
            func_0205eaa0(d, s->m28);
            func_0205db34(d, s->m32);
        } else {
            data_020bd32c.mUnk_08 = (data_020bd32c.mUnk_08 & ~1) | 1;
            func_0205db34(d, 0);
            for (v10 = 0; v10 < g->mUnk_00; v10++) {
                func_0205daf4(
                    d,
                    ((struct Unkov003_02106bbc_112 *) func_0205f25c(&data_020bd37c, e[v10].mUnk_04))->mUnk_2e, 2, 0);
            }
        }
        func_0205d3ac(d, s->m2d);
        Set3e(s->m2f);
        return func_0205cbb4(d, func_02061940_inline(v1)) >= 8 ? 0x13 : 1;
    }
    return 1;
}

s32 UnkStruct_020a920c::func_v2() {
    struct Unk02061c38Z *v1;
    struct Unk02061c38W *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02061c38W *v6;

    v1 = (struct Unk02061c38Z *) (&data_020b797c);
    v2 = (struct Unk02061c38W *) (&data_020bd32c);
    if (v1->mUnk_15c != 4) {
        v3 = 6;
        v4 = v1->mUnk_14c;
        do {
            switch (v4) {
                case 1:
                    v5 = 1;
                    break;
                case 7:
                    v5 = 2;
                    break;
                case 0xa:
                    v5 = 3;
                    break;
                default:
                    v5 = 0;
                    break;
            }
            func_0205c90c(v2, v3, v5);
            v3--;
        } while (v3 >= 0);
        func_0205d3ac(v2, 0);
        v6 = (struct Unk02061c38W *) (&data_020bd32c);
        v6->mUnk_00->mUnk_3e[v6->mUnk_04].mUnk_00 = 0;
    }
    return 1;
}

UnkStruct_020a91cc::~UnkStruct_020a91cc() {}

void func_02061d00(void) {}

s32 func_02061d04(s32 a0) {
    ((struct Unk02009064_3 * (*) (...)) func_0200119c)(a0);
    return a0;
}

UnkStruct_02061d18::UnkStruct_02061d18(s32 a1) {
    mUnk_23a0 = -1;
    mUnk_23a4 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = 5;
    mUnk_23b8 = a1;
    mUnk_23bc = 1;
    mUnk_23c0 = 0;
    mUnk_2398 = (struct Unk020bd31c *) &data_020aa770;
    mUnk_239c = &data_020b617c;
}

UnkStruct_02061d18::~UnkStruct_02061d18() {}

void UnkStruct_02061d18::func_v9() {
    func_02009bb0((s32 *) &data_020aa7a0, 1);
    func_v15();
    func_v16();
    func_v17();
    func_v18();
    func_v20();
    func_v21();
    func_v19();
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) &data_020aa7a0);
    func_020625b0();
}

void UnkStruct_02061d18::func_v10() {
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) data_020a92f0, 0x2f,
                  (u8 *) data_020a9250);
    func_0201620c((struct Unk0201620cY *) ((s32) this + 0x10), 1, 0);
    mUnk_239c->func_0202210c();
    func_v22();
    mUnk_23a8 = 1;
}

struct Unk02017d5cD_2 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_2 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_2 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_2 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_2 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_2 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_2 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unk02061ef8_2 {
    /* 0000 */ struct Unk02061ef8B *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ struct Unk020161dc_2 mUnk_10;
    /* 2388 */ u8 pad_2388[0x10];
    /* 2398 */ struct Unk02009064_3 *mUnk_2398;
};

struct Unk02061ef8B {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 (*mUnk_5c)(...);
};

void func_02061ef8(struct Unk02061ef8_2 *a0) {
    ((s32(*)(...)) func_02017d5c)(&a0->mUnk_10);
    ((struct Unk02009064_3 * (*) (...)) func_02009094)(a0->mUnk_2398);
    ((UnkVirtuals *) a0)->func_v23();
}

void UnkStruct_02061d18::func_v15() {
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
}

void UnkStruct_02061d18::func_v16() {
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x70);
    GX_SetBankForLCDC(0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(0x180);
    func_02073f6c(8);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
}

void UnkStruct_02061d18::func_v17() {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009e34((struct Unk02009e34 *) b28);
    func_02009e64((struct Unk02009e34 *) b28, 0);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 3;
    b0.mUnk_10 = 0;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 1);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 1;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 2);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 2;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 3);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 3;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e60(b28);
}
