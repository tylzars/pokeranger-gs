#include "ov003/code_02112c34.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02003ca0.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02027504.h"
#include "main/code_0205b768.h"
#include "ov003/code_020d55cc.h"
#include "registers.h"
#include "main/code_02022580.h"
#include "ov003/code_02112084.h"
#include "main/code_020218b4.h"
#include "ov003/code_02102428.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0210b67c.h"

struct Unkov003_02112c34Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[7];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_02112c34Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02112c34Z **mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

void func_ov003_02112c34(struct Unkov003_02112c34Y *a0) {
    s32 v1;
    void *v2;
    struct Unkov003_02112c34Z **v3;
    struct Unkov003_02112c34Z **v4;
    struct Unkov003_02112c34Z **v5;
    struct Unkov003_02112c34Z **v6;
    struct Unkov003_02112c34Z **v7;
    struct Unkov003_02112c34Z **v8;
    struct Unkov003_02112c34Z **v9;

    v1 = a0->mUnk_10;
    v2 = ((u8 *) &data_020b61b0);
    switch (v1) {
        case 1:
            if (func_02022664((struct Unk02022610 *) v2, 1) != 0) {
                return;
            }
            func_ov003_02112994((CSkyUpper *) a0, a0->mUnk_08);
            v3 = a0->mUnk_0c;
            (*v3)->mUnk_0c(v3);
            v4 = a0->mUnk_0c;
            (*v4)->mUnk_10(v4);
            a0->mUnk_08 = 0;
            a0->mUnk_10 = 2;
            break;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v7 = a0->mUnk_0c;
                    if ((*v7)->mUnk_14(v7) == 0) {
                        return;
                    }
                case 3:
                    v8 = a0->mUnk_0c;
                    if ((*v8)->mUnk_34(v8) == 0) {
                        return;
                    }
                    break;
            }
            if (a0->mUnk_08 != 0) {
                a0->mUnk_10 = 1;
                return;
            }
            v9 = a0->mUnk_0c;
            (*v9)->mUnk_08(v9);
            a0->mUnk_10 = 4;
            func_020224f0(v2, 1, 0xf, 1);
            break;
        case 4:
            if (func_02022664((struct Unk02022610 *) v2, 1) == 0) {
                a0->mUnk_10 = 0;
            }
            break;
        case 5:
            v5 = a0->mUnk_0c;
            if ((*v5)->mUnk_14(v5) == 0) {
                return;
            }
            v6 = a0->mUnk_0c;
            (*v6)->mUnk_08(v6);
            a0->mUnk_10 = 0;
            break;
    }
}

CSkyUpperFreeFlight::CSkyUpperFreeFlight() {
    mUnk_08 = (struct Unkov003_02113290Y *) &data_ov003_02122cd8;
}

UnkStruct_ov003_02112f08::UnkStruct_ov003_02112f08() {}

UnkStruct_ov003_02112f08::~UnkStruct_ov003_02112f08() {}

CSkyUpperFreeFlight::~CSkyUpperFreeFlight() {}

void CSkyUpperFreeFlight::func_v3() {
    GXS_SetGraphicsMode(0);
    func_02073f6c(0x100);
    GX_SetBankForSubBG(0x80);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xf00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1300;
}

void CSkyUpperFreeFlight::func_v4() {
    s32 a0 = (s32) this;
    s32 v1;

    v1 = 0;
    ((CSkyUpperFreeFlight *) a0)->mUnk_630 = v1;
    do {
        v1++;
        ((CSkyUpperFreeFlight *) a0)->mUnk_174[0].mUnk_00 = 0;
        a0 += 0x94;
    } while (v1 < 7);
}

