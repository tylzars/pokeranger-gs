#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"

struct Unkov003_0210291cZ;
struct Unkov003_02102a88Z;
struct Unkov003_02102e28;
struct Unkov003_02107494;
struct Unkov003_0210f194;
struct Unkov003_02115754;
struct Unkov003_02115828Y;
struct Unkov003_02122cd8;
struct Unkov003_02126550;
struct Unkov003_02126568;

struct Unkov003_0210291cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02102a88Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_02107494 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08[0x8];
};

struct Unkov003_0210f194 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0xc];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102180 mUnk_4c;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ s32 mUnk_b0;
};

struct Unkov003_02115754 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_02115828Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ UnkStruct_020064ac mUnk_10;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02126550 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_02107494 mUnk_1c;
    /* 2c */ u8 pad_2c[0x5c];
};

struct Unkov003_02126568 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x84];
};

extern s32 data_ov003_0211c9c0[];
extern struct Unkov003_02122cd8 data_ov003_02122cd8[4];
extern struct Unkov003_02122cd8 data_ov003_02122df4;
extern struct Unkov003_02122cd8 data_ov003_0212302c;
extern struct Unkov003_02126550 data_ov003_02126550[];
extern struct Unkov003_02126568 data_ov003_02126568[];

s32 func_ov003_02102548(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102570(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102598(struct Unkov003_02102e28 *a0);
s32 func_ov003_021025fc(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102668(struct Unkov003_02102e28 *a0);
s32 func_ov003_021026d8(void);
s32 func_ov003_02102758(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102794(void);
s32 func_ov003_021027bc(void);
s32 func_ov003_021027e4(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102814(s32 *a0);
s32 func_ov003_02102850(struct Unkov003_02102e28 *a0);
s32 func_ov003_0210287c(struct Unkov003_02102e28 *a0);
s32 func_ov003_021028a4(struct Unkov003_02102e28 *a0);
s32 func_ov003_021028cc(struct Unkov003_02102e28 *a0);
s32 func_ov003_021028f4(void);
s32 func_ov003_0210291c(struct Unkov003_02102e28 *a0);
s32 func_ov003_021029c4(struct Unkov003_02102e28 *a0);
s32 func_ov003_021029f0(s32 *a0);
s32 func_ov003_02102a88(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102afc(s32 *a0);
void func_ov003_02102b18(void);
s32 func_ov003_02102b2c(void);
s32 func_ov003_02102b44(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102b60(void);
s32 func_ov003_02102b7c(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102c24(void);
s32 func_ov003_02102dac(s32 *a0);
s32 func_ov003_02102dcc(s32 *a0);
s32 func_ov003_02102e28(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102e98(s32 *a0);
s32 func_ov003_02102eb0(void);
s32 func_ov003_02102f1c(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102f64(struct Unkov003_02102e28 *a0);
s32 func_ov003_02102f88(struct Unkov003_02102e28 *a0);
s32 func_ov003_02103068(struct Unkov003_02102e28 *a0);
struct Unkov003_021026f8;
struct Unkov003_02102becZ;
struct Unkov003_02102d48;
struct Unkov003_02102fe0;
s32 func_ov003_02102428(s32 *a0);
s32 func_ov003_021024f0(s32 *a0);
s32 func_ov003_02102524(void);
s32 func_ov003_021026bc(void);
s32 func_ov003_021026f8(struct Unkov003_021026f8 *a0);
s32 func_ov003_02102998(s32 *a0);
void func_ov003_02102bec(struct Unkov003_02102becZ *a0);
s32 func_ov003_02102c3c(void);
s32 func_ov003_02102c5c(void);
s32 func_ov003_02102c7c(void);
s32 func_ov003_02102c9c(void);
s32 func_ov003_02102cbc(void);
s32 func_ov003_02102cdc(void);
s32 func_ov003_02102cfc(s32 *a0);
s32 func_ov003_02102d28(void);
s32 func_ov003_02102d48(struct Unkov003_02102d48 *a0);
s32 func_ov003_02102e44(s32 *a0);
s32 func_ov003_02102e78(void);
s32 func_ov003_02102ed0(void);
s32 func_ov003_02102fe0(struct Unkov003_02102fe0 *a0);
