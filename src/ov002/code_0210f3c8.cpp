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
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "unk_virtuals.h"

struct Unkov002_0210f3c8Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_0210f3c8Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[1];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 pad_38[5];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 pad_50[19];
    /* 9c */ s32 (*mUnk_9c)(...);
    /* a0 */ s32 pad_a0[1];
    /* a4 */ s32 (*mUnk_a4)(...);
};

struct Unkov002_0210f3c8X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0210f3c8W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_0210f3c8V {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[74];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
};

struct Unkov002_0210f3c8U {
    /* 00 */ u8 pad_00[0x19];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x30];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unkov002_0210f3c8T {
    /* 000 */ struct Unkov002_0210f3c8W *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[435];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ s32 pad_7cc[14];
    /* 804 */ struct Unkov002_0210f3c8V *mUnk_804;
    /* 808 */ s32 pad_808[12];
    /* 838 */ struct Unkov002_0210f3c8U *mUnk_838;
    /* 83c */ s32 pad_83c[8];
    /* 85c */ u16 mUnk_85c;
    /* 85e */ u8 pad_85e[0x2];
    /* 860 */ s32 mUnk_860;
};

s32 func_ov002_020ea29c(...);
s32 func_ov002_020ea39c(...);
s32 func_ov002_020ea380(...);
s32 func_02010a04(...);
s32 func_ov002_020f9d0c(...);

// non-matching: frame, regs, order: 156 words differ (first +0x0)
void func_ov002_0210f3c8(struct Unkov002_0210f3c8Y **a0, s32 a1, s32 a2) {
    struct Unkov002_0210f3c8Z **v1 __attribute__((aligned(4)));
    struct Unkov002_0210f3c8X **v2;
    struct Unkov002_0210f3c8Z **v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_0210f3c8T *v8;
    struct Unkov002_0210f3c8U *v9;
    s32 v10;
    struct Unkov002_0210f3c8V *v11;
    s32 v12;
    s32 v13;

    v1 = (*(struct Unkov002_0210f3c8Z ***) &data_020b99f8);
    if (!v1) {
        return;
    }
    v2 = (Unkov002_0210f3c8X **) (((UnkVirtuals *) a0)->func_v11(a1));
    v3 = v1;
    v1 = (Unkov002_0210f3c8Z **) (a1 == ((UnkVirtuals *) v3)->func_v29());
    *(struct Unkov002_0210f3c8Z ***) ((u8 *) ((UnkVirtuals *) a0)->func_v41(a1) + 0x148) = v1;
    v4 = ((UnkVirtuals *) a0)->func_v13(a1);
    func_ov002_020ea29c(v4, v2, ((UnkVirtuals *) a0)->func_v41(a1));
    v5 = ((UnkVirtuals *) a0)->func_v39(a1);
    v6 = 3;
    v7 = 5;
    if (a1 == ((UnkVirtuals *) a0)->func_v19()) {
        v6 |= 0x18;
        v7 = 0xc;
    }
    if (a2 < 0) {
        return;
    }
    v8 = ((struct Unkov002_0210f3c8T * (*) (...)) func_02012934)(v5, 0, 1);
    if (!v8) {
        return;
    }
    func_ov002_020ea39c(((UnkVirtuals *) a0)->func_v13(a1), v8);
    func_ov002_020ea380(((UnkVirtuals *) a0)->func_v13(a1), v8);
    v8->mUnk_860 = v8->mUnk_860 | 2;
    ((s32(*)(...)) func_02010668)(v8, ((s32(*)(...)) func_ov002_0210f864)(a0, a2, v6, v7), 0);
    ((UnkVirtuals *) v8)->func_v6();
    ((UnkVirtuals *) v8)->func_v10(((UnkVirtuals *) v2)->func_v11());
    ((UnkVirtuals *) v8)->func_v5(1, 0);
    func_02010a04(v8, 1, 0);
    v9 = ((struct Unkov002_0210f3c8U * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), a2);
    func_ov002_020f9d0c(v8, v9->mUnk_4a, v9->mUnk_4b, v9->mUnk_4c, v9->mUnk_4d);
    v8->mUnk_838 = v9;
    v8->mUnk_f4 = v9->mUnk_53 << 0xc;
    v10 = (v9->mUnk_4e << 0xc) / 0x40;
    v8->mUnk_7c4 = v10;
    v8->mUnk_7c8 = v10;
    v8->mUnk_85c = a2;
    v11 = v8->mUnk_804;
    v12 = (v9->mUnk_4d >> 1) + 1 << 0xc;
    v11->mUnk_138 = (v9->mUnk_4c >> 1) + 1 << 0xc;
    v11->mUnk_13c = v12;
    v13 = -((v9->mUnk_4d >> 1) + 5 * 0x1000);
    v11->mUnk_08 = -((v9->mUnk_4c >> 1) + 0xa * 0x1000);
    v11->mUnk_0c = v13;
    v11->mUnk_140 = v9->mUnk_19 >> 1 << 0xc;
}

