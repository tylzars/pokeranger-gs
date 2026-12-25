#include "ov018/code_020d00c0_ov018.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205c43c.h"

u8 data_ov018_020d594c[16] = "InitGraphics";
u8 data_ov018_020d59b4[44] = {0x53, 0x74, 0x79, 0x6c, 0x65, 0x72, 0x43, 0x75, 0x73, 0x74, 0x6f, 0x6d, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void UnkStruct_ov018_020d00c0::func_v9() {
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;
    s32 v1;

    v1 = data_020aa2d4->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov018_020d59b4, 0x5a, data_ov018_020d594c);
    func_02009aa0((s32 *) &data_020aa7a0);
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34(&b32);
    func_02009e64(&b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 6;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0x10;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0x11;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0x12;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
    func_0201c65c(&data_020b4da4, 0, 1, 1);
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) &data_020aa7a0);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v1, data_ov018_020d59b4, 0xf5, data_ov018_020d594c);
    func_02009e60((u8 *) &b32);
}

extern u8 data_ov018_020d597c[];
s32 func_02021d7c(...);
s32 func_02021968(...);
s32 func_02021b1c(...);

// non-matching: size, frame: 4 bytes smaller (0xbc vs 0xc0); 26 words differ (first +0x0)
s32 func_ov018_020d00c0(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    *(s32 *) ((u8 *) a0) = (s32) data_ov018_020d597c;
    ((s32(*)(...)) func_02016094)((s32) a0 + 0x30);
    *(s32 *) ((u8 *) a0 + 0x23b8) = (s32) ((u8 *) &data_020b617c);
    *(s32 *) ((u8 *) a0 + 0x23bc) = (s32) &data_020aa770;
    func_02021d7c(*(s32 *) ((u8 *) a0 + 0x23b8));
    v1 = (s32) a0 + 0x2000;
    if (((s32(*)(...)) func_0205c3a4)((s32) ((u8 *) &data_020bd32c), 0x21) == 0) {
        v2 = 0;
        *(s32 *) ((u8 *) v1 + 0x428) = v2;
        *(s32 *) ((u8 *) v1 + 0x42c) = v2;
        *(s32 *) ((u8 *) v1 + 0x430) = v2;
    } else {
        func_02021968(*(s32 *) ((u8 *) v1 + 0x3b8), 0x31);
        func_02021b1c(*(s32 *) ((u8 *) a0 + 0x23b8), 0x30, 0x1e);
        v1 = (s32) a0 + 0x2000;
        *(s32 *) ((u8 *) v1 + 0x428) = 1;
        v2 = 0;
        *(s32 *) ((u8 *) v1 + 0x42c) = v2;
        *(s32 *) ((u8 *) v1 + 0x430) = v2;
        *(s32 *) ((u8 *) v1 + 0x434) = v2;
    }
    *(s32 *) ((u8 *) v1 + 0x458) = v2;
    *(s32 *) ((u8 *) v1 + 0x45c) = v2;
    *(s32 *) ((u8 *) v1 + 0x460) = v2;
    return a0;
}

s32 func_ov018_020d0180(s32 a0) {
    func_020161dc(a0 + 0x30);
    return a0;
}

struct Unk02009064_14 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_14 *mUnk_28;
    /* 2c */ struct Unk02009064_14 *mUnk_2c;
};

s32 func_ov018_020d0198(s32 a0) {
    func_020161dc(a0 + 0x30);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02002330_7 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_6 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_6 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_6 mUnk_6400;
};

struct Unk020aa2d4_6 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_7 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_6 mUnk_26c;
};

struct Unkov018_020d01b8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern u8 data_ov018_020d594c[];
extern u8 data_ov018_020d59b4[];

struct Unkov018_020d05a0Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 pad_28[2];
    /* 0030 */ u8 mUnk_30[0x238c];
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 pad_23f8[12];
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 pad_242c[3];
    /* 2438 */ s32 mUnk_2438;
    /* 243c */ s32 mUnk_243c;
    /* 2440 */ s32 mUnk_2440;
    /* 2444 */ s32 mUnk_2444;
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
};

struct Unkov018_020d05a0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov018_020d3128(...);
s32 func_020225a0(...);

