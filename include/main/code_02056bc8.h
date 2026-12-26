#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0201c000.h"

class CActorEffectPokemonSkill;
struct Unk01ff8050B;
struct ScriptBlock;
struct Unk020228ec;
struct Unk02056c28;
struct Unk02056f20B;
struct Unk020570ecV;
class CActor;
struct Unk02057630;
struct Unk02057784;

struct Unk020228ec {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ struct ScriptBlock *mUnk_08;
    /* 00c */ class ScriptRunner mUnk_0c;
    /* 030 */ u8 mUnk_30[0x214];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 pad_24c[0x4];
    /* 250 */ s32 mUnk_250;
};

struct Unk020570ecV {
    /* 00 */ s32 mUnk_00;
    union {
        /* 04 */ class CPokemonSkill *mUnk_04;
        /* 04 */ s32 mUnk_04_1;
    };
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02057630 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk01ff8050B **mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02057784 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

s32 func_02056c28(struct Unk02056c28 *a0, s32 a1);
s32 func_02056c70(struct Unk02056c28 *a0);
s32 func_020570ec(struct Unk020570ecV *a0);
s32 func_02057630(struct Unk02057630 *a0);
void func_02057684(s32 *a0);
void func_020576b8(s32 *a0);
void func_020576d0(s32 *a0);
void func_020576e8(void);
s32 func_020576f8(void);
void func_02057708(s32 *a0);
void func_0205773c(s32 *a0);
s32 func_02057754(void);
s32 func_02057768(struct UnkS32x2 *a0);
s32 func_02057784(struct Unk02057784 *a0);
s32 func_020577c0(struct Unk02057784 *a0);
s32 func_02057800(struct Unk02057784 *a0);
s32 func_02057840(struct Unk02057784 *a0);
