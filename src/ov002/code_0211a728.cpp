#include "ov002/code_0211a728.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204e55c.h"
#include "main/code_02056bc8.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_02106254.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020d6408.h"
#include "main/code_020596a0.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e0dc4.h"

struct Unkov002_020f6de4_8 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ Unkov002_020f4d20 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ Unkov002_020f162cC mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70 mUnk_2000;
};

struct Unkov002_020d3894B_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_10 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_10 mUnk_70;
};

u8 data_ov002_02125d00[23] = "BinaryFileLoadManage.h";
u8 data_ov002_02125d18[4] = {0, 0, 0, 0};

s32 func_ov002_0211a728(s32 *a0) {
    Unkov002_021260e0 *v2;
    Unk020bd32c *v3;

    v2 = (*(Unkov002_021260e0 **) &data_ov002_021260e0);
    data_020b797c.mUnk_142 = data_020b797c.mUnk_142 | 1;
    v3 = ((&data_020bd32c));
    if (v2) {
        ((Unk020bd32c *) v3)->func_0205c4b0(0, -1);
        ((Unk020bd32c *) v3)->func_0205c4b0(1, (s16) *a0);
        data_ov002_02128c10.func_ov002_020e2fb0();
        v2->mUnk_2fc.mUnk_d04.mUnk_f24 = v2->mUnk_2fc.mUnk_d04.mUnk_f24 & ~3;
        v2->mUnk_232c = *a0;
    }
    return 0;
}

s32 func_ov002_0211a7b8(void) {
    return data_020b797c.mUnk_15c;
}

s32 func_ov002_0211a7c8(s32 *a0) {
    data_020b797c.mUnk_13e = *a0;
    return 0;
}

s32 func_ov002_0211a7e0(s32 *a0) {
    data_020b797c.mUnk_140 = *a0;
    return 0;
}

s32 func_ov002_0211a7f8(void) {
    data_020b797c.mUnk_142 = data_020b797c.mUnk_142 | 4;
    return 0;
}

s32 func_ov002_0211a814(void) {
    data_020bd32c.mUnk_08 = data_020bd32c.mUnk_08 | 8;
    return 0;
}

s32 func_ov002_0211a830(s32 *a0) {
    data_020b4da4.func_0201df40(*a0);
    return 0;
}

void func_ov002_0211a84c(void) {
    data_020b4da4.func_0201df68();
}

s32 func_ov002_0211a860(void) {
    data_020b4da4.func_0201df70();
    return 0;
}

s32 func_ov002_0211a878(s32 *a0) {
    s32 v1;
    CFieldContext *v2;

    v1 = a0[0];
    v2 = data_ov002_021260e0;
    if (v2 != 0) {
        data_020bd32c.func_0205c3a4_inline()->mUnk_32 = v1;
        v2->mUnk_1f18 = 0x10;
        v2->mUnk_1f1c = 0;
    }
    return 0;
}

s32 func_ov002_0211a8c4(s32 *a0) {
    s32 v1;
    CFieldContext *v2;
    s32 v3;
    Unk020bd32c *v4;

    v1 = a0[0];
    v2 = data_ov002_021260e0;
    v3 = a0[1];
    v4 = &data_020bd32c;
    if (v2) {
        v4->func_0205c3a4_inline()->mUnk_32 = v1;
        ((Unk020bd32c *) v4)->func_0205c4b0(0, (s16) v3);
        if (v2->mUnk_1f2c < 0) {
            v2->mUnk_1f2c = 0x33;
        }
    }
    return 0;
}

s32 func_ov002_0211a928(void) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_32;
}

s32 func_ov002_0211a944(void) {
    return 0;
}

s32 func_ov002_0211a94c(void) {
    return 0;
}

s32 func_ov002_0211a954(void) {
    return 0;
}

s32 func_ov002_0211a95c(void) {
    return data_020bd32c.func_0205c3a4_inline2();
}

