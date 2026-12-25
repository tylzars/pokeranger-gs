#include "ov030/code_020d4640_ov030.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02005e20.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0203ed84.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "code_02073f6c.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"

struct Unk020064ac_3 {
    /* 00 */ struct Unk020a2098_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unkov030_020d5e30_3 {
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

struct Unk020a2098_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk020aa714_7 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unk020064ac_3 *_Znwm(...);

void func_ov030_020d4640(void) {
    UnkStruct_020aa770 *v1;
    struct Unk020064ac_3 *v2;
    struct Unk020064ac_3 *v3;
    struct Unk020064ac_3 *v4;
    s32 v5;
    struct Unk020064ac_3 *v6;
    s32 v7;
    struct Unk020064ac_3 *v8;
    s32 v9;
    struct Unk020064ac_3 *v10;
    struct Unk020064ac_3 *v11;

    v1 = &data_020aa770;
    ((s32(*)(...)) func_02008e30)(((struct Unk020aa714_7 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    ((s32(*)(...)) func_02008e30)(((struct Unk020aa714_7 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    v2 = _Znwm(0x4c);
    v3 = v2;
    if (v3) {
        v3 = (struct Unk020064ac_3 *) func_020064ac((UnkStruct_020064ac *) v2);
    }
    func_02006544((UnkStruct_020064ac *) v3, 2, 6, 3);
    v4 = v3;
    ((UnkVirtuals *) v4)->func_v2(1);
    func_02006818((UnkStruct_020064ac *) v3, 0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    v5 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000104,
                             func_ov030_020d09ac((u8 *) ((u8 *) &data_ov030_020d5ed0),
                                                 (*(struct Unkov030_020d5e30_3 *) &data_ov030_020d5e30).mUnk_9c));
    v6 = v3;
    ((UnkVirtuals *) v6)->func_v3(0, 0x80, 0, 1, v5, 1);
    func_02006818((UnkStruct_020064ac *) v3, 0, 0x10, 2, 0x10, 5, 0x41, -1, 0, 0xe, 0x1000115, 0);
    v7 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000104, 0x27);
    v8 = v3;
    ((UnkVirtuals *) v8)->func_v3(0, 0x40, 2, 1, v7, 1);
    func_02006818((UnkStruct_020064ac *) v3, 0, 0x10, 2, 0, 5, 0x61, -1, 0, 0xe, 0x1000115, 0);
    v9 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000104, 0x2a);
    v10 = v3;
    ((UnkVirtuals *) v10)->func_v3(0, 0x40, 2, 1, v9, 1);
    if (!v3) {
        return;
    }
    v11 = v3;
    ((UnkVirtuals *) v11)->func_v1();
}

s32 func_ov030_020d489c(s32 a0) {
    func_ov030_020d4f84(a0 + 0xc90);
    func_ov030_020d4f84(a0 + 0x40);
    func_02012764((struct Unk02012764Z **) (a0 + 0x10));
    return a0;
}

struct Unkov030_020d4f1c_2 {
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

struct Unkov030_020d2c44_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unk020a1e78 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ struct Unkov030_020d4f1c_2 mUnk_40;
    /* c74 */ u8 pad_c74[0x1c];
    /* c90 */ struct Unkov030_020d4f1c_2 mUnk_c90;
};

extern u8 data_ov030_020d5c4c[];
struct Unkov030_020d2c44_2 *func_ov030_020d2c44(...);

struct Unkov030_020d2c44_2 *func_ov030_020d48c4(struct Unkov030_020d2c44_2 *a0) {
    func_ov030_020d2c44(a0);
    a0->mUnk_00 = data_ov030_020d5c4c;
    return a0;
}

struct Unkov030_020d48e4Z {
    /* 00 */ s32 pad_00[39];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d48e4Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov030_020d2c88(...);
s32 func_ov030_020d4cf4(...);

void func_ov030_020d48e4(s32 a0, struct Unkov030_020d48e4Z *a1) {
    struct Unkov030_020d48e4Y **v2;

    func_ov030_020d2c88(a0, a1);
    a1->mUnk_9c = func_0205c3a4(((u8 *) &data_020bd32c), 0x1d);
    func_0205c43c((Unk020bd32c *) ((u8 *) &data_020bd32c), (s32) 0xf,
                  (s32) func_ov030_020d0a58((s32) ((u8 *) &data_ov030_020d5ed0), (s32) a1->mUnk_9c));
    v2 = (struct Unkov030_020d48e4Y **) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 1);
    (*v2)->mUnk_1c(v2);
    func_ov030_020d4cf4(a0);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x200;
    func_020224f0(((u8 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((u8 *) &data_020b61b0), 1, 0x1e, 1);
}

struct Unkov030_020d4990Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov030_020d4990Y {
    /* 000 */ struct Unkov030_020d4990Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 mUnk_10[0x30];
    /* 040 */ u8 mUnk_40[0xc];
    /* 04c */ u8 mUnk_4c[0xbfc];
    /* c48 */ s32 mUnk_c48;
};

struct Unkov030_020d4990X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 pad_68[13];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d4990W {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov030_020d4990V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov030_020d4990T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d4990S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

extern u8 data_020b4da4[];
extern u8 data_020b6d2c[];
extern u8 data_020bd37c[];
s32 func_ov030_020d2e7c(...);
s32 func_ov030_020d5088(...);
s32 func_020741e4(...);
s32 func_02020abc(...);
struct Unkov030_020d4990S *func_0205f25c(...);
struct Unkov030_020d4990V *func_02001d9c(...);
s32 func_0201cec8(...);

s32 func_ov030_020d4990(struct Unkov030_020d4990Y *a0, struct Unkov030_020d4990X *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov030_020d4990W **v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov030_020d4990V *v11;
    UnkStruct_020aa0f4 *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = ((u8 *) &data_020b61b0);
    func_ov030_020d2e7c(a0, a1, a2);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 5:
            v3 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v3 != 0) {
                return v3;
            }
            func_0203f0f0((struct Unk0203f0bc *) ((struct Unkov030_020d4990T *) &data_020b6d20), a1->mUnk_9c, 0);
            v4 = (*(struct Unkov030_020d4990T *) &data_020b6d20).mUnk_c08;
            ((s32(*)(...)) MIi_CpuCopy32)(data_020b6d2c, a0->mUnk_4c, v4 << 3);
            a0->mUnk_c48 = v4;
            func_ov030_020d5088(a0->mUnk_40);
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
            func_020741e4();
            GX_SetBankForLCDC(8);
            v5 = a0->mUnk_08 | 1;
            a0->mUnk_08 = v5;
            a0->mUnk_04 = 7;
            return 7;
        case 7:
            v6 = (a0->mUnk_08 & 1) != 0;
            if (v6 != 0) {
                return v6;
            }
            func_02073f6c(8);
            v7 = (struct Unkov030_020d4990W **) func_02012dd0((struct Unk02012dd0Z *) a0->mUnk_10, 1);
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
                func_0201df04((UnkStruct_020b4da4 *) data_020b4da4, 0, func_0205f25c(data_020bd37c, v9)->mUnk_2e);
                func_0201cccc((void *) data_020b4da4, (struct Unk02026704Y *) 0x1000104, 0x23, 0, 1, 0, 1, 1, 0);
            } else {
                func_0201cccc((void *) data_020b4da4, (struct Unk02026704Y *) 0x1000104, 0x24, 0, 1, 0, 1, 1, 0);
            }
            a0->mUnk_04 = 9;
            return 9;
        case 9:
            v10 = func_0201ceac((struct Unk0201ceacY *) data_020b4da4);
            if (v10 != 0) {
                return v10;
            }
            v11 = func_02001d9c(((u8 *) &data_020aa19c));
            v12 = data_020aa0f4.func_0200148c();
            if (v11->mUnk_0c == 0 && (v13 = (u16) (v12->mUnk_06 & 1)) == 0) {
                return v13;
            }
            func_0201cec8(data_020b4da4);
            func_02022538((s32) v1, (s32) 0, (s32) 0x1e, (s32) 1);
            func_02022538((s32) v1, (s32) 1, (s32) 0x1e, (s32) 1);
            a0->mUnk_04 = 6;
            return 6;
        case 6:
            v14 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v14 != 0) {
                return v14;
            }
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c30(0x14);
            v2 = a1->mUnk_60;
            v15 = a1->mUnk_64;
            if (v2 < 0) {
                a1->mUnk_60 = v15;
            }
            break;
    }
    return v2;
}

s32 UnkStruct_020d48c4::func_v8(struct Unkov030_020d4494B *a1) {
    mUnk_0c->func_02020bc8();
    return mUnk_3c == ((struct Unkov030_020d4cbcB *) a1)->mUnk_9c;
}

void UnkStruct_020d48c4::func_v3() {
    func_ov030_020d313c((struct Unkov030_020d313c *) this);
}

void func_ov030_020d4cf4(void) {
    s32 v1;
    u8 sp3c[28];
    u8 sp20[28];
    u8 sp4[28];
    s32 sp0;

    func_0200a82c(&sp0);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 4;
    sp0 = 1;
    ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp4, 0x2599, 0);
    ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp3c, 0x259a, 0);
    ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp20, 0x259b, 0);
    DC_StoreAll();
    ((Unk0200a910 *) &sp0)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &sp0)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &sp0)->func_0200aa00(0, 0, 0);
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0x84;
    sp0 = 5;
    v1 = func_ov030_020d0a00(((u8 *) &data_ov030_020d5ed0),
                             (*(struct Unkov030_020d5e30_3 *) &data_ov030_020d5e30).mUnk_9c);
    if (v1 > 0) {
        ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp4, v1, 0);
        ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp3c, v1 + 1, 0);
        ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp20, v1 + 2, 0);
        DC_StoreAll();
        ((Unk0200a910 *) &sp0)->func_0200a910(0, 0, 0);
        ((Unk0200a910 *) &sp0)->func_0200a988(0, 0, 0);
        ((Unk0200a910 *) &sp0)->func_0200aa00(0, 0, 0);
    }
    ((Unk0200a910 *) &sp0)->func_0200a8e0();
    ((Unk0200a910 *) &sp0)->func_0200a8f0();
    ((Unk0200a910 *) &sp0)->func_0200a900();
    func_0200a854(&sp0);
}

