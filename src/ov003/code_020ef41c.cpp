#include "ov003/code_020ef41c.h"
#include "ov003/code_020edb9c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020f4420.h"
#include "main/code_0201071c.h"
#include "ov003/code_020d25ac.h"
#include "main/code_0204f230.h"
#include "ov003/code_020f12e0.h"
#include "unk_virtuals.h"
#include "ov003/code_020f26f4.h"
#include "fx_mtx44.h"
#include "main/code_02022580.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020f6994.h"
#include "main/code_02025fc4.h"
#include "main/code_02022000.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020e12f8.h"

char data_ov003_0211bc74[] = "proc_AI";

typedef s32 (*FN)(...);

void CCapturePokemon::func_v28() {
    s32 *v1;

    if (mUnk_702 == 8) {
        func_v9(mUnk_6f8, mUnk_6fc);
    }
    mUnk_700 = 0;
    mUnk_6e4 = 0;
    v1 = &mUnk_6e4;
    *(u16 *) ((u8 *) v1 + 0x1e) = 0;
    *(u8 *) ((u8 *) v1 + 0x20) = 0;
    mUnk_148.mUnk_18 = 0x1000;
    mUnk_148.mUnk_1c = 0x1000;
    mUnk_13c = 0x1f;
    if (mUnk_2c38 != 0) {
        func_ov003_020f8114((Unkov003_020f8084 *) mUnk_2c38);
    }
    if (mUnk_2c3c.mUnk_04_0 != 0) {
        mUnk_2c3c.func_v7();
    }
    if (func_ov003_020d1634() != 0) {
        if (mUnk_369f != 0) {
            ((UnkStruct_02065970 *) &mUnk_298[0])->func_02065970();
            mUnk_298[0].func_02065a80_inline2((s32) this);
            func_020667e0(&mUnk_298[0], (Unk02021700B *) mUnk_294, (void *) data_ov003_0211bc74);
        }
    }
    mUnk_212 &= ~4;
    mUnk_1e0 = 1;
    mUnk_1e4 = 0;
    mUnk_216 = 0;
    mUnk_21d = 0;
    mUnk_21c = 0;
    mUnk_220 = 0;
    func_ov003_020f4cc0((Unk020108b8 *) this);
}

struct Unk0204f508_59 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_9 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_59 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_59 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
};

struct Unk020108b8_9 {
    /* 0000 */ struct Unk02010b3cB_5 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884 mUnk_20;
    /* 00b0 */ Unk020139d8 mUnk_b0;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_59 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ class CCapturePichuSupportBigIcon mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unk02010b3cB_5;

void func_ov003_020ef53c(Unk020108b8_9 *a0) {
    Unkov003_020f8084 *v1;
    struct Unkov003_020d1634 *v2;
    s32 v3;
    s32 t0;
    s32 t1;
    s32 t2;

    v1 = a0->mUnk_2c38;
    if (v1) {
        func_ov003_020f8114(v1);
    }
    v2 = (Unkov003_020d1634 *) func_ov003_020d1634();
    if (v2) {
        v3 = a0->mUnk_369f;
        if (v3 != 0) {
            ((UnkStruct_02065970 *) a0->mUnk_1d8.mUnk_04.mUnk_bc)->func_02065970();
            *--a0->mUnk_1d8.mUnk_04.mUnk_c0 = a0;
            func_020667e0((void *) a0->mUnk_1d8.mUnk_04.mUnk_bc, (Unk02021700B *) a0->mUnk_1d8.mUnk_04.mUnk_b8,
                          (void *) &data_ov003_0211bc74);
        }
    }
    a0->mUnk_1d8.mUnk_04.mUnk_36 &= ~2;
    a0->mUnk_1d8.mUnk_04.mUnk_36 &= ~4;
    a0->mUnk_1d8.mUnk_04.mUnk_41 = 0;
    a0->mUnk_1d8.mUnk_04.mUnk_40 = 0;
    a0->mUnk_1d8.mUnk_04.mUnk_44 = 0;
    ((CActor *) a0)->func_v5(1, 0);
    func_02010968(a0, 0x6000);
    func_02010a04((CSkyCapturePokemon *) a0, 1, 0);
    a0->mUnk_b0.mUnk_00 = 6;
    a0->mUnk_b0.mUnk_38 = a0->mUnk_b0.mUnk_3c = 0;
    func_ov003_020f4cc0((Unk020108b8 *) a0);
}

void CCapturePokemon::func_v2(s32 a1) {
    if (func_ov003_020f06f8() == 0) {
        return;
    }
    ((CSkyCapturePokemon *) this)->func_ov003_020ef63c(a1);
}

struct Unkov003_020efebcC_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unkov003_020ef63c_2 {
    /* 0000 */ struct Unkov003_020efebc *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x8];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x84];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ u8 pad_b4[0x34];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x4];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ u8 pad_f8[0x2c];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x16];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x20];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ u8 pad_168[0x1];
    /* 0169 */ u8 mUnk_169;
    /* 016a */ u8 pad_16a[0x76];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x2f];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u8 pad_216[0x2];
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u8 pad_21e[0x6];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x1c];
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u8 pad_242[0x2];
    /* 0244 */ struct Unkov003_020f7744 *mUnk_244;
    /* 0248 */ struct Unkov003_020ef63cB *mUnk_248;
    /* 024c */ struct Unkov003_020efebcB *mUnk_24c;
    /* 0250 */ struct Unkov003_020efebcC_2 mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ struct Unkov003_020f6bdc *mUnk_6e8;
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ s32 mUnk_6f4;
    /* 06f8 */ s32 mUnk_6f8;
    /* 06fc */ s32 mUnk_6fc;
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x18];
    /* 071c */ struct Unkov003_020ef63cD **mUnk_71c;
    /* 0720 */ u8 pad_720[0x2518];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x1d4];
    /* 2e10 */ struct Unkov003_020efc34C *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x1d0];
    /* 2fe4 */ struct Unkov003_020f8770 mUnk_2fe4;
    /* 351a */ u8 pad_351a[0x2];
    /* 351c */ Unkov003_020efc34B mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x956];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020ef63cB {
    /* 00 */ u8 pad_00[0x45];
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
};

