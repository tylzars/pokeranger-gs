#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020023ac.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009e6c.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02023f64.h"
#include "main/code_02052d68.h"
#include "main/code_0202f9c8.h"
struct UnkStruct_02004304;

class CCapturePokemon;

class IDrawableListener;
class UnkStruct_020b61b0;
struct Unk02022d24Y_2;
struct Unk02022d24Z_2;
struct Unk01ff8050B;
struct ScriptBlock;
struct Unk02022610;
struct Unk02027504;
struct Unk0202815cB;
struct Unk02029298B;
struct Unk020292c4B;
struct Unk020293ecB;
struct Unk02029424B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
};
struct Unk02029a00E;
struct Unk02029a00B;
struct Unk02029a60;
struct Unk02029a60C;
class UnkStruct_020287f4;
class UnkStruct_02023088;
class UnkStruct_02029a00;
struct Unk020305c4;
struct Unk02030ad0;
struct Unk0203ad40B;
struct Unk0203b020Z;
struct Unk0203f4a8;
struct CPokemonSkillScriptManage;
struct Unk02052b14;
struct Unk02052e78B;
struct Unk02053650;
struct Unk02053650B;
struct Unk02055da8C;
struct Unk020b61a4;
struct Unk020b6208;
class CEnvEffMassPrimBase;
class CPokemonSkill;
class CSkyCapturePokemon;
struct Unkov003_020f2674B;
struct Unkov003_020f4d64C;
struct Unkov003_020f7efc;
struct Unkov003_020fd768C;
struct Unkov003_02100998;
class CSkyActor;
struct Unkov003_0210dfd4;
struct Unkov003_0210dfd4D;
class CCaptureActorDataManage;
struct Vec3;

class CEnvEffectPrimTri;
struct Unk02026a44;
struct Unk02096e1c;
struct Unk020374e8B;
struct Unk02029a60B {
    /* 0 */ struct Unk02029a60C *mUnk_00;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk02029a30 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk020228b8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct UnkStruct_02004304 *mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

struct Unk02030ad0B;
struct Unk02030fe4;
struct Unk02030ad0 {
    void func_02030ad0(struct Unk02030ad0B *a1, s32 a2);
    void func_02030fe4(struct Unk02030fe4 *a1);
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x5];
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
};

struct Unk02027504 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x7];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

// The key and value of one pool slot; each pool gives the value its own type.
struct Unk02029a00E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk02029a00B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ class CTexture *mUnk_04;
};

struct Unk02029a00C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov002_02113460Y *mUnk_04;
};

struct Unk02029a00D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ class CBinaryFile *mUnk_04;
};

struct Unk02029a00F {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02010668 *mUnk_04;
};

struct Unk0202815cB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02030ad0 mUnk_10[1];
};

// The second table of each pair.
struct Unk0202815cC {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk020305c4 mUnk_10[1];
};

struct Unk02029a60 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02027504 mUnk_10[1];
};

struct Unk02029a60C {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unk02029a60 *mUnk_0c;
};

struct Unk020b61a4 {
    /* 00 */ u8 pad_00[0x54];
    /* 54 */ s32 mUnk_54;
};

class UnkStruct_02023088B {
public:
    void func_02023088();

    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02023f64 mUnk_34;
    /* 3c */ struct Unk02023f64 mUnk_3c;
    /* 44 */ struct Unk02023f64 mUnk_44;
    /* 4c */ struct Unk02023f64 mUnk_4c;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ class CSkyActor *mUnk_78;
};

class UnkStruct_02023088 : public UnkStruct_02023088B {
public:
    UnkStruct_02023088() {
        func_02023088();
    }
};

