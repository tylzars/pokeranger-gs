#pragma once

#include "ov004/code_02276b78.h"
#include "types.h"

struct Unkov004_022779cc;
struct Unkov004_02277a6c;
struct Unkov004_02277a6cC;
struct Unkov004_02277cc0;
struct Unkov004_02277d64;
struct Unkov004_02277e9c;
struct Unkov004_02277fc8;
struct Unkov004_0227811c;
struct Unkov004_0227811cY;
struct Unkov004_022781d4;
struct Unkov004_02278e54;
struct Unkov004_022ef4a0;

typedef struct Unkov004_022779cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1f];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xd];
} Unkov004_022779cc;

typedef struct Unkov004_02277e9c {
    /* 0 */ u8 mUnk_00[0x6];
    /* 6 */ u16 mUnk_06;
} Unkov004_02277e9c;

typedef struct Unkov004_02277a6cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ struct Unkov004_02277e9c mUnk_10;
} Unkov004_02277a6cC;

typedef struct Unkov004_02277cc0 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
} Unkov004_02277cc0;

typedef struct Unkov004_02277a6c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unkov004_02277a6cC mUnk_0c;
    /* 24 */ struct Unkov004_02277cc0 mUnk_24;
} Unkov004_02277a6c;

typedef struct Unkov004_022781d4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06[0x2];
} Unkov004_022781d4;

typedef struct Unkov004_0227811c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ struct Unkov004_022781d4 mUnk_06;
} Unkov004_0227811c;

typedef struct Unkov004_02277d64 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02[0x2];
    /* 4 */ u8 mUnk_04[0x2];
} Unkov004_02277d64;

typedef struct Unkov004_02277fc8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0x28];
    /* 030 */ u8 mUnk_30[0x40];
    /* 070 */ u8 mUnk_70[0x40];
    /* 0b0 */ u8 mUnk_b0[0x40];
    /* 0f0 */ u8 mUnk_f0[0x40];
} Unkov004_02277fc8;

typedef struct Unkov004_0227811cY {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x28];
    /* 30 */ u8 mUnk_30[0x40];
} Unkov004_0227811cY;

typedef struct Unkov004_022ef4a0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s8 mUnk_1c;
    /* 1d */ s8 mUnk_1d;
} Unkov004_022ef4a0;

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b181c[];
extern u8 data_ov004_022b1828[];
extern struct Unkov004_022ef4a0 data_ov004_022ef4a0;
extern u8 data_ov004_022ef4a4[];
extern u8 data_ov004_022ef4c0[];
extern struct Unkov004_02277e9c data_ov004_022f01e0;

s32 func_ov004_02277680(s32 a0, s32 a1);
void func_ov004_02277698(void);
void func_ov004_022776c4(struct Unkov004_022814c4 *a0);
void func_ov004_0227771c(s32 a0);
s32 func_ov004_02277728(void);
s32 func_ov004_02277734(struct Unkov004_022814c4 *a0);
s32 func_ov004_0227792c(u8 *a0, s32 a1);
s32 func_ov004_02277950(struct Unkov004_02278e54 *a0);
s32 func_ov004_022779cc(struct Unkov004_022779cc *a0);
void func_ov004_02277a10(s32 a0, struct Unkov004_02277e9c *a1, void *a2);
s32 func_ov004_02277a40(s32 a0);
s32 func_ov004_02277a6c(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3, s32 a4);
s32 func_ov004_02277b0c(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3);
s32 func_ov004_02277be8(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3);
s32 func_ov004_02277cc0(s32 a0, struct Unkov004_02277a6c *a1, s32 *a2, struct Unkov004_02277e9c *a3);
s32 func_ov004_02277d64(struct Unkov004_02277a6cC *a0);
s32 func_ov004_02277e58(s32 a0, struct Unkov004_02277e9c *a1);
s32 func_ov004_02277e9c(struct Unkov004_02277e9c *a0, struct Unkov004_02277e9c *a1);
s32 func_ov004_02277ee8(void *a0, u8 *a1);
s32 func_ov004_02277fa4(u8 *a0, s32 a1);
s32 func_ov004_02277fc8(struct Unkov004_0227811c *a0, struct Unkov004_02277fc8 *a1);
s32 func_ov004_0227811c(struct Unkov004_0227811c *a0, struct Unkov004_0227811cY *a1);
s32 func_ov004_022781d4(struct Unkov004_0227811c *a0, void *a1);

#ifdef __cplusplus
}
#endif
