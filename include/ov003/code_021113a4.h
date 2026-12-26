#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"

class CSkyActor;

struct Unkov003_02111e08B;
class CSkyEnemyObject;
struct Unkov003_02111e08;
struct Unkov003_02111d68Z;
struct Unkov003_02111408;
class CSkyEnvEffectManage;
struct Unk02013730;
struct Unk020a1e78;
struct Unkov003_02109db8A;
struct Unkov003_02109db8B;
struct Unkov003_0210a16c;
struct Unkov003_0210a90c;
struct Unkov003_0210bee0A;
struct Unkov003_0210bee0B;
struct Unkov003_0210bee0C;
struct Unkov003_02111550;
struct Unkov003_0211159cZ;
struct Unkov003_021118c8Z;
struct Vec3;

struct UnkStruct_02112084 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CSkyShotObjectManage : public CActorManage {
public:
    CSkyShotObjectManage();
    virtual ~CSkyShotObjectManage() {}
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();
    void func_ov003_02112084(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    void func_ov003_02112160(s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4, s32 a5, s32 a6, s32 a7);

    /* 014 */ u8 pad_14[0x4];
    /* 018 */ UnkStruct_02112084 mUnk_18[8];
    /* 118 */ s32 mUnk_118;
};

struct Unkov003_02109db8B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02109db8A *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_0210bee0C {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_0210bee0B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_0210bee0B {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_0210bee0C mUnk_148;
};

struct Unkov003_0210bee0A {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ struct Unk020a1e78 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8A *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8A {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02109db8B mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct Unk020a1e78 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8A *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0A mUnk_33c;
};

struct Unkov003_021118c8Z {
    /* 0 */ s32 mUnk_00[3];
};

void func_ov003_021113a4(CSkyActor *a0);
void func_ov003_02111408(CSkyEnemyObject *a0, struct Vec3 *a1, s32 a2);
void func_ov003_02111480(struct Unkov003_0210a16c *a0, struct Vec3 *a1, s32 a2, s32 a3);
void func_ov003_02111550(struct Unkov003_02111550 *a0, struct Vec3 *a1, s32 a2);
void func_ov003_0211159c(struct Unkov003_0211159cZ *a0, s32 a1, s32 a2);
void func_ov003_021119ec(struct Unkov003_0210a90c *a0, void *a1);
void func_ov003_02111a40(struct Unkov003_0210a90c *a0);
void func_ov003_02111a94(CSkyEnemyObject *a0, s32 a1, s32 a2);
void func_ov003_02111ac8(CSkyEnemyObject *a0);
void func_ov003_02111b78(struct Unkov003_0210a16c *a0, s32 a1, s32 a2);
void func_ov003_02111bb8(struct Unkov003_0210a16c *a0);
s32 func_ov003_02111d68(CSkyShotObjectManage *a0);
void func_ov003_0211175c(CSkyEnemyObject *a0);
class CSkyShotObject *func_ov003_02111e08(CSkyShotObjectManage *a0);
class CSkyShotObject *func_ov003_02111e4c(CSkyShotObjectManage *a0, Unk020031ac a1, Unk020031ac a2, s32 a3, s32 a4);

struct Unkov003_02100a38;
struct Unkov003_0211c94c;

struct Unkov003_02123148 {
    /* 00 */ struct Unkov003_02100a38 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

#include "ov003/code_020d55cc.h"
#include "ov003/code_0210aa8c.h"

struct Unkov003_0210a16c_9;
struct Unkov003_0210d198_10;
class CSkyShotObject;
class CSkyShotObjectManage;
class CSkyUpper;
struct Unkov003_02109db8A;
struct Unkov003_02122cd8;

class CSkyUpper {
public:
    void func_ov003_02112c34();
    CSkyUpper();
    virtual ~CSkyUpper();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    void func_ov003_02112940();
    void func_ov003_02112994(s32 a1);
    void func_ov003_02112b74(s32 a1);
    void func_ov003_02112b94(s32 a1);
    void func_ov003_02112be4(s32 a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ UnkStruct_02112d98 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class CSkyShotObject : public CSkyActor {
public:
    CSkyShotObject();
    virtual ~CSkyShotObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov003_02112390();
    void func_ov003_02112524();
    void func_ov003_021125a0();
    void func_ov003_021125ec();

    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ struct Vec3 mUnk_264;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ struct Vec3 mUnk_278;
    /* 284 */ struct Vec3 mUnk_284;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ CSkyShadow mUnk_2a4;
};

class CSkyUpperFreeMap : public UnkStruct_02112d98 {
public:
    CSkyUpperFreeMap();
    s32 func_ov003_02113ce4();
    virtual ~CSkyUpperFreeMap();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    void func_ov003_02113d3c();

    /* 08 */ Unk0200a910 mUnk_08;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

void func_ov003_021120fc(s32 a0, struct Unk020031ac a1, s32 a2, s32 a3);
