#include "ov002/code_0210f3c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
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

char data_ov002_02125088[12] = "endquest";
char data_ov002_02125094[8] = "main";

struct Unkov002_0210f3c8Q {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ s32 mUnk_148;
};

void UnkStruct_0210cd90::func_v40(s32 a1, s32 a2) {
    UnkStruct_020422a4 *v1 = data_020b99f8;

    if (v1 == NULL) {
        return;
    }
    UnkStruct_020bd37c *g = &data_020bd37c;
    UnkStruct_020ffee4 *q = func_v11(a1);
    BOOL t = a1 == v1->vfunc_74();
    ((struct Unkov002_0210f3c8Q *) func_v41(a1))->mUnk_148 = t;
    func_ov002_020ea29c((struct Unkov002_020ea270 *) func_v13(a1), q, (struct Unkov002_020ea29c *) func_v41(a1));

    UnkStruct_02012934 *o = (UnkStruct_02012934 *) func_v39(a1);
    s32 b = 3;
    s32 c = 5;
    if (a1 == func_v19()) {
        b |= 0x18;
        c = 12;
    }
    if (a2 < 0) {
        return;
    }
    UnkStruct_020f97d4 *f = (UnkStruct_020f97d4 *) func_02012934((struct Unk02012934B *) o, NULL, 1);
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

    func_ov002_020f9d0c(f, h->mUnk_4a, h->mUnk_4b, h->mUnk_4c, h->mUnk_4d);
    f->mUnk_838 = h;
    f->mUnk_f0.mUnk_04 = h->mUnk_53 << 12;
    f->func_ov002_020e71a8_inline((h->mUnk_4e << 12) / 64);
    f->mUnk_85c = a2;

    struct UnkStruct_020ea134 *w = f->mUnk_804;

    w->func_ov002_020d8cf8_inline((((u32) h->mUnk_4c >> 1) + 1) << 12, (((u32) h->mUnk_4d >> 1) + 1) << 12);
    w->func_ov002_020d8cf8_inline2(-((((u32) h->mUnk_4c >> 1) + 10) << 12), -((((u32) h->mUnk_4d >> 1) + 5) << 12));
    w->mUnk_140 = (u32) h->mUnk_19 >> 1 << 12;
}

UnkStruct_020fb120 *UnkStruct_0210cd90::func_v34() {
    return new UnkStruct_02124e60();
}

UnkStruct_020ffee4 *UnkStruct_0210cd90::func_v11(s32 a1) {
    func_02012dd0((struct Unk02012dd0Z *) ((s32) &data_ov002_0212c838), func_ov002_0210f358(a1));
}

struct Unkov003_02115bac_6 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_5 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_6 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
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

struct Unkov002_0210f6dcZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0210f6dcZ *func_ov002_0210f6dc(s32 a0, s32 a1) {
    s32 v3;
    struct Unk020c15a8_5 *v1;
    s32 v2;
    struct Unkov002_0210f6dcZ *v5;
    u32 v4;

    v1 = ((struct Unk020c15a8_5 *) &data_ov002_0212c838);
    v2 = a1;
    v3 = 0;
    if (v2 < 0) {
        v2 = 0;
    }
    for (v4 = 0; v4 < v1->mUnk_0c; v4++) {
        v5 = ((struct Unkov002_0210f6dcZ * (*) (...)) func_02012dd0)(v1, v4);
        if (v5 && (u32) (v5->mUnk_04 << 0x1f) >> 0x1f != 0) {
            if (v3 == v2) {
                return v5;
            }
            v3++;
        }
    }
    return 0;
}

struct Unk0204b7b4B_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_5 mUnk_0c[1];
};

struct Unk020b99f8_5 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_6 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov002_0210f74cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0210f74cC {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 (*mUnk_9c)(...);
};

struct Unkov002_0210f74cB *func_ov002_0210f74c(struct Unkov002_0210f74cC **a0, s32 a1) {
    s32 v3;
    struct Unkov002_0210f74cB *v5;
    s32 v1;
    u32 v4;
    struct Unk020c15a8_5 *v2;
    u32 v6;
    struct Unkov002_0210f74cB *v7;

    v1 = a1;
    if (!(*(struct Unk020b99f8_5 **) &data_020b99f8)) {
        return 0;
    }
    v2 = ((struct Unk020c15a8_5 *) &data_ov002_0212c838);
    if (v1 < 0) {
        v1 = 0;
    }
    v3 = 0;
    v5 = 0;
    for (v6 = 0; v6 < v2->mUnk_0c; v6++) {
        v7 = ((struct Unkov002_0210f74cB * (*) (...)) func_02012dd0)(v2, v6);
        if (v7 && (u32) (v7->mUnk_04 << 0x1f) >> 0x1f != 0) {
            if (v3 == v1) {
                v5 = ((struct Unkov002_0210f74cB * (*) (...)) func_02012dd0)(((UnkVirtuals *) a0)->func_v39(v6), 0);
                break;
            }
            v3++;
        }
    }
    return v5;
}

