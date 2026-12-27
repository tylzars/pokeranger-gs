#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_02012000.h"
#include "main/code_02022000.h"
#include "main/code_0204f000.h"
#include "main/code_020646d4.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020f79e8.h"
#include "ov003/code_020f88bc.h"
#include "types.h"

struct Unk0205f25c;

struct ScriptBlock;
#include "main/code_02012fcc.h"

class IDrawableListener;

struct Unkov003_020f7744 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

union Unkov003_020f26f4;
struct Unkov003_020f26f4B;
struct Unkov003_020f7d70;

class CCapturePokemonHPBar : public CDrawable {
public:
    virtual ~CCapturePokemonHPBar() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020f40f4(s32 a1, s32 a2, s32 a3, u16 a4);

    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_ov003_020ee51c {
public:
    void func_ov003_020f4288();
    void func_ov003_020f4300(s32 a1);
    void func_ov003_020f4354();
    void func_ov003_020f4404(s32 a1);
    void func_ov003_020f4420(s32 a1, s32 a2);
    UnkStruct_ov003_020ee51c() {
        mUnk_0c = 0;
    }

    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 010 */ CActor mUnk_10[4];
};

struct UnkStruct_020edb9cB {
    UnkStruct_020edb9cB() {}
    void func_ov003_020f4504(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f4540();
    void func_ov003_020f457c();
    void func_ov003_020f4698(s32 a1);
    void func_ov003_020f46e0();
    void func_ov003_020f4768();
    void func_ov003_020f4810(s32 a1, s32 a2);
    void func_ov003_020f483c(s32 a1);
    void func_ov003_020f4858(s32 a1, s32 a2);
    void func_ov003_020f4890(s32 a1, s32 a2);
    s32 func_ov003_020f492c();

    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u16 mUnk_06;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ CCapturePokemonHPBar mUnk_28;
    /* 0044 */ CActor mUnk_44;
    /* 0218 */ CActor mUnk_218[3];
    /* 0794 */ UnkStruct_ov003_020ee51c mUnk_794[4];
    /* 2514 */ u8 mUnk_2514;
};

struct UnkStruct_020edb9cC {
    void func_ov003_020f85d8();
    void func_ov003_020f85e4(class CCaptureActorDataManage *a1);
    void func_ov003_020f8668(s32 a1);
    void func_ov003_020f872c();
    void func_ov003_020f8770(class CCapturePokemon *a1, u16 a2);
    void func_ov003_020f88b0();

