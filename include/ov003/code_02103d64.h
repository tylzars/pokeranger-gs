#pragma once

#include "main/code_0204f000.h"
#include "unk_plain_types.h"
#include "types.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_021030cc.h"
#include "main/code_02012214.h"

struct Unk01ff8050B;
struct Unkov003_02104950Z;
struct Unkov003_0210dae4Y;
struct Unkov003_0210dae4Z;
struct Unkov003_0210dbccZ;
struct Unkov003_0211099c;
struct Unkov003_02111550;
struct Unkov003_0211159cZ;

struct Unkov003_0210a658Y;
class CSkyEnemyObject : public CSkyActor {
public:
    CSkyEnemyObject();
    void func_ov003_0211019c();
    void func_ov003_02110380();
    void func_ov003_02110478();
    void func_ov003_021105c4();
    void func_ov003_021118c8();
    void func_ov003_02111c24();
    virtual ~CSkyEnemyObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v21();
    s32 func_ov003_0210a658(struct Unkov003_0210a658Y *a1);
    void func_ov003_021112fc(struct UnkS32x2 *a1, s32 a2, s32 a3);
    s32 func_ov003_02111650();
    void func_ov003_02110028();
    void func_ov003_021106e4();
    void func_ov003_02110ad4();
    void func_ov003_02110a3c();
    void func_ov003_02110c40(s32 a1, s32 a2, s32 a3);
    void func_ov003_02110c84();
    void func_ov003_02110cb4(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov003_02110ce8(s32 a1, s32 a2);
    void func_ov003_02110d1c();
    void func_ov003_02110dac(s32 a1, s32 a2);
    void func_ov003_02110e2c();
    void func_ov003_02110f5c();
    void func_ov003_02111268(s32 a1);
    void func_ov003_021112d4();
    void func_ov003_02111408(struct Vec3 *a1, s32 a2);
    void func_ov003_02111480(struct Vec3 *a1, s32 a2, s32 a3);
    void func_ov003_0211175c();
    void func_ov003_02111a94(s32 a1, s32 a2);
    void func_ov003_02111ac8();
    void func_ov003_02111b78(s32 a1, s32 a2);
    void func_ov003_02111bb8();

    /* 258 */ CSkyActorIcon mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Vec3 mUnk_740;
    /* 74c */ struct Vec3 mUnk_74c;
    /* 758 */ struct Vec3 mUnk_758;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0xc];
    /* 77c */ s32 mUnk_77c;
    /* 780 */ s32 mUnk_780;
    /* 784 */ s32 mUnk_784;
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ s32 mUnk_a00;
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ CSkyShadow mUnk_a30;
    /* c90 */ s32 mUnk_c90;
    /* c94 */ u8 mUnk_c94[0x4];
    /* c98 */ u8 pad_c98[0x8];
};

struct Unkov003_02104950Z {
    /* 000 */ s32 pad_00[128];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 pad_204[429];
    /* 8b8 */ s32 mUnk_8b8;
};

struct Unkov003_0210dae4Y {
    /* 000 */ s32 pad_00[118];
    /* 1d8 */ struct Unkov003_0210dae4Z *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x20];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x48];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ s16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ s32 mUnk_274;
    /* 278 */ u8 pad_278[0x8];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ u8 pad_294[0x4];
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 pad_2a4[1];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x3fc];
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ s32 mUnk_6ac;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mUnk_6b4;
    /* 6b8 */ u8 pad_6b8[0x47c];
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
};

struct Unkov003_0210dae4Z {
    /* 00 */ s32 pad_00[23];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_0210dbccZ {
    /* 000 */ struct Unkov003_0210de04Z *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ UnkStruct_020126e4 mUnk_20;
    /* 0b0 */ u8 pad_b0[0x138];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x90];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ u8 pad_280[0x2c];
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ u8 pad_2b4[0xc];
    /* 2c0 */ class CActorIcon mUnk_2c0;
    /* 698 */ u8 pad_698[0x20];
    /* 6b8 */ u8 mUnk_6b8[0x1d4];
};

struct Unkov003_0211099c {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x5a4];
    /* 790 */ s32 mUnk_790;
    /* 794 */ u8 pad_794[0x4fc];
    /* c90 */ s32 mUnk_c90;
};

struct Unkov003_02111550 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x564];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
};

struct Unkov003_0211159cZ {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 pad_1e8[345];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
};

s32 func_ov003_02103e28(struct UnkS32x7 *a0);
s32 func_ov003_02103e84(struct UnkS32x7 *a0);
s32 func_ov003_02103ed0(struct UnkS32x7 *a0, s32 a1);
s32 func_ov003_02103f30(struct UnkS32x7 *a0, s32 a1);
s32 func_ov003_02103f94(s32 *a0);
s32 func_ov003_02103fb4(s32 *a0);
s32 func_ov003_02103fd4(struct UnkS32x7 *a0, s32 a1);
s32 func_ov003_0210402c(struct UnkS32x7 *a0, s32 a1);
s32 func_ov003_02104084(struct UnkS32x7 *a0);
s32 func_ov003_021040d8(s32 *a0);
s32 func_ov003_021040f8(s32 *a0);
s32 func_ov003_02104128(s32 *a0);
s32 func_ov003_0210414c(struct UnkS32x7 *a0);
s32 func_ov003_021041a0(s32 a0);
s32 func_ov003_02104418(void);
s32 func_ov003_02104480(void);
s32 func_ov003_021045f0(s32 a0);
s32 func_ov003_0210464c(s32 *a0);
s32 func_ov003_02104698(void);
s32 func_ov003_021046e8(s32 a0);
s32 func_ov003_0210472c(s32 a0);
s32 func_ov003_021047bc(s32 a0);
s32 func_ov003_021047e0(void);
s32 func_ov003_02104800(void);
s32 func_ov003_02104824(void);
s32 func_ov003_021048c8(s32 a0);
s32 func_ov003_0210490c(void);
s32 func_ov003_0210492c(s32 a0);
s32 func_ov003_02104950(s32 *a0);
s32 func_ov003_02104980(void);
s32 func_ov003_021049d4(s32 a0);
s32 func_ov003_021049fc(s32 a0);
struct Unkov003_021045a0;
struct Unkov003_02104840;
struct Unkov003_02104884;
s32 func_ov003_02103d64(struct UnkS32x3 *a0);
s32 func_ov003_021041f8(struct UnkS32x4 *a0);
s32 func_ov003_02104284(struct UnkS32x8 *a0);
s32 func_ov003_02104340(struct UnkS32x9 *a0);
s32 func_ov003_021044a0(struct UnkS32x2 *a0);
s32 func_ov003_021044ec(void);
s32 func_ov003_02104514(void);
s32 func_ov003_0210453c(void);
s32 func_ov003_02104578(void);
s32 func_ov003_021045a0(UnkS32x3 *a0);
s32 func_ov003_021046b8(void);
s32 func_ov003_02104758(void);
s32 func_ov003_0210477c(void);
s32 func_ov003_0210479c(void);
s32 func_ov003_02104840(UnkS32x2 *a0);
s32 func_ov003_02104884(UnkS32x2 *a0);
s32 func_ov003_02104994(void);
s32 func_ov003_021049b4(void);
s32 func_ov003_02104a24(void);
