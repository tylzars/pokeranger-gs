#pragma once

#include "types.h"
#include "code_020d2664.h"
#include "code_020d2934.h"

struct Unkov027_020d37dcF;

struct Unkov027_020d4d18;

struct Unkov027_020d37dcC;

struct Unkov027_020d4a3cB;

struct Unkov027_020d4d18 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 *mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 mUnk_0a;
    /* b */ u8 pad_0b[0x1];
};

struct Unkov027_020d37dcF {
    /* 000 */ u8 mUnk_00[2][38];
    /* 04c */ u8 mUnk_4c[0x108];
    /* 154 */ u8 mUnk_154[2][192];
    /* 2d4 */ u8 mUnk_2d4[0x180];
    /* 454 */ u8 *mUnk_454;
    /* 458 */ u8 *mUnk_458;
    /* 45c */ u8 *mUnk_45c;
    /* 460 */ u8 *mUnk_460;
    /* 464 */ struct Unkov027_020d2510D mUnk_464;
    /* 470 */ struct Unkov027_020d2510D mUnk_470;
    /* 47c */ struct Unkov027_020d2510D mUnk_47c[8];
    /* 4dc */ struct Unkov027_020d2510D mUnk_4dc;
    /* 4e8 */ struct Unkov027_020d2510D mUnk_4e8[8];
    /* 548 */ struct Unkov027_020d2510B mUnk_548;
    /* 568 */ struct Unkov027_020d2510B mUnk_568;
    /* 588 */ struct Unkov027_020d4d18 mUnk_588[8];
    /* 5e8 */ struct Unkov027_020d4d18 mUnk_5e8;
    /* 5f4 */ struct Unkov027_020d1f44B mUnk_5f4;
    /* 60c */ u16 mUnk_60c[8];
    /* 61c */ u8 mUnk_61c[8];
    /* 624 */ u16 mUnk_624;
    /* 626 */ u8 mUnk_626;
    /* 627 */ u8 mUnk_627;
    /* 628 */ u8 mUnk_628;
    /* 629 */ u8 mUnk_629;
    /* 62a */ u8 pad_62a[0x2];
    /* 62c */ s32 mUnk_62c;
    /* 630 */ s32 mUnk_630;
    /* 634 */ s32 mUnk_634[8];
    /* 654 */ s32 mUnk_654;
    /* 658 */ u16 mUnk_658;
    /* 65a */ u8 mUnk_65a;
    /* 65b */ u8 mUnk_65b[8];
    /* 663 */ u8 mUnk_663[8];
    /* 66b */ u8 mUnk_66b[12];
    /* 677 */ u8 mUnk_677;
    /* 678 */ u8 mUnk_678;
    /* 679 */ u8 mUnk_679;
    /* 67a */ u8 mUnk_67a;
    /* 67b */ u8 mUnk_67b;
    /* 67c */ u8 mUnk_67c;
    /* 67d */ u8 mUnk_67d;
    /* 67e */ u8 mUnk_67e;
    /* 67f */ u8 mUnk_67f;
    /* 680 */ u8 mUnk_680;
    /* 681 */ u8 mUnk_681;
    /* 682 */ u8 mUnk_682;
    /* 683 */ u8 mUnk_683;
    /* 684 */ u8 mUnk_684;
    /* 685 */ u8 mUnk_685;
    /* 686 */ u8 mUnk_686;
    /* 687 */ u8 mUnk_687;
};

struct Unkov027_020d37dcC {
    /* 0 */ volatile u8 mUnk_00;
    /* 1 */ volatile u8 mUnk_01;
};

struct Unkov027_020d4a3cB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ struct Unkov027_020d37dcF *mUnk_04;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d2f00(void);
void func_ov027_020d325c(void);
void func_ov027_020d3580(s32 a0);
s32 func_ov027_020d3660(void);
s32 func_ov027_020d36c0(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov027_020d370c(void);
void func_ov027_020d3794(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d4a3cB data_ov027_020eaca8;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d37dcC data_ov027_020ea9e0;
#ifdef __cplusplus
}
#endif
