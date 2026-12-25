#include "ov002/code_02118d84.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201e2f0.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_021180a8.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"

s32 func_ov002_02118d84(struct Unkov002_02118d84Z *a0) {
    struct Unkov002_020f7764Z *v1;

    v1 = (struct Unkov002_020f7764Z *) func_ov002_02118414(a0->mUnk_00, 1);
    if (v1 != 0) {
        func_ov002_020f7764(v1, 0x3f9, -1);
    }
    func_0201cccc(data_020b4da4, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 1, 0, 1, 1, 0);
    return 0;
}

void func_ov002_02118de8(void) {
    func_0201ceac((struct Unk0201ceacY *) data_020b4da4);
}

s32 func_ov002_02118dfc(void) {
    func_0201cec8(data_020b4da4);
    return 0;
}

s32 func_ov002_02118e14(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) (&v1->mUnk_148));
    }
    func_0201cec8(data_020b4da4);
    return 0;
}

s32 func_ov002_02118e48(struct Unkov002_02119644 *a0) {
    func_0201df04((UnkStruct_020b4da4 *) data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_02118e64(void) {
    func_0201d6f4((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov002_02118e7c(void) {
    func_0201d718((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov002_02118e94(s32 *a0) {
    func_0201d73c((UnkStruct_020b4da4 *) data_020b4da4, *a0);
    return 0;
}

s32 func_ov002_02118eb0(void) {
    func_0201d76c((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov002_02118ec8(s32 *a0) {
    func_0201d790((UnkStruct_020b4da4 *) data_020b4da4, *a0);
    return 0;
}

s32 func_ov002_02118ee4(void) {
    func_0201d7c0((UnkStruct_020b4da4 *) data_020b4da4);
    return 0;
}

s32 func_ov002_02118efc(void) {
    return 0;
}

void func_ov002_02118f04(void) {
    func_0201cfa4((UnkStruct_020b4da4 *) data_020b4da4);
}

void func_ov002_02118f18(void) {
    func_0201d5ac((UnkStruct_020b4da4 *) data_020b4da4);
}

s32 func_ov002_02118f2c(void) {
    func_0201e2f0((s32) data_020b4da4);
    return 0;
}

s32 func_ov002_02118f44(void) {
    func_0201e030((s32) data_020b4da4);
    return 0;
}

void func_ov002_02118f5c(s32 *a0) {
    func_0205c3a4(&data_020bd32c, *a0);
}

s32 func_ov002_02118f74(struct Unkov002_02119644 *a0) {
    func_0205c43c(&data_020bd32c, (s32) a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov002_02118f94(s32 *a0) {
    func_0205c3c8(&data_020bd32c, *a0);
}

s32 func_ov002_02118fac(struct Unkov002_02119644 *a0) {
    func_0205c460(&data_020bd32c, (s32) a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov002_02118fcc(struct Unkov002_02119644 *a0) {
    func_0205c3ec(&data_020bd32c, (s32) a0->mUnk_00, a0->mUnk_04);
}

s32 func_ov002_02118fe4(struct Unkov002_02119644 *a0) {
    func_0205c484(&data_020bd32c, (s32) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 & 0xff);
    return 0;
}

void func_ov002_02119004(s32 *a0) {
    func_0205c418(&data_020bd32c, *a0);
}

s32 func_ov002_0211901c(struct Unkov002_02119644 *a0) {
    func_0205c4b0(&data_020bd32c, (s32) a0->mUnk_00, (s16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_02119040(s32 *a0) {
    return *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1c96 + *a0);
}

struct Unkov002_02119068_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119068(struct Unkov002_02119068_2 *a0) {
    *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x1c96 + a0->mUnk_00) = a0->mUnk_04;
    return 0;
}

struct Unkov002_02119094Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_02119094Y {
    /* 00 */ u8 pad_00[0x47];
    /* 47 */ struct Unkov002_02119094Z mUnk_47[1];
};

struct Unkov002_02119094X {
    /* 00 */ struct Unkov002_02119094Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119094(s32 *a0) {
    (*(struct Unkov002_02119094X *) &data_020bd32c)
        .mUnk_00->mUnk_47[(*(struct Unkov002_02119094X *) &data_020bd32c).mUnk_04]
        .mUnk_00 = *a0;
    return 0;
}

s32 func_ov002_021190b8(struct Unkov002_02119644 *a0) {
    func_0205d58c(&data_020bd32c, (s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

void func_ov002_021190d4(s32 *a0) {
    func_0205d614(&data_020bd32c, *a0);
}

s32 func_ov002_021190ec(struct Unkov002_02119644 *a0) {
    func_0205d660(&data_020bd32c, (s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

void func_ov002_02119108(s32 *a0) {
    func_0205d6e8(&data_020bd32c, *a0);
}

struct Unk02013b3c_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk02012214_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02012314 *mUnk_18;
    /* 1c */ u8 pad_1c[0x6];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

struct Unk0201046c_4 {
    /* 000 */ struct Unkov002_02119120B_4 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ struct Unk02012214_5 mUnk_20;
    /* 064 */ u8 pad_64[0x4c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ struct Unk02013b3c_6 mUnk_f0;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xe];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ struct Unk0201046cC **mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x8a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x40d];
    /* 5e0 */ struct Unkov002_02119ce4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x1e0];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x8];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 pad_7e4[0x7c];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x1];
    /* 875 */ u8 mUnk_875;
    /* 876 */ u8 pad_876[0xaa];
    /* 920 */ struct Unk0205f2b4 *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_02119120 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_02119120B_4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x20];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x24];
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ u8 pad_84[0x3c];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_02119120Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119120(struct Unkov002_02119120 *a0) {
    struct Unk0201046c_4 *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_02119120Z sp0;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(a0->mUnk_00, 1));
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    if (v1) {
        sp0.mUnk_00 = v2;
        sp0.mUnk_04 = v3;
        ((UnkVirtuals *) v1)->func_v12(&sp0, 0x1000);
    }
    return 0;
}

struct Unkov002_02119178 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_02119178Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119178(struct Unkov002_02119178 *a0) {
    struct Unk0201046c_4 *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_02119178Z sp0;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(a0->mUnk_00, 1));
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    if (v1) {
        sp0.mUnk_00 = v2;
        sp0.mUnk_04 = v3;
        ((UnkVirtuals *) v1)->func_v12(&sp0, 0x1ccc);
    }
    return 0;
}

struct Unkov002_021191d4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_021191d4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_021191d4(struct Unkov002_021191d4 *a0) {
    struct Unk0201046c_4 *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_021191d4Z sp0;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(a0->mUnk_00, 1));
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    if (v1) {
        sp0.mUnk_00 = v2;
        sp0.mUnk_04 = v3;
        ((UnkVirtuals *) v1)->func_v12(&sp0, 0x800);
    }
    return 0;
}

s32 func_ov002_0211922c(struct Unkov002_02119644 *a0) {
    UnkStruct_020103f4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Unk020031ac b0;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    v4 = a0->mUnk_0c;
    if (v1) {
        b0.mUnk_04 = v3;
        b0.mUnk_00 = v2;
        v1->func_v12(&b0, v4);
    }
    return 0;
}

s32 func_ov002_02119284(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        v1->mUnk_b0.mUnk_00 = 6;
        v1->mUnk_b0.mUnk_3c = 0;
        v1->mUnk_b0.mUnk_38 = 0;
    }
    return 0;
}

// non-matching: order: 4 words differ (first +0x28)
s32 func_ov002_021192b8(s32 *a0) {
    struct Unk0201046c_4 *v1;
    s32 v2 __attribute__((aligned(4)));
    s32 result;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        if (((UnkVirtuals *) v1)->func_v13() == 0) {
            v2 = v1->mUnk_7e0 != 0;
            result = 0;
            if (v2 != 0) {
                result = 1;
            }
            return result;
        }
        return 1;
    }
    return 0;
}

s32 func_ov002_02119314(struct Unkov002_02119644 *a0) {
    UnkStruct_020103f4 *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    if (v1) {
        v1->func_v9(v2, v3);
    }
    return 0;
}

s32 func_ov002_02119350(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_02119384(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov002_021193b8(struct Unkov002_021193b8Z *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(a0->mUnk_00, 1);
    if (v1 != 0) {
        func_02010968(v1, (u16) a0->mUnk_04);
    }
    return 0;
}

s32 func_ov002_021193ec(s32 *a0) {
    UnkStruct_020103f4 *v1;
    s32 v2;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        v2 = v1->mUnk_124;
        if (v2 > 0xf000 || v2 <= 0x1000) {
            return 0;
        }
        if (v2 <= 0x3000) {
            return 0x2000;
        }
        if (v2 <= 0x5000) {
            return 0x4000;
        }
        if (v2 <= 0x7000) {
            return 0x6000;
        }
        if (v2 <= 0x9000) {
            return 0x8000;
        }
        if (v2 <= 0xb000) {
            return 0xa000;
        }
        return v2 <= 0xd000 ? 0xc000 : 0xe000;
    }
    return 0;
}

s32 func_ov002_02119478(s32 *a0) {
    UnkStruct_0211d980 *v1;

    v1 = (UnkStruct_0211d980 *) func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_02010a04(v1, 0, 0);
    }
    return 0;
}

s32 func_ov002_021194a4(s32 *a0) {
    UnkStruct_0211d980 *v1;

    v1 = (UnkStruct_0211d980 *) func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_02010a04(v1, 1, 0);
    }
    return 0;
}

s32 func_ov002_021194d0(struct Unkov002_02119644 *a0) {
    s32 v1;
    UnkStruct_020103f4 *v2;
    UnkStruct_020103f4 *v3;

    v1 = a0->mUnk_04;
    v2 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v3 = func_ov002_02118414(v1, 1);
    if (v2 && v3) {
        func_02010980(v2, (struct Unk02010980 *) v3->func_v11());
    }
    return 0;
}

s32 func_ov002_02119520(struct Unkov002_02119520Z *a0) {
    s32 v1;
    UnkStruct_0211d980 *v2;
    UnkStruct_020103f4 *v3;

    v1 = a0->mUnk_04;
    v2 = (UnkStruct_0211d980 *) func_ov002_02118414(a0->mUnk_00, 1);
    v3 = func_ov002_02118414(v1, 1);
    if (v2 != 0 && v3 != 0) {
        func_02010a04(v2, 2, v3);
    }
    return 0;
}

s32 func_ov002_02119568(s32 *a0) {
    UnkStruct_0211d980 *v1;

    v1 = (UnkStruct_0211d980 *) func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_02010a04(v1, 1, 0);
    }
    return 0;
}

struct Unkov002_02119594 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119594(struct Unkov002_02119594 *a0) {
    s32 v1;
    struct Unk0201046c_4 *v2;
    struct Unk0201046c_4 *v3;

    v1 = a0->mUnk_04;
    v2 = (struct Unk0201046c_4 *) func_ov002_02118414(a0->mUnk_00, 1);
    v3 = (struct Unk0201046c_4 *) func_ov002_02118414(v1, 1);
    if (v2 && v3) {
        ((s32(*)(...)) func_02010980)(v2, ((UnkVirtuals *) v3)->func_v11());
        ((s32(*)(...)) func_02010980)(v3, ((UnkVirtuals *) v2)->func_v11());
    }
    return 0;
}

s32 func_ov002_02119604(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    UnkStruct_020103f4 *v3;
    struct Unk02010980 b0;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v3) {
        b0.mUnk_00 = v1 << 0xc;
        b0.mUnk_04 = v2 << 0xc;
        func_02010980(v3, &b0);
    }
    return 0;
}

s32 func_ov002_02119644(struct Unkov002_02119644 *a0) {
    UnkStruct_020103f4 *v1;
    s32 v2;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_04 << 0xc;
    if (v1) {
        v1->mUnk_f0.mUnk_08 = 0;
        v1->mUnk_f0.mUnk_00 = v1->mUnk_f0.mUnk_00 & -0x80000001;
        v1->mUnk_f0.mUnk_04 = v2;
    }
    return 0;
}

s32 func_ov002_02119688(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (!v1) {
        return 0;
    }
    return v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08 >> 0xc;
}

s32 func_ov002_021196b8(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 0);
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov002_021196e4(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 0);
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

s32 func_ov002_02119710(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (!v1) {
        return 0;
    }
    return v1->mUnk_04_0;
}

s32 func_ov002_0211973c(struct Unkov002_0211973cZ *a0) {
    UnkStruct_020f63c8 *v1;

    v1 = func_ov002_02118414(a0->mUnk_00, 1);
    if (v1 != 0) {
        func_0204f3a8((struct Unk0204f3a8X *) &v1->mUnk_1d8, a0->mUnk_04);
    }
    return 0;
}

s32 func_ov002_0211976c(s32 *a0) {
    UnkStruct_020f63c8 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_0204f508((struct Unk0204f508X *) &v1->mUnk_1d8);
    }
    return 0;
}

struct Unkov002_02119794 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_02119794Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119794(struct Unkov002_02119794 *a0) {
    struct Unk0201046c_4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_02119794Z sp8;

    v1 = (struct Unk0201046c_4 *) func_ov002_02118414(a0->mUnk_00, 1);
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = a0->mUnk_10;
    v6 = a0->mUnk_14;
    v7 = a0->mUnk_18;
    if (v1) {
        sp8.mUnk_00 = v2 << 0xc;
        sp8.mUnk_04 = v3 << 0xc;
        func_02013af8((struct Unk02013730 *) &v1->mUnk_b0, (struct Unk02013af8B *) &sp8, v4 << 0xc, v5 << 0xc, (u16) v6,
                      (s16) v7);
    }
    return 0;
}

struct Unkov002_02119814 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_02119814Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02119814Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_02119814(struct Unkov002_02119814 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0201046c_4 *v3;
    struct Unk0201046c_4 *v4;
    struct Unkov002_02119814Z *v5;
    struct Unkov002_02119814Y *v6;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (Unk0201046c_4 *) (func_ov002_02118414(a0->mUnk_00, 1));
    v4 = (Unk0201046c_4 *) (func_ov002_02118414(v1, 1));
    if (v3 && v1 != 0) {
        v5 = (Unkov002_02119814Z *) (((UnkVirtuals *) v4)->func_v11());
        v6 = (Unkov002_02119814Y *) (((UnkVirtuals *) v3)->func_v11());
        if (func_02003108(v6->mUnk_00 - v5->mUnk_00, v6->mUnk_04 - v5->mUnk_04) <= v2 << 0xc) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov002_02119898(s32 *a0) {
    struct Unk0201046c_4 *v1;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        ((UnkVirtuals *) v1)->func_v5(1, 0);
        v1->mUnk_14 = 0;
    }
    return 0;
}

s32 func_ov002_021198d4(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        v1->mUnk_14 = 0x1000;
    }
    return 0;
}

struct Unkov002_021198f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_021198f8(struct Unkov002_021198f8 *a0) {
    struct Unk0201046c_4 *v1;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(a0->mUnk_00, 1));
    if (v1) {
        ((UnkVirtuals *) v1)->func_v5(a0->mUnk_04, 0);
        v1->mUnk_7dc = v1->mUnk_7dc | 4;
    }
    return 0;
}

s32 func_ov002_0211993c(s32 *a0) {
    struct Unk0201046c_4 *v1;
    s32 v2;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        v2 = v1->mUnk_20.mUnk_04 == 0;
        return v2 == 0;
    }
    return 0;
}

s32 func_ov002_0211997c(s32 *a0) {
    struct Unk0201046c_4 *v1;

    v1 = (Unk0201046c_4 *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        ((UnkVirtuals *) v1)->func_v5(1, 0);
        v1->mUnk_7dc = v1->mUnk_7dc & ~4;
    }
    return 0;
}

s32 func_ov002_021199bc(struct Unkov002_02119644 *a0) {
    s32 v1;
    UnkStruct_020103f4 *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov002_021199e0(struct Unkov002_02119644 *a0) {
    UnkStruct_020103f4 *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_04;
    if (v1) {
        v3 = v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08;
        v1->mUnk_f0.mUnk_04 = 0;
        func_02013e24((struct Unk02013b3c *) (&v1->mUnk_f0), v3, 0,
                      func_02003228((s32) ((((s64) v3 << 0xc) / (s64) v2)) >> 0xc));
    }
    return 0;
}
