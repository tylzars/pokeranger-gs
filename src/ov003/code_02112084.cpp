#include "ov003/code_02112084.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"

void func_ov003_02112084(CSkyShotObjectManage *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    UnkStruct_02112084 *v1;
    CSkyContext *v2;
    UnkStruct_02112084 *v3;

    v1 = a0->mUnk_18;
    v2 = data_ov003_02123148;
    v3 = &v1[a1];
    v3->mUnk_08 = a2;
    v1[a1].mUnk_00 = 0;
    func_ov003_02101b48(v2, a2);
    v3->mUnk_0c = a3;
    v3->mUnk_04 = 0;
    if (a3 >= 0) {
        func_ov003_02101b48(v2, a3);
    }
    v3->mUnk_10 = a4;
    v3->mUnk_14 = a5;
    v3->mUnk_18 = a6;
    v3->mUnk_1c = a7;
}

void func_ov003_021120fc(s32 a0, struct Unk020031ac a1, s32 a2, s32 a3) {
    UnkStruct_02023088 sp0;

    sp0.mUnk_02 = 0x23;
    sp0.mUnk_34.mUnk_00 = a1.mUnk_00;
    sp0.mUnk_34.mUnk_04 = a1.mUnk_04;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = a3;
    sp0.mUnk_04 = a2;
    data_020b6468.func_020237f0((UnkStruct_02023088 *) (&sp0));
}

void func_ov003_02112160(CSkyShotObjectManage *a0, s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4, s32 a5,
                         s32 a6, s32 a7) {
    CSkyShotObject *v1;

    v1 = (CSkyShotObject *) func_ov003_02111e08((struct Unkov003_02111e08 *) a0);
    if (!v1) {
        return;
    }
    func_ov003_021125a0(v1);
    v1->mUnk_1d4 = 6;
    v1->func_v10(&a3);
    v1->mUnk_294 = a7 + 0x3c;
    v1->mUnk_298 = a4 + a7;
    v1->mUnk_25c = a5;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x200 | 0xa0000000;
    v1->func_v6();
    UnkStruct_02023088 sp0;
    switch (a1) {
        case 0:
            sp0.mUnk_02 = 0x24;
            v1->mUnk_1f4 = 0x60000;
            break;
        case 1:
            sp0.mUnk_02 = 0x25;
            v1->mUnk_1f4 = 0x68000;
            break;
        case 2:
            sp0.mUnk_02 = 0x26;
            v1->mUnk_1f4 = 0x70000;
            break;
    }
    sp0.mUnk_34 = *(struct Unk02023f64 *) &a2;
    sp0.mUnk_3c = *(struct Unk02023f64 *) &a3;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = a6;
    sp0.mUnk_04 = a4;
    sp0.mUnk_0e = a7;
    s32 v11 = data_020b6468.func_020237f0((UnkStruct_02023088 *) (&sp0));
    v1->mUnk_2a0 = sp0.mUnk_02;
    v1->mUnk_29c = v11;
}

CSkyShotObjectManage::~CSkyShotObjectManage() {}

