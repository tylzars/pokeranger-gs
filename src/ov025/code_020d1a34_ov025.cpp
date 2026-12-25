#include "ov025/code_020d1a34_ov025.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d0d88.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "code_02074484.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "main/code_02065000.h"

const u8 data_ov025_020d2634[4] = {0, 1, 0, 1};
const u8 data_ov025_020d264c[24] = {0x80, 0, 0x80, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 2, 0, 2, 2, 0, 0, 4, 0, 4, 3, 0};
u8 data_ov025_020d2adc[8] = "init";
s8 data_ov025_020d2ae4[28] = {0x6d, 0x61, 0x69, 0x6e, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void UnkStruct_ov025_020d15fc::func_ov025_020d1a34() {
    Unk020031ac v1 = *func_v11();

    mUnk_5e0 += mUnk_5e2;
    v1.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_5d8, data_0209cb44[(mUnk_5e0 >> 4) * 2]);
    v1.mUnk_04 += mUnk_1dc;
    mUnk_b0.func_ov025_020d1a34_inline(&v1);
}

struct Unkov025_020d1ad0Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov025_020d1ad0Y {
    /* 000 */ struct Unkov025_020d1ad0Z *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 pad_1e0[1];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov025_020d1ad0X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov025_020d1ad0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 4 bytes smaller (0x104 vs 0x108); 25 words differ (first +0x0)
void func_ov025_020d1ad0(struct Unkov025_020d1ad0Y *a0) {
    struct Unkov025_020d1ad0X *v1;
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
    s32 v12;
    struct Unkov025_020d1ad0W sp10;

    v1 = (Unkov025_020d1ad0X *) (((UnkVirtuals *) a0)->func_v11());
    v2 = v1->mUnk_00;
    v3 = v1->mUnk_04;
    sp10.mUnk_00 = v2;
    sp10.mUnk_04 = v3;
    v4 = a0->mUnk_1e4 - v2;
    v5 = a0->mUnk_1e8 - v3;
    v6 = v4;
    v7 = v5;
    if (((s32(*)(...)) func_02003108)(v4, v5, v3, v2, v4, v5) <= a0->mUnk_1dc) {
        sp10.mUnk_00 = a0->mUnk_1e4;
        sp10.mUnk_04 = a0->mUnk_1e8;
        a0->mUnk_1d4 = 1;
    } else {
        v8 = ((s32(*)(...)) FX_Atan2Idx)(v7, v6) >> 4 << 1;
        v9 = a0->mUnk_1dc;
        v10 = ((s16 *) &data_0209cb44)[v8 + 1];
        sp10.mUnk_00 = sp10.mUnk_00 + (s32) (((s64) v9 * v10 + 0x800) >> 12);
        v11 = a0->mUnk_1dc;
        v12 = ((s16 *) &data_0209cb44)[v8];
        sp10.mUnk_04 = sp10.mUnk_04 + (s32) (((s64) v11 * v12 + 0x800) >> 12);
    }
    ((UnkVirtuals *) a0)->func_v10(&sp10);
}

class UnkStruct_02065970;

void UnkStruct_ov025_020d15fc::func_v3() {
    func_0204f71c((struct Unk0204f71c *) &mUnk_200);
    func_0201071c((struct Unk0201071c *) this);
}

struct Unkov025_020d1bf4 {
    /* 000 */ struct Unkov025_020d1bf4C *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x8];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x8];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ u8 pad_200[0x3d8];
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
};

struct Unkov025_020d1bf4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov025_020d1bf4C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov025_020d1bf4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov025_020d1bf4(struct Unkov025_020d1bf4 *a0, struct Unkov025_020d1bf4B *a1, s32 a2, s32 a3) {
    struct Unkov025_020d1bf4Z *v1;
    s32 v2;
    s32 v3;

    v1 = (Unkov025_020d1bf4Z *) (((UnkVirtuals *) a0)->func_v11());
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    a0->mUnk_1f0 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 >> 1);
    a0->mUnk_1f4 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v3 >> 1);
    a0->mUnk_5d8 = -func_02003108(v2, v3) >> 1;
    a0->mUnk_5dc = -a2;
    a0->mUnk_1f8 = a1->mUnk_00;
    a0->mUnk_1fc = a1->mUnk_04;
    a0->mUnk_1e0 = a3;
    a0->mUnk_1ec = 0;
    a0->mUnk_1d4 = 7;
}

