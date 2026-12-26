#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02055f40.h"
#include "main/code_020646d4.h"

class CActor;
class CFieldActor;
class CFieldPokemon;
class CFieldWildPokemon;
class CFieldWildPokemon;
struct Unk01ff8050B;
class CFieldWildPokemon;
struct Unkov002_020fe91cB;
struct Unkov002_020fe91cD;
struct Unkov002_0211e7e0Y;
struct Unkov002_0211e7f4Y;
struct Unkov002_0211e888Y;
struct Unkov002_0211e8e8Y;
struct Unkov002_0211e914Y;
struct Unkov002_0211e948Y;
struct Unkov002_0211eaecY;
struct Unkov002_0211eb10Y;
struct Unkov002_0211eb20Z;

struct Unkov002_020fe91cD {
    /* 0 */ u8 pad_00[0x28];
};

struct Unkov002_020fe91cB {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

struct Unkov002_0211e7e0Y {
    /* 0 */ class CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e7f4Y {
    /* 0 */ class CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov002_0211e888Y {
    /* 0 */ class CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e8e8Y {
    /* 0 */ class CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e914Y {
    /* 0 */ class CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211e948Y {
    /* 0 */ class CActor *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211eaecY {
    /* 0 */ class CFieldWildPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211eb10Y {
    /* 0 */ class CFieldPokemon *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211eb20Z {
    /* 0 */ class CFieldActor *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

s32 func_ov002_0211e680(void);
s32 func_ov002_0211e698(CFieldPokemon **a0);
s32 func_ov002_0211e6a8(CFieldPokemon **a0);
s32 func_ov002_0211e778(CFieldPokemon **a0);
s32 func_ov002_0211e788(CFieldPokemon **a0);
s32 func_ov002_0211e798(CFieldWildPokemon **a0);
s32 func_ov002_0211e7b0(CFieldWildPokemon **a0);
s32 func_ov002_0211e7bc(CFieldPokemon **a0);
s32 func_ov002_0211e7d4(CFieldWildPokemon **a0);
s32 func_ov002_0211e7e0(struct Unkov002_0211e7e0Y *a0);
s32 func_ov002_0211e7f4(struct Unkov002_0211e7f4Y *a0);
s32 func_ov002_0211e888(struct Unkov002_0211e888Y *a0);
s32 func_ov002_0211e8e8(struct Unkov002_0211e8e8Y *a0);
s32 func_ov002_0211e8f8(CActor **a0);
s32 func_ov002_0211e914(struct Unkov002_0211e914Y *a0);
s32 func_ov002_0211e948(struct Unkov002_0211e948Y *a0);
s32 func_ov002_0211e958(s32 a0);
void func_ov002_0211e9a4(s32 *a0);
s32 func_ov002_0211e9b8(CFieldPokemon **a0);
s32 func_ov002_0211ea54(CActor **a0);
s32 func_ov002_0211ea6c(struct Unkov002_0211e80c *a0);
s32 func_ov002_0211ea8c(CFieldWildPokemon **a0);
s32 func_ov002_0211eaa0(CFieldWildPokemon **a0);
void func_ov002_0211eab4(void);
s32 func_ov002_0211ead4(CFieldPokemon **a0);
s32 func_ov002_0211eaec(struct Unkov002_0211eaecY *a0);
s32 func_ov002_0211eb10(struct Unkov002_0211eb10Y *a0);
s32 func_ov002_0211eb20(struct Unkov002_0211eb20Z *a0);
s32 func_ov002_0211eb3c(CFieldPokemon **a0);
class CFieldPokemon *func_ov002_0211ec74(s32 a0);
class CFieldTargetObject *func_ov002_0211ec84(void);
s32 func_ov002_0211ec94(void);
s32 func_ov002_0211ec9c(void);
s32 func_ov002_0211eca4(void);
void func_ov002_0211ecac(void);
void func_ov002_0211ecc0(void);
s32 func_ov002_0211ed1c(void);
s32 func_ov002_0211ed5c(s32 *a0);
s32 func_ov002_0211ee14(void);
s32 func_ov002_0211ee1c(void);
s32 func_ov002_0211ee5c(struct UnkS32x3 *a0);
s32 func_ov002_0211ee80(void);
s32 func_ov002_0211ee88(void);
s32 func_ov002_0211ee90(struct UnkS32x4 *a0);
s32 func_ov002_0211ef94(s32 *a0);
s32 func_ov002_0211f030(void);
s32 func_ov002_0211f1cc(s32 *a0);
s32 func_ov002_0211f1ec(struct Unk020031ac *a0);
s32 func_ov002_0211f210(struct UnkS32x3 *a0);
s32 func_ov002_0211f234(struct Unk020031ac *a0);
s32 func_ov002_0211f258(struct Unk020031ac *a0);
s32 func_ov002_0211f274(struct UnkS32x3 *a0);
void func_ov002_0211f2b0(void);
s32 func_ov002_0211f2c4(void);
s32 func_ov002_0211f2dc(struct UnkS32x3 *a0);

struct Unkov002_0211e6b8;
struct Unkov002_0211e70c;
struct Unkov002_0211e80c;
struct Unkov002_0211e924;
struct Unkov002_0211e9c8B;
struct Unkov002_0211ea04;

/* script system calls */
s32 func_ov002_0211e628(s32 *a0);
s32 func_ov002_0211e6b8(struct Unkov002_0211e6b8 *a0);
s32 func_ov002_0211e70c(struct Unkov002_0211e6b8 *a0);
s32 func_ov002_0211e80c(struct Unkov002_0211e80c *a0);
s32 func_ov002_0211e8a0(s32 *a0);
s32 func_ov002_0211e924(struct Unkov002_0211e924 *a0);
s32 func_ov002_0211e96c(s32 *a0);
void func_ov002_0211e9c8(CFieldPokemon **a0);
s32 func_ov002_0211ea04(struct Unkov002_0211e80c *a0);
class CActor *func_ov002_0211eb58(u32 a0);
s32 func_ov002_0211ecd4(void);
s32 func_ov002_0211eda8(struct UnkS32x3 *a0);
s32 func_ov002_0211ede4(struct UnkS32x3 *a0);
s32 func_ov002_0211ee24(struct Unk020031ac *a0);
s32 func_ov002_0211ee40(struct Unk020031ac *a0);
s32 func_ov002_0211ef40(struct UnkS32x3 *a0);
s32 func_ov002_0211efac(struct UnkS32x4 *a0);
s32 func_ov002_0211f054(struct UnkS32x3 *a0);
s32 func_ov002_0211f078(struct UnkS32x3 *a0);
s32 func_ov002_0211f0ec(struct UnkS32x3 *a0);
s32 func_ov002_0211f160(struct UnkS32x3 *a0);

extern Unk020c20cc data_ov002_02125fdc[57];