UnkStruct_020fb120 *UnkStruct_0210cd90::func_v34() {
    UnkStruct_020fb120 *v1;

    v1 = (UnkStruct_020fb120 *) func_02001164(0x102c);
    if (v1 != 0) {
        func_ov002_020fb120(v1);
        *(s32 *) ((u8 *) v1) = (s32) data_ov002_02124e60;
        *(s32 *) ((u8 *) v1 + 0x1d4) = (s32) data_ov002_02124ed0;
        *(s32 *) ((u8 *) v1 + 0x7f0) = (s32) data_ov002_02124f08;
        *(s32 *) ((u8 *) v1 + 0x1028) = 0x14000;
    }
    return v1;
}

UnkStruct_020ffee4 *UnkStruct_0210cd90::func_v11(s32 a1) {
    func_02012dd0((struct Unk02012dd0Z *) ((s32) data_ov002_0212c838), func_ov002_0210f358(a1));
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

// non-matching: regs, order: 6 words differ (first +0x24)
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
    v3 = 0;
    v4 = v2->mUnk_0c;
    if (v1 < 0) {
        v1 = 0;
    }
    v5 = 0;
    v6 = 0;
    if (v4 > 0) {
        do {
            v7 = ((struct Unkov002_0210f74cB * (*) (...)) func_02012dd0)(v2, v6);
            if (v7 && (u32) (v7->mUnk_04 << 0x1f) >> 0x1f != 0) {
                if (v3 == v1) {
                    v5 = ((struct Unkov002_0210f74cB * (*) (...)) func_02012dd0)(((UnkVirtuals *) a0)->func_v39(v6), 0);
                    break;
                }
                v3++;
            }
            v6++;
        } while (v6 < v2->mUnk_0c);
    }
    return v5;
}

