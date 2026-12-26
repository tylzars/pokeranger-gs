#pragma once

#include "types.h"
#include "main/code_020646d4.h"

class CFieldWildPokemon;

struct Unk020108b8;
struct Unk01ff8050B;
struct Unkov002_020fe6f0Z;
struct Unkov002_0211db14Z;
struct Unkov002_0211db60Z;
struct Unkov002_0211de58;
struct Unkov002_0211e350Z;
struct Unkov002_0211e414Z;
struct Unkov002_0211e448Z;
struct Unkov002_0211e47cZ;
struct Unkov002_0211e608Y;
struct Unkov002_0211e608Z;

struct Unkov002_0211db14Z {
    /* 0 */ CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211db60Z {
    /* 0 */ CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211de58 {
    /* 0 */ CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov002_0211e350Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u16 mUnk_16;
};

struct Unkov002_0211e414Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
};

struct Unkov002_0211e448Z {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 pad_18[2];
    /* 20 */ u16 mUnk_20;
};

struct Unkov002_0211e47cZ {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x4];
    /* 16 */ u16 mUnk_16;
};

struct Unkov002_0211e608Y {
    /* 0 */ struct Unkov002_0211e608Z *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e608Z {
    /* 000 */ s32 pad_00[753];
    /* bc4 */ u8 mUnk_bc4;
};

s32 func_ov002_0211d9a4(void);
s32 func_ov002_0211d9ec(void);
s32 func_ov002_0211da38(void);
s32 func_ov002_0211da58(void);
s32 func_ov002_0211da78(void);
class CFieldPlayer *func_ov002_0211da90(s32 a0);
s32 func_ov002_0211db14(struct Unkov002_0211db14Z *a0);
s32 func_ov002_0211db38(CFieldWildPokemon **a0);
s32 func_ov002_0211db4c(CFieldWildPokemon **a0);
s32 func_ov002_0211db60(struct Unkov002_0211db60Z *a0);
s32 func_ov002_0211db80(CFieldWildPokemon **a0);
s32 func_ov002_0211db90(struct Unkov002_0211de58 *a0);
s32 func_ov002_0211dd74(CFieldWildPokemon **a0);
s32 func_ov002_0211dd9c(struct Unkov002_0211de58 *a0);
s32 func_ov002_0211de58(struct Unkov002_0211de58 *a0);
void func_ov002_0211de74(CFieldWildPokemon **a0);
s32 func_ov002_0211dfe0(CFieldWildPokemon **a0);
s32 func_ov002_0211e000(CFieldWildPokemon **a0);
s32 func_ov002_0211e024(CFieldWildPokemon **a0);
s32 func_ov002_0211e048(CFieldWildPokemon **a0);
s32 func_ov002_0211e06c(CFieldWildPokemon **a0);
s32 func_ov002_0211e108(CFieldWildPokemon **a0);
s32 func_ov002_0211e128(CFieldWildPokemon **a0);
s32 func_ov002_0211e148(CFieldWildPokemon **a0);
s32 func_ov002_0211e168(CFieldWildPokemon **a0);
s32 func_ov002_0211e1a0(CFieldWildPokemon **a0);
s32 func_ov002_0211e270(struct Unkov002_0211de58 *a0);
s32 func_ov002_0211e2b0(struct Unkov002_0211de58 *a0);
s32 func_ov002_0211e2f0(CFieldWildPokemon **a0);
void func_ov002_0211e350(CFieldWildPokemon **a0);
void func_ov002_0211e414(CFieldWildPokemon **a0);
void func_ov002_0211e448(CFieldWildPokemon **a0);
void func_ov002_0211e47c(CFieldWildPokemon **a0);
void func_ov002_0211e4b0(void);
s32 func_ov002_0211e4c4(struct Unkov002_0211de58 *a0);
s32 func_ov002_0211e590(s32 *a0);
s32 func_ov002_0211e5b0(s32 *a0);
s32 func_ov002_0211e5d0(CFieldWildPokemon **a0);
s32 func_ov002_0211e5ec(CFieldWildPokemon **a0);
s32 func_ov002_0211e608(struct Unkov002_0211e608Y *a0);
s32 func_ov002_0211e618(CFieldWildPokemon **a0);

struct Unkov002_0211dbb0;
struct Unkov002_0211dc44;
struct Unkov002_0211dcb4;
struct Unkov002_0211dd18;
struct Unkov002_0211ddd0;
struct Unkov002_0211e090;
struct Unkov002_0211e0d0;
struct Unkov002_0211e1d8;
struct Unkov002_0211e224;
struct Unkov002_0211e324;
struct Unkov002_0211e4e8;
struct Unkov002_0211e540;

/* script system calls */
s32 func_ov002_0211d97c(s32 *a0);
s32 func_ov002_0211d9c4(s32 *a0);
s32 func_ov002_0211da10(s32 *a0);
s32 func_ov002_0211dab4(CFieldWildPokemon **a0, s32 a1);
s32 func_ov002_0211dbb0(struct Unkov002_0211dbb0 *a0);
s32 func_ov002_0211dc1c(struct Unkov002_0211dbb0 *a0);
s32 func_ov002_0211dc44(struct Unkov002_0211dc44 *a0);
s32 func_ov002_0211dcb4(struct Unkov002_0211dcb4 *a0);
s32 func_ov002_0211dd18(struct Unkov002_0211dd18 *a0);
s32 func_ov002_0211ddd0(struct Unkov002_0211ddd0 *a0);
s32 func_ov002_0211de84(CFieldWildPokemon **a0, s32 a1);
s32 func_ov002_0211e090(struct Unkov002_0211e090 *a0);
s32 func_ov002_0211e0d0(struct Unkov002_0211e0d0 *a0);
s32 func_ov002_0211e1d8(struct Unkov002_0211e1d8 *a0);
s32 func_ov002_0211e224(struct Unkov002_0211e224 *a0);
void func_ov002_0211e324(struct Unkov002_0211e324 *a0);
void func_ov002_0211e384(CFieldWildPokemon **a0);
void func_ov002_0211e3cc(CFieldWildPokemon **a0);
void func_ov002_0211e4e8(struct Unkov002_0211e4e8 *a0);
void func_ov002_0211e540(struct Unkov002_0211e540 *a0);

extern Unk020c20cc data_ov002_02125e74[90];
