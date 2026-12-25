#include "ov003/code_020d25ac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020f8eac.h"
#include "main/code_02006ae4.h"
#include "main/code_02041f14.h"
#include "main/code_0205341c.h"
#include "main/code_02060010.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0204123c.h"
#include "main/code_0201d73c.h"
#include "main/code_0205ea50.h"
#include "main/code_02055f40.h"
#include "main/code_02023108.h"
#include "array_delete.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020f12e0.h"

u8 data_ov003_0211a878[8] = "Term";

void CCaptureContext::func_v11() {
    func_ov003_020d2320();
    func_ov003_020e461c((Unkov003_0211e230_24 *) data_ov003_0211e224.mUnk_0c, (s32) func_v20()->mUnk_00, (s32) 1,
                        (s32) (this));
    if ((Unkov003_0211e230 *) ::func_ov003_020d40cc(this)) {
        func_ov003_020d36c0(0, 0);
        func_ov003_020d3724((this), 0);
        func_ov003_020d3754(0);
        data_ov003_0211e224.mUnk_0c->mUnk_1c = 0;
    }
    ((CCaptureContext *) ((this)))->func_ov003_020d2644();
    data_020b617c.func_02021e10();
}

struct Unkov003_020f79e8;

struct Unkov003_020edb9c;

struct Unkov003_020d2644Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_020d2644Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020d2644Z mUnk_20;
};

void func_ov003_020d2644(CCaptureContext *a0) {
    struct Unkov003_020d2644Z *a;
    struct Unkov003_020d2644Y *v1;
    u32 v2;
    struct Unk020b7988 *v3;
    struct Unkov003_020d2644Z *v4;
    struct Unkov003_020edb9c *v5;
    struct Unkov003_020edb9c *v6;
    struct Unkov003_020edb9c *v7;

    func_ov003_020d2284((Unkov003_020d2284Z **) a0);
    v1 = (Unkov003_020d2644Y *) (a0->func_v20());
    v2 = 0;
    if (v2 < v1->mUnk_1c) {
        v3 = (Unk020b7988 *) &data_020b797c.mUnk_0c;
        v4 = &v1->mUnk_20;
        do {
            if ((Unkov003_0211e230 *) func_ov003_020d40cc(a0)) {
                v5 = (Unkov003_020edb9c *) new CCapturePokemonNormalState;
                func_ov003_020f37b8((s32) data_ov003_0211e224.mUnk_08, (s32) v2, (s32) v1->mUnk_1c, (Unk020b7988 *) v3,
                                    (FN **) v5);
            } else {
                a = &v1->mUnk_20;
                v7 = (Unkov003_020edb9c *) new CCapturePokemonNormalState;
                func_ov003_020d37a4((Unkov003_020d2284 *) a0, (s32) &a[v2], (void *) v7);
            }
            v3++;
            v2++;
        } while (v2 < v1->mUnk_1c);
    }
    if (!(Unkov003_0211e230 *) func_ov003_020d40cc(a0)) {
        return;
    }
    data_020b617c.func_02021e10();
}

void CCaptureContext::func_v12() {}

struct Unkov003_0211de30 *CCaptureContext::func_v20() {
    return &data_ov003_0211de30;
}

struct Unkov003_020d273c {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unkov003_020d273cC **mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x34];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x58];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x18];
    /* 0cc */ CCaptureBG mUnk_cc;
    /* 200 */ u8 pad_200[0x4];
    /* 204 */ s32 mUnk_204;
};