s32 func_ov002_0211a980(void) {
    return 0;
}

s32 func_ov002_0211a988(void) {
    return data_020bd32c.func_0205c3a4_inline3();
}

s32 func_ov002_0211a9b4(s32 *a0) {
    s32 v1;

    v1 = a0[0] & 0xff;
    if (v1 == 0) {
        v1 = data_ov002_021260e0->func_v21(-1);
    }
    data_ov002_021260e0->func_v26(v1, -1);
    return 0;
}

s32 func_ov002_0211aa04(void) {
    data_ov002_021260e0->func_v26(0, -1);
    return 0;
}

void func_ov002_0211aa30(void) {
    data_ov002_021260e0->func_v22(-1);
}

void func_ov002_0211aa54(void) {
    data_ov002_021260e0->func_v21(-1);
}

s32 func_ov002_0211aa78(s32 *a0) {
    s32 v1;

    v1 = a0[0] & 0xff;
    if (v1 == 0) {
        v1 = data_ov002_021260e0->func_v21(-1);
    }
    data_ov002_021260e0->mUnk_2184->func_0205a3b0(1, v1);
    func_0205d3ac(&data_020bd32c, v1);
    return 0;
}

void func_ov002_0211aadc(void) {
    data_ov002_021260e0->mUnk_2184->func_0205ae88();
}

s32 func_ov002_0211aafc(void) {
    s32 v1;

    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_2e;
    return v1 >= 0 ? v1 + 1 : 0;
}

s32 func_ov002_0211ab24(void) {
    CFieldPlayer *v2;
    CFieldContext *v1;
    Unk02010668 *v3;
    CFieldPokemon *v4;
    CFieldPlayer *v5;

    if (data_020bd32c.func_0205c3a4_inline()->mUnk_2e >= 0) {
        v1 = data_ov002_021260e0;
        v2 = v1->func_v11(-1);
        data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
        v2->mUnk_83c = -1;
        v2->func_ov002_0210107c();
        v2->func_v5(1, 1);
        v2->mUnk_f0.mUnk_04 = 0;
        func_0200e920((struct Unk0200e724Z *) &v1->mUnk_1dfc, (struct Unk0200e61cZ *) v2->mUnk_820);
        v2->mUnk_820 = 0;
        v3 = v2->mUnk_824;
        if (v3 != 0) {
            func_0200e920((struct Unk0200e724Z *) &v1->mUnk_1dfc, (struct Unk0200e61cZ *) v3);
            v2->mUnk_824 = 0;
        }
        v2->mUnk_148.func_02011524();
        v2->mUnk_148.func_02011558();
        func_ov002_020da1d0((struct Unkov002_021260e0_21 *) v1);
        func_ov002_020ea78c(&data_ov002_0212981c, v2->func_v11());
        func_ov002_020eb454((struct CFieldActorManage *) &data_ov002_02129858, v2->func_v11());
        v4 = v1->mUnk_12c;
        if (v4) {
            v5 = v1->func_v11(-1);
            v4->func_v10(v5->func_v11());
        }
        v2->mUnk_828 = 0;
        data_020b617c.func_02021bb4();
        if ((s32) data_020b617c.func_02021af8() != 0) {
            data_020b617c.func_02021a8c();
            data_020b617c.func_02021ac8(0);
        } else {
            data_020b617c.func_020218b4();
            data_020b617c.func_02021900(0);
        }
        v1->func_v11(-1)->func_ov002_020f7724(0x1cc, 0x18);
        ((UnkStruct_020d3894 *) &v1->mUnk_b0)->func_ov002_020d3bc8();
        v2->mUnk_7f8 = 0x1ccc;
        v2->mUnk_7f8 = v2->mUnk_7fc;
        v1->mUnk_2184->func_0205a4f4(0);
    }
    return 0;
}