struct Unk020a1e78_32 {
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
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unk02013730_71 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_02109db8B_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02109db8_3 *mUnk_0c;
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

struct Unkov003_0210bee0C_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_0210bee0B_4 *mUnk_0c;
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

struct Unkov003_0210bee0B_4 {
    /* 000 */ struct Unk020a1e78_32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_71 mUnk_b0;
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
    /* 148 */ struct Unkov003_0210bee0C_4 mUnk_148;
};

struct Unkov003_0210bee0_3 {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B_4 mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ struct Unk020a1e78_32 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8_3 *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8_3 {
    /* 000 */ struct Unk020a1e78_32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_71 mUnk_b0;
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
    /* 148 */ struct Unkov003_02109db8B_4 mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct Unk020a1e78_32 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8_3 *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0_3 mUnk_33c;
};

CSkyShotObject::CSkyShotObject() {}

void CSkyShotObject::func_v2(s32 a1) {
    s32 v1;
    CSkyActor *v2;

    v1 = mUnk_1d4;
    switch (v1) {
        case 2:
            func_ov003_02112390(this);
            break;
        case 3:
            func_ov003_0211259c();
            break;
        case 6:
            func_ov003_02112524(this);
            break;
    }
    func_ov003_0210a6ac((struct Unkov003_0210a16c_2 *) this, 0, 0);
    func_ov003_021125ec(this);
    CSkyActor::func_v2(a1);
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &mUnk_2a4;
    v2->func_v2(a1);
}

void func_ov003_02112390(CSkyShotObject *a0) {
    struct Vec3 sp14 = a0->mUnk_1dc;
    VEC_MultAdd(a0->mUnk_258, &a0->mUnk_278, (const Vec3 *) &sp14, (Vec3 *) &sp14);
    a0->mUnk_258 += a0->mUnk_274;
    struct Vec3 sp8 = sp14;
    a0->mUnk_1dc.x = sp8.x;
    a0->mUnk_1dc.y = sp8.y;
    a0->mUnk_1dc.z = sp8.z;
    a0->mUnk_22c = func_ov003_02100968((struct Unkov003_02100394 *) a0->mUnk_1d8, (struct Unk0207178c *) &a0->mUnk_1dc);
    s32 v3 = (s32) (0xa646e000 / (s64) a0->mUnk_22c);
    if (a0->mUnk_278.z > 0 && sp14.z < 0) {
        s32 v5 = a0->mUnk_26c;
        s32 v6 = sp14.z - v5;
        if (v6 < 0) {
            v6 = -v6;
        }
        if (v5 < 0) {
            v5 = -v5;
        }
        s32 v7 = v6 / (v5 >> 0xc);
        v3 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
        a0->mUnk_2a4.mUnk_214 = v3;
    }
    a0->mUnk_148.mUnk_18 = v3;
    a0->mUnk_148.mUnk_1c = v3;
    s32 v8 = func_ov003_02100998((struct Unkov003_021007a8 *) a0->mUnk_1d8, (struct Unk0207178c *) &sp14);
    a0->mUnk_130 = 0xc00 - (v8 >> 0xc);
    s32 sp4;
    s32 sp0;
    func_ov003_021007a8((struct Unkov003_021007a8 *) a0->mUnk_1d8, (struct Unk0207178c_4 *) &sp14, (s32 *) &sp4,
                        (s32 *) &sp0);
    a0->func_v9(sp4 << 0xc, sp0 << 0xc);
    if (v3 >= 0) {
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 <= 0x400000 && func_ov003_021127bc(a0, (s32) (((s64) v3 * a0->mUnk_1f4 + 0x800) >> 12) + 0x20000) != 1) {
            return;
        }
    }
    a0->func_v7();
}

void func_ov003_0211259c(void) {}

void func_ov003_021125a0(CSkyShotObject *a0) {
    a0->mUnk_1d4 = 0;
    a0->mUnk_1e8 = 0;
    a0->mUnk_1e8 |= 0x100;
    a0->mUnk_290 = 0;
    ((CSkyShadow *) &a0->mUnk_2a4)
        ->func_ov003_0210b448((struct Unkov003_02111e08B *) a0, (struct Unkov003_02122df4 *) &data_ov003_02122cd8[1]);
    a0->mUnk_2a4.mUnk_1e8 = a0->mUnk_2a4.mUnk_1e8 | 0x80000000;
    ((CSkyShadow *) &a0->mUnk_2a4)->func_ov003_0210b4e0(0x20);
}

void func_ov003_02112524(CSkyShotObject *a0) {
    s32 v2 = ++a0->mUnk_290;
    if (v2 >= a0->mUnk_298) {
        a0->func_v7();
        return;
    }
    if (v2 <= a0->mUnk_294) {
        return;
    }
    CSkyContext *v3 = data_ov003_02123148;

    if (func_ov003_021126e8(a0, (CSkyActor *) &v3->mUnk_18) != 1) {
        return;
    }
    func_ov003_0210d4b4((Unkov003_0210dbccZ *) &v3->mUnk_18, 0, 0, 0x3c, a0->mUnk_25c);
}

void func_ov003_021125ec(CSkyShotObject *a0) {
    s32 v2;
    CSkyContext *v3;
    s32 sp8;
    s32 sp4;

    if ((a0->mUnk_1e8 & 0x80000000) != 0) {
        return;
    }
    struct Vec3 spc = a0->mUnk_1dc;
    v2 = spc.z;
    v3 = data_ov003_02123148;
    if (v2 <= -0x5000) {
        return;
    }
    if (v2 >= 0x5000) {
        return;
    }
    func_ov003_021007a8((struct Unkov003_021007a8 *) a0->mUnk_1d8, (struct Unk0207178c_4 *) &spc, (s32 *) &sp8,
                        (s32 *) &sp4);
    a0->func_v9(sp8 << 0xc, sp4 << 0xc);
    if ((v3->mUnk_e48 & 0x80) == 0) {
        return;
    }
    if (func_ov003_021126e8(a0, (CSkyActor *) &v3->mUnk_18) != 1) {
        return;
    }
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x80000000) & ~2;
    func_ov003_0210d4b4((Unkov003_0210dbccZ *) &v3->mUnk_18, 0, 0, 0x3c, a0->mUnk_25c);
    a0->func_v7();
}

s32 func_ov003_021126e8(CSkyActor *a0, CSkyActor *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_1ec - a0->mUnk_1ec;
    v2 = a1->mUnk_1f0 - a0->mUnk_1f0;
    v3 = a1->mUnk_1f4 + a0->mUnk_1f4;
    v4 = 0;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = 1;
    }
    return v4;
}