UnkStruct_0210b420 *UnkStruct_0210cd90::func_v39(s32 a1) {
    return (UnkStruct_0210b420 *) (func_ov002_0210f358(a1) * 0x2c + (((s32) this) + 0x50b8));
}

struct UnkStruct_020ea39c *UnkStruct_0210cd90::func_v13(s32 a1) {
    return (struct UnkStruct_020ea39c *) (func_ov002_0210f358(a1) * 0xb20 + (((s32) this) + 0x2438));
}

s32 UnkStruct_0210cd90::func_v41(s32 a1) {
    return func_ov002_0210f358(a1) * 0x14c + (((s32) this) + 0x5168);
}

struct Unk02010668 *func_ov002_0210f864(UnkStruct_0210cd90 *a0, s32 a1, s32 a2, s32 a3) {
    return func_0200e724((struct Unk0200e724Z *) ((s32) a0 + 0x1e34),
                         *(s32 *) ((u8 *) func_0205f25c(&data_020bd37c, a1)) + 0x6b7, a2, a3, 0, 0, 0, 0, 0, 0);
}

s32 UnkStruct_0210cd90::func_v33() {
    s32 v1;
    u16 v2;

    v1 = (*(s32 *) ((u8 *) this + 0x21bc));
    v2 = v1;
    if ((*(s32 *) ((u8 *) this + 0x1f38)) == 0) {
        return v2;
    }
    return (u16) (v1 * 0xa);
}

struct Unkov002_0210f8fcZ {
    /* 0000 */ s32 pad_00[1999];
    /* 1f3c */ s32 mUnk_1f3c;
};

struct Unkov002_0210f8fcY {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_0210f8fcX {
    /* 00 */ struct Unkov002_0210f8fcY *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0210f8fcW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
};

struct Unkov002_0210f8fcV {
    /* 00 */ struct Unkov002_0210f8fcW mUnk_00[4];
    /* 38 */ s32 pad_38[2];
};

struct Unkov002_0210f8fcU_2 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x3];
};

struct Unkov002_0210f8fcT {
    /* 000 */ s32 pad_00[115];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
};

extern struct Unkov002_0210f8fcU_2 data_020b96a4[];

#include "unk_virtuals.h"
struct W2_ {
    u8 pad_00[4];
    u16 mUnk_04;
    u16 mUnk_06;
    u8 pad_08[6];
};
struct V2_ {
    struct W2_ mUnk_00[3];
    u8 pad_2a[0x16];
};
static inline BOOL Has_(u32 n) {
    return (*(u64 *) ((u8 *) &data_020b974c + 0x1cc) & (1ULL << n)) != 0;
}
// non-matching: frame, regs, order: 45 words differ
void func_ov002_0210f8fc(struct Unkov002_0210f8fcZ *a0, s32 a1, s32 a2) {
    struct Unkov002_0210f8fcX *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_0210f8fcW *v4;
    u32 v5;

    struct Unkov002_0210f8fcU_2 *e = &data_020b96a4[a1];
    v1 = ((struct Unkov002_0210f8fcX * (*) (...)) func_02012dd0)(a0->mUnk_1f3c, e->mUnk_02);
    v2 = e->mUnk_01;
    v3 = v1->mUnk_08 & 0xff;
    struct W2_ *w = &((struct V2_ *) data_020b911c)[v2 / 3].mUnk_00[v2 % 3];
    ((UnkVirtuals *) v1)->func_v9((u16) (w->mUnk_04 & 0x3fff) << 12, (u16) (w->mUnk_06 & 0x3fff) << 12);
    if (!Has_(v3)) {
        if (a2 == 0) {
            return;
        }
        ((UnkVirtuals *) v1)->func_v6();
        return;
    }
    ((UnkVirtuals *) v1)->func_v7();
}

struct Unkov002_0210fa18Z {
    /* 0000 */ s32 pad_00[2271];
    /* 237c */ s32 mUnk_237c;
};

