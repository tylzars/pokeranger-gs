#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020023ac.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02009e6c.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02023f64.h"
#include "main/code_02052d68.h"

class IDrawableListener;
class UnkStruct_020b61b0;
struct Unk02022d24Y_2;
struct Unk02022d24Z_2;
struct Unk020228b8_2;
struct Unk02022848Z;
struct Unk02032f8cB;
struct Unk01ff8050B;
struct Unk02004304;
struct Unk02013d90;
struct Unk02021700B;
struct Unk02022610;
struct Unk0202272c;
struct Unk0202272cB;
struct Unk020228b8;
struct Unk020228ec;
struct Unk0202299c;
struct Unk02026a20;
struct Unk02027504;
struct Unk0202815cB;
struct Unk020291bcB;
struct Unk02029298B;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk020293ecB;
struct Unk02029424B;
struct Unk02029a00E;
struct Unk02029a60;
struct Unk02029a60C;
struct Unk0202ba6cW;
struct Unk0202bd34B;
class UnkStruct_020287f4;
class UnkStruct_02023088;
class UnkStruct_02029a00;
struct Unk0202cd98C;
struct Unk02030500B;
struct Unk020305c4;
struct Unk02030ad0;
struct Unk02033348B;
struct Unk0203ad40B;
struct Unk0203b020Z;
struct Unk0203f4a8;
struct CPokemonSkillScriptManage;
struct Unk02052b14;
struct Unk02052e78B;
struct Unk02053650;
struct Unk02053650B;
struct Unk0205444c;
struct Unk02054498;
struct Unk02054520;
struct Unk02055da8B;
struct Unk02055da8C;
struct Unk0207178cB;
struct Unk020b61a4;
struct Unk020b6208;
class CEnvEffMassPrimBase;
class CPokemonSkill;
class CSkyCapturePokemon;
struct Unkov003_020f2674;
struct Unkov003_020f2674B;
struct Unkov003_020f4d64C;
struct Unkov003_020f7efc;
struct Unkov003_020fd768C;
struct Unkov003_021007a8;
struct Unkov003_02100998;
struct Unkov003_0210a16c;
struct Unkov003_0210dfd4;
struct Unkov003_0210dfd4D;
struct Unkov003_0211e4dc;
struct Vec3;

class CEnvEffectPrimTri;
struct Unk02026a44;
struct Unk02096e1c;
struct Unk02028700;
struct Unk02026704Y;
struct Unk02026704Y_2;
struct Unk02022754B;

struct Unk020bcf34 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02022754B *mUnk_18;
};

struct Unk02029a60B {
    /* 0 */ struct Unk02029a60C *mUnk_00;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk02029a30 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk02022610 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x18];
    /* 24 */ struct Unk01ff8050B *mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
};

struct Unk0202272c {
    void func_ov026_020da420(s32 a1);
    void func_ov026_020da414();
    void func_0204b884(s32 a1);
    void *func_ov026_020da454(s32 a1);
    s32 func_0204b8c4(s32 a1, s32 a2);
    void func_0204b820(s32 a1);
    void func_0204b814();
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0202272cB *mUnk_18;
};

struct Unk0202272cB {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020228b8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk02004304 *mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

struct Unk0202299c {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk02004304 *mUnk_04;
    /* 008 */ u8 pad_08[0x244];
    /* 24c */ s32 mUnk_24c;
};

struct Unk02026a20 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x9];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x10];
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

struct Unk02029a00E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0202815cB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02026a20 mUnk_10[1];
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

struct Unk0207178cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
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
    /* 78 */ struct Unkov003_0210a16c *mUnk_78;
};

class UnkStruct_02023088 : public UnkStruct_02023088B {
public:
    UnkStruct_02023088() {
        func_02023088();
    }
};