struct Unkov003_020ef63cD {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_ov003_020ef63c(Unkov003_020ef63c_2 *a0, u32 a1) {
    struct Unkov003_020ef63cB *v1;
    u32 v2;
    struct Unkov003_020ef63cD **v4;

    if (a0->mUnk_21a == 1) {
        func_ov003_020efc34(a0, a1);
    } else {
        if ((a0->mUnk_213 & 1) != 0) {
            ((CSkyCapturePokemon *) a0)->func_ov003_020efd88();
        } else if (a0->mUnk_21d == 0) {
            ((CCaptureActor *) a0)->CCaptureActor::func_v2(a1);
            v1 = a0->mUnk_248;
            func_ov003_020f8dd4((Unkov003_020f8dd4 *) a0, v1->mUnk_45 << 0xc, v1->mUnk_46 << 0xc);
            if ((a0->mUnk_213 & 4) == 0) {
                ((CSkyCapturePokemon *) a0)->func_ov003_020efd88();
            }
            if (a0->mUnk_71c && data_ov003_0211e224.mUnk_00->mUnk_10 != 8) {
                v2 = a0->mUnk_6e4;
                if (v2 <= a1) {
                    a0->mUnk_6e4 = 0;
                } else {
                    a0->mUnk_6e4 = v2 - a1;
                }
                ((CCapturePokemon *) a0)->func_ov003_020efebc(a1);
                v4 = a0->mUnk_71c;
                (*v4)->mUnk_04(v4, a1, a0);
            }
        }
        if (func_ov003_020d1634()) {
            ((CSkyCapturePokemon *) a0)->func_ov003_020efe80(a1);
        }
        ((CSkyCapturePokemon *) a0)->func_ov003_020f0650(a1);
    }
    func_ov003_020ef740((s32) a0, (s32) a1);
}

static inline struct Unk020031ac func_ov003_020ef740_xy(Unkov003_020e16d0V v) {
    return v;
}
static inline void func_ov003_020ef740_put(CActor *a, struct Unk020031ac p) {
    a->func_v9(p.mUnk_00, p.mUnk_04);
}
static inline Unkov003_020e16d0V func_ov003_020ef740_pos(CCapturePokemon *a) {
    return *(Unkov003_020e16d0V *) &a->mUnk_1d4;
}

// non-matching: frame, order
void func_ov003_020ef740(s32 a0, s32 a1) {
    CCapturePokemon *obj = (CCapturePokemon *) a0;

    ((CCapturePokemon *) a0)->func_ov003_020efbd8();
    ((CCapturePokemon *) a0)->func_ov003_020ef970(a1);
    ((CCapturePokemon *) a0)->func_ov003_020efaf4(a1);
    obj->func_ov003_020ef91c(a1);
    func_ov003_020f724c((Unkov003_020f724c *) a0, a1);
    if (obj->mUnk_2c3c.mUnk_04_0 != 0) {
        obj->mUnk_2c3c.func_v10(obj->func_v11());
        obj->mUnk_2c3c.func_v2(a1);
    }
    Unkov003_020e16d0V w = func_ov003_020ef740_pos(obj);
    func_ov003_020ef740_put((CActor *) &obj->mUnk_3e20, func_ov003_020ef740_xy(w));
    s16 *v8 = (s16 *) func_020126e4((Unk02012214 *) &obj->mUnk_20, 0);
    if (v8 != 0) {
        fx32 scale = obj->mUnk_228;
        fx32 x = v8[0] << 4;
        fx32 z = v8[2] << 4;
        fx32 y = v8[1] << 4;
        x = FX_Mul(x, scale);
        y = FX_Mul(y, scale);
        z = FX_Mul(z, scale);
        ((CActorIcon *) &obj->mUnk_36a0)->func_0204f2c4(x, 0, y - z);
    }
    obj->mUnk_36a0.func_v0(a1);
    obj->mUnk_3a78.func_v2(a1);
    func_ov003_020f4698((Unkov003_020f4698 *) &obj->mUnk_720, a1);
    obj->mUnk_3c4c.func_v2(a1);
    obj->mUnk_3e20.func_v2(a1);
    func_ov003_020f8668((Unkov003_020f8668 *) &obj->mUnk_2fe4, a1);
}

void CCapturePokemon::func_ov003_020ef91c(s32 a1) {
    if (mUnk_23c == 0) {
        return;
    }
    mUnk_f0.mUnk_04 = mUnk_238 + (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08);
    mUnk_23c = mUnk_23c - 1;
    if (mUnk_23c != 0) {
        return;
    }
    mUnk_f0.mUnk_04 = mUnk_234;
    mUnk_238 = 0;
}

struct Unkov003_020ef970Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 func_ov003_020ef970_inline(CCapturePokemon *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CCapturePokemon::func_ov003_020ef970(s32 a1) {
    CCapturePokemon *a0 = this;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    CActor *v10;
    CActor *v11;
    struct Unkov003_020ef970Y sp8;
    struct Unkov003_020ef970Y sp0;

    if ((a0->mUnk_212 & 1) != 0) {
        a0->mUnk_2e10.func_v6();
        if (a0->mUnk_2e10.mUnk_04_0 != 0 &&
            a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov003_020ef970_inline(a0) < 0x60000 &&
            func_ov003_020f72f4((CCapturePokemon *) this) == 0) {
            v2 = a0->func_v11();
            v3 = v2->mUnk_00;
            v4 = v2->mUnk_04;
            sp8.mUnk_00 = v3;
            sp8.mUnk_04 = v4;
            sp8.mUnk_00 = v3 + a0->mUnk_20.mUnk_24.mUnk_00;
            v5 = &a0->mUnk_2e10;
            sp8.mUnk_04 = v4 + a0->mUnk_20.mUnk_24.mUnk_04;
            v5->func_v10((Unk020031ac *) &sp8);
            v6 = 0x60000 - (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov003_020ef970_inline(a0));
            v7 = a0->mUnk_24c->mUnk_4e * 0x1000 >> 6;
            v8 = (s32) ((((s64) v6 * 0x1000) / 0x60000));
            v9 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
            a0->mUnk_2e10.mUnk_148.mUnk_18 = v9;
            v10 = &a0->mUnk_2e10;
            a0->mUnk_2e10.mUnk_148.mUnk_1c = v9;
            v10->func_v2(a1);
            return;
        }
        sp0.mUnk_00 = -0x80000;
        sp0.mUnk_04 = -0x80000;
        v11 = &a0->mUnk_2e10;
        v11->func_v10((Unk020031ac *) &sp0);
        return;
    }
    a0->mUnk_2e10.func_v7();
}

void CCapturePokemon::func_ov003_020efaf4(s32 a1) {
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = mUnk_211;
    if (v1 == 0) {
        return;
    }
    if (v1 == 0x3c) {
        if (mUnk_1e8 == 1) {
            mUnk_3ff4->func_0202208c(0x169);
        } else {
            mUnk_3ff4->func_0202208c(0x16a);
        }
    }
    mUnk_211--;
    v5 = (mUnk_211 << 0xc) / 0x3c;
    if (mUnk_1e8 == 1) {
        s32 c = 0x1000 - v5;
        s32 a = v5 << 6 >> 0xc;
        c *= 3;
        if (a > 0x1f) {
            a = 0x1f;
        }
        mUnk_3e20.mUnk_148.mUnk_18 = c;
        mUnk_3e20.mUnk_148.mUnk_1c = c;
        mUnk_3e20.mUnk_13c = a;
    } else {
        s32 a = (0x1000 - v5) << 6 >> 0xc;
        s32 c = v5;
        c *= 3;
        if (a > 0x1f) {
            a = 0x1f;
        }
        mUnk_3e20.mUnk_148.mUnk_1c = mUnk_3e20.mUnk_148.mUnk_18 = c;
        mUnk_3e20.mUnk_13c = a;
    }
}

void CCapturePokemon::func_ov003_020efbd8() {
    s32 v1;
    s32 v2;
    u32 v3;
    CActor *v4;
    s32 v5;

    v1 = mUnk_369e;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    mUnk_369e = v2;
    v3 = v2 & 0xff;
    if (v3 == 0) {
        v4 = &mUnk_3a78;
        v4->func_v7();
        return;
    }
    if (v3 >= 4) {
        return;
    }
    v5 = (v3 << 5) - v3;
    mUnk_3a78.mUnk_13c = v5 / 4;
}

struct Unkov003_020efc34C;

void func_ov003_020efc34(Unkov003_020ef63c_2 *p0, s32 a1) {
    CCapturePokemon *a0 = (CCapturePokemon *) p0;
    s32 v6;
    s32 v2;
    CActor *v3;
    s32 v4;
    CCaptureParticle *v5;
    s32 v1;
    CCaptureParticle *v7;

    v1 = a0->mUnk_2fe4.mUnk_534;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_2fe4.mUnk_530 == 0;
            if (v2 == 0) {
                return;
            }
            data_020b6468.func_020266dc(0xa4, -1);
            func_ov003_020f88b0((Unkov003_020f8770 *) &a0->mUnk_2fe4);
            ((CCapturePokemon *) a0)->func_ov003_020f1c34();
            v3 = &a0->mUnk_2e10;
            a0->mUnk_f0.mUnk_04 = 0x190000;
            v3->func_v7();
            a0->mUnk_218 = 0x14;
            func_ov003_020f4cc0((Unk020108b8 *) a0);
            break;
        case 2:
            v4 = a0->mUnk_218;
            if (v4 != 0) {
                a0->mUnk_218 = v4 - 1;
                if (a0->mUnk_218 == 0x13) {
                    a0->mUnk_3ff4->func_020220ac(0x142, 0);
                    a0->mUnk_3ff4->func_0202208c(0x14d);
                }
                if (a0->mUnk_218 == 0) {
                    a0->mUnk_21a = 2;
                }
            }
            if (a0->mUnk_369c == 0) {
                return;
            }
            v5 = a0->mUnk_351c;
            v6 = 0;
            do {
                v7 = v5;
                ((UnkVirtuals *) v7)->func_v4(a1);
                v6++;
                v5++;
            } while (v6 < 8);
            a0->mUnk_369c = a0->mUnk_369c - 1;
            break;
    }
}

void CSkyCapturePokemon::func_ov003_020efd88() {
    struct Unkov003_020d2284 *v2;
    u32 v4;
    s32 v6;

    if (func_ov003_020d1634() == 0 || mUnk_1e8 == 1) {
        return;
    }
    v2 = data_ov003_0211e224.mUnk_00;
    if ((v2->mUnk_2d & 1) != 0 && v2->mUnk_c2 == 0) {
        return;
    }
    v4 = mUnk_1e4;
    if (v4 >= (u32) mUnk_248->mUnk_38) {
        mUnk_216++;
        if ((u32) mUnk_216 < (u32) mUnk_248->mUnk_3a) {
            return;
        }
        mUnk_216 = 0;
        v6 = mUnk_1ea + mUnk_248->mUnk_36;
        if (v6 > 0xffff) {
            v6 = 0xffff;
        }
        mUnk_1ea = v6;
        if ((u32) mUnk_1ea > (u32)::func_ov003_020f1e60((Unkov003_020f0b38 *) this)) {
            mUnk_1ea = (u32)::func_ov003_020f1e60((Unkov003_020f0b38 *) this);
        }
        func_ov003_020f483c((Unkov003_020f4504 *) &mUnk_720, mUnk_1ea);
        return;
    }
    mUnk_1e4 = v4 + 1;
}

void CSkyCapturePokemon::func_ov003_020efe80(s32 a1) {
    s32 v1;

    v1 = mUnk_214;
    if (v1 == 0) {
        return;
    }
    mUnk_214 = v1 - 1;
    if (mUnk_214 != 0) {
        return;
    }
    mUnk_213 = mUnk_213 & ~0x7f;
    mUnk_14 = 0x1000;
}