s32 func_ov030_020d4e94(s32 a0) {
    func_ov030_020d4f84(a0 + 0x40);
    func_02012764((struct Unk02012764Z **) (a0 + 0x10));
    return a0;
}

struct Unk0200b1fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x60];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unkov030_020d4eb4 {
    /* 000 */ struct Unk020a1e78_8 *mUnk_00;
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
    /* c34 */ u8 pad_c34[0xc];
    /* c40 */ struct Unk0200b1fc mUnk_c40;
};

struct Unk020a1e78_8 {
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

extern struct Unk020a1e78_8 data_020a29a4;
extern struct Unk020a1e78_8 data_020a477c;
extern struct Unk020a1e78_8 data_ov030_020d5cb4;

void func_ov030_020d4eb4(struct Unkov030_020d4eb4 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_020a477c;
    a0->mUnk_c08 = 0;
    a0->mUnk_c10 = 0x400000;
    a0->mUnk_c14 = 0x3ff;
    a0->mUnk_04 = -0x80000001;
    a0->mUnk_00 = &data_ov030_020d5cb4;
    a0->mUnk_c28 = 0x1000;
    a0->mUnk_c2c = 0x80000;
    a0->mUnk_c30 = 0x60000;
}

void func_ov030_020d4f1c(struct Unkov030_020d4f1c_2 *a0) {
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a29a4);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a477c);
    a0->mUnk_c08 = 0;
    a0->mUnk_c10 = 0x400000;
    a0->mUnk_c14 = 0x3ff;
    a0->mUnk_04 = -0x80000001;
    a0->mUnk_00 = (Unk020a1e78 *) (&data_ov030_020d5cb4);
    a0->mUnk_c28 = 0x1000;
    a0->mUnk_c2c = 0x80000;
    a0->mUnk_c30 = 0x60000;
}

