#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"

class ScriptRunner;

struct Unkov025_020d0a98_3 {
    /* 000 */ struct Unkov025_020d0cdcB_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov025_020d0e30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov025_020d0cdcB_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov025_020d0f00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov025_020d1404Z_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov025_020d1404Y;

struct Unkov025_020d1404X {
    /* 000 */ struct Unkov025_020d1404Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0xa6];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unk020108b8_11 {
    /* 0000 */ struct Unk02010b3cB_6 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ UnkStruct_020126e4 mUnk_20;
    /* 00b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 00f0 */ struct UnkS32x8 mUnk_f0;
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
    /* 01d8 */ Unk0204f2c4 mUnk_1d8;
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
    /* 184c */ struct Unk020c15a8_12 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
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
    /* 3b68 */ struct UnkS32x8 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unk020c15a8_12;

struct Unk02010b3cB_6;

extern u8 data_ov025_020d2a24[];
s32 func_0204f158(...);

CDoubleScreenObject::CDoubleScreenObject() : mUnk_5e0(0), mUnk_5e2(0), mUnk_81c(0), mUnk_82a(0) {}

void CDoubleScreenObject::func_ov025_020d17a8() {
    ((CActorIcon *) &mUnk_200)->func_0204f230((s32) &data_ov025_020d2b00->mUnk_f4, (CActor *) this, 0, 0, 0x20000);
}

void CDoubleScreenObject::func_v2(s32 a1) {
    CActorIcon *v1;
    s32 v2;
    s32 v3;

    if (mUnk_1d8 & 0x20000000) {
        ((ScriptRunner *) ((u8 *) this + 0x5e4))->ExecInstructions(0xfffff);
    }
    switch (mUnk_1d4) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 9:
            func_ov025_020d1ad0();
            break;
        case 7:
            func_ov025_020d18c8();
            break;
        case 8:
            func_ov025_020d1a34();
            break;
    }
    CActor::func_v2(a1);
    v1 = (CActorIcon *) ((u8 *) this + 0x200);
    v1->func_v0(a1);
    func_ov025_020d1d78();
    func_ov025_020d1e00();
    func_ov025_020d1e8c();
}

struct Unkov025_020d18c8Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[2];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 pad_200[246];
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
};

struct Unkov025_020d18c8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

static inline s32 Unk020d18c8_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Unk020d18c8_SetPosition(Unkov025_020d18c8Z *a0, s32 x, s32 y) {
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = x;
    a0->mUnk_c8 = y;
}

void CDoubleScreenObject::func_ov025_020d18c8() {
    Unkov025_020d18c8Z *a0 = (Unkov025_020d18c8Z *) this;
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct Unkov025_020d18c8Y sp0;

    v1 = a0->mUnk_1ec + 1;
    a0->mUnk_1ec = v1;
    v2 = a0->mUnk_1e0;
    if (v1 >= v2) {
        a0->mUnk_1ec = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_1ec << 0xf) / a0->mUnk_1e0) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = a0->mUnk_5d8;
    v6 = FX_SinCosTable_[v3];
    v7 = a0->mUnk_5dc;
    v8 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_1fc - a0->mUnk_1f4, a0->mUnk_1f8 - a0->mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = a0->mUnk_1f0;
    v15 = a0->mUnk_1f4;
    v14 += Unk020d18c8_Mul(sp0.mUnk_00, v8) + Unk020d18c8_Mul(sp0.mUnk_08, v9);
    v15 += Unk020d18c8_Mul(sp0.mUnk_04, v8) + Unk020d18c8_Mul(sp0.mUnk_0c, v9);
    Unk020d18c8_SetPosition(a0, v14, v15);
}

void CDoubleScreenObject::func_ov025_020d1a34() {
    Unk020031ac v1 = *func_v11();

    mUnk_5e0 += mUnk_5e2;
    v1.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_5d8, FX_SinCosTable_[(mUnk_5e0 >> 4) * 2]);
    v1.mUnk_04 += mUnk_1dc;
    mUnk_b0.func_ov025_020d1a34_inline(&v1);
}

// non-matching: size, frame
static inline s32 len_(const Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}
void CDoubleScreenObject::func_ov025_020d1ad0() {
    Unk020031ac v1 = *((CActor *) this)->func_v11();
    Unk020031ac d;
    d.mUnk_00 = mUnk_1e4 - v1.mUnk_00;
    d.mUnk_04 = mUnk_1e8 - v1.mUnk_04;
    if (len_(d) <= mUnk_1dc) {
        v1 = *(Unk020031ac *) &mUnk_1e4;
        mUnk_1d4 = 1;
    } else {
        s32 v8 = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        v1.mUnk_00 += (s32) (((s64) mUnk_1dc * ((s16 *) &FX_SinCosTable_)[v8 + 1] + 0x800) >> 12);
        v1.mUnk_04 += (s32) (((s64) mUnk_1dc * ((s16 *) &FX_SinCosTable_)[v8] + 0x800) >> 12);
    }
    ((CActor *) this)->func_v10(&v1);
}