struct Unkov003_02123148_11 {
    /* 00 */ struct Unkov003_02100a38 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_02113100E {
    u8 pad[0x94];
};
struct Unkov003_02113100P {
    s32 x, y;
};
struct Unkov003_02113100D {
    u8 pad[0x2310];
    Unkov003_02113100P arr[4];
};
s32 CSkyUpperFreeFlight::func_v5() {
    s32 a0 = (s32) this;
    switch (mUnk_630) {
        case 0:
            func_ov003_02113450((struct Unkov003_02113450 *) a0, 0x251c);
            mUnk_630 = 1;
        case 1:
            if (func_ov003_02113568() == 0) {
                break;
            }
            {
                func_ov003_02113688(a0);
                func_ov003_02113810(a0);
                mUnk_174[0].mUnk_00 = 1;
                s32 v2 = (s32) &mUnk_0c[0];
                mUnk_174[0].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) v2;
                func_0200b888((struct Unk0200b888 *) &mUnk_174[0].mUnk_04, 1, 0x1000, 0);
                mUnk_174[1].mUnk_00 = 1;
                mUnk_174[1].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &mUnk_0c[0];
                func_0200b888((struct Unk0200b888 *) &mUnk_174[1].mUnk_04, 0, 0x1000, 0);
                mUnk_174[2].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &mUnk_0c[1];
                func_0200b888((struct Unk0200b888 *) &mUnk_174[2].mUnk_04, 0, 0x1000, 0);
                Unkov003_02113100D *d;
                s32 i;
                u8 *e;
                i = 0;
                d = (Unkov003_02113100D *) data_ov003_02123148;
                e = (u8 *) a0;
                for (; i < 4; i++, e += 0x94) {
                    ((CSkyUpperFreeFlight *) e)->mUnk_174[3].mUnk_04.mUnk_00 = (struct Unk0200ad34 *) &mUnk_0c[2];
                    func_0200b888((struct Unk0200b888 *) &((Unkov003_02113100E *) (a0 + 0x178))[i + 3], 0, 0x1000, 0);
                    Unkov003_02113100P p = d->arr[i];
                    *(Unkov003_02113100P *) &((CSkyUpperFreeFlight *) e)->mUnk_174[3].mUnk_8c = p;
                    if (((CSkyUpperFreeFlight *) e)->mUnk_174[3].mUnk_8c > 0) {
                        ((CSkyUpperFreeFlight *) e)->mUnk_174[3].mUnk_00 = 1;
                    }
                }
                mUnk_630 = 2;
            }
        case 2:
            return 1;
    }
    return 0;
}

void CSkyUpperFreeFlight::func_v2() {}

void CSkyUpperFreeFlight::func_v6() {
    u32 v2;
    s32 v1;

    v1 = (s32) &mUnk_0c[0];
    v2 = 0;
    do {
        func_0200abfc(v1);
        func_0200ac0c(v1);
        v2++;
        v1 += 0x78;
    } while (v2 < 3);
}

struct Unkov003_02113290Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02113290Y_2 {
    /* 000 */ s32 pad_00[23];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 pad_60[41];
    /* 104 */ struct Unkov003_02113290Z *mUnk_104;
};

struct Unkov003_02113290X_2 {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 pad_90[1];
};

struct Unkov003_02113290W {
    /* 000 */ s32 pad_00[2];
    /* 008 */ struct Unkov003_02113290Y_2 *mUnk_08;
    /* 00c */ s32 pad_0c[91];
    /* 178 */ struct Unkov003_02113290X_2 mUnk_178;
    /* 20c */ u8 mUnk_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 pad_214[32];
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 pad_2a0[34];
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
};

struct Unkov003_02113290V {
    /* 0000 */ s32 pad_00[2285];
    /* 23b4 */ s32 mUnk_23b4;
};

struct Unkov003_02113290U {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

s32 CSkyUpperFreeFlight::func_v7() {
    struct Unkov003_02113290W *a0 = (struct Unkov003_02113290W *) this;
    struct Unkov003_02113290V *v1;
    struct Unkov003_02113290U *v3;
    s32 v4;
    struct Unkov003_02113290Z *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;

    v1 = (*(struct Unkov003_02113290V **) &data_ov003_02123148);
    if (v1->mUnk_23b4 >= 0) {
        if (a0->mUnk_210 == 2) {
            func_0200b874((struct Unk0200b874 *) a0->mUnk_20c, 0);
            a0->mUnk_29c = 1;
        }
        v3 = (struct Unkov003_02113290U *) func_ov003_0210beb8((s32) ((u8 *) &data_ov003_02126308),
                                                               (s32) (u16) v1->mUnk_23b4);
        v4 = v3->mUnk_04;
        a0->mUnk_328 = v3->mUnk_02 << 0xc;
        a0->mUnk_32c = v4 << 0xc;
    } else if (a0->mUnk_210 == 1) {
        func_0200b888((struct Unk0200b888 *) a0->mUnk_20c, 0, 0x1000, 0);
        a0->mUnk_29c = 0;
    }
    v5 = a0->mUnk_08->mUnk_104;
    v6 = v5->mUnk_08;
    v7 = v5->mUnk_00;
    v8 = (v7 / 0x2200 << 8) + 0x80000;
    v9 = v6 / 0x1980 * 0xc0 + 0x60000;
    a0->mUnk_178.mUnk_88 = v8;
    a0->mUnk_178.mUnk_8c = v9;
    a0->mUnk_294 = v8;
    a0->mUnk_298 = v9;
    struct Unkov003_02113290X_2 *v10 = &a0->mUnk_178;
    v11 = 0;
    do {
        func_0200b2c0((struct Unk0200b2c0_2 *) v10);
        v11++;
        v10++;
    } while (v11 < 7);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_178, (((a0->mUnk_08->mUnk_5c + 0x800) & 0xf000) >> 0xc) + 1, 0x1000,
                  0);
    return 0;
}

