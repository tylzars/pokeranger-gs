#pragma once

#include "types.h"
#include "main/code_020646d4.h"

struct Unkov003_020d2284Z;
struct Unkov003_020d1b94;
struct Unk01ff8050B;
struct Unkov003_020d188c;
struct Unkov003_0211e134;
struct Unkov003_020d18d8Z;
struct Unkov003_020d19c8Z;
struct Unkov003_020d1a44;
struct Unkov003_020d1b64Z;
struct Unkov003_020d1b94Y;
struct Unkov003_020d1b94Z;

struct Unkov003_020d18d8Z {
    /* 00 */ s32 mUnk_00[3];
    /* 0c */ s32 mUnk_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020d19c8Z {
    /* 0 */ s32 mUnk_00[1];
};

struct Unkov003_020d1a44 {
    Unkov003_020d1a44();
    ~Unkov003_020d1a44();
    /* 00 */ u8 pad_00[0xe4];
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_020d1b64Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_020d1b94Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_020d1b94Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov003_020d1b94Z mUnk_18;
};

extern void (*data_020a9498[57])(void);
extern u8 data_ov003_0211a89c[];
extern u8 data_ov003_0211a8cc[];
extern u8 data_ov003_0211a914[];
extern s8 data_ov003_0211aa9c[];
extern u8 data_ov003_0211aaa4[];
extern Unk020c20cc data_ov003_0211c608[2];
extern Unk020c20cc data_ov003_0211c610[27];
extern Unk020c20cc data_ov003_0211c9c8[241];
extern u8 data_ov003_0211e4a4[];
extern struct Unk01ff8050B *data_ov003_0211e524;
extern void *data_ov003_0211e658[];
struct Unkov003_020f360cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[4092];
};

struct Unkov003_020f360cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020f360cY *mUnk_04;
};

extern struct Unkov003_020f360cU data_ov003_02122160;
extern void *data_ov003_02122164;

void func_ov003_020d18d8(struct Unkov003_020d18d8Z *a0, s32 a1);
void func_ov003_020d19c8(struct Unkov003_020d19c8Z *a0);
void func_ov003_020d1a68(s32 a0);
void func_ov003_020d1ac4(struct Unkov003_020d188c *a0);
void func_ov003_020d1b64(struct Unkov003_020d1b64Z *a0);
void func_ov003_020d1b94(struct Unkov003_020d1b94Y *a0);
void func_ov003_020d1be4(struct Unkov003_020d1b94 *a0, s32 a1);

struct Unkov003_020d18d8;
struct Unkov003_020d1a14;
void func_ov003_020d1a14(struct Unkov003_020d18d8 *a0, struct Unkov003_020d1a14 *a1);
void func_ov003_020d2284(struct Unkov003_020d2284Z **a0);