extern u8 data_ov002_02125d00[];
extern u8 data_ov002_02125d18[];
s32 data_ov002_0212cfa0;

static inline BOOL func_ov002_0211ad20_inline(CBinaryFileLoadManage *p) {
    return p->mUnk_668 != p->mUnk_66a;
}

s32 func_ov002_0211ad20(void) {
    CFieldPlayer *v2;
    Unk02010668 *v3;
    CBinaryFileLoadManage *v6;
    s32 v7;
    CFieldPokemon *v8;
    CFieldPlayer *v9;

    if (data_020bd32c.func_0205c3a4_inline()->mUnk_2e >= 0) {
        CFieldContext *v1 = data_ov002_021260e0;
        v2 = v1->func_v11(-1);
        data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
        v2->mUnk_83c = -1;
        v2->func_ov002_0210107c();
        v2->func_v5(1, 1);
        v2->mUnk_f0.mUnk_04 = 0;
        func_0200e920((struct Unk0200e724Z *) &v1->mUnk_1dfc, (struct Unk0200e61cZ *) v2->mUnk_820);
        v2->mUnk_820 = 0;
        v3 = v2->mUnk_824;
        if (v3 != 0) {
            func_0200e920((struct Unk0200e724Z *) &v1->mUnk_1dfc, (struct Unk0200e61cZ *) v3);
            v2->mUnk_824 = 0;
        }
        v2->mUnk_148.func_02011524();
        v2->mUnk_148.func_02011558();
        if (((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022580((s32) 0) == 1 &&
            !func_ov002_0211ad20_inline(*(CBinaryFileLoadManage **) &data_020aa2d4)) {
            v6 = (CBinaryFileLoadManage *) data_020aa2d4;
            v7 = v6->mUnk_08;
            (v6)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_02125d18);
            func_ov002_020da1d0((struct Unkov002_021260e0_21 *) v1);
            func_ov002_020ea78c(&data_ov002_0212981c, v2->func_v11());
            func_ov002_020eb454((struct CFieldActorManage *) &data_ov002_02129858, v2->func_v11());
            v8 = v1->mUnk_12c;
            if (v8) {
                v9 = v1->func_v11(-1);
                v8->func_v10(v9->func_v11());
            }
            ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                ->func_02002960(v7, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_02125d18);
        } else {
            func_ov002_020da258((struct Unkov002_021260e0_21 *) v1);
            data_ov002_0212cfa0 = 1;
        }
        v2->mUnk_828 = 0;
        data_020b617c.func_02021bb4();
        if ((s32) data_020b617c.func_02021af8() != 0) {
            data_020b617c.func_02021a8c();
            data_020b617c.func_02021ac8(0);
        } else {
            data_020b617c.func_020218b4();
            data_020b617c.func_02021900(0);
        }
        v1->func_v11(-1)->func_ov002_020f7724(0x1cc, 0x18);
        ((UnkStruct_020d3894 *) &v1->mUnk_b0)->func_ov002_020d3bc8();
        *(volatile s32 *) &v2->mUnk_7f8 = 0x1ccc;
        v2->mUnk_7f8 = v2->mUnk_7fc;
        v1->mUnk_2184->func_0205a4f4(0);
    }
    return 0;
}

s32 func_ov002_0211afcc(void) {
    s32 v1;
    CFieldContext *v2;
    CFieldPlayer *v3;
    CFieldPokemon *v4;
    CFieldPlayer *v5;

    v1 = data_ov002_021260e0->func_ov002_020da304();
    if (v1 == 0 && (*(s32 *) &data_ov002_0212cfa0) != 0) {
        v2 = data_ov002_021260e0;
        v3 = v2->func_v11(-1);
        func_ov002_020ea78c(&data_ov002_0212981c, v3->func_v11());
        func_ov002_020eb454((struct CFieldActorManage *) &data_ov002_02129858, v3->func_v11());
        v4 = v2->mUnk_12c;
        if (v4) {
            v5 = v2->func_v11(-1);
            v4->func_v10(v5->func_v11());
        }
        (*(s32 *) &data_ov002_0212cfa0) = 0;
    }
    return v1;
}

s32 func_ov002_0211b0ac(void) {
    data_ov002_021260e0->mUnk_2184->func_ov002_020d4140_inline2();
    return 0;
}

s32 func_ov002_0211b100(void) {
    data_ov002_021260e0->mUnk_2184->func_ov002_02116a40_inline();
    return 0;
}

s32 func_ov002_0211b140(void) {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1 != 0) {
        v1->mUnk_1f18 = 9;
        v1->mUnk_1f1c = 0;
        v1->mUnk_1f24 &= ~3;
    }
    return 0;
}