void func_ov030_020d4f84(s32 a0) {}

s32 func_ov030_020d4f88(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov030_020d4f9c(void) {}

void func_ov030_020d4fa0(struct Unkov030_020d4fa0Z *a0) {
    ((UnkStruct_020b6d20 *) a0)->func_0203eac0();
    a0->mUnk_c14 = 0x7fff;
    a0->mUnk_04 = 0x1000;
}

s32 UnkStruct_020d5cb4::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_c30;
    *(volatile s32 *) 0x4000470 = mUnk_c2c >> 0xc;
    *(volatile s32 *) 0x4000470 = v1 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v2 = mUnk_c28;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = 0x1000;
    v3 = (*(s32 *) ((u8 *) this + 0xc38));
    *(volatile s32 *) 0x4000470 = (*(s32 *) ((u8 *) this + 0xc34)) >> 0xc;
    *(volatile s32 *) 0x4000470 = v3 >> 0xc;
    *(volatile s32 *) 0x4000470 = 0;
    return mUnk_c08 + 1;
}

// non-matching: size, frame: 8 bytes smaller (0x48 vs 0x50); 13 words differ (first +0x0)
void func_ov030_020d5038(struct Unkov030_020d5038 *a0, struct Unkov030_020d5038B *a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v3;

    v1 = a2 + 1;
    a0->mUnk_c08 = v1;
    v2 = 0;
    if (v1 == 0) {
        return;
    }
    do {
        v3 = a1[v2].mUnk_01;
        a0->mUnk_0c[v2].mUnk_00 = a1[v2].mUnk_00 << 0xc;
        a0->mUnk_0c[v2].mUnk_04 = v3 << 0xc;
        v2++;
    } while (v2 < a0->mUnk_c08);
}

