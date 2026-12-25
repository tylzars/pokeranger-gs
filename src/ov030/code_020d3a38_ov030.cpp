#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02000b98.h"
#include "code_02073ec4.h"
#include "code_02074110.h"
#include "code_02079c48.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_0201c000.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02022000.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d2ed4.h"
#include "registers.h"
#include "ov030/code_020d4640_ov030.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "code_02073f6c.h"
#include "main/code_020218b4.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200e724.h"

struct Unkov030_020d3a38Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 pad_3c[1];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
};

struct Unkov030_020d3a38Y {
    /* 000 */ struct Unkov030_020d3a38Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 mUnk_10[0x2c];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 mUnk_40[0xc];
    /* 04c */ u8 mUnk_4c[0xbfc];
    /* c48 */ s32 mUnk_c48;
};

struct Unkov030_020d3a38X {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 pad_58[17];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d3a38W {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov030_020d3a38V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov030_020d3a38T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d3a38S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

extern u8 data_020aa19c[];
extern u8 data_020b6d2c[];
extern u8 data_020bd37c[];
s32 func_ov030_020d2e7c(...);
s32 func_ov030_020d3fa0(...);
s32 func_ov030_020d5088(...);
s32 func_02020abc(...);
s32 func_ov030_020d0968(...);
struct Unkov030_020d3a38S *func_0205f25c(...);
struct Unkov030_020d3a38V *func_02001d9c(...);
s32 func_0201cec8(...);

s32 func_ov030_020d3a38(struct Unkov030_020d3a38Y *a0, struct Unkov030_020d3a38X *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov030_020d3a38W **v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov030_020d3a38V *v11;
    UnkStruct_020aa0f4 *v12;
    s32 v13;

    v1 = ((u8 *) &data_020b61b0);
    func_ov030_020d2e7c(a0, a1, a2);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 5:
            v3 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v3 != 0) {
                return v3;
            }
            a1->mUnk_9c = a0->mUnk_3c;
            func_0203f0f0((struct Unk0203f0bc *) ((struct Unkov030_020d3a38T *) &data_020b6d20), a0->mUnk_3c, 0);
            func_ov030_020d3fa0(a0);
            v4 = (*(struct Unkov030_020d3a38T *) &data_020b6d20).mUnk_c08;
            ((s32(*)(...)) MIi_CpuCopy32)(data_020b6d2c, a0->mUnk_4c, v4 << 3);
            a0->mUnk_c48 = v4;
            func_ov030_020d5088(a0->mUnk_40);
            ((UnkVirtuals *) a0)->func_v16();
            ((UnkVirtuals *) a0)->func_v17();
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x700;
            func_020741e4();
            GX_SetBankForLCDC(8);
            v5 = a0->mUnk_08 | 1;
            a0->mUnk_04 = 7;
            a0->mUnk_08 = v5;
            return 7;
        case 7:
            v6 = (a0->mUnk_08 & 1) != 0;
            if (v6 != 0) {
                return v6;
            }
            func_02073f6c(8);
            v7 = (struct Unkov030_020d3a38W **) func_02012dd0((struct Unk02012dd0Z *) a0->mUnk_10, 1);
            ((UnkVirtuals *) v7)->func_v7();
            ((UnkVirtuals *) a0)->func_v14();
            func_02020abc(a0->mUnk_0c);
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
            func_020224f0(v1, 0, 0xf, 2);
            func_020224f0(v1, 1, 0xf, 2);
            a0->mUnk_04 = 8;
            return 8;
        case 8:
            v8 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v8 != 0) {
                return v8;
            }
            v9 = func_ov030_020d0968(((u8 *) &data_ov030_020d5ed0), a1->mUnk_9c);
            if (v9 > 0) {
                func_0201df04((UnkStruct_020b4da4 *) ((u8 *) &data_020b4da4), 0,
                              func_0205f25c(data_020bd37c, v9)->mUnk_2e);
                func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x1000104, 0x23, 0, 1, 0, 1, 1,
                              0);
            } else {
                func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x1000104, 0x24, 0, 1, 0, 1, 1,
                              0);
            }
            a0->mUnk_04 = 9;
            return 9;
        case 9:
            v10 = func_0201ceac((struct Unk0201ceacY *) ((u8 *) &data_020b4da4));
            if (v10 != 0) {
                return v10;
            }
            v11 = func_02001d9c(data_020aa19c);
            v12 = data_020aa0f4.func_0200148c();
            if (v11->mUnk_0c == 0 && (v13 = (u16) (v12->mUnk_06 & 1)) == 0) {
                return v13;
            }
            func_0201cec8(((u8 *) &data_020b4da4));
            func_02022538((s32) v1, (s32) 0, (s32) 0xf, (s32) 1);
            func_02022538((s32) v1, (s32) 1, (s32) 0xf, (s32) 1);
            a0->mUnk_04 = 6;
            return 6;
        case 6:
            v2 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v2 == 0) {
                v2 = 1;
                a1->mUnk_54 = v2;
            }
            break;
    }
    return v2;
}

