#include "main/code_02023f64.h"
#include "ov003/code_0210fb5c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210ef20.h"
#include "ov003/code_02109db8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "unk_virtuals.h"
#include "main/code_020646d4.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_0205167c.h"
#include "main/code_02022580.h"

struct Unk020c15a8_4 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470_6 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470_6 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470_6 *mUnk_28;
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

struct Unk02001fa4_7 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8_4 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_6 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_7 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

void func_ov003_0210fb5c(Unk020c15a8_4 *a0) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0200e470_6 *v2;

    v1 = 0;
    if (v1 >= a0->mUnk_04) {
        return;
    }
    do {
        v2 = a0->mUnk_08[v1];
        if ((*(u32 *) &v2->mUnk_1e8 & 0x8000000) != 0) {
            v2->mUnk_1e8 = (v2->mUnk_1e8 | 1 | 0x42000000) & 0xc79fffff;
            v2->mUnk_1d4 = 0xd;
            v2->mUnk_13c = 0x1f;
            ((CActor *) v2)->func_v6();
        }
        if ((*(u32 *) &v2->mUnk_1e8 & 0x4000) != 0) {
            data_020b6468.func_02025fc4(0xfb, 0, 0);
            data_020b6468.func_02025fc4(0xfc, 0, 0);
            data_020b6468.func_02025fc4(0xfa, 0, 0);
        }
        v1++;
    } while (v1 < a0->mUnk_04);
}

CSkyEnemyObjectManage::~CSkyEnemyObjectManage() {}

CSkyEnemyObject::CSkyEnemyObject() {}

void func_ov003_0210fc8c(Unkov003_02111e08B *a0, void *a1) {
    u32 v1;

    ((CSkyEnemyObject *) a0)->mUnk_1d4 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_210 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_780 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_77c = 0x16c;
    ((CSkyEnemyObject *) a0)->mUnk_1d8 = (Unkov003_021007a8 *) a1;
    ((CSkyActorIcon *) (&((CSkyEnemyObject *) a0)->mUnk_258))
        ->func_ov003_0210aba8((s32) data_ov003_02123148 + 0xe08, a0, 0, 0, 0x20000);
    ((CSkyActorIcon *) (&((CSkyEnemyObject *) a0)->mUnk_258))->func_ov003_0210b3a8(a1);
    ((CSkyEnemyObject *) a0)->mUnk_788 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_78c = MATH_Rand16_i(&data_020c20bc, 0xf0);
    ((CSkyEnemyObject *) a0)->mUnk_784 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_790 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_9ec = 0;
    ((CSkyEnemyObject *) a0)->mUnk_9fa = 0;
    ((CSkyEnemyObject *) a0)->mUnk_a24 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_a00 = 0xb00;
    ((CSkyShadow *) (&((CSkyEnemyObject *) a0)->mUnk_a30))
        ->func_ov003_0210b448((Unkov003_02111e08B *) a0, (Unkov003_02122df4 *) ((CSkyEnemyObject *) a0)->mUnk_1d8);
    ((CSkyShadow *) (&((CSkyEnemyObject *) a0)->mUnk_a30))->func_ov003_0210b4e0(0x20);
}

static inline void func_ov003_0210fd6c_inline(CSkyEnemyObject *a0, Vec3 a1) {
    a0->mUnk_1dc.x = a1.x;
    a0->mUnk_1dc.y = a1.y;
    a0->mUnk_1dc.z = a1.z;
}

struct Unkov003_0210a16c_4 {
    /* 000 */ struct Unkov003_0210a16cB_2 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ class CSkyActorIcon mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4 mUnk_b3c;
};

struct Unkov003_0210a16cB_2;