struct Unk02029298B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020031ac *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unk020292c4B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020293ecB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk020305c4B {
    s32 func_020307c4(s32 a1);
    void func_0203068c(s32 a1);
    s32 func_02030888();
    s32 func_02030960();
    /* 00 */ struct Unk0203068c mUnk_00;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02030ad0B {
    s32 func_02030e3c(s32 a1);
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0202e3fc;
struct Unk0202ed8c;
class CEnvEffectBase : public CDrawable {
public:
    void func_02029290(s32 a1);
    void func_02029298(struct Unk02029298B *a1);
    void func_02029424(struct Unk020293ecB *a1, s32 a2);
    void func_02029624(struct Unk020292c4B *a1, struct Unk020031ac *a2);
    void func_02029678(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5);
    CEnvEffectBase();
    virtual ~CEnvEffectBase();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 func_v4();
    virtual void func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7(void *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v10(struct Unk020031ac *a1, s32 a2);
    virtual void func_v11(struct Unk020031ac *a1, s32 a2);
    virtual void func_v12(s32 a1, s32 a2);
    virtual void func_v13(s32 a1, s32 a2);
    virtual void func_v14(s32 a1);
    virtual void func_v15(s32 a1);
    virtual void func_v16(s32 a1);
    virtual void func_v17(s32 a1);
    virtual void func_v18(s32 a1, s32 a2);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21(class UnkStruct_02023088 *a1);
    virtual s32 func_v22();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual s32 func_v25(s32 a1, s32 a2);
    virtual void func_v26(s32 a1, s32 a2, s32 a3);
    void func_020292c4(struct Unk02029298B *a1);
    void func_020293ec(struct Unk020293ecB *a1, s32 a2);
    s32 func_0202e4d0(struct Unk0202e3fc *a1);
    s32 func_0202e6f0(struct Unk0202ed8c *a1, s32 a2);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ const struct Unk02029424B *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void *mUnk_28[5];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s16 mUnk_98;
    /* 9a */ s16 mUnk_9a;
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u16 mUnk_9e;
    /* a0 */ struct Unk020292c4B *mUnk_a0;
    /* a4 */ struct Unk020031ac *mUnk_a4;
    /* a8 */ struct Unk02029298B mUnk_a8;
};

class UnkStruct_02029a00 {
public:
    UnkStruct_02029a00();
    ~UnkStruct_02029a00();
    struct Unk020292c4B *func_02029a00(s32 a1);
    struct Unk020031ac *func_02029a30(s32 a1);
    struct Unk02029a60 *func_02029a60(s32 a1);
    void func_02029808(s32 a1, s32 a2);
    void func_02029958();
    void func_02029964();
    void *func_02029a94(s32 a1);
    s32 func_0202a34c(s32 a1, s32 a2);
    void func_0202a2e0(s32 a1);
    s32 func_02029ac4(s32 a1);
    s32 func_02029c04(s32 a1);
    s32 func_02029d1c(s32 a1);
    s32 func_02029d8c(s32 a1);
    s32 func_02029e9c(s32 a1);
    s32 func_02029f84(s32 a1);
    s32 func_02029ff4(s32 a1);
    s32 func_0202a09c(s32 a1);
    void func_0202a130(s32 a1);
    void func_0202a160(s32 a1);
    void func_0202a190(s32 a1);
    void func_0202a1d0(s32 a1);
    void func_0202a23c(s32 a1);
    void func_0202a290(s32 a1);
    struct Unk01ff8050B **func_0202a30c();
    void func_0202a1c0(struct Unk02010668 *a1);

    /* 000 */ CNCGRFile mUnk_00;
    /* 01c */ CNCLRFile mUnk_1c;
    /* 038 */ struct Unk02029a00B mUnk_38[24];
    /* 0f8 */ u8 pad_f8[0x8];
    /* 100 */ struct Unk02029a00C mUnk_100[24];
    /* 1c0 */ struct Unk02029a00D mUnk_1c0[16];
    /* 240 */ struct Unk02029a00F mUnk_240[4];
    /* 260 */ CActorDataManage mUnk_260;
    /* 298 */ CActorManage mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ struct Unk01ff8050B **mUnk_2b0[20];
};

struct Unk02022c14B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ CActor *mUnk_10;
};

struct Unk02027a38B;
struct Unk02027504U;
struct Unk020268d4;
class UnkStruct_020287f4 {
public:
    UnkStruct_020287f4();
    ~UnkStruct_020287f4();
    void func_020232c8(s32 a1);
    s32 func_020238cc(UnkStruct_02023088 *a, s32 b);
    BOOL func_02023a98(UnkStruct_02023088 *a);
    s32 func_02023b10(UnkStruct_02023088 *a);
    s32 func_02023c74(s32 a, UnkStruct_02023088 *b);
    CEnvEffectBase *func_02023f64(s32 a, UnkStruct_02023088 *b, s32 c);
    CEnvEffectBase *func_02024ca4(s32 a, s32 b);
    void func_020270cc(s32 a, struct Unk020270cc *b);
    s32 func_0202730c(s32 a, UnkStruct_02023088 *b, s32 c, s32 d);
    CEnvEffectBase *func_02027d7c(s32 a);
    void func_02022ea0(s32 a1, s32 a2);
    void func_02022f5c();
    void func_02022ffc();
    s32 func_02024b2c(s32 a1, UnkStruct_02023088 *a2, s32 a3);
    CEnvEffectPrimTri *func_02026a44(struct Unk02026a44 *a1);
    void SetupEffectTexture(s32 a1, s32 a2);
    s32 func_0202815c(s32 a1, s32 a2, s32 a3);
    const struct Unk02096e1c *func_02028700(s32 a1, struct Unk020374e8B *a2);
    void func_02028820(s32 a1, s32 a2);
    void func_020288e4(u32 a1, s32 a2);
    void func_02028af4(s32 a1, s32 a2);
    void func_02028b70(s32 a1, s32 a2, s32 a3, class CSkyActor *a4, s32 a5);
    void func_02028cec(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02028e3c(s32 a1);
    s32 func_02023608(s32 a1, s32 a2);
    s32 func_02023648(s32 a1);
    s32 func_020237f0(UnkStruct_02023088 *a1);
    s32 func_02025778(s32 a1);
    void func_02025e2c(s32 a1, s32 a2, s32 a3);
    s32 func_02025e78(s32 a1, s32 a2);
    void func_020260d0(s32 a1, s32 a2, s32 a3);
    void func_020261c8(s32 a1, s32 a2, s32 a3);
    void func_0202623c(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02026408(s32 a1, s32 a2, s32 a3);
    void func_02026428(s32 a1, s32 a2, s32 a3);
    void func_020266bc(s32 a1, s32 a2);
    void func_020266dc(s32 a1, s32 a2);
    s32 func_020267c4(s32 a1, s32 a2, s32 a3);
    void func_02026850(s32 a1, s32 a2, s32 a3);
    void func_02023108();
    void func_02025dfc(s32 a1, s32 a2, void *a3);
    void func_02025fc4(s32 a1, s32 a2, s32 a3);
    void func_02026044(s32 a1, s32 a2, s32 a3);
    void func_02026468(s32 a1, s32 a2, s32 a3);
    void func_02026704(s32 a1, u32 a2, class UnkStruct_02023088 *a3);
    void func_02025d04(s32 a1, void *a2, s32 a3);
    void func_02025ef8(s32 a1, struct Unk020031ac *a2, s32 a3);
    void func_020287f4(struct Unk020031ac a1, struct Unk020031ac a2);
    void func_02028880(s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4);
    void func_02028d10(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_02022d24(struct Unk02022d24Y_2 *a1);
    s32 func_02024bb0(s32 a1, s32 a2);
    s32 func_02028f20(s32 a1);
    void func_020287a0(s32 a1, s32 a2);
    s32 func_020237fc(UnkStruct_02023088 *a1);
    void func_02026cac(s32 a1, s32 a2, s32 a3);
    void func_02027504(s32 a1);
    void func_02027a38(const struct Unk02027a38B *a1, struct UnkS16x2 *a2);
    void func_02027cac(s32 a1);
    void func_020288f8(CActor *a1, s32 a2, u16 a3, u16 a4, s32 a5);
    void func_02028980(CActor *a1);
    void func_020289b8(s32 a1);
    void func_02025e44(s32 a1, s32 a2, s32 a3);
    void func_02025ea8(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02027848(const struct Unk02027504U *a1, struct UnkS16x2 *a2);
    void func_02027f98();
    s32 func_02028130();
    void func_02026448(s32 a1, s32 a2, s32 a3);
    void func_0202359c();
    s32 func_020268d4(struct Unk020268d4 *a1, s32 a2, s32 a3);
    void *func_02024c78(s32 a1);
    void func_02028fb4(s32 a1);
    void func_0202878c();
    s32 func_02026a20(struct Unk02030ad0 *a1);

    /* 000 */ CEnvEffectBase *mUnk_00[32];
    /* 080 */ s32 mUnk_80[32];
    /* 100 */ class CEnvEfParamPrim *mUnk_100[84];
    /* 250 */ s32 mUnk_250[84];
    /* 3a0 */ class CEnvEffectEmitterBase *mUnk_3a0[20];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ class CEnvEffectEmitterBase *mUnk_3f4[20];
    /* 444 */ s32 mUnk_444[20];
    /* 494 */ s32 mUnk_494;
    /* 498 */ struct Unk02022c14B mUnk_498[4];
    /* 4e8 */ UnkStruct_02029a00 mUnk_4e8;
    /* 7e8 */ class CEnvEffectBase *mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ CCapturePokemon *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ UnkStruct_02023088B mUnk_7f8;
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ struct Unk0202815cB *mUnk_878;
    /* 87c */ struct Unk0202815cC *mUnk_87c;
    /* 880 */ struct Unk0202815cC *mUnk_880;
    /* 884 */ struct Unk0202815cB *mUnk_884;
    /* 888 */ s32 mUnk_888;
    /* 88c */ s32 mUnk_88c;
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
};

class CEnvEffMassPrimBase : public CEnvEffectBase {
public:
    CEnvEffMassPrimBase();
    virtual ~CEnvEffMassPrimBase();
    virtual void func_v5(s32 a1);
    virtual void func_v9();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27(s32 a1);
    virtual void func_v28() = 0;
    virtual void func_v29() = 0;
    void func_02032fe8(s32 a1, struct Unk02030ad0 *a2);
    void func_020330b8(s32 a1, s32 a2);
    s32 func_020331c4();
    void func_02033214();
    void func_02032ed8(s32 a1, s32 a2, s32 a3, u8 a4);
    void func_02032f8c(s32 a1, struct Unk020292c4B *a2, struct Unk020031ac *a3);
    void func_02032e1c(struct Unk02030ad0 *a1);

    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk02030ad0 *mUnk_f8;
    /* 0fc */ struct Unk020305c4 *mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk02030ad0 *mUnk_104[4];
    /* 114 */ struct Unk020305c4 *mUnk_114[4];
    /* 124 */ struct Unk020305c4B mUnk_124;
    /* 164 */ struct Unk02030ad0B mUnk_164;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[2];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk0203b020Z *mUnk_198;
    /* 19c */ struct Unk0203ad40B *mUnk_19c;
    /* 1a0 */ struct Unk020292c4B *mUnk_1a0[5];
    /* 1b4 */ struct Unk020031ac *mUnk_1b4[5];
    /* 1c8 */ s32 mUnk_1c8[5];
    /* 1dc */ s32 mUnk_1dc[5];
    /* 1f0 */ u8 pad_1f0[0x28];
    /* 218 */ s32 mUnk_218[5];
    /* 22c */ s32 mUnk_22c[5];
    /* 240 */ s16 mUnk_240[5];
    /* 24a */ s16 mUnk_24a[5];
    /* 254 */ s32 mUnk_254[5];
    /* 268 */ s32 mUnk_268[5];
    /* 27c */ struct Unk02029298B mUnk_27c[5];
    /* 330 */ struct Unk020293ecB mUnk_330[5];
    /* 3bc */ struct Unk02030ad0B mUnk_3bc;
    /* 3c8 */ struct Unk020031ac mUnk_3c8;
};

struct Unk0203f478;
struct Unk020d6408G;

class CFieldMapDataManage {
public:
    CFieldMapDataManage();
    ~CFieldMapDataManage();
    void func_0203f420();
    struct Unk0203f478 *func_0203f478(s32 a1);
    void func_ov002_020d832c(s32 a1);
    virtual void func_v0(s32 a1, s32 a2, struct Unk0203f4a8 *a3);

    void func_ov002_020d1cec_inline(s32 a1, struct Unk020d6408G *a2) {
        func_v0(a1, -1, (struct Unk0203f4a8 *) a2);
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CCsv2BinData mUnk_0c;
};

struct Unkov003_020fd768C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 pad_09[0x1];
};

struct Unkov003_020f2674B {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov003_020f4d64C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x25];
    /* 47 */ u8 mUnk_47;
    /* 48 */ u8 pad_48[0x2];
    /* 4a */ u8 mUnk_4a;
};

struct Unkov003_020f7efc {
    /* 00 */ u16 mUnk_00[6];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ CPokemonSkill *mUnk_18[1];
};

struct Unkov003_02100998 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0210dfd4D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

class UnkStruct_020227c0 {
public:
    UnkStruct_020227c0();
    ~UnkStruct_020227c0();
    /* 0 */ u8 pad_00[0x254];
};

extern struct Unk020b61a4 data_020b61a4;
extern Unk020b6208 data_020b6208;

extern UnkStruct_020287f4 data_020b6468;

void func_02022694(void);
void func_020226a8(void);