struct Unkov030_020d3d74 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0201fd68 *mUnk_0c;
    /* 10 */ u8 pad_10[0x2c];
    /* 3c */ s32 mUnk_3c;
};

struct Unk020bd32c_9 {
    /* 00 */ struct Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

s32 func_ov030_020d3d74(struct Unkov030_020d3d74 *a0) {
    s32 v1;
    s32 v2;

    ((UnkStruct_0201fd68 *) a0->mUnk_0c)->func_02020bc8();
    v1 = a0->mUnk_3c;
    v2 = *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x5d0c + v1) != 0;
    if (v2 == 0 && func_ov030_020d0968(data_ov030_020d5ed0, v1) >= 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_020d398c::func_v3() {
    func_ov030_020d313c((struct Unkov030_020d313c *) this);
}

void func_ov030_020d3de8(void) {
    struct {
        s32 sp0;
        u8 pad20[0x1c];
        u8 sp20[56];
    } st;

    func_0200a82c(&st.sp0);
    st.sp0 = 1;
    ((Unk0200a910 *) &st.sp0)->func_0200a8b8((void *) st.sp20, 0x259b, 0);
    DC_StoreAll();
    ((Unk0200a910 *) &st.sp0)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &st.sp0)->func_0200a8f0();
    func_0200a854(&st.sp0);
}

struct Unk020064ac {
    /* 00 */ struct Unk020a2098 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unkov030_020d5e30_2 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x28];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unk020a2098 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk020aa714_5 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

extern struct Unk020aa714_5 data_020aa714;
extern struct Unkov030_020d5e30_2 data_ov030_020d5e30;
struct Unk020064ac *_Znwm(...);
struct Unk020064ac *func_020064ac(...);
s32 func_02006544(...);
s32 func_ov030_020d09ac(...);

// non-matching: frame, pool, regs, order: 70 words differ (first +0x0)
void func_ov030_020d3e48(void) {
    struct Unk020064ac *v2;
    struct Unk020064ac *v3;
    s32 v4;
    struct Unk020064ac *v5;
    struct Unk020064ac *v6;

    ((s32(*)(...)) func_02008e30)(&data_020aa714, 0, 0, 0xe, 0x1000117);
    ((s32(*)(...)) func_02008e30)(&data_020aa714, 0, 0, 0xf, 0x1000116);
    v2 = _Znwm(0x4c);
    if (v2) {
        v2 = func_020064ac(_Znwm(0x4c));
    }
    func_02006544(v2, 2, 6, 3);
    v3 = v2;
    ((UnkVirtuals *) v3)->func_v2(1);
    ((s32(*)(...)) func_02006818)(v2, 0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    v4 = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000104,
                                       func_ov030_020d09ac(((u8 *) &data_ov030_020d5ed0), data_ov030_020d5e30.mUnk_9c));
    v5 = v2;
    ((UnkVirtuals *) v5)->func_v3(0, 0x80, 0, 1, v4, 1);
    if (!v2) {
        return;
    }
    v6 = v2;
    ((UnkVirtuals *) v6)->func_v1();
}

void func_ov030_020d3fa0(void) {
    struct Unkov030_020d5e30_2 *v2;
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = &data_ov030_020d5e30;
    for (v4 = 0; v4 < 0x1f; v4++) {
        v5 = *(u8 *) ((u8 *) ((Unk020bd32c_9 *) (&data_020bd32c))->mUnk_00 +
                      (((Unk020bd32c_9 *) (&data_020bd32c))->mUnk_04 * 0x4) + 0x5d0c + v4) != 0;
        if (v5 == 1 && func_ov030_020d0968(data_ov030_020d5ed0, v4) >= 0) {
            v1++;
        }
    }
    v6 = v2->mUnk_98;
    v2->mUnk_94 = v1;
    if (v1 - (v6 * 0x4) >= 8) {
        v2->mUnk_98 = v6 + 1;
    }
}

s32 func_ov030_020d4034(s32 a0) {
    func_ov030_020d4f84(a0 + 0x40);
    func_02012764((struct Unk02012764Z **) (a0 + 0x10));
    return a0;
}

void UnkStruct_020d4054::func_v1(struct Unkov030_020d226cX *a1, s32 a2) {
    Unk020b61b0 *v1 = &data_020b61b0;
    s32 v2;
    s32 v3;

    UnkStruct_020d2c44::func_v1(a1, a2);
    switch (mUnk_04) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            if (v1->func_02022664(0) != 0) {
                return;
            }
            v2 = data_020b6d20.mUnk_c08;
            MIi_CpuCopy32(&data_020b6d20.pad_00[0xc], &mUnk_40[0xc], v2 * 8);
            mUnk_c48 = v2;
            ((UnkStruct_020d4054 *) mUnk_40)->func_ov030_020d5088();
            func_v16();
            func_v17();
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x700;
            func_020741d0();
            GX_SetBankForLCDC(4);
            mUnk_08 |= 1;
            mUnk_04 = 7;
            break;
        case 7: {
            s32 v4 = (mUnk_08 & 1) != 0;
            if (v4 != 0) {
                return;
            }
            GX_SetBankForSubBG(4);
            ((UnkStruct_020103f4 *) func_02012dd0((struct Unk02012dd0Z *) mUnk_10, 1))->func_v7();
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1900;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x400;
            data_020b7920.mUnk_14 = 0x7fff;
            v1->func_020224f0(0, 0xf, 1);
            v1->func_020224f0(1, 0xf, 1);
            mUnk_04 = 8;
            break;
        }
        case 8:
            if (v1->func_02022664(0) != 0) {
                return;
            }
            data_020b4da4.func_0201cccc(0x1000104, 0x22, 0, 1, 0, 1, 1, 0);
            mUnk_04 = 9;
            break;
        case 9:
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            if (data_020b4da4.func_0201cfa4() != 0) {
                return;
            }
            v3 = data_020b4da4.func_0201d5ac();
            if (v3 == 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            if (v3 == 1) {
                func_0203f0f0((struct Unk0203f0bc *) &data_020b6d20, a1->mUnk_9c, 1);
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = 6;
            } else {
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = 10;
            }
            break;
        case 10:
            if (v1->func_02022664(0) != 0) {
                return;
            }
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
            mUnk_0c->func_02020abc();
            ((UnkStruct_020103f4 *) func_02012dd0((struct Unk02012dd0Z *) mUnk_10, 1))->func_v6();
            v1->func_020224f0(0, 0xf, 1);
            v1->func_020224f0(1, 0xf, 1);
            mUnk_04 = 1;
            break;
        case 6:
            if (v1->func_02022664(0) == 0) {
                a1->mUnk_54 = 1;
            }
            break;
    }
}

struct Unkov030_020d4f1c {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x4];
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0x12];
    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
};

