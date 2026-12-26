#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02052d68.h"

class CCaptureActorDataManage;
struct Unk02056300;
struct Unk01ff8050B;
struct Unk02010a20T;
struct Unk020031ac;
struct Unk02053768V;
struct Unk02056440;
struct Unk020564c0Z;
struct Unk02056878;
struct Unk02056878B;
class CActorEffectPokemonSkill;
struct Unk02056f20;
struct Unk02056f20B;
struct Unk020b7c7c;
struct Unkov002_020fe7dcC;
struct Unkov002_020fe91cU;
struct Unk02010668;
struct CFieldPokemonScriptManage;

struct Unk02056440 {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk01ff8050B **mUnk_198;
};

struct Unk020564c0Z {
    /* 000 */ s32 pad_00[99];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ s32 mUnk_198;
};

struct Unk02056f20 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa0];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x128];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x2];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 pad_1e8[0x89];
    /* 271 */ u8 mUnk_271;
};

struct Unk02056f20B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CFieldWildPokemon : public CFieldPokemon {
public:
    void func_02056440(struct UnkU8x2 *a1);
    void func_0205646c(struct Unkov002_020fe91cU *a1);
    void func_ov002_020fbb40(s32 a1);
    void func_ov002_020fc0fc(s32 a1);
    void func_ov002_020fc0fc_inline(s32 a1, s32 a2) {
        if (a1 >= 0) {
            func_v5(8 << a1, 0);
        } else {
            func_v5(a2, 0);
        }
    }
    void func_ov002_020fca70(s32 a1);
    void func_ov002_020fd02c(s32 a1);
    void func_ov002_020fd168(s32 a1);
    s32 func_ov002_020fd5d4(s32 a);
    void func_ov002_020fe060(s32 a1, s32 a2);
    BOOL func_ov002_020fe1ec(struct Unk020031ac *a);
    s32 func_ov002_020ff110(s32 a1, s32 a2);
    s32 func_ov002_020feb38();
    s32 func_ov002_020ff2dc();
    void func_ov002_020ff388();
    void func_ov002_020ff3d0();
    class CFieldTargetObject *func_ov002_020ff450();
    CFieldWildPokemon();
    virtual ~CFieldWildPokemon();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20(struct Unk02010a20T *a1);
    virtual void func_v36(s32 a1);
    virtual s32 func_v38();
    virtual void func_v48(s32 a1);
    virtual void func_v49(struct Unk020031ac *a1, s32 a2);
    virtual void func_v50(s32 a);
    virtual void func_v51(s32 a);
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
    s32 func_ov002_020fe7b8();
    void func_ov002_020ff234(s32 a1);
    void func_ov002_020fb354();
    void func_ov002_020fb3f8();
    void func_ov002_020fb42c();
    s32 func_ov002_020fb4dc(struct ScriptBlock *a1);
    s32 func_ov002_020fb4f0(struct ScriptBlock *a1);
    void func_ov002_020fb5a0(s32 a1);
    void func_ov002_020fb808();
    void func_ov002_020fb938();
    s32 func_ov002_020fba30();
    s32 func_ov002_020fbab8();
    void func_ov002_020fbddc(s32 a1);
    void func_ov002_020fc528(s32 a1);
    void func_ov002_020fc708(s32 a1);
    void func_ov002_020fcc00(s32 a1);
    void func_ov002_020fce4c(s32 a1);
    void func_ov002_020fe6f0(s32 a1);
    s32 func_ov002_020fe73c();
    s32 func_ov002_020feb38();
    void func_ov002_020febf0(Unk020031ac *a1, s32 a2);
    void func_ov002_020fecac(struct Unk020031ac *a1);
    void func_ov002_020fe19c();

    /* 0864 */ struct ScriptBlock *mUnk_864;
    /* 0868 */ struct ScriptBlock *mUnk_868;
    /* 086c */ u8 mUnk_86c[0x4];
    /* 0870 */ s32 *mUnk_870;
    /* 0874 */ u8 pad_874[0x1];
    /* 0875 */ u8 mUnk_875;
    /* 0876 */ u16 mUnk_876;
    /* 0878 */ u16 mUnk_878;
    /* 087a */ u8 pad_87a[0x16];
    /* 0890 */ u8 mUnk_890[0x80];
    /* 0910 */ u8 pad_910[0x10];
    /* 0920 */ struct Unk0205f2b4 *mUnk_920;
    /* 0924 */ u8 pad_924[0x4];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ u8 pad_92c[0x54];
    /* 0980 */ u8 mUnk_980;
    /* 0981 */ u8 pad_981[0x10f];
    /* 0a90 */ s32 mUnk_a90;
    /* 0a94 */ s32 mUnk_a94;
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ struct CFieldPokemonScriptManage *mUnk_a9c;
    /* 0aa0 */ struct UnkU8x2 mUnk_aa0[0x82];
    /* 0ba4 */ s32 mUnk_ba4;
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u16 mUnk_bb4;
    /* 0bb6 */ u16 mUnk_bb6;
    /* 0bb8 */ u16 mUnk_bb8;
    /* 0bba */ u8 pad_bba[0x2];
    /* 0bbc */ s32 mUnk_bbc;
    /* 0bc0 */ s32 mUnk_bc0;
    /* 0bc4 */ s8 mUnk_bc4;
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ s8 mUnk_bd1;
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x2];
    /* 0bd8 */ struct Unkov002_020fe7dcC mUnk_bd8;
    /* 0c00 */ s8 mUnk_c00;
    /* 0c01 */ u8 pad_c01[0x3];
    /* 0c04 */ CPokemonSkill *mUnk_c04;
    /* 0c08 */ CPokemonSkill mUnk_c08;
    /* 1014 */ u16 mUnk_1014;
    /* 1016 */ u16 mUnk_1016;
    /* 1018 */ u16 mUnk_1018;
    /* 101a */ u16 mUnk_101a;
    /* 101c */ u16 mUnk_101c;
    /* 1020 */ s32 mUnk_1020;
};

class CCommuPokemon : public CFieldWildPokemon {
public:
    CCommuPokemon() : mUnk_1028(0x14000) {}
    virtual ~CCommuPokemon() {}
    virtual void func_v2(s32 a1);
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);
    virtual void func_v50(s32 a1);
    virtual void func_v51(s32 a1);
    virtual void func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct Unk02010668 *a6, s32 a7);
    virtual void func_v35(s32 a1);
    virtual void func_v39() {}
    virtual void func_v48(s32 a1);
    virtual void func_v49(struct Unk020031ac *a1, s32 a2);
    virtual void func_v52(s32 a1);
    virtual void func_v55(struct Unk020031ac *a1);
    virtual void func_v56(s32 a1);
    virtual void func_v58(struct Unk020031ac *a1);
    virtual void func_v59(s32 a1);
    virtual void func_v61(s32 a1);
    virtual void func_v63(struct Unk020031ac *a1);
    virtual void func_v64(s32 a1);

    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x1];
    /* 1026 */ u16 mUnk_1026;
    /* 1028 */ s32 mUnk_1028;
};

Unk02056c28 *func_02056300(struct Unk02056300 *a0, struct UnkS32x3 *a1);
void func_020564c0(struct Unk020564c0Z *a0, struct UnkU8x2 *a1);
void func_020565c4(s32 a0, CCaptureActorDataManage *a1);
void **func_02056704(void **a0);
void func_02056878(struct Unk02056878B *a0, struct Unk02056878 *a1);