struct Unkov002_0210fa18Y {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_0210fa18X {
    /* 000 */ struct Unkov002_0210fa18Y *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ u8 mUnk_100;
};

struct Unkov002_0210fa18W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unkov002_0210fa18V {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unkov002_0210fa18U {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_0210fa18T {
    /* 000 */ s32 pad_00[5];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[987];
    /* f90 */ s32 mUnk_f90;
};

struct Unkov002_0210fa18S {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unkov002_0210fa18_108 {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
};

extern struct Unkov002_0210fa18S data_020b8a92[];

static inline BOOL Has64_(u64 *p, u64 m) {
    return (*p & m) != 0;
}
template <class T> static inline T *At_(T *p, s32 i) {
    return &p[i];
}
void func_ov002_0210fa18(struct Unkov002_0210fa18Z *a0) {
    struct Unkov002_0210fa18W *v2;
    s32 v3;
    struct Unkov002_0210fa18X *v1;
    s32 v4;
    s32 v5;
    struct Unkov002_0210fa18V *v6;
    s32 v7;
    s32 v9;
    struct Unkov002_0210fa18U **v11;
    v1 = (*(struct Unkov002_0210fa18X **) &data_020b99f8);
    v2 = (struct Unkov002_0210fa18W *) func_0204b8b8((struct Unk0202272c *) ((u8 *) &data_020bcf34),
                                                     (*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_20);
    v3 = func_020441bc((struct Unk020441bcZ *) v1, v2->mUnk_08);
    v4 = (*(struct Unkov002_0210fa18_108 *) ((struct Unkov002_0210f8fcT *) &data_020b974c)).mUnk_24;
    if (func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) == 0) {
        if ((*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_14 == 0) {
            (*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_14 = 1;
            (*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_f90 = 1;
        }
        if (func_02044694((struct Unk020b99f8_13 *) v1) != 0) {
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x1f8);
            if (v3 >= 0) {
                func_02044720((UnkStruct_020422a4 *) v1, v3);
            }
        } else if (v3 >= 0) {
            func_02044720((UnkStruct_020422a4 *) v1, v3);
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x1f3);
        }
    }
    v5 = ((UnkVirtuals *) v1)->func_v29();
    if (v1->mUnk_ff != (*((u8 *) &data_020b8a92[v5] + 1) & 0xf)) {
        return;
    }
    v6 = &((struct Unkov002_0210fa18V *) data_020b8838)[v5];
    v7 = a0->mUnk_237c;
    if (!Has64_((u64 *) &v6->mUnk_04, 1ULL << 48)) {
        v9 = v2->mUnk_0a;
        if (v4 >= v9) {
            *(u64 *) &v6->mUnk_04 |= 1ULL << 48;
        }
    }
    v11 = ((struct Unkov002_0210fa18U * *(*) (...)) func_02012dd0)(v7, v1->mUnk_100);
    if (Has64_((u64 *) &v6->mUnk_04, 1ULL << 48)) {
        ((UnkVirtuals *) v11)->func_v6();
        ((UnkVirtuals *) v11)->func_v5(4, 0);
    } else {
        ((UnkVirtuals *) v11)->func_v6();
        ((UnkVirtuals *) v11)->func_v5(1, 0);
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
// non-matching: regs, order: the mul and the ldr of data_020b8780 r1 and r2 vs r2 and r1; data_020b874c.mUnk_d0 r2 vs
// r3; v6 r3 vs r2; the ldr of v6->mUnk_210 r1 vs r0; str at +0x1f8 vs str at +0x1f0
void func_ov002_0210fc08(UnkStruct_0210cd90 *a0) {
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
            a0->func_ov002_0210ff64(((struct Unk020441bcY *) ((struct Unkov002_0210fa18W * (*) (...))
                                                                  func_0204b8b8)(&data_020bcf34, data_020b874c.mUnk_20))
                                        ->mUnk_04,
                                    0, 1);
            a0->mUnk_2384 = 1;
            return;
        }
        if (!func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 4) && a0->mUnk_2384 == 0 &&
            !func_ov002_0210fc08_inline(data_020b874c.mUnk_d0, 8)) {
            a0->func_ov002_020d8568(data_ov002_02125088, 1, 0);
            a0->mUnk_1f18 = 0x19;
            a0->mUnk_1f1c = 0;
            data_020b974c.mUnk_20 = v1->func_020441a8();
            return;
        }
    }
    if (!v7) {
        UnkStruct_020fb120 *v4 = a0->func_v15();

        if (v4 != 0) {
            a0->func_ov002_0210ff64(v4->mUnk_85c, v4->mUnk_08, 0);
        }
    }
    if (func_ov002_0210fc08_inline2(data_020b874c.mUnk_ec[0].mUnk_04, 0x2000000000000)) {
        data_020b974c.mUnk_178 = 1;
        a0->func_ov002_020d8568(data_ov002_02125094, 1, 0);
        a0->mUnk_1f18 = 0x19;
        a0->mUnk_1f1c = 0;
    }
}
#pragma opt_propagation reset