void CSkyEnemyObject::func_v2(s32 a1) {
    if ((mUnk_1e8 & 0x10000000) && !(mUnk_1e8 & 0x8200000)) {
        ((UnkStruct_02065970 *) mUnk_7a0)->func_02065a80(0xfffff);
    }
    switch (mUnk_1d4) {
        case 7:
            func_ov003_021113a4((Unkov003_0210a16c_6 *) this);
            func_ov003_021112d4((Unkov003_0210a16c *) this);
            func_ov003_02111c24();
            mUnk_1d4 = 0;
            break;
        case 8: {
            Vec3 a = mUnk_1dc;

            a.z += mUnk_76c;
            func_ov003_0210fd6c_inline(this, a);
            break;
        }
        case 9: {
            Vec3 a = mUnk_1dc;

            if (a.z > -0xf000 && a.z < 0x5000 && func_ov003_02111650(this) == 1) {
                func_ov003_0210d4b4((Unkov003_0210dbccZ *) ((u8 *) data_ov003_02123148 + 0x18), 0, 0, 0x3c, 5);
            }
            a.z += mUnk_76c;
            func_ov003_0210fd6c_inline(this, a);
            break;
        }
        case 10:
            func_ov003_02110028((Unkov003_0210a16c_4 *) this);
            break;
        case 12:
            ::func_ov003_0211019c((Unkov003_0211019cY *) this);
            break;
        case 11:
            ::func_ov003_02110380((Unkov003_0210a16c_4 *) this);
            break;
        case 13:
            ::func_ov003_02110478((Unkov003_0210a16c_4 *) this);
            break;
        case 14:
            func_ov003_02110028((Unkov003_0210a16c_4 *) this);
            break;
        case 15:
            func_ov003_021106e4((Unkov003_021106e4Z *) this);
            break;
        case 16:
            func_ov003_02110a3c((Unkov003_0210a16c *) this);
            break;
    }
    if (mUnk_1e8 & 0x1000) {
        return;
    }
    func_ov003_02111ac8((Unkov003_0210a16c_6 *) this);
    func_ov003_02111bb8((Unkov003_0210a16c *) this);
    func_ov003_02110f5c((Unkov003_02110f5cY *) this);
    func_ov003_02110ad4((Unkov003_02110ad4Z *) this);
    func_ov003_02110d1c((Unkov003_0210a16c *) this);
    func_ov003_0210a6ac(this, 0, 0);
    CSkyActor::func_v2(a1);
    if (mUnk_1e8 & 1) {
        func_ov003_0210a704(this);
        func_02053858_inline4(mUnk_230, mUnk_230);
    }
    ((CSkyActorIcon *) &mUnk_258)->func_v0(a1);
    if ((mUnk_1e8 & 0x1000000) && (mUnk_1e8 & 0x20000000)) {
        func_ov003_0211175c((Unkov003_0210a16c_6 *) this);
        func_ov003_021118c8();
    }
    if (mUnk_1e8 & 0x80) {
        ((CSkyShadow *) &mUnk_a30)->func_v2(a1);
    }
}