struct Unkov030_020d2c44 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unk020a1e78 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ struct Unkov030_020d4f1c mUnk_40;
    /* c74 */ u8 pad_c74[0x1c];
    /* c90 */ struct Unkov030_020d4f1c mUnk_c90;
};

extern u8 data_ov030_020d5bd4[];
struct Unkov030_020d2c44 *func_ov030_020d2c44(...);

struct Unkov030_020d2c44 *func_ov030_020d4054(struct Unkov030_020d2c44 *a0) {
    func_ov030_020d2c44(a0);
    a0->mUnk_00 = data_ov030_020d5bd4;
    func_ov030_020d4f1c((struct Unkov030_020d4f1c_2 *) &a0->mUnk_c90);
    return a0;
}

struct Unkov030_020d05e0_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18[0x74];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d2c88 {
    /* 000 */ struct Unkov030_020d2c88B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x20];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 pad_3c[0xc44];
    /* c80 */ s32 mUnk_c80;
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 mUnk_c88;
    /* c89 */ u8 pad_c89[0x3];
    /* c8c */ s32 mUnk_c8c;
};

struct Unk020b61b0_12 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 func_ov030_020d2c88(...);
s32 func_ov030_020d0a58(...);

void func_ov030_020d407c(struct Unkov030_020d2c88 *a0, struct Unkov030_020d05e0_2 *a1) {
    func_020741d0();
    func_020741e4();
    func_02073f6c(8);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
    func_ov030_020d2c88(a0, a1);
    a0->mUnk_c84 = 2;
    func_0205c43c((&data_020bd32c), 0xf, func_ov030_020d0a58(((u8 *) &data_ov030_020d5ed0), a1->mUnk_9c));
    func_020224f0(((struct Unk020b61b0_12 *) &data_020b61b0), 0, 0xf, 1);
    func_020224f0(((struct Unk020b61b0_12 *) &data_020b61b0), 1, 0xf, 1);
    a0->mUnk_04 = 1;
}