void func_ov018_020d05a0(struct Unkov018_020d05a0Z *a0) {
    func_0200910c((void *) a0->mUnk_23bc, 0x10000e7);
    a0->mUnk_10 = 0;
    a0->mUnk_14 = -1;
    a0->mUnk_18 = -1;
    a0->mUnk_1c = *(s32 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                            ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x38) ^
                  *(s32 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                            ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x1dc4);
    a0->mUnk_20 = 0;
    a0->mUnk_24 = func_0205c3a4(((struct Unkov018_020d05a0Y *) &data_020bd32c), 9);
    a0->mUnk_23c0 = *(u8 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x40);
    a0->mUnk_23c4 = *(u8 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x41);
    a0->mUnk_23c8 = *(u8 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x42);
    a0->mUnk_23cc = *(u8 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x43);
    a0->mUnk_23d0 = *(u8 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x44);
    a0->mUnk_23d4 = *(u8 *) ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x45);
    a0->mUnk_23d8 = *(u8 *) ((u8 *) (*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unkov018_020d05a0Y *) &data_020bd32c).mUnk_04 << 2) + 0x46);
    a0->mUnk_23dc = a0->mUnk_23c0;
    a0->mUnk_23e0 = a0->mUnk_23c4;
    a0->mUnk_23e4 = a0->mUnk_23c8;
    a0->mUnk_23e8 = a0->mUnk_23cc;
    a0->mUnk_23ec = a0->mUnk_23d0;
    a0->mUnk_23f0 = a0->mUnk_23d4;
    a0->mUnk_23f4 = a0->mUnk_23d8;
    ((s32(*)(...)) func_0201620c)(a0->mUnk_30, 1, 0);
    ((s32(*)(...)) func_02018354)(a0->mUnk_30, 0, 0x1381, 0x3320, 0x1000, 0x10, 1, 1);
    ((s32(*)(...)) func_02018354)(a0->mUnk_30, 1, 0x1382, 0x800, 0x1000, 0, 1, 0);
    if (a0->mUnk_2428 == 1) {
        func_0200910c((void *) a0->mUnk_23bc, 0x100003e);
        a0->mUnk_2454 = a0->mUnk_1c;
        a0->mUnk_1c = 0x12c;
        a0->mUnk_2438 = a0->mUnk_23c0;
        a0->mUnk_243c = a0->mUnk_23c4;
        a0->mUnk_2440 = a0->mUnk_23c8;
        a0->mUnk_2444 = a0->mUnk_23cc;
        a0->mUnk_2448 = a0->mUnk_23d0;
        a0->mUnk_244c = a0->mUnk_23d4;
        a0->mUnk_2450 = a0->mUnk_23d8;
    }
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_30, 0, 0x46, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_30, 0, 0x45, 0);
    func_ov018_020d3128(a0);
    ((UnkStruct_ov018_020d00c0 *) a0)->func_ov018_020d1420();
    func_020225a0(((u8 *) &data_020b61b0), 0);
    func_020225a0(((u8 *) &data_020b61b0), 1);
    func_020224f0(((u8 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((u8 *) &data_020b61b0), 1, 0x1e, 1);
}

struct Unk02017d5cD_5 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_5 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_5 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_5 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_5 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_5 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_5 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov018_020d0838 {
    /* 0000 */ u8 pad_00[0x30];
    /* 0030 */ struct Unk020161dc_5 mUnk_30;
    /* 23a8 */ u8 pad_23a8[0x14];
    /* 23bc */ struct Unk02009064_14 *mUnk_23bc;
};

void func_ov018_020d0838(struct Unkov018_020d0838 *a0) {
    ((s32(*)(...)) func_02017d5c)(&a0->mUnk_30);
    func_02009094((struct Unk02009064 *) a0->mUnk_23bc);
    func_0201da34((s32) ((u8 *) &data_020b4da4));
}

struct Unkov018_020d0864 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x1c];
    /* 0030 */ u8 mUnk_30[0x23f8];
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ u8 pad_242c[0xc];
    /* 2438 */ s32 mUnk_2438;
    /* 243c */ s32 mUnk_243c;
    /* 2440 */ s32 mUnk_2440;
    /* 2444 */ s32 mUnk_2444;
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
};

struct Unk020b61b0_15 {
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

s32 func_ov018_020d1e54(...);
s32 func_ov018_020d2130(...);
s32 func_ov018_020d2198(...);
s32 func_ov018_020d21d4(...);

s32 func_ov018_020d0864(struct Unkov018_020d0864 *a0) {
    s32 v1;

    if (a0->mUnk_10 == 0 && func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_15 *) &data_020b61b0), 0) != 0) {
        func_02017f4c((struct Unk02017f7cY *) a0->mUnk_30, 0x1000);
        return -2;
    }
    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_30, 0x1000);
    if (a0->mUnk_2428 == 1) {
        ((UnkStruct_ov018_020d00c0 *) a0)->func_ov018_020d3ff0();
    }
    v1 = a0->mUnk_10;
    switch (v1) {
        case 0:
            if (a0->mUnk_2428 == 0 && ((UnkStruct_ov018_020d00c0 *) a0)->func_ov018_020d1be0() == 1) {
                return -2;
            }
            func_ov018_020d1e54(a0);
            return -2;
        case 1:
            func_ov018_020d2130(a0);
            break;
        case 2:
            func_ov018_020d2198(a0);
            break;
        case 3:
            func_ov018_020d21d4(a0);
            break;
        case 5:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_15 *) &data_020b61b0), 0) == 0) {
                if (a0->mUnk_2428 == 1) {
                    func_0205d734((&data_020bd32c), 0, a0->mUnk_2438);
                    func_0205d734((&data_020bd32c), 1, a0->mUnk_243c);
                    func_0205d734((&data_020bd32c), 2, a0->mUnk_2440);
                    func_0205d734((&data_020bd32c), 3, a0->mUnk_2444);
                    func_0205d734((&data_020bd32c), 4, a0->mUnk_2448);
                    func_0205d734((&data_020bd32c), 5, a0->mUnk_244c);
                    func_0205d734((&data_020bd32c), 6, a0->mUnk_2450);
                    func_0205d448((&data_020bd32c), a0->mUnk_2454);
                    return 1;
                }
                func_0205c4b0((&data_020bd32c), 0, 2);
                return 0x14;
            }
            break;
    }
    return -2;
}

void UnkStruct_ov018_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_30);
    func_0201dd18((struct Unk0201d6b4 *) &data_020b4da4);
}

void UnkStruct_ov018_020d00c0::func_v5() {}

void UnkStruct_ov018_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_30);
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}
