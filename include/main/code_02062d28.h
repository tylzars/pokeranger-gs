#pragma once

#include "types.h"

#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

struct Unkov002_020ec5d8_36;

struct Unk02063814Z;
struct Unk02063180;
struct Unk01ff8050B;
struct Unk0200e470A;
struct Unk0200fe6cB;
struct Unk020108b8;
struct Unk020114d4;
struct Unk02011884;
struct Unk020139d8;
struct Unk02013d90;
struct Unk02021700B;
struct Unk02063a0cB;
struct Unk02065940;
struct Unk02009370;
class UnkStruct_020b617c;
class CPokemonSkill;
class CTutorialManage;
struct Unkov002_020ea6c4;
struct Unkov002_02117438;
struct Unkov002_0211e80cB;
struct Unkov003_020ef41cB;
struct Unkov003_020efc34B;
struct Unkov003_020f1a0c;
struct Unkov003_020f1e6c;
struct Unkov003_020f26f4B;
struct Unkov003_020f26f4C;
struct Unkov003_020f8084;
struct Unkov003_020f8084B;
struct Unkov003_020f8770;

struct Unk02011884 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x30];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unkov003_020f1e6c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x9];
};

struct Unkov003_020ef41cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x3];
};

struct Unkov002_0211e80cB {
    /* 000 */ u8 pad_00[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0xc];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xa];
    /* 07e */ u16 mUnk_7e;
    /* 080 */ u8 pad_80[0x4];
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x4];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x30];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x4];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x120];
    /* 1ec */ struct Unk01ff8050B *mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x18];
    /* 208 */ s32 mUnk_208;
    /* 20c */ u8 pad_20c[0xe4];
    /* 2f0 */ struct Unkov003_020ef41cB mUnk_2f0;
    /* 314 */ u8 pad_314[0x4];
    /* 318 */ s32 mUnk_318;
    /* 31c */ u8 pad_31c[0xc];
    /* 328 */ struct Unk01ff8050B **mUnk_328;
    /* 32c */ u8 mUnk_32c[0x20];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x6a];
    /* 3be */ u8 mUnk_3be;
    /* 3bf */ u8 pad_3bf[0x11];
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x8];
    /* 3e8 */ s32 mUnk_3e8;
    /* 3ec */ s32 mUnk_3ec;
    /* 3f0 */ u8 pad_3f0[0x10];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
};

struct Unkov003_020f8770 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unkov003_020efc34B {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x2c];
};

struct Unk020108b8 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ struct Unk0200fe6cB *mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884 mUnk_20;
    /* 00b0 */ struct Unk020139d8 mUnk_b0;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u16 mUnk_1e4;
    /* 01e6 */ u8 pad_1e6[0x2];
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x16];
    /* 0212 */ u8 mUnk_212;
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u16 mUnk_216;
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u8 pad_21e[0x2];
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u16 mUnk_222;
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x3];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x4];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ u8 pad_234[0x4];
    /* 0238 */ s32 mUnk_238;
    /* 023c */ u16 mUnk_23c;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ u8 mUnk_240;
    /* 0241 */ u8 pad_241[0x7];
    /* 0248 */ struct Unkov003_020f1a0c *mUnk_248;
    /* 024c */ struct Unkov003_020f26f4C *mUnk_24c;
    /* 0250 */ u8 pad_250[0x8];
    /* 0258 */ struct Unkov003_020f1e6c mUnk_258[1];
    /* 0262 */ u8 pad_262[0x2];
    /* 0264 */ s32 mUnk_264;
    /* 0268 */ u8 pad_268[0x2c];
    /* 0294 */ struct Unk02021700B *mUnk_294;
    /* 0298 */ u8 mUnk_298[0x4];
    /* 029c */ struct Unk020108b8 **mUnk_29c;
    /* 02a0 */ u8 pad_2a0[0x1c];
    /* 02bc */ u8 mUnk_2bc[0x4];
    /* 02c0 */ struct Unkov003_020f26f4B *mUnk_2c0;
    /* 02c4 */ u8 pad_2c4[0x78];
    /* 033c */ s32 *mUnk_33c;
    /* 0340 */ u8 pad_340[0xb4];
    /* 03f4 */ struct Unkov002_0211e80cB mUnk_3f4;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unk01ff8050B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x1c13];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ struct Unk01ff8050B *mUnk_2c3c;
    /* 2c40 */ s32 mUnk_2c40;
    /* 2c44 */ u8 pad_2c44[0x1cc];
    /* 2e10 */ struct Unk01ff8050B *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x1d0];
    /* 2fe4 */ struct Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ struct Unkov003_020efc34B mUnk_351c;
    /* 354c */ u8 pad_354c[0x150];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unk01ff8050B *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
};

