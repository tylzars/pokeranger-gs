#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227f360.h"
#include "ov004/edit_addr_keyboard.h"
#include "types.h"

struct Unkov004_0227ff70W;
struct Unkov004_0227ff70X;
struct Unkov004_022af7e0;

typedef struct Unkov004_0227ff70X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_0227ff70X;

typedef struct Unkov004_0227ff70W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov004_0227ff70X mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
} Unkov004_0227ff70W;

typedef struct Unkov004_022af7e0 {
    /* 00 */ u16 mUnk_00[2];
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ Unk0227f360 mUnk_10;
    /* 15 */ Unk0227f360 mUnk_15;
    /* 1a */ Unk0227f360 mUnk_1a;
    /* 1f */ u8 pad_1f[0x1];
    /* 20 */ struct Unkov004_0227ff70X mUnk_20;
} Unkov004_022af7e0;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022af7cc[];
extern const u8 data_ov004_022af7d0[];
extern const struct Unkov004_022af7e0 data_ov004_022af7e0;
extern const u16 data_ov004_022af818[];
extern EditAddrKeyboard *gEditAddrKeyboard;

void func_ov004_0227fe90(TaskEntry *a0, void *a1);
void func_ov004_0227ff70(void);

#ifdef __cplusplus
}
#endif
