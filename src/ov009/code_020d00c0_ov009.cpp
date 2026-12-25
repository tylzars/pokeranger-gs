#include "ov009/code_020d00c0_ov009.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02022000.h"
#include "main/code_0204ccf0.h"
#include "ov009/code_020d0ca8_ov009.h"
#include "ov009/code_020d219c.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_02009488.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"

extern u8 data_ov009_020d2db8[];

u8 data_ov009_020d2d8c[16] = "InitGraphics";
u8 data_ov009_020d4920[20] = "DictionaryScene.cpp";

void **func_ov009_020d00c0(void **a0) {
    *a0 = data_ov009_020d2db8;
    func_02016094((s32) (a0 + 8));
    func_0200a82c(a0 + 2383);
    data_020b617c.func_02021d7c();
    return a0;
}

s32 func_ov009_020d00fc(s32 a0) {
    func_0200a854((void *) (a0 + 0x253c));
    func_020161dc(a0 + 0x20);
    return a0;
}

s32 func_ov009_020d0120(s32 a0) {
    func_0200a854((void *) (a0 + 0x253c));
    func_020161dc(a0 + 0x20);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02002330_2 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14 mUnk_6400;
};

struct Unk020aa2d4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_2 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190 mUnk_26c;
};

struct Unk02074914 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov009_020d014cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov009_020d014cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern u8 data_ov009_020d2d8c[];
extern u8 data_ov009_020d4920[];

// non-matching: size, frame: 4 bytes larger (0x308 vs 0x304); 59 words differ (first +0x74)
void func_ov009_020d014c(void) {
    u8 sp34[32];
    struct Unkov009_020d014cZ sp18;
    struct Unkov009_020d014cY sp8;

    ((s32(*)(...)) func_02002960)((*(struct Unk020aa2d4 **) &data_020aa2d4), 0, data_ov009_020d4920, 0x48,
                                  data_ov009_020d2d8c);
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 0);
    ((s32(*)(...)) GX_SetBankForTex)(0);
    ((s32(*)(...)) func_02073bdc)(0);
    ((s32(*)(...)) GX_SetBankForBG)(3);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 &= 0xffcfffef;
    *(volatile s32 *) 0x4000000 |= 0x10;
    ((s32(*)(...)) func_02009e34)(sp34);
    ((s32(*)(...)) func_02009e64)(sp34, 0);
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_08 = 0;
    sp18.mUnk_10 = 0;
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_0c = 3;
    ((s32(*)(...)) func_02009e6c)(sp34, &sp18);
    ((s32(*)(...)) func_02009e64)(sp34, 1);
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 0;
    sp18.mUnk_10 = 0;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 1;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp34, &sp18);
    ((s32(*)(...)) func_02009e64)(sp34, 2);
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 2;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp34, &sp18);
    ((s32(*)(...)) func_02009e64)(sp34, 3);
    sp18.mUnk_08 = 3;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp34, &sp18);
    ((s32(*)(...)) func_020094f8)(1, 1);
    ((s32(*)(...)) func_020094f8)(0, 2);
    ((s32(*)(...)) func_020094f8)(2, 3);
    ((s32(*)(...)) func_020094f8)(3, 3);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    ((s32(*)(...)) GXS_SetGraphicsMode)(3);
    ((s32(*)(...)) GX_SetBankForSubBG)(4);
    ((s32(*)(...)) func_02073f6c)(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) func_02009e64)(sp34, 7);
    sp18.mUnk_10 = 0;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 0;
    sp18.mUnk_04 = 2;
    sp18.mUnk_00 = 6;
    ((s32(*)(...)) func_02009e6c)(sp34, &sp18);
    ((s32(*)(...)) func_020094f8)(4, 0);
    ((s32(*)(...)) func_020094f8)(5, 1);
    ((s32(*)(...)) func_020094f8)(6, 2);
    ((s32(*)(...)) func_020094f8)(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
    *(volatile s32 *) 0x400101c = 0;
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    ((struct Unk02074914 * (*) (...)) G2x_SetBGyAffine_)(0x4001030, &sp8, 0x80, 0x60, 0, 0);
    ((s32(*)(...)) OS_WaitVBlankIntr)();
    ((s32(*)(...)) func_02009db0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) func_02009e60)(sp34);
}