struct Unk020c15a8 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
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

struct Unkov030_020d2e7c {
    /* 000 */ struct Unkov030_020d3a38B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk0201fd68 *mUnk_0c;
    /* 010 */ struct Unk020c15a8 mUnk_10;
    /* 6d0 */ u8 pad_6d0[0x578];
    /* c48 */ s32 mUnk_c48;
};

struct Unkov030_020d4120 {
    /* 00 */ u8 pad_00[0x54];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x44];
    /* 9c */ s32 mUnk_9c;
};

struct Unk0203f0f0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020b6d20 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ struct Unk0203f0f0 mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ u32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ u8 pad_c10[0x4];
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0xe];
    /* c24 */ s32 mUnk_c24;
};

struct Unk020b7920_m {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct Unkov030_020d3a38B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x14];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
};

struct Unkov030_020d4120Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov030_020d4120(struct Unkov030_020d2e7c *a0, struct Unkov030_020d4120 *a1, s32 a2) {
    struct Unk020b61b0_12 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov030_020d4120Z **v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov030_020d4120Z **v13;

    v1 = ((struct Unk020b61b0_12 *) &data_020b61b0);
    ((s32(*)(...)) func_ov030_020d2e7c)(a0, a1, a2);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 5:
            v3 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v3 != 0) {
                return v3;
            }
            v4 = (*(struct Unk020b6d20 *) &data_020b6d20).mUnk_c08;
            ((s32(*)(...)) MIi_CpuCopy32)(((u8 *) &data_020b6d2c), a0->mUnk_10.mUnk_3c, v4 << 3);
            a0->mUnk_c48 = v4;
            ((s32(*)(...)) func_ov030_020d5088)(a0->mUnk_10.mUnk_30);
            ((UnkVirtuals *) a0)->func_v16();
            ((UnkVirtuals *) a0)->func_v17();
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x700;
            func_020741d0();
            GX_SetBankForLCDC(4);
            v5 = a0->mUnk_08 | 1;
            a0->mUnk_08 = v5;
            a0->mUnk_04 = 7;
            return 7;
        case 7:
            v6 = (a0->mUnk_08 & 1) != 0;
            if (v6 != 0) {
                return v6;
            }
            GX_SetBankForSubBG(4);
            v7 = (struct Unkov030_020d4120Z **) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 1);
            ((UnkVirtuals *) v7)->func_v7();
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x400;
            (*(struct Unk020b7920_m *) &data_020b7920).mUnk_14 = 0x7fff;
            func_020224f0(v1, 0, 0xf, 1);
            func_020224f0(v1, 1, 0xf, 1);
            a0->mUnk_04 = 8;
            return 8;
        case 8:
            v8 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v8 != 0) {
                return v8;
            }
            func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x1000104, 0x22, 0, 1, 0, 1, 1, 0);
            a0->mUnk_04 = 9;
            return 9;
        case 9:
            v9 = func_0201ceac((struct Unk0201ceacY *) ((u8 *) &data_020b4da4));
            if (v9 != 0) {
                return v9;
            }
            v10 = func_0201cfa4((UnkStruct_020b4da4 *) ((u8 *) &data_020b4da4));
            if (v10 != 0) {
                return v10;
            }
            v11 = func_0201d5ac((UnkStruct_020b4da4 *) ((u8 *) &data_020b4da4));
            if (v11 == 0) {
                return v11;
            }
            ((s32(*)(...)) func_0201cec8)(((u8 *) &data_020b4da4));
            if (v11 == 1) {
                func_0203f0f0((struct Unk0203f0bc *) ((struct Unk020b6d20 *) &data_020b6d20), a1->mUnk_9c, 1);
                func_02022538((s32) v1, (s32) 0, (s32) 0xf, (s32) 1);
                func_02022538((s32) v1, (s32) 1, (s32) 0xf, (s32) 1);
                a0->mUnk_04 = 6;
                return 6;
            }
            func_02022538((s32) v1, (s32) 0, (s32) 0xf, (s32) 1);
            func_02022538((s32) v1, (s32) 1, (s32) 0xf, (s32) 1);
            a0->mUnk_04 = 0xa;
            return 0xa;
        case 0xa:
            v12 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v12 != 0) {
                return v12;
            }
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
            ((s32(*)(...)) func_02020abc)(a0->mUnk_0c);
            v13 = (struct Unkov030_020d4120Z **) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 1);
            ((UnkVirtuals *) v13)->func_v6();
            func_020224f0(v1, 0, 0xf, 1);
            func_020224f0(v1, 1, 0xf, 1);
            a0->mUnk_04 = 1;
            return 1;
        case 6:
            v2 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v2 == 0) {
                v2 = 1;
                a1->mUnk_54 = v2;
            }
            break;
    }
    return v2;
}