void func_ov003_02110028(Unkov003_0210a16c_4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if ((a0->mUnk_1e8 & 1) != 0) {
        v1 = a0->mUnk_768 + 1;
        a0->mUnk_768 = v1;
        v2 = a0->mUnk_764;
        if (v1 >= v2) {
            a0->mUnk_768 = v2;
            a0->mUnk_1d4 = 1;
        }
        v3 = a0->mUnk_74c;
        a0->mUnk_1dc.mUnk_00 = v3 + a0->mUnk_768 * (a0->mUnk_758 - v3) / a0->mUnk_764;
        v4 = a0->mUnk_750;
        a0->mUnk_1dc.mUnk_04 = v4 + a0->mUnk_768 * (a0->mUnk_75c - v4) / a0->mUnk_764;
        v5 = a0->mUnk_754;
        a0->mUnk_1dc.mUnk_08 = v5 + a0->mUnk_768 * (a0->mUnk_760 - v5) / a0->mUnk_764;
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & ~0x40000000;
    if (a0->mUnk_760 != a0->mUnk_1dc.mUnk_08) {
        v6 = a0->mUnk_768 + 1;
        a0->mUnk_768 = v6;
        v7 = a0->mUnk_764;
        if (v6 >= v7) {
            a0->mUnk_768 = v7;
        }
        v8 = a0->mUnk_754;
        a0->mUnk_1dc.mUnk_08 = v8 + a0->mUnk_768 * (a0->mUnk_760 - v8) / a0->mUnk_764;
        if ((a0->mUnk_1e8 & 0x10000) == 0) {
            v9 = func_ov003_0210a634((CSkyActor *) a0, (Unk0207178c *) &a0->mUnk_1dc);
            if (v9 <= 0 || v9 > 0x6000) {
                a0->mUnk_1e8 = a0->mUnk_1e8 | 0x40000000;
            }
            v10 = a0->mUnk_230;
            v11 = (s32) (((s64) v10 * v9 + 0x800) >> 12);
            a0->mUnk_214 = v11;
            a0->mUnk_160 = v11;
            a0->mUnk_164 = v11;
        }
    }
    if (((CActor *) a0)->func_v13() == 0) {
        a0->mUnk_1d4 = 1;
    }
}

struct Unkov003_0211019cZ;

struct Unkov003_0211019cY {
    /* 000 */ struct Unkov003_0211019cZ *mUnk_00;
    /* 004 */ s32 pad_04[87];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[27];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ u8 mUnk_1dc[0x8];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[10];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[6];
    /* 230 */ s32 mUnk_230;
    /* 234 */ s32 pad_234[326];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 pad_76c[10];
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
};

struct Unkov003_0211019cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0211019cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched
void func_ov003_0211019c(Unkov003_0211019cY *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_0211019cX sp0;
    struct Unkov003_0211019cW sp8;

    v1 = a0->mUnk_768 + 1;
    a0->mUnk_768 = v1;
    v2 = a0->mUnk_764;
    if (v1 >= v2) {
        a0->mUnk_768 = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = a0->mUnk_760;
    v4 = a0->mUnk_754;
    if (v3 != v4 && (a0->mUnk_1e8 & 0x10000) == 0) {
        a0->mUnk_1e4 = v4 + a0->mUnk_768 * (v3 - v4) / a0->mUnk_764;
        v6 =
            (s32) (((s64) a0->mUnk_230 * func_ov003_0210a634((CSkyActor *) a0, (Unk0207178c *) a0->mUnk_1dc) + 0x800) >>
                   12);
        a0->mUnk_214 = v6;
        a0->mUnk_160 = v6;
        a0->mUnk_164 = v6;
    }
    v7 = (u16) ((a0->mUnk_768 << 0xf) / a0->mUnk_764) >> 4 << 1;
    v8 = -(s32) (((s64) ((s16 *) &FX_SinCosTable_)[v7 + 1] * a0->mUnk_794 + 0x800) >> 12);
    v9 = (s32) (((s64) ((s16 *) &FX_SinCosTable_)[v7] * a0->mUnk_798 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_75c - a0->mUnk_750, a0->mUnk_758 - a0->mUnk_74c) >> 4 << 1;
    func_02070dfc(&sp8, ((s16 *) &FX_SinCosTable_)[v10], ((s16 *) &FX_SinCosTable_)[v10 + 1]);
    sp0.mUnk_00 = a0->mUnk_74c +
                  ((s32) (((s64) sp8.mUnk_00 * v8 + 0x800) >> 12) + (s32) (((s64) sp8.mUnk_08 * v9 + 0x800) >> 12));
    sp0.mUnk_04 = a0->mUnk_750 +
                  ((s32) ((v8 * (s64) sp8.mUnk_04 + 0x800) >> 12) + (s32) ((v9 * (s64) sp8.mUnk_0c + 0x800) >> 12));
    ((CActor *) a0)->func_v10((Unk020031ac *) &sp0);
}

void func_ov003_02110380(Unkov003_0210a16c_4 *a0) {
    struct V2 {
        s32 x, y;
    };
    s32 v1;
    struct Unkov003_0211019cX *v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_790 == 0) {
        func_ov003_02110f5c((Unkov003_02110f5cY *) a0);
        v1 = data_020b6468.func_02023648(0xf3);
        v2 = (Unkov003_0211019cX *) (((CActor *) a0)->func_v11());
        V2 *vq = (V2 *) &v2->mUnk_00;
        V2 sp0 = *vq;
        sp0.y += 0x18000;
        data_020b6468.func_02025dfc(0xf3, v1, (void *) &sp0);
        data_020b6468.func_02025e2c(0xf3, v1, ((CActor *) a0)->func_v21() + 1);
    }
    v4 = a0->mUnk_790 + 1;
    a0->mUnk_790 = v4;
    if (v4 == 0xf) {
        data_020b617c.func_0202208c(0x1c4);
        return;
    }
    if (v4 == 0x1e) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x40000000;
        return;
    }
    if (v4 < 0x3c) {
        return;
    }
    a0->mUnk_790 = 0;
    a0->mUnk_1d4 = 1;
}

struct Unkov003_02110478Z {
    /* 00 */ struct Unkov003_02110478 mUnk_00;
};

// non-matching: size, frame
struct P478 {
    s32 x, y;
};
static inline s32 len478(struct P478 p) {
    return func_02003108(p.x, p.y);
}
static inline void set478(s32 *d, struct Unkov003_02110478 v) {
    d[0] = v.mUnk_00;
    d[1] = v.mUnk_04;
    d[2] = v.mUnk_08;
}
s32 func_ov003_02110478(Unkov003_0210a16c_4 *a0) {
    s32 v1;
    Unkov003_021007a8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_02110478Z sp10;

    v1 = a0->mUnk_1d8->mUnk_20 != 0;
    if (v1 != 0) {
        return v1;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x1000;
    v2 = (Unkov003_021007a8 *) (a0->mUnk_1d8);
    struct P478 d = {a0->mUnk_740.mUnk_00 - v2->mUnk_24, a0->mUnk_740.mUnk_08 - v2->mUnk_2c};
    v9 = len478(d);
    v10 = (s16) ((s16) FX_Atan2Idx(-d.x, -d.y) - a0->mUnk_1d8->mUnk_5c);
    if (v10 < 0) {
        v10 = -v10;
    }
    if ((v10 <= 0x4000 || v9 <= 0x258000) && v9 <= 0x5dc000) {
        return 0x5dc000;
    }
    func_ov003_021112d4((Unkov003_0210a16c *) a0);
    a0->mUnk_1e8 = a0->mUnk_1e8 | 1;
    set478((s32 *) &a0->mUnk_1dc, a0->mUnk_740);
    if ((*(u32 *) &a0->mUnk_1e8 & 0x800000) == 0) {
        a0->mUnk_1e8 &= ~0x40000000;
    } else {
        func_ov003_02111a40((Unkov003_0210a90c *) a0);
        a0->mUnk_1e8 |= 0x30000000;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x1000;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_1d4 = 1;
    return 1;
}

struct Unkov003_021105c4Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[344];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ s32 pad_770[328];
    /* c90 */ s32 mUnk_c90;
    /* c94 */ s32 mUnk_c94;
    /* c98 */ s32 mUnk_c98;
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov003_021105c4Y {
    /* 000 */ u8 pad_00[0x27a];
    /* 27a */ u16 mUnk_27a;
};

void func_ov003_021105c4(Unkov003_021105c4Z *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    v1 = a0->mUnk_76c * 0x1e;
    v2 = (*(Unkov003_021105c4Y **) &data_ov003_02123148)->mUnk_27a >> 4 << 1;
    a0->mUnk_758 = a0->mUnk_1dc - MUL_FIXED12_ROUNDED(v1, FX_SinCosTable_[v2]);
    a0->mUnk_75c = a0->mUnk_1e0 - 0x80000;
    a0->mUnk_760 = a0->mUnk_1e4 - MUL_FIXED12_ROUNDED(v1, FX_SinCosTable_[v2 + 1]);
    a0->mUnk_750 = a0->mUnk_1e0 - (SIN_OF_ANGLE(DEG_TO_ANGLE(90 << 12)) << 6);
    a0->mUnk_764 = 0x3c;
    a0->mUnk_768 = 0;
    a0->mUnk_1e8 &= ~0x30400000;
    a0->mUnk_1e8 &= ~0xc0000;
    func_ov003_02111b78((Unkov003_0210a16c *) a0, 0, 0x3c);
    a0->mUnk_c90 = -1;
    a0->mUnk_c94 = a0->mUnk_1dc;
    a0->mUnk_c98 = a0->mUnk_1e0;
    a0->mUnk_c9c = a0->mUnk_1e4;
    a0->mUnk_c98 = -0x40000;
    a0->mUnk_1d4 = 0xf;
}