class CEnvEffectBase : public CDrawable {
public:
    void func_02029290(s32 a1);
    void func_02029298(struct Unk02029298B *a1);
    void func_02029424(struct Unk020293ecB *a1, s32 a2);
    void func_02029624(struct Unk020292c4B *a1, struct Unk020292c4C *a2);
    void func_02029678(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5);
    CEnvEffectBase();
    virtual ~CEnvEffectBase();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual s32 func_v4();
    virtual void func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v10(struct Unk0202ba6cW *a1, s32 a2);
    virtual void func_v11(struct Unk0202bd34B *a1, s32 a2);
    virtual void func_v12(s32 a1, s32 a2);
    virtual void func_v13(s32 a1, s32 a2);
    virtual void func_v14(s32 a1);
    virtual void func_v15(s32 a1);
    virtual void func_v16(s32 a1);
    virtual void func_v17(s32 a1);
    virtual void func_v18(s32 a1, s32 a2);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21(struct Unk02030500B *a1);
    virtual s32 func_v22();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual s32 func_v25(s32 a1, s32 a2);
    virtual void func_v26(s32 a1, s32 a2, s32 a3);
    void func_02029238(IDrawableListener *a1);
    void func_020292c4(struct Unk02029298B_15 *a1);
    void func_020293ec(struct Unk020293ecB *a1, s32 a2);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ struct Unk02029424B *mUnk_20;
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
    /* a4 */ struct Unk020292c4C *mUnk_a4;
};

class UnkStruct_02029a00 {
public:
    UnkStruct_02029a00();
    ~UnkStruct_02029a00();
    s32 func_02029a00(s32 a1);
    s32 func_02029a30(s32 a1);
    struct Unk02029a60 *func_02029a60(s32 a1);
    void func_02029808(s32 a1, s32 a2);
    void func_02029958();
    void func_02029964();
    void *func_02029a94(s32 a1);
    s32 func_0202a34c(s32 a1, s32 a2);
    void func_0202a2e0(s32 a1);

    /* 000 */ CNCGRFile mUnk_00;
    /* 01c */ CNCLRFile mUnk_1c;
    /* 038 */ struct Unk02029a00E mUnk_38[24];
    /* 0f8 */ u8 pad_f8[0x8];
    /* 100 */ struct Unk02029a00E mUnk_100[24];
    /* 1c0 */ struct Unk02029a00E mUnk_1c0[16];
    /* 240 */ struct Unk02029a00E mUnk_240[4];
    /* 260 */ CActorDataManage mUnk_260;
    /* 298 */ CActorManage mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[20];
};

struct Unk02022c14B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
};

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
    void func_02026ee0(s32 a1, s32 a2);
    s32 func_0202815c(s32 a1, s32 a2, s32 a3);
    struct Unk02096e1c *func_02028700(s32 a1, struct Unk02028700 *a2);
    void func_02028820(s32 a1, s32 a2);
    void func_020288e4(struct Unk02026704Y *a1, s32 a2);
    s32 func_02028af4(s32 a1, s32 a2);
    void func_02028b70(s32 a1, s32 a2, s32 a3, struct Unkov003_0210a16c *a4, s32 a5);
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
    void func_02026704(struct Unk02026704Y_2 *a1, struct Unk02026704Y *a2, void *a3);
    void func_02025d04(s32 a1, void *a2, s32 a3);
    void func_02025ef8(s32 a1, struct Unk0202bd34B *a2, s32 a3);
    void func_020287f4(struct Unk020031ac a1, struct Unk020031ac a2);
    void func_02028880(s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4);
    void func_02028d10(struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_02022d24(struct Unk02022d24Y_2 *a1);
    s32 func_02024bb0(s32 a1, s32 a2);
    s32 func_02028f20(s32 a1);
    void func_020287a0(s32 a1, s32 a2);

    /* 000 */ CEnvEffectBase *mUnk_00[32];
    /* 080 */ s32 mUnk_80[32];
    /* 100 */ CEnvEffectBase *mUnk_100[84];
    /* 250 */ s32 mUnk_250[84];
    /* 3a0 */ struct Unk01ff8050B **mUnk_3a0[21];
    /* 3f4 */ class CEnvEffectEmitterBase *mUnk_3f4[20];
    /* 444 */ s32 mUnk_444[20];
    /* 494 */ s32 mUnk_494;
    /* 498 */ struct Unk02022c14B mUnk_498[4];
    /* 4e8 */ UnkStruct_02029a00 mUnk_4e8;
    /* 7e8 */ s32 mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ UnkStruct_02023088B mUnk_7f8;
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ struct Unk0202815cB *mUnk_878;
    /* 87c */ struct Unk0202815cB *mUnk_87c;
    /* 880 */ struct Unk0202815cB *mUnk_880;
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
    void func_02032fe8(s32 a1, struct Unk0202cd98C *a2);
    void func_020330b8(s32 a1, s32 a2);
    s32 func_020331c4();
    void func_02033214();

    /* 0a8 */ u8 mUnk_a8[0x14];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x24];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk02030ad0 *mUnk_f8;
    /* 0fc */ struct Unk020305c4 *mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202cd98C *mUnk_104[4];
    /* 114 */ s32 mUnk_114[20];
    /* 164 */ u8 mUnk_164;
    /* 165 */ u8 mUnk_165;
    /* 166 */ u16 mUnk_166;
    /* 168 */ u16 mUnk_168;
    /* 16a */ s16 mUnk_16a;
    /* 16c */ s16 mUnk_16c;
    /* 16e */ s16 mUnk_16e;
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
    /* 1a0 */ Unk02032f8cB *mUnk_1a0[5];
    /* 1b4 */ s32 mUnk_1b4[5];
    /* 1c8 */ s32 mUnk_1c8[5];
    /* 1dc */ s32 mUnk_1dc[5];
    /* 1f0 */ u8 pad_1f0[0x28];
    /* 218 */ s32 mUnk_218[5];
    /* 22c */ s32 mUnk_22c[5];
    /* 240 */ u16 mUnk_240[5];
    /* 24a */ u16 mUnk_24a[5];
    /* 254 */ s32 mUnk_254[5];
    /* 268 */ s32 mUnk_268[5];
    /* 27c */ u8 pad_27c[0x14];
    /* 290 */ s32 mUnk_290;
    /* 294 */ u8 pad_294[0x128];
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ u16 mUnk_3c0;
    /* 3c2 */ u8 pad_3c2[0x6];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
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