struct Unk020c15a8_2 {
    /* 000 */ struct Unkov002_0210d3ecD_2 *mUnk_00;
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

struct Unkov002_0210d3ecD_2 {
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

struct Unkov003_020d273cC {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern u8 data_ov003_0211a878[];
extern u8 data_ov003_0211aa88[];
extern u8 data_ov003_0211e46c[];
extern u8 data_ov003_0211e4a4[];
extern "C" s32 _ZN15CCapturePokemonD1Ev(...);

void CCaptureContext::func_v3() {
    struct Unkov003_020d273c *a0 = (Unkov003_020d273c *) this;
    struct Unkov003_020d273cC **v1;
    s32 v2;
    s32 v3;
    struct Unkov003_0211e22c *v4;
    s32 v5;

    ((CCaptureBG *) &a0->mUnk_cc)->func_02041adc();
    data_020b617c.func_0202215c();
    data_020b617c.func_02022058();
    if ((Unkov003_0211e230 *) ::func_ov003_020d40cc((CCaptureContext *) a0)) {
        v1 = a0->mUnk_08;
        (*v1)->mUnk_10(v1);
        a0->mUnk_08 = 0;
        (*(Unk020c15a8_2 *) &data_020c15a8).mUnk_00->mUnk_10(&data_020c15a8);
        func_0201da34((s32) &data_020b4da4);
        data_020bd444.func_0205f410();
    } else {
        v2 = a0->mUnk_54;
        if (v2 != 0) {
            delete (Unkov003_020f8eacT *) v2;
            a0->mUnk_54 = 0;
        }
    }
    func_020091b0(&data_020aa770, 0x10000e9);
    func_020091b0(&data_020aa770, 0x100010e);
    func_020091b0(&data_020aa770, 0x1000001);
    func_020091b0(&data_020aa770, 0x10000e4);
    v3 = a0->mUnk_b0;
    if (v3 != 0) {
        delete (UnkStruct_020d5304 *) v3;
        a0->mUnk_b0 = 0;
    }
    func_02042034(data_020b7ca4);
    func_02041f4c((s32) &data_020b7c78);
    if (((CCaptureContext *) a0)->func_ov003_020d4088() == 0) {
        func_02056808((s32) &data_020bd2c4);
    }
    data_020b6468.func_02023108();
    data_020b7b38.func_02041adc();
    func_ov003_020e472c((Unkov003_020e472cY *) data_ov003_0211e224.mUnk_0c);
    v4 = (Unkov003_0211e22c *) (data_ov003_0211e224.mUnk_08);
    v4->mUnk_00->mUnk_10(v4);
    if (((CCaptureContext *) a0)->func_ov003_020d4088() == 0) {
        v5 = (s32) data_ov003_02122164;
        if (v5 != 0) {
            __cxa_vec_delete((void *) v5, 0x3ff8, 8, (void (*)(void *)) _ZN15CCapturePokemonD1Ev);
            data_ov003_02122164 = 0;
        }
        data_ov003_02122160 = 0;
    }
    func_ov003_020f82d4(data_ov003_0211e224.mUnk_04);
    func_0200e588((Unk0200e724Z *) data_ov003_0211e46c);
    func_0200e588((Unk0200e724Z *) data_ov003_0211e4a4);
    func_0200e588((Unk0200e724Z *) &data_ov003_0211e4dc);
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, data_ov003_0211aa88, 0x2f3, data_ov003_0211a878);
    a0->mUnk_1c = 0;
    ((CPlayerGauge *) (*(UnkStruct_020b617c **) &data_020bd31c))->func_02058584();
    func_02057ad0();
    func_ov003_020d1ac4((Unkov003_020d188c *) &data_ov003_0211e134);
}

void func_ov003_020d29a0(s32 a0) {
    data_020b617c.func_0202215c();
    func_ov003_020e47c0((Unkov003_0211e230_24 *) data_ov003_0211e224.mUnk_0c);
    func_ov003_020f34cc((Unk02012f04B *) data_ov003_0211e224.mUnk_08);
    func_ov003_020f84e0((Unkov003_0211e228 *) data_ov003_0211e224.mUnk_04);
    ((CCaptureContext *) a0)->mUnk_1c = 0;
}

void CCaptureContext::func_v4() {
    data_020b617c.func_0202215c();
    func_ov003_020e47c0((Unkov003_0211e230_24 *) data_ov003_0211e224.mUnk_0c);
    func_ov003_020f3464((Unk02012f04B *) data_ov003_0211e224.mUnk_08);
    func_ov003_020f84e0((Unkov003_0211e228 *) data_ov003_0211e224.mUnk_04);
    mUnk_1c = 0;
}

#pragma push
#pragma dont_inline on
void CCaptureContext::func_v5(s32 a1) {
    if (::func_ov003_020d40cc(this) != 0) {
        func_ov003_020d3198(a1);
    }
    func_ov003_020d2a64(a1);
}
#pragma pop

static inline struct Unkov003_020dd790 *func_ov003_020d2a64_inline(Unkov003_0211e230 *a) {
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020dd790 *p = a->mUnk_00[i];

        if (p != NULL && p->mUnk_159 == 1) {
            return p;
        }
    }
    return NULL;
}

#pragma push
#pragma optimize_for_size on
void CCaptureContext::func_ov003_020d2a64(s32 a1) {
    if (::func_ov003_020d40cc(this)) {
        ((CTutorialManage *) &data_020c15a8)->func_v6(a1);
        data_020b4da4.func_0201d5b4();
        (*mUnk_08)->mUnk_14(mUnk_08);
    } else {
        func_ov003_020d3208(a1);
    }
    if (mUnk_20 == 0 && mUnk_48 == 0) {
        if ((mUnk_28 & 2) && (mUnk_28 & 4)) {
            func_ov003_020e4864((Unkov003_0211e230_32 *) data_ov003_0211e224.mUnk_0c, a1);
            data_ov003_0211e224.mUnk_08->mUnk_00->mUnk_18(data_ov003_0211e224.mUnk_08, a1);
            func_ov003_020f8378(data_ov003_0211e224.mUnk_04, a1);
            data_020bd31c->func_v0(a1);
            mUnk_1c++;
            if (mUnk_10 == 1 && func_ov003_020d3a14((Unkov003_020d2284 *) this) != 0 && (u32) mUnk_04 < 0x57e40) {
                mUnk_04++;
            }
        }
        data_020b6468.func_020232c8(a1);
        func_ov003_020d3254(a1);
        if (mUnk_b0 != NULL) {
            func_ov003_020d56f4((Unkov003_020d56f4X *) mUnk_b0, a1);
        }
    }
    if (!::func_ov003_020d40cc(this) && mUnk_48 == 1) {
        if (func_ov003_020d1634()) {
            func_ov003_020f9224((Unkov003_020f9224 *) mUnk_54, 0, mUnk_31);
        } else if (func_v14() != 0) {
            if (mUnk_33 == 6) {
                func_ov003_020f9224((Unkov003_020f9224 *) mUnk_54, 0, mUnk_34);
            }
        } else if (func_v15() != 0) {
            struct Unkov003_020d2a64Y *p = (Unkov003_020d2a64Y *) func_v20();

            if (p->mUnk_00 == 3) {
                mUnk_37 = 0;
                for (enum Unkov003_020d2a64E i = UNKOV003_020D2A64E_0; i < 4; i = (enum Unkov003_020d2a64E)(i + 1)) {
                    if (p->mUnk_05[i].mUnk_00 == 0) {
                        mUnk_37 = 1 << i;
                    }
                }
            } else if (p->mUnk_00 == 4 && mUnk_37 != 0xff) {
                func_ov003_020f9224((Unkov003_020f9224 *) mUnk_54, 0, mUnk_37);
            }
        }
        func_ov003_020f91ac((Unkov003_020f91ac *) mUnk_54, a1);
    }
    if (mUnk_10 == 1 && func_v17() != 0) {
        func_ov003_020d3fd8((Unkov003_020d2284 *) this, 0);
        return;
    }
    if (::func_ov003_020d40cc(this)) {
        if (mUnk_2e == 0) {
            mUnk_2e = 1;
        }
        data_ov003_0211e224.mUnk_10->mUnk_d8[0] = mUnk_10;
        return;
    }

    struct Unkov003_020dd790 *v = func_ov003_020d2a64_inline(data_ov003_0211e224.mUnk_0c);

    if (v == NULL) {
        return;
    }
    if (func_v18() != 0) {
        u8 b = mUnk_10;

        if (b == 6) {
            b |= mUnk_31 << 4;
        }
        if (b == 1) {
            b |= mUnk_2e != 0 ? 0x10 : 0;
        }
        func_ov003_020d1634();
        data_ov003_0211e224.mUnk_10->mUnk_d8[v->mUnk_158] = b;
        if (func_ov003_020d1634()) {
            if (func_v17() == 0) {
                func_ov003_020d2ec0();
            }
        } else if (func_v17() == 0) {
            func_ov003_020d2f6c();
        } else if (mUnk_10 == 2) {
            func_ov003_020d2f6c();
        }
    } else {
        enum Unkov003_020d2a64E k = (enum Unkov003_020d2a64E) v->mUnk_158;

        data_ov003_0211e224.mUnk_10->mUnk_d8[k] = 0;
    }
}
#pragma pop

s32 CCaptureContext::func_v15() {
    return 1;
}

s32 CCaptureContext::func_v18() {
    return 1;
}

s32 func_ov003_020d2e58(Unkov003_020d2e58Z *a0) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_2f;
    for (v2 = 0; v2 < 4; v2++) {
        if ((v1 & (1 << v2)) != 0 && func_ov003_020d2ea8(v2) != 5 && func_ov003_020d2ea8(v2) != 0xa) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_020d2ea8(s32 a0) {
    return data_020b8780[a0].mUnk_00;
}

s32 func_ov003_020d3208(...);

void CCaptureContext::func_ov003_020d2ec0() {
    s32 i __attribute__((aligned(4)));

    if (func_v14() == 0) {
        return;
    }
    if (mUnk_2e == 0) {
        if (func_ov003_020d2e58((Unkov003_020d2e58Z *) this) == 0) {
            return;
        }
        if (mUnk_10 != 1) {
            return;
        }
        for (i = 0; i < 4; i++) {
            if (((u8 *) data_ov003_0211e224.mUnk_0c->mUnk_00[i])[0x159] == 2 &&
                (data_ov003_0211e224.mUnk_10->mUnk_d8[i] & 0xf) != 1) {
                return;
            }
        }
        mUnk_2e = 1;
    } else if (mUnk_10 == 6) {
        mUnk_2e = 0;
    }
}

void func_ov003_020d2f6c(CCaptureContext *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (data_ov003_0211e224.mUnk_0c->mUnk_1c == 0xff) {
        a0->mUnk_3c = a0->mUnk_3c + 1;
        if (a0->mUnk_3c < 0x258) {
            return;
        }
        if (a0->mUnk_10 == 5) {
            return;
        }
        ((CCaptureContext *) a0)->func_ov003_020d3d80(5);
        return;
    }
    if (a0->func_v14() == 0) {
        v1 = a0->mUnk_35 | 1;
    } else {
        s32 i = data_ov003_0211e224.mUnk_0c->mUnk_1c;
        v2 = data_ov003_0211e224.mUnk_10->mUnk_d8[i];
        a0->mUnk_33 = v2 & 0xf;
        a0->mUnk_34 = v2 >> 4;
        v1 = a0->mUnk_35 & ~1;
    }
    a0->mUnk_35 = v1;
    if (a0->mUnk_2e == 0) {
        if (a0->func_v13() == 0) {
            ((CCaptureContext *) a0)->func_ov003_020d3d80(5);
            a0->mUnk_2e = 1;
            return;
        }
        v3 = a0->mUnk_36;
        if (v3 != 0 && v3 != 1) {
            return;
        }
        if (a0->mUnk_10 != 1) {
            return;
        }
        v4 = a0->mUnk_33;
        if (v4 == 2) {
            ((CCaptureContext *) a0)->func_ov003_020d3d80(5);
            a0->mUnk_2e = 1;
            return;
        }
        if (v4 == 3) {
            ((CCaptureContext *) a0)->func_ov003_020d3d80(5);
            a0->mUnk_2e = 1;
            return;
        }
        if (v4 == 7) {
            ((CCaptureContext *) a0)->func_ov003_020d3d80(5);
            a0->mUnk_2e = 1;
            return;
        }
        if (v4 == 1) {
            if (a0->mUnk_34 != 0) {
                a0->mUnk_3a = 2;
                a0->mUnk_2e = 1;
                a0->mUnk_36 = 1;
                return;
            }
            a0->mUnk_3b = a0->mUnk_3b + 1;
            return;
        }
        if (v4 != 6 || (v5 = a0->mUnk_36) != 1) {
            return;
        }
        if (a0->mUnk_34 == 0) {
            return;
        }
        ((CCaptureContext *) a0)->func_ov003_020d3d80(v4);
        return;
    }
    v6 = a0->mUnk_10;
    if (v6 != 1 && v6 != 2) {
        return;
    }
    if (a0->func_v13() == 0) {
        ((CCaptureContext *) a0)->func_ov003_020d3d80(5);
        return;
    }
    v7 = a0->mUnk_33;
    if (v7 == a0->mUnk_10) {
        return;
    }
    ((CCaptureContext *) a0)->func_ov003_020d3d80(v7);
    if (a0->mUnk_33 == 6) {
        a0->mUnk_2e = 0;
    }
}

s32 CCaptureContext::func_v13() {
    return 1;
}

#pragma opt_propagation off
void func_ov003_020d3198(s32 a0) {
    u8 b[16];
    if ((((CCaptureContext *) a0)->mUnk_28 & 2) == 0) {
        return;
    }
    struct Unk02001d9c *link = data_020aa19c.func_02001d9c();
    s32 count = 1;
    struct Unkov003_0211e230 *manager = data_ov003_0211e224.mUnk_0c;
    if (link->mUnk_0d == 0) {
        b[1] = 0xff;
    } else {
        b[0] = link->mUnk_04;
        b[1] = link->mUnk_06;
    }
    func_ov003_020e4824((Unkov003_020e4824C **) manager, 0, (Unkov003_020e4824B *) b, count);
}
#pragma opt_propagation reset

void CCaptureContext::func_ov003_020d3208(s32 a1) {
    s32 v1;
    s32 v2;

    mUnk_32 = 0;
    v1 = mUnk_30;
    v2 = mUnk_2f;
    if (v2 != v1 && v1 != 0) {
        mUnk_31 = mUnk_31 | (v2 ^ v1);
        mUnk_32 = mUnk_2f ^ mUnk_30;
    }
    mUnk_30 = mUnk_2f;
}

void func_ov003_020d3250(Unkov003_020d2284 *a0, s32 a1) {}
