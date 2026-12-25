#pragma once

#include "ov002/code_020d6408_types.h"
#include "types.h"

class CCommuPokemon;
struct Unk020bd31c;
struct Unk020b99f8;
class CFieldWildPokemon;
class CCommuPokemonManage;

class UnkStruct_0210c978 : public CFieldPokemon {
public:
    virtual void func_v48(s32 a1);
    virtual void func_v49(struct Unk020031ac *a1, s32 a2);
    virtual void func_v50(s32 a1);
    virtual void func_v51(s32 a1);
    virtual void func_v52(s32 a1);
    virtual void func_v53(struct Unk020031ac *a1);
    virtual void func_v54(s32 a1);
    virtual void func_v55(struct Unk020031ac *a1);
    virtual void func_v56(s32 a1);
    virtual void func_v57(s32 a1);
    virtual void func_v58(struct Unk020031ac *a1);
    virtual void func_v59(s32 a1);
    virtual void func_v60(struct Unk020031ac *a1);
    virtual void func_v61(s32 a1);
    virtual void func_v62(s32 a1);
    virtual void func_v63(struct Unk020031ac *a1);
    virtual void func_v64(s32 a1);

    /* 0864 */ u8 pad_864[0x348];
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u8 pad_bb4[0x2];
    /* 0bb6 */ u16 mUnk_bb6;
    /* 0bb8 */ u8 pad_bb8[0xc];
    /* 0bc4 */ s8 mUnk_bc4;
};

enum Unkov002_0210c978E { UNKOV002_0210C978E_0 };

struct Unkov002_0210c978X {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unkov002_0210c978V {
    /* 00 */ struct Unkov002_0210c978X mUnk_00[3];
    /* 2a */ u8 pad_2a[0x16];
};

void func_ov002_0210c5e8(CCommuPokemonManage *a0, struct Unk020b99f8 *a1, CCommuPokemon *a2, s32 a3);
void func_ov002_0210cd4c(CCommuPokemonManage *a0, s32 a1, struct Unk020bd31c *a2);
