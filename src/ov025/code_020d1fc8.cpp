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
    /* 3b68 */ struct Unk02013d90 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unk020c15a8_12;

struct Unk02010b3cB_6;

extern u8 data_ov025_020d2a24[];
s32 func_0204f158(...);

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

const u8 data_ov025_020d2634[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};
const u8 data_ov025_020d264c[24] = {0x80, 0, 0x80, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 2, 0, 2, 2, 0, 0, 4, 0, 4, 3, 0};

class ScriptRunner;

Unkov025_020d1fc8::Unkov025_020d1fc8() {
    func_ov025_020d1ff0(this);
}

Unkov025_020d1fc8::~Unkov025_020d1fc8() {
    func_ov025_020d2028(this);
}

void func_ov025_020d1ff0(struct Unkov025_020d1fc8 *a0) {
    MI_CpuFill8(a0, 0, 0xb0);
    a0->mUnk_b0 = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov025_020d2028(struct Unkov025_020d1fc8 *a0) {
    MI_StopDma(2);
    func_ov025_020d205c(a0);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov025_020d205c(struct Unkov025_020d1fc8 *a0) {}

void func_ov025_020d2060(struct Unkov025_020d1fc8 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    struct Unkov025_020d2454 *v1 = &a0->mUnk_00[1];
    v2 = 1;
    for (; v2 < 4; v2++) {
        if (v1->mUnk_28 == 1) {
            if (v1->mUnk_24 != 0) {
                v3 = v1->mUnk_20 + 1;
                v1->mUnk_20 = v3;
                v4 = v1->mUnk_24;
                if (v3 >= v4) {
                    v1->mUnk_24 = 0;
                    v1->mUnk_08 = v1->mUnk_18;
                    v1->mUnk_0c = v1->mUnk_1c;
                } else {
                    v1->mUnk_08 = v1->mUnk_10 * (v4 - v3) + v1->mUnk_18 * v3;
                    v6 = v1->mUnk_24;
                    v7 = v1->mUnk_08 < 0 ? -(-v1->mUnk_08 / v6) : v1->mUnk_08 / v6;
                    v1->mUnk_08 = v7;
                    v8 = v1->mUnk_20;
                    v1->mUnk_0c = (v1->mUnk_24 - v8) * v1->mUnk_14 + v1->mUnk_1c * v8;
                    if (v1->mUnk_0c < 0) {
                        v1->mUnk_0c = -(-v1->mUnk_0c / v1->mUnk_24);
                    } else {
                        v1->mUnk_0c = v1->mUnk_0c / v1->mUnk_24;
                    }
                }
            }
            v1->mUnk_00 = v1->mUnk_00 + v1->mUnk_08;
            v1->mUnk_04 = v1->mUnk_04 + v1->mUnk_0c;
        }
        v1++;
    }
}

void func_ov025_020d2168(struct Unkov025_020d1fc8 *a0) {
    s32 v1;

    v1 = 0;
    if (data_ov025_020d2b10.mUnk_3dc != 0) {
        v1 += 0xc0;
    }
    reg_G2_BG1OFS =
        (0x1ff & (a0->mUnk_00[1].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[1].mUnk_04 >> 0xc) << 0x10));
    reg_G2_BG2OFS =
        (0x1ff & (a0->mUnk_00[2].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[2].mUnk_04 >> 0xc) << 0x10));
    reg_G2_BG3OFS =
        (0x1ff & (a0->mUnk_00[3].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[3].mUnk_04 >> 0xc) << 0x10));
}

struct Unkov025_020d21f8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void func_ov025_020d21f8(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov025_020d21f8Z *v2;
    s32 v3;
    s32 t5;

    struct Unk0200a910 b0;
    v1 = a2;
    b0.func_0200a8b8(&b0.mUnk_04, v1, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, v1 + 1, 0);
    b0.func_0200a8b8(&b0.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = (struct Unkov025_020d21f8Z *) b0.mUnk_20.mUnk_18;
    v1 = !v2->mUnk_04 ? 0 : 1;
    v3 = func_ov025_020d24b4((s32) a0, (struct Unkov025_020d24b4Y *) data_ov025_020d2634, (s32) v2->mUnk_00,
                             (s32) v2->mUnk_02);
    switch (a1) {
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_b0 << 2) | 0x2000;
            break;
        case 2:
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_b0 << 2);
            break;
        case 3:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_b0 << 2);
            break;
        case 0x13:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) |
                            (func_ov025_020d24b4((s32) a0, (struct Unkov025_020d24b4Y *) data_ov025_020d264c,
                                                 (s32) v2->mUnk_00, (s32) v2->mUnk_02)
                             << 0xe) |
                            0x600 | (a0->mUnk_b0 << 2);
            break;
    }
    a0->mUnk_b0 = a0->mUnk_b0 + (func_0200d2f8(&b0.mUnk_04) + 0x3fff >> 0xe);
    a1 &= 3;
    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    if (v1 == 1 && func_02074494() != 0) {
        func_0200aab8((struct Unk0200aa80 *) &b0, 0, 0);
    } else {
        b0.func_0200aa00(0, 0, 0);
    }
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    t5 = GX_GetVisiblePlane() | (1 << a1);
    GX_SetVisiblePlane(t5);
}

void func_ov025_020d2454(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov025_020d2454 *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_08 = a2;
    v1->mUnk_0c = a3;
    v1->mUnk_28 = 1;
}

void func_ov025_020d2470(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov025_020d2454 *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_20 = 0;
    v1->mUnk_24 = a4;
    if (a4 == 0) {
        v1->mUnk_08 = a2;
        v1->mUnk_0c = a3;
        return;
    }
    v1->mUnk_10 = v1->mUnk_08;
    v1->mUnk_14 = v1->mUnk_0c;
    v1->mUnk_18 = a2;
    v1->mUnk_1c = a3;
}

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

s32 func_ov025_020d24b4(s32 a0, struct Unkov025_020d24b4Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct v1 {
        u16 m[3];
    };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((v1 *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((v1 *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}

Unkov025_020d25f8::Unkov025_020d25f8() {}

Unkov025_020d25f8::~Unkov025_020d25f8() {
    func_ov025_020d2570(this);
}

typedef s32 (*FN)(...);

void func_ov025_020d253c(s32 a0, s32 a1) {
    CBinaryFileLoadManage *v1;

    v1 = *(CBinaryFileLoadManage **) &data_020aa2d4;
    v1->func_v0((void *) a0, a1, 0, 0);
}

void func_ov025_020d2570(struct Unkov025_020d25f8 *a0) {
    ((CBinaryFile *) a0)->func_02002150();
}

void func_ov025_020d257c(struct Unkov025_020d25f8 *a0) {
    func_02065940(&a0->mUnk_30, a0->mUnk_54, 0x80);
    ((ScriptRunner *) &a0->mUnk_30)->RunNamedFunction(func_02021700((CScriptData *) a0), "init", 0);
    func_ov025_020d25c8(a0, (s8 *) "main");
}

void func_ov025_020d25c8(struct Unkov025_020d25f8 *a0, s8 *a1) {
    ((ScriptRunner *) &a0->mUnk_30)->Reset();
    ((ScriptRunner *) &a0->mUnk_30)->StartNamedFunction(func_02021700((CScriptData *) a0), a1);
}

s32 func_ov025_020d25f8(struct Unkov025_020d25f8 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((ScriptRunner *) &a0->mUnk_30)->ExecInstructions(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}