struct Unkov030_020d5088B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d5088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5088B mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x28];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
};

void func_ov030_020d5088(struct Unkov030_020d5088 *a0) {
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;

    v2 = 0;
    v3 = 0x100000;
    v4 = 0x100000;
    v5 = 0;
    v6 = 0;
    while (v6 < a0->mUnk_c08) {
        v7 = a0->mUnk_0c[v6].mUnk_00;
        if (v7 < v3) {
            v3 = v7;
        }
        if (v7 > v2) {
            v2 = v7;
        }
        v8 = a0->mUnk_0c[v6].mUnk_04;
        v6++;
        if (v8 < v4) {
            v4 = v8;
        }
        if (v8 > v5) {
            v5 = v8;
        }
    }
    a0->mUnk_c34 = -(v3 + v2 + 1 >> 1);
    a0->mUnk_c38 = -(v4 + v5 + 1 >> 1);
}

extern u8 data_ov030_020d5ce0[];
s32 func_0200b1fc(...);

void **func_ov030_020d5114(void **a0) {
    ((s32(*)(...)) func_ov030_020d4eb4)(a0);
    func_0200b1fc((struct Unk0200b300 *) (a0 + 784));
    *a0 = data_ov030_020d5ce0;
    func_0200ab40(a0 + 821);
    return a0;
}

s32 func_ov030_020d5148(s32 a0) {
    func_0200ab6c(a0 + 0xcd4);
    func_0200b298((void **) (a0 + 0xc40));
    ((s32(*)(...)) func_ov030_020d4f9c)(a0);
    return a0;
}

s32 func_ov030_020d5174(s32 a0) {
    func_0200ab6c(a0 + 0xcd4);
    func_0200b298((void **) (a0 + 0xc40));
    ((s32(*)(...)) func_ov030_020d4f9c)(a0);
    func_0200119c((void *) a0);
    return a0;
}

void func_ov030_020d51a8(struct Unkov030_020d4fa0Z *a0) {
    func_ov030_020d4fa0(a0);
}

void func_ov030_020d51b4(s32 a0) {
    func_0200abe0((void *) (a0 + 0xcd4));
    func_0200abec(a0 + 0xcd4);
    func_0200abfc(a0 + 0xcd4);
    func_0200ac0c(a0 + 0xcd4);
}

struct Unkov030_020d51f0 {
    /* 000 */ u8 pad_00[0xc2c];
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
    /* c34 */ u8 pad_c34[0xc];
    /* c40 */ u8 mUnk_c40[0x8c];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ u8 pad_cd4[0x7c];
};

struct Unkov030_020d51f0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020aa7d4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov030_020d51f0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched: 10 words differ (first +0x64)
void func_ov030_020d51f0(struct Unkov030_020d51f0 *a0, struct Unkov030_020d51f0B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov030_020d51f0Z sp0;

    v2 = a0->mUnk_ccc + a1->mUnk_00;
    v1 = a0->mUnk_cd0 + a1->mUnk_04;
    if (v1 <= -0x10000) {
        return;
    }
    if (v1 >= 0x98000) {
        return;
    }
    v3 = v2 + 0x18000;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v1 + 0x24000;
    a0->mUnk_c2c = v3;
    a0->mUnk_c30 = sp0.mUnk_04;
    ((s32(*)(...)) func_0203ed2c)(a0);
    sp0.mUnk_04 = v1 + 0x3000;
    sp0.mUnk_00 = v2 + 0xc000;
    ((s32(*)(...)) func_0200b91c)(a0->mUnk_c40, *(volatile s32 *) 0x4000000 & 0x300010,
                                  ((struct Unk020aa7d4_4 *) &data_020aa7d4), &sp0);
}