void CSkyUpperFreeFlight::func_v8() {
    struct Unk0200b91c *anim = &data_020aa7d4[1];
    for (s32 i = 0; i < 7; i++) {
        if (mUnk_174[i].mUnk_00 == 1) {
            func_0200b91c(&mUnk_174[i].mUnk_04, *(volatile u32 *) 0x4000000 & 0x300010, anim, &mUnk_174[i].mUnk_8c);
        }
    }
}

void CSkyUpperFreeFlight::func_v9() {}

void CSkyUpperFreeFlight::func_v10() {}

void func_ov003_02113450(struct Unkov003_02113450 *a0, s32 a1) {
    a0->mUnk_5d8.mUnk_00 = 5;
    a0->mUnk_5d8.func_0200a8b8(&a0->mUnk_5d8.mUnk_04, 0x2515, 0);
    a0->mUnk_5d8.func_0200a8b8(&a0->mUnk_5d8.mUnk_3c, 0x2516, 0);
    a0->mUnk_5d8.func_0200a8b8(&a0->mUnk_5d8.mUnk_20, 0x2517, 0);
    a0->mUnk_580.mUnk_00 = 4;
    a0->mUnk_580.func_0200a8b8(&a0->mUnk_580.mUnk_20, 0x2518, 0);
    func_ov003_02113520((s32) a0, 0, a1);
    func_ov003_02113520((s32) a0, 1, 0x2520);
    func_ov003_02113520((s32) a0, 2, 0x2528);
}

void func_ov003_02113520(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a1 * 0x78 + (a0 + 0xc);
    func_0200b0dc((void *) (v1 + 0x54), a2);
    func_0200b0dc((void *) (v1 + 0x38), a2 + 1);
    func_0200b0dc((void *) v1, a2 + 2);
    func_0200b0dc((void *) (v1 + 0x1c), a2 + 3);
}

struct Unkov003_02113568B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02113568C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_02113568B mUnk_08[4];
};

static inline s32 func_ov003_02113568_inline(struct Unkov003_02113568B *a0) {
    return a0->mUnk_18 == 5;
}

s32 CSkyUpperFreeFlight::func_ov003_02113568() {
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x5d8))) {
        return 0;
    }
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x5f4))) {
        return 0;
    }
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x610))) {
        return 0;
    }
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x59c))) {
        return 0;
    }
    struct Unkov003_02113568C *v1 = (struct Unkov003_02113568C *) this;

    for (u32 i = 0; i < 3; i++) {
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[0])) {
            return 0;
        }
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[1])) {
            return 0;
        }
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[2])) {
            return 0;
        }
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[3])) {
            return 0;
        }
    }
    return 1;
}

void func_ov003_02113688(s32 a0) {
    Unk020bd32c *v1;

    func_0200d52c((struct Unk0200d52c *) (a0 + 0x5a0));
    v1 = &data_020bd32c;
    if (func_0205c3a4(v1, 1) == 0) {
        func_ov003_021137b0(a0, 9, 0x13, 3, 3);
    }
    if (func_0205c3a4(v1, 2) == 0) {
        func_ov003_021137b0(a0, 0x18, 4, 4, 4);
    }
    if (func_0205c3a4(v1, 3) == 0) {
        func_ov003_021137b0(a0, 3, 0x10, 2, 2);
    }
    if (func_0205c3a4(v1, 4) == 0) {
        func_ov003_021137b0(a0, 0xf, 0xb, 1, 1);
    }
    if (func_0205c3a4(v1, 0x1b) == 0) {
        func_ov003_021137b0(a0, 8, 6, 2, 2);
    }
    if (func_0205c3a4(v1, 0x1c) != 0) {
        return;
    }
    func_ov003_021137b0(a0, 8, 0xa, 2, 1);
}

void func_ov003_021137b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u16 *v1;
    s32 v2;
    s32 v3;

    v1 = &func_0200d52c((struct Unk0200d52c *) (a0 + 0x5a0))[a1 + (a2 << 5)];
    v2 = 0;
    if (a4 <= 0) {
        return;
    }
    v3 = a3 << 1;
    do {
        MIi_CpuClear16(0, &v1[v2 * 0x20], v3);
        v2++;
    } while (v2 < a4);
}