class ScriptRunner;

void CDoubleScreenObject::func_v3() {
    ((CActorIcon *) &mUnk_200)->func_0204f71c();
    CActor::func_v3();
}

void CDoubleScreenObject::func_ov025_020d1bf4(Unk020031ac *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = ((CActor *) this)->func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_1f0 = ((CActor *) this)->func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_1f4 = ((CActor *) this)->func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_5d8 = -func_02003108(v2, v3) >> 1;
    mUnk_5dc = -a2;
    mUnk_1f8 = a1->mUnk_00;
    mUnk_1fc = a1->mUnk_04;
    mUnk_1e0 = a3;
    mUnk_1ec = 0;
    mUnk_1d4 = 7;
}

void CDoubleScreenObject::func_v12(struct Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    u16 v2;

    mUnk_1e4 = a1->mUnk_00;
    mUnk_1e8 = a1->mUnk_04;
    v1 = func_v11();
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_1dc = a2;
    mUnk_b0.func_02013a88(v2, a2);
    mUnk_1d4 = 9;
}

void CDoubleScreenObject::func_ov025_020d1d0c(s32 a1, s32 a2) {
    Unk020031ac *v1;

    mUnk_5e0 = 0;
    mUnk_5e2 = a1;
    mUnk_5d8 = a2;
    v1 = func_v11();
    mUnk_1f0 = v1->mUnk_00;
    mUnk_1f4 = v1->mUnk_04;
    mUnk_1d4 = 8;
}

void CDoubleScreenObject::func_ov025_020d1d50(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_1dc = a1;
        return;
    }
    mUnk_808 = 0;
    mUnk_80c = a2;
    mUnk_810 = mUnk_1dc;
    mUnk_814 = a1;
}

void CDoubleScreenObject::func_ov025_020d1d78() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_80c == 0) {
        return;
    }
    v1 = mUnk_808 + 1;
    mUnk_808 = v1;
    v2 = mUnk_80c;
    if (v1 >= v2) {
        v3 = mUnk_814;
        mUnk_80c = 0;
    } else {
        v4 = mUnk_810;
        v3 = v4 + v1 * (mUnk_814 - v4) / v2;
    }
    mUnk_1dc = v3;
}

void CDoubleScreenObject::func_ov025_020d1dd4(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_148.mUnk_18 = a1;
        mUnk_148.mUnk_1c = a1;
        return;
    }
    mUnk_818 = 0;
    mUnk_81c = a2;
    mUnk_820 = mUnk_148.mUnk_18;
    mUnk_824 = a1;
}

void CDoubleScreenObject::func_ov025_020d1e00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_81c == 0) {
        return;
    }
    v1 = mUnk_818 + 1;
    mUnk_818 = v1;
    v2 = mUnk_81c;
    if (v1 >= v2) {
        v3 = mUnk_824;
        mUnk_81c = 0;
    } else {
        v4 = mUnk_820;
        v3 = v4 + v1 * (mUnk_824 - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void CDoubleScreenObject::func_ov025_020d1e60(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_13c = a1;
        return;
    }
    mUnk_828 = 0;
    mUnk_82a = a2;
    mUnk_82c = mUnk_13c;
    mUnk_82e = a1;
}

void CDoubleScreenObject::func_ov025_020d1e8c() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_82a == 0) {
        return;
    }
    mUnk_828 = mUnk_828 + 1;
    v1 = mUnk_82a;
    v2 = mUnk_828;
    if (v2 >= v1) {
        v3 = mUnk_82e;
        mUnk_82a = 0;
    } else {
        v4 = mUnk_82c;
        v3 = v4 + v2 * (mUnk_82e - v4) / v1;
    }
    mUnk_13c = v3;
}

CDoubleScreenObject::~CDoubleScreenObject() {}

void CDoubleScreenActor::func_v2(s32 a1) {
    CActor::func_v2(a1);
}

void CDoubleScreenObject::func_ov025_020d1f4c(s32 a1) {
    s32 v1;

    v1 = mUnk_124;
    ((CActor *) this)->func_v5(a1, 0);
    func_02010968(v1);
    mUnk_b0.mUnk_00 = 6;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_1d4 = 1;
}

struct Unkov025_020d21f8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov025_020d24b4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov025_020d24b4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov025_020d24b4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};

typedef s32 (*FN)(...);