void UnkStruct_ov009_020d00c0::func_ov009_020d0450() {
    func_0200910c(&data_020aa770, 0x10000de);
    func_0200910c(&data_020aa770, 0x10000df);
    func_0200910c(&data_020aa770, 0x10000e0);
    func_0200910c(&data_020aa770, 0x10000e1);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_2530 = 0;
    mUnk_252c = 0;
    for (s32 i = 0; i < 0x50; i++) {
        mUnk_23ec[i] = -1;
    }
    for (s32 i = 0; i < 0x10; i++) {
        mUnk_23a8[i] = 0;
    }
    mUnk_2538 = -1;
    mUnk_25a4 = 0;
    mUnk_20.func_0201620c(1, 0);
    mUnk_20.mUnk_274 = 0;
    mUnk_20.func_02018354(0, 0x137e, 0x19c0, 0x800, 0, 1, 0);
    mUnk_20.func_02016704(0, 0xa, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xb, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xc, 1, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xd, 2, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xe, 3, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xf, 4, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0x10, 5, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0x11, 6, 0x1000115, -1, -1);
    mUnk_20.func_0201734c(0, 0xf, mUnk_20.func_02017408(0, 0xf), mUnk_20.func_020174a8(0, 0xf) - 1);
    mUnk_20.func_0201734c(0, 0x10, mUnk_20.func_02017408(0, 0x10), mUnk_20.func_020174a8(0, 0x10) - 1);
    func_ov009_020d0ca8(this, mUnk_14);
    mUnk_20.func_02017b80(8, mUnk_252c, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    mUnk_20.func_02017c30(2, 1, 0, 5, 4, 3);
    for (s32 i = 0; i < 8; i++) {
        func_ov009_020d0b1c(this, i, i);
        func_ov009_020d0bdc(this, i, i);
    }
    func_ov009_020d0e58(this, mUnk_14);
    mUnk_20.func_02016dfc(0, 9, 3);
    mUnk_20.func_02016dfc(0, 8, 3);
    mUnk_20.func_02016dfc(0, 5, 1);
    mUnk_20.func_02016dfc(0, 6, 1);
    mUnk_20.func_02016dfc(0, 7, 1);
    mUnk_20.func_02016d6c(0, 8, 0);
    mUnk_20.func_02016d6c(0, 9, 0);
    mUnk_20.func_02016e40(0, 4, 0xe0, 0x12);
    mUnk_25a0 = new UnkStruct_02006cf8();
    mUnk_25a0->func_v2(0xa);
    func_ov009_020d29cc(this, 0x13b3);
    mUnk_20.func_02017c64(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

struct Unkov009_020d0450Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_ov009_020d0b1c(...);
s32 func_ov009_020d0bdc(...);
struct Unkov009_020d0450Y **_Znwm(...);
s32 func_020225a0(...);

struct Unk02017d5cD_2 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_2 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_2 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_2 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_2 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_2 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_2 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov009_020d0900 {
    /* 0000 */ u8 pad_00[0x20];
    /* 0020 */ struct Unk020161dc_2 mUnk_20;
    /* 2398 */ u8 pad_2398[0x208];
    /* 25a0 */ struct Unkov009_020d0900C **mUnk_25a0;
};

struct Unkov009_020d0900C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_ov009_020d0900(struct Unkov009_020d0900 *a0) {
    struct Unkov009_020d0900C **v1;

    ((s32(*)(...)) func_02017d5c)(&a0->mUnk_20);
    func_02009094(&data_020aa770);
    v1 = a0->mUnk_25a0;
    if (!v1) {
        return;
    }
    if (v1) {
        (*v1)->mUnk_04(v1);
    }
    a0->mUnk_25a0 = 0;
}

struct Unk020bd32c_5 {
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

struct Unkov009_020d094c {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x4];
    /* 0020 */ u8 mUnk_20[0x257c];
    /* 259c */ s32 mUnk_259c;
    /* 25a0 */ struct Unkov009_020d094cC **mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

struct Unk020b61b0_3 {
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

struct Unkov009_020d094cC {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern struct Unk020bd32c_5 data_020bd32c;
s32 func_02022664(...);
s32 func_ov009_020d168c(...);
s32 func_ov009_020d26d0(...);
s32 func_ov009_020d1764(...);

s32 func_ov009_020d094c(struct Unkov009_020d094c *a0) {
    s32 v1;
    struct Unkov009_020d094cC **v2;
    s32 v3;

    if (a0->mUnk_10 == -1) {
        if (func_02022664(((struct Unk020b61b0_3 *) &data_020b61b0), 0) != 0) {
            func_02017f4c((struct Unk02017f7cY *) a0->mUnk_20, 0x1000);
            return -2;
        }
        a0->mUnk_10 = 0;
        func_02017c64((struct Unk02017c64Y *) a0->mUnk_20, 1);
    }
    for (v1 = 0; v1 < a0->mUnk_259c; v1++) {
        v2 = a0->mUnk_25a0;
        (*v2)->mUnk_24(v2, v1);
    }
    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_20, 0x1000);
    v3 = a0->mUnk_10;
    if (v3 == 0) {
        if (a0->mUnk_18 == 0) {
            if (a0->mUnk_25a4 == 0) {
                func_ov009_020d168c(a0);
                if (a0->mUnk_25a4 == 1) {
                    return -2;
                }
                func_ov009_020d0c64((UnkStruct_ov009_020d00c0 *) a0);
                return ((UnkStruct_ov009_020d00c0 *) a0)->func_ov009_020d1218();
            }
            a0->mUnk_18 = 1;
            func_ov009_020d26d0(a0);
            a0->mUnk_25a4 = 0;
            return -2;
        }
        func_02017f4c((struct Unk02017f7cY *) a0->mUnk_20, 0x1000);
        return func_ov009_020d1764(a0);
    }
    if (v3 == 5 && func_02022664(((struct Unk020b61b0_3 *) &data_020b61b0), 0) == 0) {
        func_0205c4b0((Unk020bd32c *) &data_020bd32c, 0, 7);
        return 0x14;
    }
    return -2;
}

void UnkStruct_ov009_020d00c0::func_v3() {
    for (s32 i = 0; i < mUnk_259c; i++) {
        mUnk_25a0->func_v10(i);
    }
    func_020182e8((u8 *) &mUnk_20);
}

void UnkStruct_ov009_020d00c0::func_v5() {}

void UnkStruct_ov009_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_20);
}

struct Unkov009_020d0b1cZ {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x2388];
    /* 23a8 */ s32 mUnk_23a8[17];
    /* 23ec */ s32 mUnk_23ec[80];
    /* 252c */ s32 mUnk_252c;
};

struct UnkMethods_ov009_020d0b1c {
    s32 func_0200918c(...);
    s32 func_02016750(...);
    s32 func_020168ac(...);
};

void func_ov009_020d0b1c(struct Unkov009_020d0b1cZ *a0, s32 a1, s32 a2) {
    s32 v1;

    UnkStruct_020aa770 *pD = &data_020aa770;
    v1 = a0->mUnk_23ec[a2];
    a0->mUnk_23a8[a1] = a2;
    ((UnkMethods_ov009_020d0b1c *) a0->mUnk_20)->func_020168ac(0, 0xa, 0, 0, a1 * 0x10, 0xb0, 0x10);
    if (a0->mUnk_252c <= a1) {
        return;
    }
    ((UnkMethods_ov009_020d0b1c *) a0->mUnk_20)
        ->func_02016750(0, 0xa, ((UnkMethods_ov009_020d0b1c *) (pD))->func_0200918c(0x10000e0, v1), 0, (a1 << 4) + 1, 1,
                        0, 0);
}

struct Unkov009_020d0c64A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov009_020d0c64Z {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u8 mUnk_20;
};

struct Unkov009_020d0bdcZ {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x23cc];
    /* 23ec */ s32 mUnk_23ec[80];
    /* 252c */ s32 mUnk_252c;
};

struct Unkov009_020d0bdcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 4 bytes smaller (0x84 vs 0x88); 10 words differ (first +0x18)
struct Q0bdc {
    u8 pad[0x1c96];
    u8 a[1];
};
s32 func_ov009_020d0bdc(struct Unkov009_020d0bdcZ *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_23ec[a2];
    if (a0->mUnk_252c > a1) {
        if (((struct Q0bdc *) ((s32) (*(struct Unkov009_020d0bdcY *) &data_020bd32c).mUnk_00 +
                               ((*(struct Unkov009_020d0bdcY *) &data_020bd32c).mUnk_04 << 2)))
                ->a[v1 - 1] == 1) {
            return ((s32(*)(...)) func_02016900)(a0->mUnk_20, 0, a1 + 0x10);
        }
        return ((s32(*)(...)) func_02016900)(a0->mUnk_20, 0, a1);
    }
    return ((s32(*)(...)) func_02016900)(a0->mUnk_20, 0, a1);
}

void func_ov009_020d0c64(UnkStruct_ov009_020d00c0 *a0) {
    struct Unkov009_020d0c64A *p;

    for (;;) {
        p = (struct Unkov009_020d0c64A *) func_02017ca0(
            (struct Unk02017ca0Z *) &((struct Unkov009_020d0c64Z *) a0)->mUnk_20);
        if (!p) {
            return;
        }
        func_ov009_020d0b1c(a0, p->mUnk_00, p->mUnk_04);
        func_ov009_020d0bdc(a0, p->mUnk_00, p->mUnk_04);
        p->mUnk_00 = -1;
        p->mUnk_04 = -1;
    }
}
