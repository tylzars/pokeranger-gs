#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "code_0206abb0.h"

struct NNSG2dCharCanvas;
struct CG2DCell;
struct Unk01ff8050B;
struct Unk02007ba8C;
struct Unk02008174;
struct Unk020081b8;

struct Unk02007b08 {
    Unk02007b08();
    ~Unk02007b08();
    s32 func_02008470();
    s32 func_020084d4();
    s32 func_02008538();
    s32 func_0200859c();
    s32 func_02008600();
    s32 func_02008668();
    s32 func_020086f0();
    s32 func_02008778();
    s32 func_02008800();
    s32 func_02008888();
    s32 func_02008910();
    void func_02008998(s32 a1);
    void func_020089d8();
    void func_020089e4();
    void func_020089f0(s32 a1);
    void func_02008a08();
    void func_02008a1c(s32 a1);
    void func_02008a34();
    void func_02008a48(s32 a1);
    void func_02008a58();
    void func_02008a6c(s32 a1);
    void func_02008a74();
    s32 func_02008b64();
    void func_02008c84(s32 a1, s32 a2);
    s32 func_02008c90(s32 a1);
    void func_02007b08(struct Unk0200696cB *a1, s32 a2, s32 a3);
    void func_02007b9c(struct CG2DCell *a1, struct UnkS32x2 *a2);
    void func_02007ba8(s32 a1, s32 a2, s32 a3, void *a4);
    void func_02007c28();
    s32 func_02007c64();
    s32 func_02007f78(s32 a1);
    s32 func_0200810c();
    s32 func_020081c8();
    s32 func_02008230();
    s32 func_0200827c();
    s32 func_020082a8();
    s32 func_02008368();
    s32 func_020083a8();
    s32 func_0200840c();
    /* 00 */ struct Unk0200696cB *mUnk_00;
    /* 04 */ struct Unk0200696cB *mUnk_04;
    /* 08 */ struct Unk0200747cB *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct CG2DCell *mUnk_1c;
    /* 20 */ struct UnkS32x2 *mUnk_20;
    /* 24 */ s32 mUnk_24[10];
    /* 4c */ s32 mUnk_4c[10];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 *mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ char mUnk_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0[10];
};

struct NNSG2dCharCanvas;

struct Unk02008174 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x24];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ u8 pad_b0[0x18];
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[0x4];
    /* dc */ s32 mUnk_dc;
};

struct Unk020081b8 {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
};

struct NNSG2dCharCanvas;

void func_02007794(struct Unk0200747c *a0);
void func_020077f4(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6);
void func_020078c8(struct Unk0200747c *a0);
void func_020078f0(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
u8 *func_02007a30(struct Unk0200747c *a0, struct Unk0200747cB *a1, const s8 *str, s32 target);
void func_02007ae8(struct Unk0200747c *a0, s32 a1, s32 a2);
s32 func_02007af4(struct Unk0200747c *a0, s32 a1);
s32 func_02008174(struct Unk02008174 *a0);
s32 func_020081b8(struct Unk020081b8 *a0);