struct Unkov003_020f2674 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0xe4];
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x4];
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[9];
    /* 0210 */ u8 pad_210[0x3];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x7];
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 pad_21c[0x2c];
    /* 0248 */ struct Unkov003_020f4d64C *mUnk_248;
    /* 024c */ struct Unkov003_020f2674B *mUnk_24c;
    /* 0250 */ struct Unkov003_020fd768C mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ u8 pad_6e8[0x1a];
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x2534];
    /* 2c38 */ struct Unkov003_020f7efc *mUnk_2c38;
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

struct Unkov003_021007a8 {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[1];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[10];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ s32 pad_6c[1];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[1];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 pad_8c[1];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 pad_9c[1];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ struct Unk0207178cB mUnk_a4;
    /* 0d4 */ s32 pad_d4[12];
    /* 104 */ struct Unkov003_02100998 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 pad_10c[1];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 pad_114[49];
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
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

struct Unkov003_0210a16c {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Vec3 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ u8 mUnk_258[0x4e8];
    /* 740 */ struct Vec3 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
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
    /* 8b4 */ struct Unk01ff8050B *mUnk_8b4;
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
    /* a00 */ u8 pad_a00[0x4];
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
    /* a30 */ struct Unk01ff8050B *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4 mUnk_b3c;
};

class UnkStruct_020227c0 {
public:
    UnkStruct_020227c0();
    ~UnkStruct_020227c0();
    /* 0 */ u8 pad_00[0x254];
};

extern void (*data_020a8738[31])(void);
extern void (*data_020a87b4[31])(void);
extern struct Unk020b61a4 data_020b61a4;
extern Unk020b6208 data_020b6208;

struct Unk02022d24X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
};
extern UnkStruct_020287f4 data_020b6468;

s32 func_02022580(s32 a0, s32 a1);
void func_02022694(void);
void func_020226a8(void);
s32 func_0202272c(struct Unk0202272c *a0);
void *func_02022754(struct Unk020bcf34 *a0, s32 a1);
void func_020227bc(void);
struct Unk020b6208 *func_020227d8(void);
s32 func_02022800(u16 *a0);
void func_02022848(struct Unk02022848Z *a0);
void func_020228b8(struct Unk020b6208 *a0);
s32 func_020228ec(struct Unk020228ec *a0, s32 a1);
s32 func_02022944(struct Unk020228ec *a0, s32 a1);
void func_0202299c(struct Unk0202299c *a0, s32 a1);
void func_02022a04(struct Unk020228b8 *a0, s32 a1);
void func_02022a6c(struct Unk020228b8 *a0, s32 a1);
void func_02022ad4(struct Unk0202299c *a0, s32 a1);
s32 func_02022b3c(struct Unk020228b8_2 *a0);
void func_02022b84(struct Unk020228b8 *a0);
void func_02022bb8(struct Unk020228b8 *a0);
void func_02022bc4(struct Unk020228b8 *a0);
s32 func_02022bd0(u16 *a0);
void func_02022be4(void);
void func_02022bfc(void);