struct Unkov025_020d1cac {
    /* 000 */ struct Unkov025_020d1cacC *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x124];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov025_020d1cacB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov025_020d1cacC {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov025_020d1cacZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov025_020d1cac(struct Unkov025_020d1cac *a0, struct Unkov025_020d1cacB *a1, s32 a2) {
    struct Unkov025_020d1cacZ *v1;
    s32 v2;

    a0->mUnk_1e4 = a1->mUnk_00;
    a0->mUnk_1e8 = a1->mUnk_04;
    v1 = (Unkov025_020d1cacZ *) (((UnkVirtuals *) a0)->func_v11());
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    a0->mUnk_1dc = a2;
    func_02013a88(a0->mUnk_b0, v2, a2);
    a0->mUnk_1d4 = 9;
}

struct Unkov025_020d1d0cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov025_020d1d0c(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2) {
    struct Unkov025_020d1d0cZ *v1;

    a0->mUnk_5e0 = 0;
    a0->mUnk_5e2 = a1;
    a0->mUnk_5d8 = a2;
    v1 = (Unkov025_020d1d0cZ *) (((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_1f0 = v1->mUnk_00;
    a0->mUnk_1f4 = v1->mUnk_04;
    a0->mUnk_1d4 = 8;
}

void func_ov025_020d1d50(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_1dc = a1;
        return;
    }
    a0->mUnk_808 = 0;
    a0->mUnk_80c = a2;
    a0->mUnk_810 = a0->mUnk_1dc;
    a0->mUnk_814 = a1;
}

void UnkStruct_ov025_020d15fc::func_ov025_020d1d78() {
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

void func_ov025_020d1dd4(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_148.mUnk_18 = a1;
        a0->mUnk_148.mUnk_1c = a1;
        return;
    }
    a0->mUnk_818 = 0;
    a0->mUnk_81c = a2;
    a0->mUnk_820 = a0->mUnk_148.mUnk_18;
    a0->mUnk_824 = a1;
}

void UnkStruct_ov025_020d15fc::func_ov025_020d1e00() {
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

void func_ov025_020d1e60(UnkStruct_ov025_020d15fc *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_828 = 0;
    a0->mUnk_82a = a2;
    a0->mUnk_82c = a0->mUnk_13c;
    a0->mUnk_82e = a1;
}

void UnkStruct_ov025_020d15fc::func_ov025_020d1e8c() {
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

s32 func_ov025_020d1ef8(s32 a0) {
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x200);
    func_02010448((void **) a0);
    return a0;
}

s32 func_ov025_020d1f18(s32 a0) {
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x200);
    func_02010448((void **) a0);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov025_020d2a84::func_v2(s32 a1) {
    func_0201046c(a1);
}

struct Unkov025_020d1f4c {
    /* 000 */ struct Unkov025_020d1f4cB *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x34];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x34];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xae];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov025_020d1f4cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov025_020d1f4c(struct Unkov025_020d1f4c *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_124;
    ((UnkVirtuals *) a0)->func_v5(a1, 0);
    func_02010968(a0, v1);
    a0->mUnk_b0 = 6;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    a0->mUnk_1d4 = 1;
}

UnkStruct_ov025_020d2a84::~UnkStruct_ov025_020d2a84() {}

struct Unkov025_020d1fc8 *func_ov025_020d1fc8(struct Unkov025_020d1fc8 *a0) {
    func_ov025_020d1ff0(a0);
    return a0;
}

struct Unkov025_020d1fc8 *func_ov025_020d1fdc(struct Unkov025_020d1fc8 *a0) {
    func_ov025_020d2028(a0);
    return a0;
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

struct Unkov025_020d2060B_2 {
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
};

struct Unkov025_020d2060_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unkov025_020d2060B_2 mUnk_2c;
};

// non-matching: order: 13 words differ (first +0x94)
void func_ov025_020d2060(struct Unkov025_020d2060_2 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    struct Unkov025_020d2060B_2 *v1 = &a0->mUnk_2c;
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
                    v9 = v1->mUnk_14 * (v1->mUnk_24 - v8) + v1->mUnk_1c * v8;
                    v1->mUnk_0c = v9;
                    v10 = v1->mUnk_24;
                    v1->mUnk_0c = v9 < 0 ? -(-v9 / v10) : v9 / v10;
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

struct Unkov025_020d21f8Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unkov025_020d21f8Z *mUnk_18;
};

extern const u8 data_ov025_020d2634[];
extern const u8 data_ov025_020d264c[];
s32 func_ov025_020d24b4(...);

void func_ov025_020d21f8(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov025_020d21f8Z *v2;
    s32 v3;
    s32 v4;
    u8 sp3c[28];
    struct Unkov025_020d21f8Y sp20;
    u8 sp4[28];
    s32 sp0;
    s32 t5;

    v1 = a2;
    ((s32 (*)(...)) func_0200a82c)(&sp0);
    ((s32 (*)(...)) func_0200a8b8)(&sp0, sp4, v1, 0);
    ((s32 (*)(...)) func_0200a8b8)(&sp0, sp3c, v1 + 1, 0);
    ((s32 (*)(...)) func_0200a8b8)(&sp0, &sp20, v1 + 2, 0);
    ((s32 (*)(...)) DC_StoreAll)();
    v2 = sp20.mUnk_18;
    v1 = v2->mUnk_04 != 0;
    v3 = func_ov025_020d24b4(a0, data_ov025_020d2634, v2->mUnk_00, v2->mUnk_02);
    switch (a1) {
    case 1:
        *(vu16 *)0x400000a = (*(vu16 *)0x400000a & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_b0 << 2) | 0x2000;
        break;
    case 2:
        *(vu16 *)0x400000c = (*(vu16 *)0x400000c & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_b0 << 2);
        break;
    case 3:
        *(vu16 *)0x400000e = (*(vu16 *)0x400000e & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_b0 << 2);
        break;
    case 0x13:
        *(vu16 *)0x400000e = (*(vu16 *)0x400000e & 0x43) | (func_ov025_020d24b4(a0, data_ov025_020d264c, v2->mUnk_00, v2->mUnk_02) << 0xe) | 0x600 | (a0->mUnk_b0 << 2);
        break;
    }
    a0->mUnk_b0 = a0->mUnk_b0 + (((s32 (*)(...)) func_0200d2f8)(sp4) + 0x3fff >> 0xe);
    v4 = a1 & 3;
    sp0 = v4 | (a3 << 2);
    ((s32 (*)(...)) func_0200a910)(&sp0, 0, 0, 0);
    ((s32 (*)(...)) func_0200a988)(&sp0, 0, 0, 0);
    if (v1 == 1 && ((s32 (*)(...)) func_02074494)() != 0) {
        ((s32 (*)(...)) func_0200aab8)(&sp0, 0, 0);
    } else {
        ((s32 (*)(...)) func_0200aa00)(&sp0, 0, 0, 0);
    }
    ((s32 (*)(...)) func_0200a8e0)(&sp0);
    ((s32 (*)(...)) func_0200a8f0)(&sp0);
    ((s32 (*)(...)) func_0200a900)(&sp0);
    t5 = (u32)(*(volatile s32 *)0x4000000 & 0x1f00) >> 8 | (1 << v4);
    *(volatile s32 *)0x4000000 = (*(volatile s32 *)0x4000000 & ~0x1f00) | t5 << 8;
    ((s32 (*)(...)) func_0200a854)(&sp0);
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

    struct R6Row { u16 m[3]; };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((R6Row *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((R6Row *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}

struct Unkov025_020d25f8 *func_ov025_020d24fc(struct Unkov025_020d25f8 *a0) {
    func_02021698(a0->mUnk_00);
    func_02021698(a0->mUnk_18);
    return a0;
}

struct Unkov025_020d25f8 *func_ov025_020d2518(struct Unkov025_020d25f8 *a0) {
    func_ov025_020d2570(a0);
    func_020216b8(a0->mUnk_18);
    func_020216b8(a0);
    return a0;
}

typedef s32 (*FN)(...);

void func_ov025_020d253c(s32 a0, s32 a1) {
    FN **v1;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0, a1, 0, 0);
}

void func_ov025_020d2570(struct Unkov025_020d25f8 *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_ov025_020d257c(struct Unkov025_020d25f8 *a0) {
    func_02065940(&a0->mUnk_30, a0->mUnk_54, 0x80);
    func_02066e08((u8 *) &a0->mUnk_30, func_02021700(a0), data_ov025_020d2adc, 0);
    func_ov025_020d25c8(a0, data_ov025_020d2ae4);
}

void func_ov025_020d25c8(struct Unkov025_020d25f8 *a0, s8 *a1) {
    func_02065970((UnkStruct_02065970 *) &a0->mUnk_30);
    func_020667e0(&a0->mUnk_30, func_02021700(a0), a1);
}

struct Unkov025_020d25f8_2 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x224];
    /* 254 */ s32 mUnk_254;
};

s32 func_ov025_020d25f8(struct Unkov025_020d25f8_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((UnkStruct_02065970 *) a0->mUnk_30)->func_02065a80(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}