s32 UnkStruct_0210cd90::func_v39(s32 a1) {
    return func_ov002_0210f358(a1) * 0x2c + (((s32) this) + 0x50b8);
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

// non-matching: pool, regs, order: 50 words differ (first +0x4)
void func_ov002_0210f8fc(struct Unkov002_0210f8fcZ *a0, s32 a1, s32 a2) {
    struct Unkov002_0210f8fcX *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_0210f8fcW *v4;
    u32 v5;

    v1 = ((struct Unkov002_0210f8fcX * (*) (...)) func_02012dd0)(a0->mUnk_1f3c, data_020b96a4[a1].mUnk_02);
    v2 = data_020b96a4[a1].mUnk_01;
    v3 = v1->mUnk_08 & 0xff;
    v4 = &((struct Unkov002_0210f8fcV *) data_020b911c)[v2 / 3].mUnk_00[v2 % 3];
    v1->mUnk_00->mUnk_24(v1, (u32) ((v4->mUnk_04 & 0x3fff) << 0x10) >> 4, (u32) ((v4->mUnk_06 & 0x3fff) << 0x10) >> 4);
    v5 = 1;
    v5 = (((0 << v3) | (v5 >> 0x20 - v3) | (v5 << v3 - 0x20)) &
          (*(struct Unkov002_0210f8fcT *) &data_020b974c).mUnk_1d0) == 0 &&
                 ((*(struct Unkov002_0210f8fcT *) &data_020b974c).mUnk_1cc & (v5 << (v1->mUnk_08 & 0xff))) == 0
             ? 0
             : v5;
    if (v5 == 0) {
        if (a2 == 0) {
            return;
        }
        ((UnkVirtuals *) v1)->func_v6();
        return;
    }
    v1->mUnk_00->mUnk_1c(v1);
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
struct Unkov002_0210fa18W *func_0204b8b8(...);
s32 func_020441bc(...);
s32 func_02044720(...);
s32 func_0202208c(...);
s32 func_02044694(...);

// non-matching: size: 40 bytes smaller (0x1c8 vs 0x1f0); 56 words differ (first +0x18)
void func_ov002_0210fa18(struct Unkov002_0210fa18Z *a0) {
    struct Unkov002_0210fa18X *v1 __attribute__((aligned(4)));
    struct Unkov002_0210fa18W *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov002_0210fa18V *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov002_0210fa18U **v11;
    s32 v12;
    struct Unkov002_0210fa18U *v13;

    v1 = (*(struct Unkov002_0210fa18X **) &data_020b99f8);
    v2 = func_0204b8b8(((u8 *) &data_020bcf34), (*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_20);
    v3 = func_020441bc(v1, v2->mUnk_08);
    v4 = (*(struct Unkov002_0210fa18_108 *) ((struct Unkov002_0210f8fcT *) &data_020b974c)).mUnk_24;
    if (((s32(*)(...)) func_02022664)(((u8 *) &data_020b61b0), 0) == 0) {
        if ((*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_14 == 0) {
            (*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_14 = 1;
            (*(struct Unkov002_0210fa18T *) &data_020b874c).mUnk_f90 = 1;
        }
        if (func_02044694(v1) != 0) {
            func_0202208c(((u8 *) &data_020b617c), 0x1f8);
            if (v3 >= 0) {
                func_02044720(v1, v3);
            }
        } else if (v3 >= 0) {
            func_02044720(v1, v3);
            func_0202208c(((u8 *) &data_020b617c), 0x1f3);
        }
    }
    v5 = ((UnkVirtuals *) v1)->func_v29();
    if (v1->mUnk_ff != (data_020b8a92[v5].mUnk_01 & 0xf)) {
        return;
    }
    v6 = &((struct Unkov002_0210fa18V *) data_020b8838)[v5];
    v7 = a0->mUnk_237c;
    v8 = 0;
    if ((v6->mUnk_08 & 0x10000) != 0 || (v6->mUnk_04 & 0) != 0) {
        v8 = 1;
    }
    if (v8 == 0) {
        v9 = v2->mUnk_0a;
        if (v4 >= v9) {
            v10 = v6->mUnk_08;
            v6->mUnk_04 = v6->mUnk_04 | 0;
            v6->mUnk_08 = v10 | 0x10000;
        }
    }
    v11 = ((struct Unkov002_0210fa18U * *(*) (...)) func_02012dd0)(v7, v1->mUnk_100);
    v12 = 0;
    if ((v6->mUnk_08 & 0x10000) != 0 || (v6->mUnk_04 & 0) != 0) {
        v12 = 1;
    }
    v13 = *v11;
    if (v12 != 0) {
        v13->mUnk_18(v11);
        ((UnkVirtuals *) v11)->func_v5(4, 0);
        return;
    }
    v13->mUnk_18(v11);
    ((UnkVirtuals *) v11)->func_v5(1, 0);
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
            a0->func_ov002_0210ff64(
                ((struct Unk020441bcY *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20))->mUnk_04, 0, 1);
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
