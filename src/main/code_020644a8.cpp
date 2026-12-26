#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"

struct Unk0209c8f0 {
    u8 mUnk_00[0x10];
};

class ScriptRunner;

extern void (*data_020a9498[57])(void);
s32 func_020639d0(...);

typedef s32 (*FN)(...);
s32 func_02012868(...);

struct Unk020643f0 {
    /* 000 */ struct Unk020634f4 *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x7c];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x8];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x44];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
};

struct Unk020a20ec_24 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02006cf8_3 {
    /* 000 */ struct Unk020a20ec_24 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 **mUnk_10;
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk0200b300C *mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ u8 pad_5c[0xc];
    /* 068 */ u16 mUnk_68;
    /* 06a */ u8 mUnk_6a;
    /* 06b */ u8 mUnk_6b;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ Unkov026_020dcfac mUnk_148;
};

struct Unk02063a30B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02063a30 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02063a30 {
    /* 000 */ struct Unk020a20ec_24 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02063a30B mUnk_148;
    /* 1d4 */ struct Unk02006cf8_3 mUnk_1d4;
};

CTouchEmulation::CTouchEmulation() {}

void CTouchEmulation::func_v2(s32 a1) {
    s32 b1 = a1;
    struct UnkU16x4 *v1;
    s32 v2;
    u32 v3;

    CTutorialObject::func_v2(b1);
    v1 = (struct UnkU16x4 *) &gGameData.mUnk_94.mUnk_42;
    v1->mUnk_06 = 3;
    v1->mUnk_04 = 0;
    v2 = mUnk_260;
    if ((v2 & 0x80000000) == 0) {
        return;
    }
    v1->mUnk_00 = func_v11()->mUnk_00 >> 0xc;
    v1->mUnk_02 = func_v11()->mUnk_04 >> 0xc;
    v3 = v1->mUnk_00;
    if (v3 >= 0x100 || (v3 = v1->mUnk_02) >= 0xc0) {
        return;
    }
    v1->mUnk_06 = 0;
    v1->mUnk_04 = 1;
}

void func_02064558(struct Unk02063a0cB *a0) {
    struct UnkU16x4 *gp = (struct UnkU16x4 *) &gGameData.mUnk_94.mUnk_42;
    s32 t0 = 3;
    s32 t1 = 0;
    gp->mUnk_06 = t0;
    gp->mUnk_04 = t1;
    a0->mUnk_260 = a0->mUnk_260 & -0x80000001;
}

void (*data_020a9498[57])(void) = {
    (void (*)(void)) func_020645e0, (void (*)(void)) func_020645f8, (void (*)(void)) func_02064610,
    (void (*)(void)) func_02064628, (void (*)(void)) func_02064640, (void (*)(void)) func_02064684,
    (void (*)(void)) func_020646d4, (void (*)(void)) func_02064728, (void (*)(void)) func_02064774,
    (void (*)(void)) func_020647a4, (void (*)(void)) func_020647c0, (void (*)(void)) func_0206482c,
    (void (*)(void)) func_0206486c, (void (*)(void)) func_02064890, (void (*)(void)) func_020648b4,
    (void (*)(void)) func_020648e8, (void (*)(void)) func_02064910, (void (*)(void)) func_02064954,
    (void (*)(void)) func_020649ac, (void (*)(void)) func_02064a08, (void (*)(void)) func_02064a60,
    (void (*)(void)) func_02064a98, (void (*)(void)) func_02064ac0, (void (*)(void)) func_02064af0,
    (void (*)(void)) func_02064b6c, (void (*)(void)) func_02064bac, (void (*)(void)) func_02064bd0,
    (void (*)(void)) func_02064bf4, (void (*)(void)) func_02064c20, (void (*)(void)) func_02064c2c,
    (void (*)(void)) func_02064c38, (void (*)(void)) func_02064c44, (void (*)(void)) func_02064c50,
    (void (*)(void)) func_02064c5c, (void (*)(void)) func_02064c68, (void (*)(void)) func_02064c80,
    (void (*)(void)) func_02064c98, (void (*)(void)) func_02064ca4, (void (*)(void)) func_02064cc0,
    (void (*)(void)) func_02064cfc, (void (*)(void)) func_02064d3c, (void (*)(void)) func_02064d7c,
    (void (*)(void)) func_02064d90, (void (*)(void)) func_02064da8, (void (*)(void)) func_02064dc4,
    (void (*)(void)) func_02064ddc, (void (*)(void)) func_02064df4, (void (*)(void)) func_02064e10,
    (void (*)(void)) func_02064e28, (void (*)(void)) func_02064e44, (void (*)(void)) func_02064e5c,
    (void (*)(void)) func_02064e64, (void (*)(void)) func_02064e78, (void (*)(void)) func_02064e8c,
    (void (*)(void)) func_02064ea8, (void (*)(void)) func_02064ec4, 0};
