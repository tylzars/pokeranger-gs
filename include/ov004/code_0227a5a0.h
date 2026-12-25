#pragma once

#include "code_0229fcb8.h"
#include "ov004/exchange_status_record.h"
#include "types.h"

struct Unkov004_0227a894 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov004_0227aca0 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unkov004_0227aca0B {
    /* 0 */ u8 mUnk_00[6];
};

struct Unkov004_0227aca0C {
    /* 0 */ struct Unkov004_0227aca0B mUnk_00;
    /* 6 */ struct Unkov004_0227aca0B mUnk_06;
    /* c */ struct Unkov004_0227aca0 mUnk_0c;
};

struct Unkov004_022f0590 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov004_0227b024 {
    /* 0 */ u8 mUnk_00[5];
};

struct Unkov004_0227b024B {
    /* 0 */ u8 mUnk_00[13];
};

struct Unkov004_0227b024C {
    /* 0 */ u8 mUnk_00[16];
};

struct Unkov004_0227b024D {
    /* 00 */ u32 mUnk_00[16];
    /* 40 */ u32 mUnk_40[2];
    /* 48 */ u8 pad_48[0x10];
};

struct Unkov004_0227ad9c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ char mUnk_08[0x20];
};

struct Unkov004_0227ad9cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x28];
    /* 30 */ struct Unkov004_0227ad9c mUnk_30[4];
    /* d0 */ u8 mUnk_d0[0x48];
};

struct Unkov004_022f0664 {
    /* 000 */ u8 pad_000[0x15c];
    /* 15c */ struct Unkov004_0227ad9c mUnk_15c[4];
    /* 1fc */ u8 pad_1fc[0x58];
};

extern char data_ov004_022b1920[5];
extern ExchangeResult data_ov004_022f057c;
extern struct Unkov004_022f0590 data_ov004_022f0590;
extern u8 data_ov004_022f05a4[4][0x20];
extern struct Unkov004_0227b024D data_ov004_022f0624;
extern struct Unkov004_022f0664 data_ov004_022f0664;
extern u32 data_ov004_022f0764[];
extern struct Unkov004_0227ad9cB data_ov004_022f0790;
extern struct Unkov004_0227b024D data_ov004_022f0860;
extern struct Unkov004_0227aca0B data_ov004_022f08b8;
extern struct Unkov004_0227aca0B data_ov004_022f08c0;
extern char data_ov004_022f0920[];
extern u8 data_ov004_022f0944[];

s32 func_ov004_0227a5a0(void);
s32 func_ov004_0227a834(s32 a0, SOCSockAddrIn *a1, u8 *a2, void *a3, s32 a4);
s32 func_ov004_0227a84c(s32 a0, void *a1, s32 a2);
s32 func_ov004_0227a888(s32 a0, void *a1, void *a2, s32 a3);
u8 *func_ov004_0227a894(u8 *a0, s32 *a1, s32 *a2);
u8 *func_ov004_0227a904(u8 **a0, u8 *a1, s32 *a2, s32 *a3);
u8 *func_ov004_0227a954(u8 *a0, s32 *a1, s32 *a2);
s32 func_ov004_0227a988(u8 *a0, s32 a1, u8 *a2, s32 a3, void *a4);
u8 *func_ov004_0227aa4c(u8 *a0, s32 a1, void *a2, s32 a3);
s32 func_ov004_0227aaac(u8 *a0, s32 a1, void *a2, s32 a3);
s32 func_ov004_0227aad4(u8 *a0, s32 *a1);
s32 func_ov004_0227aba8(u8 *a0, s32 a1, u8 *a2, void *a3);
s32 func_ov004_0227abf8(u8 *a0);
s32 func_ov004_0227ac94(void *a0);
s32 func_ov004_0227aca0(struct Unkov004_0227aca0C *a0, SOCSockAddrIn *a1);
s32 func_ov004_0227ad9c(u8 *a0);
s32 func_ov004_0227af70(u8 *a0, char *a1, s32 a2);
s32 func_ov004_0227b024(void);