s32 func_ov002_0211b17c(void) {
    return 0;
}

s32 func_ov002_0211b184(void) {
    return 0;
}

s32 func_ov002_0211b18c(void) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_38 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc4;
}

void func_ov002_0211b1b4(s32 *a0) {
    data_020bd32c.func_0205d4d0(*a0);
}

s32 func_ov002_0211b1cc(s32 *a0) {
    data_020bd32c.func_0205d448(*a0);
    return 0;
}

s32 func_ov002_0211b1e8(s32 *a0) {
    data_020bd32c.func_0205c4b0(0, (s16) *a0);
    data_ov002_02129980.func_ov002_021068a8(4, 0, 1, 0);
    return 0;
}

s32 func_ov002_0211b22c(void) {
    CFieldUpper *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_ov002_02129980;
    v2 = v1->mUnk_04;
    v3 = (*(Unkov002_021260e0 **) &data_ov002_021260e0)->mUnk_2fc.mUnk_1fbc != 0xa ? 1 : 5;
    if ((v3 != v2 || (v4 = v1->mUnk_08) != 0) && v3 != v1->mUnk_08) {
        ((CFieldUpper *) v1)->func_ov002_021068a8(v3, 0, 1, 0);
    }
    return 0;
}

s32 func_ov002_0211b290(void) {
    CFieldUpper *pD = (CFieldUpper *) &data_ov002_02129980;
    ((CFieldUpper *) pD)
        ->func_ov002_021068a8(((*(Unkov002_021260e0 **) &data_ov002_021260e0)->mUnk_2fc.mUnk_1fbc != 0xa ? 1 : 5), 0, 1,
                              0);
    return 0;
}

s32 func_ov002_0211b2d4(void) {
    CFieldUpper *v1;

    v1 = (CFieldUpper *) (&data_ov002_02129980);
    return v1 ? v1->mUnk_10 : 0;
}

s32 func_ov002_0211b2ec(s32 *a0) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_3f = *a0;
    return 0;
}

s32 func_ov002_0211b310(void) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_3f;
}

s32 func_ov002_0211b32c(s32 *a0) {
    CFieldContext *v1;
    CFieldContext *v2;

    data_020bd32c.func_0205c4d4((char *) *a0, 1);
    v1 = data_ov002_021260e0;
    data_020bd2ac.func_0204efdc(v1->func_v20());
    v2 = data_ov002_021260e0;
    if (v2->mUnk_1f2c < 0) {
        v2->mUnk_1f2c = 7;
    }
    return 0;
}

s32 func_ov002_0211b390(s32 *a0) {
    CFieldContext *v1;
    CFieldContext *v2;

    data_020bd32c.func_0205c4d4((char *) *a0, 0);
    v1 = data_ov002_021260e0;
    data_020bd2ac.func_0204efdc(v1->func_v20());
    v2 = data_ov002_021260e0;
    if (v2->mUnk_1f2c < 0) {
        v2->mUnk_1f2c = 7;
    }
    return 0;
}

void func_ov002_0211b3f4(void) {
    data_020bd2ac.func_0204efd4();
}