void CSkyShotObject::func_v3() {
    CSkyActor *v1;

    if ((mUnk_1e8 & 0x20000000) != 0) {
        return;
    }
    CSkyActor::func_v3();
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v1 = &mUnk_2a4;
    v1->func_v3();
}

static inline s32 func_ov003_021127bc_inline(Unk020031ac *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (a0->mUnk_00 >= a1 && a0->mUnk_00 < a1 + a3 && a0->mUnk_04 >= a2 && a0->mUnk_04 < a2 + a4) {
        return 1;
    }
    return 0;
}

s32 func_ov003_021127bc(CSkyActor *v1, s32 a1) {
    s32 v3 = a1 * 2 + 0x100000;
    s32 v4 = a1 * 2 + 0xc0000;
    s32 v2 = -a1;

    if ((v1->mUnk_1e8 & 0x40000000) != 0) {
        if (!func_ov003_021127bc_inline(v1->func_v11(), v2, v2, v3, v4)) {
            return 1;
        }
    } else if (func_ov003_021127bc_inline(v1->func_v11(), v2, v2, v3, v4)) {
        v1->mUnk_1e8 |= 0x40000000;
    }
    return 0;
}

CSkyShotObject::~CSkyShotObject() {}

CSkyUpper::CSkyUpper() : mUnk_0c(0) {
    mUnk_04 = 0;
    mUnk_10 = 0;
}

CSkyUpper::~CSkyUpper() {}

void CSkyUpper::func_v2() {}

void CSkyUpper::func_v9() {
    func_v4();
    mUnk_10 = 0;
}

s32 CSkyUpper::func_v3() {
    return 1;
}

void CSkyUpper::func_v4() {
    func_ov003_02112940(this);
}

void func_ov003_02112940(CSkyUpper *a0) {
    UnkStruct_02112d98 *v1;
    UnkStruct_02112d98 *v2;

    v1 = a0->mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = a0->mUnk_0c;
    if (v2) {
        delete v2;
        a0->mUnk_0c = 0;
    }
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
}

void func_ov003_02112994(CSkyUpper *a0, s32 a1) {
    CSkyUpperFreeFlight *v1;
    CSkyUpperEventFlight *v2;
    CSkyUpperFreeMap *v3;
    CCaptureUpperNormalScreen *v4;
    CCaptureUpperResultScreen *v5;
    CCaptureUpperPokemonScreen *v6;

    func_ov003_02112940(a0);
    a0->mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = new CSkyUpperFreeFlight();
            a0->mUnk_0c = v1;
            break;
        case 2:
            v2 = new CSkyUpperEventFlight();
            a0->mUnk_0c = v2;
            break;
        case 3:
            v3 = new CSkyUpperFreeMap();
            a0->mUnk_0c = v3;
            break;
        case 4:
            v4 = new CCaptureUpperNormalScreen();
            a0->mUnk_0c = v4;
            break;
        case 5:
            v5 = new CCaptureUpperResultScreen();
            a0->mUnk_0c = v5;
            break;
        case 6:
            v6 = new CCaptureUpperPokemonScreen();
            a0->mUnk_0c = v6;
            break;
    }
}

s32 CSkyUpper::func_v5() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v7();
    }
    ::func_ov003_02112c34((struct Unkov003_02112c34Y *) (s32) this);
    return 1;
}

void CSkyUpper::func_v6() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v8();
    }
}

void CSkyUpper::func_v7() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v9();
    }
}

void CSkyUpper::func_v8() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v10();
    }
    if (reg_G2_BLDCNT != 0) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}

void func_ov003_02112b74(CSkyUpper *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08;
    if (a1 == v1 || a1 == (v2 = a0->mUnk_04)) {
        return;
    }
    func_ov003_02112b94(a0, a1);
}

void func_ov003_02112b94(CSkyUpper *a0, s32 a1) {
    s32 v1;
    void *v2;

    a0->mUnk_08 = a1;
    v1 = a0->mUnk_10;
    if (v1 == 2 || v1 == 5) {
        return;
    }
    v2 = &data_020b61b0;
    a0->mUnk_10 = 1;
    if (func_02022580((s32) v2, 1) != 0) {
        return;
    }
    func_02022538((s32) v2, 1, 0xf, 1);
}

void func_ov003_02112be4(CSkyUpper *a0, s32 a1) {
    func_ov003_02112994(a0, a1);
    a0->mUnk_0c->func_v3();
    a0->mUnk_0c->func_v4();
    a0->mUnk_0c->func_v5();
    a0->mUnk_08 = 0;
    a0->mUnk_10 = 0x5;
}