    /* 000 */ CActor mUnk_00[2];
    /* 3a8 */ CCaptureParticle mUnk_3a8[8];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020108b8;

/* the data record of a pokemon */
struct Unkov003_020f26f4B {
    /* 00 */ struct Unk020108b8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10[4];
    /* 18 */ u16 mUnk_18[4];
    /* 20 */ u16 mUnk_20[4];
    /* 28 */ u16 mUnk_28[4];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u8 mUnk_40[4];
    /* 44 */ u8 mUnk_44;
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
    /* 47 */ u8 mUnk_47;
    /* 48 */ u8 mUnk_48;
    /* 49 */ s8 mUnk_49;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
};

class CCapturePokemonState;
struct Unkov003_020d11d4D;
struct Unk020031ac;
class CCapturePokemon : public CCaptureActor {
public:
    s32 func_ov003_020f24c0(s32 a1);
    s32 func_ov003_020f72cc();
    void func_ov003_020f727c(s32 a1, s32 a2);
    CCapturePokemon();
    virtual ~CCapturePokemon();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual BOOL func_v30(s32 a1, Unkov003_020f26f4 *a2);
    void func_ov003_020ef740(s32 a1);
    void func_ov003_020f103c(s32 a1);
    void func_ov003_020f10d4(struct Unkov003_020f26f4B *a1);
    void func_ov003_020f125c();
    void func_ov003_020f12bc(s32 a1);
    void func_ov003_020f147c(s32 a1);
    void func_ov003_020f1d14();
    void func_ov003_020f8588();
    void func_ov003_020f8508(s32 a1, struct UnkStruct_020edb9cD *a2);
    void func_ov003_020ef91c(s32 a1);
    void func_ov003_020efebc(s32 a1);
    s32 func_ov003_020f06f8();
    void func_ov003_020f0a7c(s32 a1);
    void func_ov003_020f15b8(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1720(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1798(s32 a1, Unk020031ac *a2, s32 a3);
    void func_ov003_020f1904(s32 a1);
    s32 func_ov003_020f1e60();
    s32 func_ov003_020f1d94(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1e6c(s32 a1);
    void func_ov003_020f1fe0(s32 a1);
    void func_ov003_020f209c(s32 a1);
    u16 func_ov003_020f2674(s32 a1);
    void func_ov003_020f508c(s32 a1);
    void func_ov003_020f50d0(s32 a1);
    void func_ov003_020f5114(s32 a1);
    void func_ov003_020f5278(s32 a1, s32 a2);
    void func_ov003_020f53b8(s32 a1, u16 a2);
    void func_ov003_020f54c8(s32 a1, s32 a2);
    void func_ov003_020f5604(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f56e8(s32 a1, u16 a2, s32 a3, s32 a4);
    void func_ov003_020f573c(s32 a1, s16 a2);
    void func_ov003_020f58a8(s32 a1, s32 a2, s16 a3);
    void func_ov003_020f59f0(s32 a1, u16 a2, s16 a3);
    void func_ov003_020f5b08(s32 a1, u16 a2, s32 a3, s16 a4);
    void func_ov003_020f5c08(s32 a1, s32 a2, s16 a3);
    void func_ov003_020f5d4c(s32 a1, s32 a2, s32 a3, s16 a4);
    void func_ov003_020f5e38(s32 a1, s32 a2);
    void func_ov003_020f5fa4(s32 a1, u16 a2, s32 a3);
    void func_ov003_020f60bc(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f6200(s32 a1, s32 a2);
    void func_ov003_020f6270(s16 a1, s32 a2);
    void func_ov003_020f62b8();
    void func_ov003_020f6304(s32 a1, s32 a2);
    void func_ov003_020f6498(s32 a1, s32 a2);
    void func_ov003_020f6528();
    void func_ov003_020f6594(s32 a1, s32 a2);
    void func_ov003_020f660c(s32 a1, u16 a2, s32 a3);
    void func_ov003_020f6708(s32 a1, s32 a2);
    void func_ov003_020f67e4(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f6874(s32 a1);
    void func_ov003_020f690c(s32 a1);
    void func_ov003_020f6950(s32 a1);
    s32 func_ov003_020f6994();
    void func_ov003_020f6b94(s32 a1, s32 a2);
    void func_ov003_020f6bdc(u8 a1);
    void func_ov003_020f6d54(s32 a1);
    void func_ov003_020f708c(s32 a1);
    void func_ov003_020f7314(u16 a1);
    void func_ov003_020f7744(s32 a1);
    void func_ov003_020f7804(u16 a1);
    void func_ov003_020f7944(s32 a1);
    void func_ov003_020ef53c();
    void func_ov003_020ef63c(u32 a1);
    void func_ov003_020efc34(s32 a1);
    void func_ov003_020efd88();
    void func_ov003_020efe80(s32 a1);
    void func_ov003_020f0650(s32 a1);
    void func_ov003_020f4cc0();

    u16 GetUnk1e6() {
        return mUnk_1e6;
    }

    BOOL func_ov003_020e16d0_inline() {
        return mUnk_1ea != 0;
    }
    void func_ov003_020f12e0(s32 a1, s32 a2);
    void func_ov003_020f217c(s32 a1, s32 a2);
    s32 func_ov003_020f2200(s32 a1, s32 a2, s32 a3);
    s32 func_ov003_020f235c(s32 a1, s32 a2, s32 a3);
    s32 func_ov003_020f24fc();
    void func_ov003_020f1a0c();
    void func_ov003_020f1c34();
    void func_ov003_020f7904();
    void func_ov003_020ef970(s32 a1);
    void func_ov003_020efaf4(s32 a1);
    void func_ov003_020efbd8();
    void func_ov003_020f68bc(s32 a1, s32 a2);
    void func_ov003_020f0fa4(s32 a1);
    void func_ov003_020f158c(CCapturePokemonState *a1);
    void func_ov003_020f724c(s32 a1);
    s32 func_ov003_020f72f4();
    void func_ov003_020f741c();
    void func_ov003_020f752c(struct Unkov003_020f26f4B *a1);
    void func_ov003_020f7694();
    void func_ov003_020f4a14(Unkov003_020d11d4D *a1);
    s32 func_ov003_020f2690(s32 a1, s32 a2, union Unkov003_020f26f4 *a3);

    /* 01e4 */ u16 mUnk_1e4;
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[8];
    /* 020c */ u16 mUnk_20c;
    /* 020e */ u16 mUnk_20e;
    /* 0210 */ u8 mUnk_210;
    /* 0211 */ u8 mUnk_211;
    /* 0212 */ u8 mUnk_212;
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u16 mUnk_214;
    /* 0216 */ u16 mUnk_216;
    /* 0218 */ u16 mUnk_218;
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 mUnk_21d;
    /* 021e */ u16 mUnk_21e;
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u16 mUnk_222;
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x3];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x4];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ s32 mUnk_234;
    /* 0238 */ s32 mUnk_238;
    /* 023c */ u16 mUnk_23c;
    /* 023e */ u8 mUnk_23e;
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ u8 mUnk_240;
    /* 0241 */ u8 mUnk_241;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ struct Unkov003_020f7744 *mUnk_244;
    /* 0248 */ Unkov003_020f26f4B *mUnk_248;
    /* 024c */ Unk0205f25c *mUnk_24c;
    /* 0250 */ UnkStruct_020edb9cD mUnk_250[6];
    /* 028c */ CCapturePokemonScriptManage mUnk_28c;
    /* 0294 */ struct ScriptBlock *mUnk_294;
    /* 0298 */ ScriptRunner mUnk_298[2];
    /* 02e0 */ u8 mUnk_2e0[0x200];
    /* 04e0 */ u8 mUnk_4e0[0x54];
    /* 0534 */ u8 mUnk_534;
    /* 0535 */ u8 pad_535[0x1ab];
    /* 06e0 */ s32 mUnk_6e0;
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ s32 mUnk_6e8;
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ s32 mUnk_6f4;
    /* 06f8 */ s32 mUnk_6f8;
    /* 06fc */ s32 mUnk_6fc;
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 mUnk_704;
    /* 0705 */ u8 pad_705[0x3];
    /* 0708 */ u16 mUnk_708;
    /* 070a */ u16 mUnk_70a;
    /* 070c */ u16 mUnk_70c;
    /* 070e */ u8 mUnk_70e;
    /* 070f */ u8 mUnk_70f;
    /* 0710 */ u8 mUnk_710;
    /* 0711 */ u8 mUnk_711;
    /* 0712 */ u8 mUnk_712;
    /* 0713 */ u8 mUnk_713;
    /* 0714 */ union Unkov003_020f26f4 mUnk_714;
    /* 071c */ void *mUnk_71c;
    /* 0720 */ UnkStruct_020edb9cB mUnk_720;
    /* 2c38 */ Unkov003_020f7d70 *mUnk_2c38;
    /* 2c3c */ CActor mUnk_2c3c;
    /* 2e10 */ CActor mUnk_2e10;
    /* 2fe4 */ UnkStruct_020edb9cC mUnk_2fe4;
    /* 351c */ CCaptureParticle mUnk_351c[8];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ CActorIcon mUnk_36a0;
    /* 3a78 */ CActor mUnk_3a78;
    /* 3c4c */ CActor mUnk_3c4c;
    /* 3e20 */ CActor mUnk_3e20;
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
};