struct Unk02063a0cB {
    /* 000 */ u8 pad_00[0x260];
    /* 260 */ s32 mUnk_260;
};

struct Unk02065940 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct UnkStruct_02062f84 {
    UnkStruct_02062f84();
    ~UnkStruct_02062f84();

    /* 00 */ struct UnkStruct_0200ab40 mUnk_00;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};

class CTutorialManage : public CActorManage {
public:
    CTutorialManage();
    void func_02063264();
    void func_02063360();
    void func_020633b4();
    void func_020633ec();
    void func_02063410();
    void func_02063434(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_02063620();
    void *func_02063768(s32 a1);
    void func_02063814(s32 a1);
    void func_020639b0(s32 a1);
    void func_020639d0();
    void func_020639e8();
    void func_02063a0c();
    void func_02064c68();
    void func_02064c80();
    s32 func_ov002_0211d654();
    virtual ~CTutorialManage();
    virtual void func_02012fe4();
    virtual s32 func_02012868();
    virtual void func_v6(s32 a1);
    virtual void func_v3();

    /* 014 */ struct Unk02063a0cB *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ class CActorDataManage *mUnk_28;
    /* 02c */ struct UnkStruct_02062f84 mUnk_2c[8];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ struct Unk02009370 *mUnk_458;
    /* 45c */ CScriptData mUnk_45c;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x200];
    /* 698 */ s32 mUnk_698;
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

class CTutorialObject : public CActor, public CG2DCell {
public:
    void func_02063f00();
    void func_02064154();
    void func_02064308();
    CTutorialObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v5(s32 a1, s32 a2);

    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ struct Unkov003_0211e4dc_81 *mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
};

class CTouchEmulation : public CTutorialObject {
public:
    CTouchEmulation();
    virtual void func_v2(s32 a1);
};

struct Unkov002_020ea6c4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov003_020f1a0c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2c];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0xf];
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
};

s32 func_02062d28(struct Unk020628b4 *a0, void **a1);
s32 func_020631c4(struct Unk02063180 *a0);
void func_02063264(s32 a0);
void func_020634f4(CTutorialManage *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_02063570(s32 a0, s32 a1);
void func_02063814(struct Unk02063814Z *a0, s32 a1);
s32 func_02063894(CTutorialManage *a0, u8 *a1);
void func_0206394c(s32 a0, s8 *a1);
void *func_020639a4(void *a0, s32 a1);

struct Unk020643f0;
struct Unk0206435c;
struct Unkov003_0211e4dc_81;
struct Unk02064154Z;
struct Unk02064068;
struct Unk02063f00Z;
struct Unk01ff8050B;
struct Unk02063a0cB;
struct Unk02064210Y;
struct Unk02064210Y_2;
struct Unk020642e0Z;
struct Unk02064434Z;
struct Unk02064684X;
struct Unk02064684Y;
struct Unk02064684Z;
class CTutorialManage;

struct Unk020642e0Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[82];
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
};

struct Unk02064434Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ u8 mUnk_1d4[0x8c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 pad_264[17];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unk02064684X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064684Y {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ u8 mUnk_b0[0x1ac];
    /* 25c */ s32 mUnk_25c;
};

struct Unk02064684Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern CTutorialManage data_020c15a8;

void func_02063f00(struct Unk02063f00Z *a0);
void func_02064068(struct Unk02064068 *a0, struct Unkov002_020ec5d8_36 *a1, s32 a2, s32 a3);
void func_02064154(struct Unk02064154Z *a0);
void func_02064210(struct Unk02064210Y_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_020642e0(struct Unk020642e0Z *a0, s32 a1, s32 a2);
void func_0206435c(struct Unk0206435c *a0, struct Unkov003_0211e4dc_81 *a1, s32 a2, s32 a3, s32 a4);
void func_020643f0(struct Unk020643f0 *a0, s32 a1);
void func_02064434(struct Unk02064434Z *a0, s32 a1, s32 a2);
void func_02064558(struct Unk02063a0cB *a0);
void *func_020645c8(s32 a0);
s32 func_020645e0(void);
s32 func_020645f8(void);
s32 func_02064610(void);
s32 func_02064628(void);
s32 func_02064684(struct Unk02064684Z *a0);
s32 func_02064640(struct Unkov002_020ec5d8_36 *a0);