s32 UnkStruct_020d4054::func_v8(struct Unkov030_020d4494B *a1) {
    mUnk_0c->func_02020bc8();
    return mUnk_3c == a1->mUnk_9c;
}

struct Unkov030_020d313c_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02020b80 *mUnk_0c;
    /* 010 */ struct Unkov030_020d313cC *mUnk_10;
    /* 014 */ u8 pad_14[0x2c];
    /* 040 */ u8 mUnk_40[0xc44];
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 pad_c88[0x8];
    /* c90 */ u8 mUnk_c90[0x4];
};

void func_ov030_020d44c0(struct Unkov030_020d313c_2 *a0) {
    s32 v1;

    v1 = (a0->mUnk_08 & 1) != 0;
    if (v1 == 1) {
        func_0203ed2c((struct Unk0200cef8 *) a0->mUnk_c90);
    }
    ((s32(*)(...)) func_ov030_020d313c)(a0);
}

struct Unkov030_020d44f4Z {
    /* 0000 */ s32 pad_00[16];
    /* 0040 */ u8 mUnk_40[0xc28];
    /* 0c68 */ s32 mUnk_c68;
    /* 0c6c */ s32 mUnk_c6c;
    /* 0c70 */ s32 mUnk_c70;
    /* 0c74 */ s32 pad_c74[7];
    /* 0c90 */ u8 mUnk_c90[0xc28];
    /* 18b8 */ s32 mUnk_18b8;
    /* 18bc */ s32 mUnk_18bc;
    /* 18c0 */ s32 mUnk_18c0;
};

struct Unkov030_020d44f4Y_2 {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u8 mUnk_18[0x84];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d44f4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov030_020d44f4(struct Unkov030_020d44f4Z *a0, struct Unkov030_020d44f4Y_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (s32) func_0200e724((struct Unk0200e724Z *) a1->mUnk_18, 0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) a0->mUnk_c90);
    ((UnkStruct_020b6d20 *) a0->mUnk_c90)->func_0203ead4((struct Unk02010668 *) v1);
    a0->mUnk_18b8 = 0x666;
    a0->mUnk_18bc = 0x40000;
    a0->mUnk_18c0 = 0x67000;
    v2 = a1->mUnk_9c;
    v3 = (*(struct Unkov030_020d44f4X *) &data_020bd32c).mUnk_00 +
         ((*(struct Unkov030_020d44f4X *) &data_020bd32c).mUnk_04 << 2);
    ((s32(*)(...)) func_ov030_020d5038)(a0->mUnk_c90, v3 + 0x1f0c + (v2 << 9), *(u8 *) ((u8 *) v3 + v2 + 0x5d0c));
    ((s32(*)(...)) func_ov030_020d5088)(a0->mUnk_c90);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) a0->mUnk_40);
    ((UnkStruct_020b6d20 *) a0->mUnk_40)->func_0203ead4((struct Unk02010668 *) v1);
    a0->mUnk_c68 = 0x666;
    a0->mUnk_c6c = 0xc0000;
    a0->mUnk_c70 = 0x67000;
}

void func_ov030_020d45e0(void) {
    struct {
        s32 sp0;
        u8 pad20[0x1c];
        u8 sp20[56];
    } st;

    func_0200a82c(&st.sp0);
    st.sp0 = 1;
    ((Unk0200a910 *) &st.sp0)->func_0200a8b8((void *) st.sp20, 0x259c, 0);
    DC_StoreAll();
    ((Unk0200a910 *) &st.sp0)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &st.sp0)->func_0200a8f0();
    func_0200a854(&st.sp0);
}
