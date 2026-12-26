#pragma once

#include "unk_plain_types.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_020596a0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e8ff8.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020eb56c.h"
#include "types.h"
#include "ov002/field_follow_trail.h"
#include "code_02074a94.h"
#include "main/code_0200d080.h"
#include "main/code_02052d68.h"
#include "main/code_020646d4.h"
class CMapPlacementDataLayerBase;

class IDrawableListener;
struct Unk02022d24Y;
class CFieldContext;
class CSkyCapturePokemon;
class CCommuDataManager;
struct NNSG2dBinaryFileHeader;
class CFieldWildPokemon;
class CFieldTargetObject;

class CFieldCompanionState;
class CBinaryFileBase {
public:
    CBinaryFileBase();
    virtual ~CBinaryFileBase();
    void *func_0200200c(void *a1, s32 a2, s32 a3);
    void Release();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct NNSG2dBinaryFileHeader *mUnk_0c;
};

class CBinaryFile : public CBinaryFileBase {
public:
    CBinaryFile();
    virtual ~CBinaryFile();
    virtual s32 func_v2();
    void func_02002150();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02022754B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class CCsv2BinData : public CBinaryFile {
public:
    CCsv2BinData() : mUnk_18(0) {}
    s32 func_0202272c();
    s32 func_02022740();
    void *func_02022754(s32 a1);
    virtual ~CCsv2BinData() {}
    virtual s32 func_v2();

    /* 18 */ struct Unk02022754B *mUnk_18;
};

class CScriptData : public CBinaryFile {
public:
    CScriptData();
    virtual ~CScriptData();
    virtual s32 func_v2();
    ScriptBlock *func_02021700();
};

struct Unk0200e9ccZ;
struct Unk02010668;
class CActorDataManage {
public:
    CActorDataManage() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_18(0), mUnk_34(0) {}
    virtual ~CActorDataManage();
    void func_0200e4f0(s32 a1);
    s32 func_0200e5d8(struct Unk02010668 *a1, s32 a2, s32 a3, s32 a4);
    void func_0200e920(struct Unk02010668 *a1);
    void func_0200e978();
    void func_0200ecd8();
    s32 func_0200eb58();
    void func_0200e588();
    struct Unk02010668 *func_0200e688(CBinaryFile *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    struct Unk02010668 *func_0200e61c(s32 a1, s32 a2, s32 a3);
    struct Unk02010668 *func_0200e724(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    BOOL func_ov002_02115438_inline() {
        return mUnk_14 != 0 || mUnk_34 != 0;
    }

    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccZ *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ CBinaryFile mUnk_1c;
    /* 34 */ struct Unk02010668 *mUnk_34;
};

class CFieldStationedActorDataManage : public CActorDataManage {
public:
    virtual ~CFieldStationedActorDataManage();
    void func_ov002_020dad98(s32 a1);

    /* 38 */ Unk02010668 *mUnk_38;
};

struct UnkStruct_020fb4f0B;
struct Unk0200c6a8;
struct UnkStruct_020f8854;
struct Unk02010668;

struct Unk02009064;
class CTextureVramBlock;
class CFieldPartyNpc;
struct Unk020d4140B;

class UnkStruct_02051784 {
public:
    virtual ~UnkStruct_02051784();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10(struct Unk020031ac *a);
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17(s32 a);
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22(s32 a, s32 b, s32 c);
    virtual void func_v23(s32 a);

    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
};

class CFieldActor : public CActor, public IFieldCollisionListener {
public:
    CFieldActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7();
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(struct Unk020031ac *a1);
    virtual void func_v15(s32 a1);
    virtual void func_v16();
    virtual void func_v17(s32 a1);
    virtual s32 func_v18();
    virtual void func_v20(struct Unk02010a20T *a1);
    virtual s32 func_v22(struct Unk020031ac a1);
    virtual void func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();

    void func_ov002_020ebef0(char *a1);
    void func_ov002_020f7724(s32 a1, s32 a2);
    void func_ov002_020f7764(s32 a1, s32 a2);
    void func_ov002_020f79e4(s32 a1, s32 a2);
    void func_ov002_020d4140_inline(s32 a1, s32 a2) {
        mUnk_7b4 = a1;
        mUnk_7b5 = a2;
    }
    BOOL func_ov002_020e9be0_inline(u32 a1) {
        return (mUnk_7dc & a1) != 0;
    }
    void func_ov002_020e71a8_inline(s32 a1) {
        mUnk_7c4 = a1;
        mUnk_7c8 = a1;
    }
    s32 func_ov002_020f7514_inline() {
        return mUnk_20.mUnk_2c;
    }
    void func_ov002_020f7fdc();
    void func_ov002_020f6cf8();
    void func_ov002_020f7794(s32 a1, s32 a2);
    void func_ov002_02106004();
    void func_ov002_020f7740();
    void func_ov002_020f7a40(s32 a1, s32 a2);

    /* 1d8 */ CActorIcon mUnk_1d8;
    /* 5b0 */ UnkStruct_02051784 *mUnk_5b0[4];
    /* 5c0 */ s32 mUnk_5c0[4];
    /* 5d0 */ s32 mUnk_5d0[4];
    /* 5e0 */ CActor mUnk_5e0;
    /* 7b4 */ s8 mUnk_7b4;
    /* 7b5 */ s8 mUnk_7b5;
    /* 7b6 */ s16 mUnk_7b6;
    /* 7b8 */ u8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ s16 mUnk_7ba;
    /* 7bc */ u16 mUnk_7bc;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ struct UnkStruct_020d3894 *mUnk_7c0;
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ struct Unk020031ac mUnk_7cc;
    /* 7d4 */ u16 mUnk_7d4;
    /* 7d6 */ s16 mUnk_7d6;
    /* 7d8 */ s16 mUnk_7d8;
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ Unk020031ac mUnk_7e4;
    /* 7ec */ u16 mUnk_7ec;
    /* 7ee */ u16 mUnk_7ee;
};

class CFieldButtonable {
public:
    CFieldButtonable() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_10(0) {}
    virtual ~CFieldButtonable() {}

    /* 04 */ IFieldButtonInputListener *mUnk_04;
    /* 08 */ CFieldButtonable *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class CFieldPlayer : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::func_v5;
    CFieldPlayer();
    s32 func_ov002_021005e0();
    void func_ov002_0210069c();
    s32 func_ov002_02100c18();
    void func_ov002_0210026c(struct UnkStruct_020f8854 *a1, struct Unk020031ac *a2, s32 a3, s32 a4, s32 a5);
    s32 func_ov002_02100c6c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    void func_ov002_0210107c();
    void func_ov002_021010e4();
    void func_ov002_02100188(s32 a1);
    virtual s32 func_v24();
    virtual void func_v2(s32 a1);
    virtual s32 func_v25();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    virtual void func_v35();
    virtual void func_v36();
    void func_ov002_02100c50();
    s32 func_ov002_02101068();
    void func_ov002_021012a4(s32 a1);
    void func_ov002_0210026c_set(s32 a1, s32 a2);

    void set_848_inline(s32 a0) {
        mUnk_848 = a0;
    }
    void set_870_inline(s32 a0) {
        mUnk_870 = a0;
    }
    void set_874_inline(s32 a0) {
        mUnk_874 = a0;
    }
    void set_878_inline(s32 a0) {
        mUnk_878 = a0;
    }
    s32 get_874_inline() {
        return mUnk_874;
    }
    s32 get_878_inline() {
        return mUnk_878;
    }

    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ CFieldTouchable mUnk_808;
    /* 81c */ struct Unk02010668 *mUnk_81c;
    /* 820 */ struct Unk02010668 *mUnk_820;
    /* 824 */ struct Unk02010668 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ struct Unk020031ac mUnk_834;
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ s32 mUnk_840;
    /* 844 */ u16 mUnk_844;
    /* 846 */ u8 pad_846[0x2];
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
    /* 888 */ CTextureVramBlock *mUnk_888;
    /* 88c */ CTextureVramBlock *mUnk_88c;
};

struct UnkStruct_02105db8B {
    UnkStruct_02105db8B() : mUnk_00(0), mUnk_04(0) {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ IFieldCollisionListener *mUnk_04;
};

class CFieldNpc : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::func_v5;
    void func_ov002_02106158(s32 a1, s32 a2, s16 a3, s16 a4);
    CFieldNpc();
    s32 func_ov002_021063d8(CFieldContext *a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v2(s32 a1);
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7();
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual ~CFieldNpc() {}

    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s16 mUnk_7fc;
    /* 7fe */ s16 mUnk_7fe;
    /* 800 */ s16 mUnk_800;
    /* 802 */ s16 mUnk_802;
    /* 804 */ s32 mUnk_804;
    /* 808 */ CFieldTouchable mUnk_808;
    /* 81c */ UnkStruct_02105db8B mUnk_81c;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ s32 mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ ScriptRunner mUnk_840;
    /* 864 */ u8 mUnk_864[0x80];
};

class CFieldPartyNpc : public CFieldNpc {
public:
    CFieldPartyNpc();
    virtual void func_v2(s32 a1);
    virtual void func_v4();
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);

    /* 8e4 */ char mUnk_8e4[0x20];
    /* 904 */ CFieldFollowTrail mUnk_904;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
};

class CFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CFieldPlayerGauge();
    virtual void func_v0(s32 a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v1(CFieldContext *a1, u16 a2);
    virtual u16 func_v2(CFieldContext *a1, u16 a2);
    virtual u16 func_v3(CFieldContext *a1, u16 a2);
    virtual u16 func_v4(CFieldContext *a1, u16 a2);

    /* 2dcc */ CFieldTouchable mUnk_2dcc;
    /* 2de0 */ CFieldButtonable mUnk_2de0;
};

struct UnkStruct_020ffbc8;

struct CFieldPokemonScriptManage {
    CFieldPokemonScriptManage();
    virtual ~CFieldPokemonScriptManage();
    void func_ov002_020ffb2c();
    s32 func_ov002_020ffbe0();
    s32 func_ov002_020ffc84(s32 a1, s32 a2);
    struct ScriptBlock *func_ov002_020ffd3c(s32 a1);

    /* 04 */ struct UnkStruct_020ffbc8 *mUnk_04;
};

struct Unkov002_020fe7dcC {
    /* 0 */ s32 mUnk_00[0xa];
};

struct Unk0200bb78;
class CFieldPokemon : public CFieldActor, public IFieldTouchInputListener {
public:
    s32 func_ov002_020fa070(s32 a1);
    void func_ov002_020fa0f4(s32 a1);
    CFieldPokemon();
    void func_ov002_020f99b4();
    s32 func_ov002_020f9ff8();
    void func_ov002_020fa138(s32 a1);
    void func_ov002_020fa14c(s32 a1);
    void func_ov002_020fa160(s32 a1);
    void func_ov002_020fa338(s32 a1);
    void func_ov002_020fa5ac(s32 a1);
    void func_ov002_020fa76c(s32 a1);
    s32 func_ov002_020ff014(s32 a1, s32 a2, u8 *a3, s32 a4);
    void func_ov002_020ff078(s32 a1, s32 a2, struct Unk020031ac *a3, s32 a4);
    virtual void func_v2(s32 a1);
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(struct Unk020031ac *a1);
    virtual Unk020031ac *func_v11();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20(struct Unk02010a20T *a1);
    virtual s32 func_v22(struct Unk020031ac a1);
    virtual void func_v23();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v0(CFieldActor *a1, s32 a2);
    virtual void func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct Unk02010668 *a6, s32 a7);
    virtual void func_v35(s32 a1);
    virtual void func_v36(s32 a1);
    virtual void func_v37(struct Unk020031ac *a1, s32 a2);
    virtual s32 func_v38();
    virtual void func_v39();
    void func_ov002_020f9d0c(s32 b, s32 c, s32 d, s32 e);
    void func_ov002_020fa110();
    s32 func_ov002_020f9f84();
    void func_ov002_020fb074();

    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ s32 mUnk_800;
    /* 0804 */ CFieldCompanionState *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ struct UnkS32x4 mUnk_814;
    /* 0824 */ CFieldTouchable mUnk_824;
    /* 0838 */ struct Unk0205f25c *mUnk_838;
    /* 083c */ Unk020031ac mUnk_83c;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ Unk020031ac mUnk_84c;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ s8 mUnk_85f;
    /* 0860 */ u32 mUnk_860_0 : 1;
    /* 0860 */ u32 mUnk_860_1 : 1;
    /* 0860 */ u32 mUnk_860_2 : 1;
    /* 0860 */ u32 mUnk_860_3 : 1;
    /* 0860 */ u32 mUnk_860_4 : 28;
};

class CFieldUpper {
public:
    CFieldUpper();
    void func_ov002_02106860();
    void func_ov002_02106884();
    void func_ov002_02106b74();
    s32 func_ov002_02106ca0();
    virtual ~CFieldUpper();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    void func_ov002_021065e8();
    void func_ov002_02106654(s32 a1);
    void func_ov002_021068a8(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_ov002_02106970(s32 a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ class CUpperScreenBase *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CFieldColorFilter : public CDrawable {
public:
    CFieldColorFilter();
    void func_ov002_020dac24(s32 a1);
    void func_ov002_020daca0();
    virtual ~CFieldColorFilter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020d6408D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mUnk_08[6];
    /* 0e */ u8 mUnk_0e[6];
};

struct Unk02015be8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ struct Unk02015be8B *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class CLargeBmpMapLayerPlane : public CDrawable {
public:
    CLargeBmpMapLayerPlane();
    virtual ~CLargeBmpMapLayerPlane();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_02015534(s32 a1);
    void func_020155d8();
    void func_0201582c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_02015ef4(s32 a1, s32 a2, s32 a3);

    /* 0c */ u8 mUnk_0c[0x60];
    /* 6c */ void *mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ struct CommandListWriter mUnk_84;
    /* 98 */ struct CommandListWriter mUnk_98;
    /* ac */ u8 pad_ac[0x8];
    /* b4 */ s32 **mUnk_b4;
    /* b8 */ MtxFx43 mUnk_b8;
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
    /* ec */ u16 mUnk_ec;
    /* ee */ u16 mUnk_ee;
};

class CLargeBmpMapLayerObjects : public CDrawable {
public:
    CLargeBmpMapLayerObjects();
    virtual ~CLargeBmpMapLayerObjects();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    void func_02015bc4(s32 a1);
    void func_02015be4();
    void func_02015be8(struct Unk02015be8B *a1, s32 a2);

    /* 0c */ struct Unk02015be8B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

struct CLargeBmpMapBase : public CDrawable {
    CLargeBmpMapBase();
    virtual ~CLargeBmpMapBase();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_0201461c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_0201406c(char *a1, s32 a2);
    void func_020141a8(void *a1, s32 a2);
    void func_020142d0(struct Unk020d6408D *a1, s32 a2);
    void func_02014748();
    void func_02014890();
    void func_0201489c(s32 a1, s32 a2);
    void func_02014adc(s32 a1, s32 a2);
    void func_02014fac();
    void func_02014fb0(s32 a1, s32 a2, u8 **a3, s32 a4);
    void func_02015308(s32 a1, s32 a2, s32 a3);
    void func_020153d4(struct Unk020031ac *a1);
    void func_02015418(s32 a1, s32 a2, s32 a3);
    s32 func_02015f20(s32 a1);
    s32 func_02015f6c(s32 a1, void *a2);
    void func_02014944(s32 a1, s32 a2);
    void func_02015258(s32 a1, s32 a2, s32 a3);
    void func_020153b8(s32 a1, s32 a2, s32 a3);
    void func_02016020(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

    /* 000c */ CBinaryFile mUnk_0c;
    /* 0024 */ CBinaryFile mUnk_24;
    /* 003c */ struct Unk020d6408D *mUnk_3c;
    /* 0040 */ u8 **mUnk_40;
    /* 0044 */ u8 **mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ u16 mUnk_54;
    /* 0056 */ u16 mUnk_56;
    /* 0058 */ CLargeBmpMapLayerPlane mUnk_58;
    /* 0148 */ CLargeBmpMapLayerObjects mUnk_148[4];
    /* 01f8 */ struct Unk02015be8B mUnk_1f8[0xa0];
    /* 10f8 */ u8 *mUnk_10f8;
    /* 10fc */ u32 mUnk_10fc[5];
    /* 1110 */ s32 mUnk_1110;
    /* 1114 */ s32 mUnk_1114;
    /* 1118 */ s32 mUnk_1118;
    /* 111c */ s32 mUnk_111c;
    /* 1120 */ s32 mUnk_1120;
    /* 1124 */ s32 mUnk_1124;
    /* 1128 */ s32 mUnk_1128;
    /* 112c */ s32 mUnk_112c;
    /* 1130 */ s32 mUnk_1130;
    /* 1134 */ s32 mUnk_1134;
    /* 1138 */ s32 mUnk_1138;
    /* 113c */ s32 mUnk_113c;
    /* 1140 */ s32 mUnk_1140;
    /* 1144 */ s32 mUnk_1144;
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ s32 mUnk_1150;
    /* 1154 */ s32 mUnk_1154;
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ s32 mUnk_1160;
    /* 1164 */ s32 mUnk_1164;
    /* 1168 */ s32 mUnk_1168;
    /* 116c */ struct Unk02003040B *mUnk_116c;
    /* 1170 */ void *mUnk_1170;
    /* 1174 */ s32 mUnk_1174;
    /* 1178 */ s32 mUnk_1178;
};

struct UnkStruct_020d3894 : public Unk0200d080 {
    void func_ov002_020d37a8();
    UnkStruct_020d3894() : mUnk_14(NULL), mUnk_38(0), mUnk_3c(0), mUnk_40(0, 0), mUnk_48(0x100000) {}
    void func_ov002_020d3800(const struct Unk020031ac &a1, s32 a2);
    void func_ov002_020d3894(s32 a1);
    void func_ov002_020d3a54(struct Unk020031ac a1);
    void func_ov002_020d3bb0(const struct Unk020031ac &a1, s32 a2);
    void func_ov002_020d3bc8();
    void func_ov002_020d3be8(s32 a1, s32 a2, s32 a3);

    /* 14 */ CActor *mUnk_14;
    /* 18 */ struct Unk020031ac mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk020031acB mUnk_40;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct UnkS32x4 mUnk_4c;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unk020031ac mUnk_70;
};

struct Unk020d6408H {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x1];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct Unk020d6408E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020d6408H *mUnk_08;
};

struct Unk020d6408I {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
};

struct Unk020d6408J {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020d6408I *mUnk_08;
};

struct UnkStruct_020ea1a0 {
    UnkStruct_020ea1a0();
    ~UnkStruct_020ea1a0();
    void func_ov002_020ea380(class CFieldPokemon *a1);
    void func_ov002_020ea39c(class CFieldPokemon *a1);
    void func_ov002_020ea54c(class CFieldPokemon *a1);
    CFieldCompanionState *func_ov002_020ea6c4();
    void func_ov002_020ea29c(CFieldPlayer *a1, CFieldCompanionState *a2);
    void func_ov002_020ea354();
    void func_ov002_020ea670();
    s32 func_ov002_020ea714(CFieldCompanionState *a1);

    /* 000 */ CActor *mUnk_00;
    /* 004 */ class CFieldPokemon *mUnk_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ CFieldCompanionState mUnk_34[8];
    /* 9d4 */ CFieldCompanionState *mUnk_9d4;
    /* 9d8 */ CFieldPartnerPokemonState mUnk_9d8;
};

struct UnkStruct_0203f8b4 {
    UnkStruct_0203f8b4();
    ~UnkStruct_0203f8b4();
    s32 func_0203f8b4(s32 a1);
    s32 func_0203f8f4();
    void func_0203fa74();
    class CMapPlacementDataLayerBase *func_0203fb18(s32 a1);
    void *func_0203fdd8(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ class CMapPlacementDataLayerBase **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CBinaryFile mUnk_0c;
};

struct UnkStruct_02105938 {
    UnkStruct_02105938();
    ~UnkStruct_02105938();
    void func_ov002_02105938(s32 a1);
    void func_ov002_02105978();
    s32 func_ov002_021059b4(s32 a1, struct Unk020031ac *a2);

    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov002_02105590 *mUnk_04;
};

struct CPlayerGauge;

struct UnkStruct_02105a74 {
    s32 func_ov002_02105abc();
    s32 func_ov002_02105b14();
    s32 func_ov002_02105a74(s32 a1);
    s32 func_ov002_02105bc4();
    s32 func_ov002_02105b6c();

    /* 00 */ CScriptData mUnk_00;
    /* 18 */ class ScriptRunner mUnk_18;
    /* 3c */ u8 mUnk_3c[0x100];
};

class CActorEffectManage : public CActorManage {
public:
    CActorEffectManage();
    virtual ~CActorEffectManage();
    virtual CActor *func_v8();
    virtual UnkStruct_02051784 *func_v9(s32 a1);
};

class CFieldActorEffectManage : public CActorEffectManage {
public:
    CFieldActorEffectManage();
    virtual ~CFieldActorEffectManage() {}
    virtual void func_v3(s32 a);
    virtual void func_02012868();
    virtual void func_v6(s32 a);
    virtual void func_v3();
    virtual UnkStruct_02051784 *func_v9(s32 a);
    void func_ov002_020db248(UnkStruct_02051784 *a1, s32 a2);
    void func_ov002_020db2ac(UnkStruct_02051784 *a1, s32 a2);
    void func_ov002_020db310(UnkStruct_02051784 *a1, s32 a2);
    void func_ov002_020db374(UnkStruct_02051784 *a1, s32 a2);

    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ s32 mUnk_34;
};

struct UnkStruct_020f6224 {
    UnkStruct_020f6224() : mUnk_00(0), mUnk_04(0), mUnk_08(0), mUnk_24(NULL) {}
    ~UnkStruct_020f6224() {
        mUnk_0c.func_02002150();
    }
    void func_ov002_020f6248();
    s32 func_ov002_020f62f8();
    s32 func_ov002_020f6258(class CActorDataManage *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                            s32 a10);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CBinaryFile mUnk_0c;
    /* 24 */ struct Unk02010668 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ class CActorDataManage *mUnk_40;
};

struct CFieldActorManage : public CActorManage {
    using CActorManage::func_v3;
    virtual void func_v3();
    void func_ov002_02105c3c();
    void func_ov002_02105cac();
};

struct UnkStruct_020eb058 : public CFieldActorManage {
    /* 14 */ s32 mUnk_14;
};

extern class CFieldPartyManage data_ov002_0212981c;

extern class CFieldPartyNpcManage data_ov002_02129858;

class CFieldTargetObjectManage : public CFieldActorManage {
public:
    virtual ~CFieldTargetObjectManage() {}
    virtual CActor *func_v8();
    class CFieldTargetObject *func_02012dd0(u32 a1) {
        return (class CFieldTargetObject *) CActorManage::func_02012dd0(a1);
    }
    class CFieldTargetObject *func_02012e2c(s32 a1) {
        return (class CFieldTargetObject *) CActorManage::func_02012e2c(a1);
    }
    static class CFieldTargetObject *func_02012f54(struct Unk02012f04_2 *it) {
        return (class CFieldTargetObject *) it->func_02012f54();
    }
    class CFieldTargetObject *GetUnk08(s32 i) {
        return (class CFieldTargetObject *) mUnk_08[i];
    }
    void func_ov002_020ed57c(struct Unk01ff8050B **a1);
    void func_ov002_020ed6c0(s32 a1, class CFieldContext *a2, CCommuDataManager *a3);
    void func_ov002_020ed750(s32 a1, class CFieldContext *a2, CCommuDataManager *a3);
    void func_ov002_020ed7fc(struct UnkStruct_020d3894 *a1);
    CFieldTargetObject *func_ov002_020ecf5c(s32 a1);
    CFieldTargetObject *func_ov002_020ed510(s32 a1);

    /* 14 */ s32 mUnk_14;
};

struct Unk020d6408L {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x7];
    /* 08 */ struct Unk020031ac mUnk_08;
};

struct Unk020d6408M {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk020d6408G {
    /* 00 */ union {
        struct {
            /* 00 */ u8 mUnk_00;
            /* 01 */ u8 pad_01[0x7];
            /* 08 */ struct Unk020031ac mUnk_08;
        };
        struct Unk020d6408L mUnk_00_a[4];
    };
    /* 40 */ struct Unk020d6408M *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ s8 mUnk_59;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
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
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 pad_7c[0x4];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x27];
    /* a8 */ s32 mUnk_a8;
};

struct Unk020d4140B {
    /* 00 */ s32 mUnk_00[12];
};

struct Unk020d1cecA {
    Unk020d1cecA() {
        mUnk_00_0 = 0;
        mUnk_00_1 = 0;
        mUnk_00_2 = 0;
        mUnk_00_3 = 0;
        mUnk_00_4 = 0;
        mUnk_00_5 = 0;
        mUnk_00_6 = 0;
        mUnk_00_7 = 0;
    }

    /* 00 */ s32 mUnk_00_0 : 1;
    /* 00 */ s32 mUnk_00_1 : 1;
    /* 00 */ s32 mUnk_00_2 : 1;
    /* 00 */ s32 mUnk_00_3 : 1;
    /* 00 */ s32 mUnk_00_4 : 1;
    /* 00 */ s32 mUnk_00_5 : 1;
    /* 00 */ s32 mUnk_00_6 : 1;
    /* 00 */ s32 mUnk_00_7 : 1;
    /* 00 */ u32 mUnk_00_8 : 24;
};

struct Unkov002_020d3fe4E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04_0 : 1;
    /* 4 */ u32 mUnk_04_1 : 1;
};

class CFieldContext {
public:
    CFieldContext();
    void func_ov002_020d6408(struct Unk020d6408G *a, s32 b, s32 c);
    inline virtual ~CFieldContext();
    virtual void func_v2(struct Unk020d6408G *a);
    virtual void func_v3();
    virtual void func_v4(s32 a, CCommuDataManager *b);
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7(s32 a, s32 b, s32 c);
    virtual void func_v8(s32 a, s32 b, s32 c, u16 d, s32 e);
    virtual void func_v9(struct Unk02022d24Y *a);
    virtual void func_v10();
    virtual CFieldPlayer *func_v11(s32 a);
    virtual s32 func_v12(s32 a);
    virtual struct UnkStruct_020ea1a0 *func_v13(s32 a);
    virtual void *func_v14(s32 a);
    virtual CFieldWildPokemon *func_v15();
    virtual s32 func_v16();
    virtual void func_v17();
    virtual s32 func_v18();
    virtual s32 func_v19();
    virtual s32 func_v20();
    virtual s32 func_v21(s32 a);
    virtual s32 func_v22(s32 a);
    virtual s32 func_v23(s32 a);
    virtual s32 func_v24(s32 a);
    virtual void func_v25(s32 a, s32 b);
    virtual void func_v26(s32 a, s32 b);
    virtual void func_v27(s32 a);
    virtual void func_v28();
    virtual s32 func_v29();
    virtual s32 func_v30();
    virtual struct Unk020d6408G *func_v31();
    virtual s32 func_v32(s32 a);
    virtual s32 func_v33();
    virtual CFieldWildPokemon *func_v34();
    virtual void func_v35(s32 a);

    void func_ov002_020da31c();
    void func_ov002_020d3f9c();
    void func_ov002_020d4ae8(struct Unk020d4140B *info);
    void func_ov002_020d5920(s32 a1);
    void func_ov002_020d8698(s32 a);
    s32 func_ov002_020da370(CActor *a1);
    CTextureVramBlock *func_ov002_020da3d8();
    CTextureVramBlock *func_ov002_020da3f0();
    void func_ov002_020d9f5c(BOOL a);
    void func_ov002_020d4f3c();
    void func_ov002_020d8cf8(s32 a, s32 b);
    s32 func_ov002_020da124();
    s32 func_ov002_020da130(s32 a);
    s32 func_ov002_020da150(s32 a1);
    s32 func_ov002_020da180(s32 a);
    CFieldActor *func_ov002_020da1b0(s32 a);
    s32 func_ov002_020d94d0();
    s32 func_ov002_020da3e4();
    s32 func_ov002_020da418(s32 a);
    s32 func_ov002_020da178();
    CFieldPokemon *func_ov002_020da190(s32 a);
    s32 func_ov002_020da32c();
    s32 func_ov002_020da3fc(s32 a);
    void func_ov002_020da68c();

    void func_ov002_020dfacc_inline(s32 a, s32 b) {
        mUnk_1f18 = a;
        mUnk_1f1c = b;
    }

    void func_ov002_020f09e0_inline(u16 a, s16 b, s16 c, s16 d, u16 e) {
        mUnk_1f68 = a;
        mUnk_1f6a = b;
        mUnk_1f6c = c;
        mUnk_1f6e = d;
        mUnk_1f70 = e;
    }
    void func_ov002_020d7fd4();
    s32 func_ov002_020da0e0();
    s32 func_ov002_020da304();
    void func_ov002_0210dc4c(CCommuDataManager *a1);
    void func_ov002_020da430();
    void func_ov002_020d832c(s32 a1);
    void func_ov002_020d8bd0();
    s32 func_ov002_020d9ef4();
    void func_ov002_020da5d4();
    void func_ov002_020d5170(s32 a1);
    void func_ov002_020d7ed8(s32 a1);
    void func_ov002_020d5d8c(class CFieldPokemon *a1);
    s8 *func_ov002_020d85b0();
    void func_ov002_020d85bc();
    void func_ov002_020d85e8(s32 a);
    s32 func_ov002_020d8568(char *a, BOOL b, s32 c);
    void func_ov002_020d8744();
    void func_ov002_020d5b44();
    s32 func_ov002_020d9e58(struct Unk020031ac a1);
    void func_ov002_020da1d0();
    void func_ov002_020da258();

    /* 0004 */ struct Unk020d6408G mUnk_04;
    /* 00b0 */ struct UnkStruct_020d3894 mUnk_b0;
    /* 0128 */ CFieldPlayer *mUnk_128;
    /* 012c */ CFieldPokemon *mUnk_12c;
    /* 0130 */ struct UnkStruct_020ea1a0 mUnk_130;
    /* 0c50 */ struct CLargeBmpMapBase mUnk_c50;
    /* 1dcc */ CFieldColorFilter mUnk_1dcc;
    /* 1df4 */ struct UnkStruct_020f8854 *mUnk_1df4;
    /* 1df8 */ class CFieldTargetClearState *mUnk_1df8;
    /* 1dfc */ struct CActorDataManage mUnk_1dfc;
    /* 1e34 */ struct CActorDataManage mUnk_1e34;
    /* 1e6c */ struct CActorDataManage mUnk_1e6c;
    /* 1ea4 */ struct CActorDataManage mUnk_1ea4;
    /* 1edc */ struct CActorDataManage mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ CFieldPokemon *mUnk_1f20;
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ class CFieldPokemon *mUnk_1f28;
    /* 1f2c */ s32 mUnk_1f2c;
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 mUnk_1f34;
    /* 1f38 */ class CFieldWildPokemonManage *mUnk_1f38;
    /* 1f3c */ CFieldTargetObjectManage *mUnk_1f3c;
    /* 1f40 */ class CActorManage *mUnk_1f40;
    /* 1f44 */ struct CFieldActorManage *mUnk_1f44;
    /* 1f48 */ CFieldUpper *mUnk_1f48;
    /* 1f4c */ CBinaryFile mUnk_1f4c;
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ s16 mUnk_1f6c;
    /* 1f6e */ s16 mUnk_1f6e;
    /* 1f70 */ u16 mUnk_1f70;
    /* 1f72 */ u8 pad_1f72[0x2];
    /* 1f74 */ struct UnkStruct_0203f8b4 mUnk_1f74;
    /* 1f98 */ struct UnkStruct_02105938 mUnk_1f98;
    /* 1fa0 */ CScriptData mUnk_1fa0;
    /* 1fb8 */ CScriptData mUnk_1fb8;
    /* 1fd0 */ CScriptData mUnk_1fd0;
    /* 1fe8 */ CScriptData mUnk_1fe8;
    /* 2000 */ CScriptData mUnk_2000;
    /* 2018 */ CScriptData mUnk_2018;
    /* 2030 */ CScriptData mUnk_2030;
    /* 2048 */ struct UnkStruct_02105a74 mUnk_2048;
    /* 2184 */ struct CPlayerGauge *mUnk_2184;
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ u8 mUnk_218c[0x20];
    /* 21ac */ s32 mUnk_21ac;
    /* 21b0 */ s32 mUnk_21b0;
    /* 21b4 */ s32 mUnk_21b4;
    /* 21b8 */ s32 mUnk_21b8;
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 mUnk_21c0;
    /* 21c4 */ s32 mUnk_21c4;
    /* 21c8 */ s32 mUnk_21c8;
    /* 21cc */ s32 mUnk_21cc;
    /* 21d0 */ s32 mUnk_21d0;
    /* 21d4 */ s32 mUnk_21d4;
    /* 21d8 */ s32 mUnk_21d8;
    /* 21dc */ u8 pad_21dc[0x4];
    /* 21e0 */ struct UnkStruct_020f6224 mUnk_21e0;
    /* 2224 */ struct Unkov002_020d3fe4E mUnk_2224[8];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ struct Unkov002_020d3fe4E mUnk_2268[8];
    /* 22a8 */ s32 mUnk_22a8;
    /* 22ac */ s32 mUnk_22ac;
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u16 mUnk_22ba;
    /* 22bc */ struct CFieldPokemonScriptManage mUnk_22bc;
    /* 22c4 */ CActorDataManage mUnk_22c4;
    /* 22fc */ CFieldActorEffectManage mUnk_22fc;
    /* 2334 */ struct Unk020d1cecA mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ CFieldPokemon *mUnk_2344;
    /* 2348 */ void *mUnk_2348;
    /* 234c */ CFieldPokemon *mUnk_234c;
    /* 2350 */ CFieldPartyNpc *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ CTextureVramBlock *mUnk_235c;
    /* 2360 */ CTextureVramBlock *mUnk_2360;
    /* 2364 */ CTextureVramBlock *mUnk_2364;
    /* 2368 */ CTextureVramBlock *mUnk_2368;
    /* 236c */ CTextureVramBlock **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ struct Unk02009064 *mUnk_2378;
};

inline CFieldContext::CFieldContext()
    : mUnk_128(0), mUnk_1df4(0), mUnk_1df8(0), mUnk_1f14(0), mUnk_1f18(0), mUnk_1f20(0), mUnk_1f24(-1), mUnk_1f2c(-1),
      mUnk_1f38(0), mUnk_1f3c(0), mUnk_1f40(0), mUnk_1f44(0), mUnk_2184(0), mUnk_2188(-1), mUnk_21bc(1), mUnk_2264(0),
      mUnk_22a8(0), mUnk_2338(0), mUnk_233c(0), mUnk_2340(0), mUnk_2344(0), mUnk_2370(0), mUnk_2374(0) {
    for (s32 i = 0; i < 32; i++) {
        mUnk_218c[i] = 0;
    }
}

struct Unk020f88acC;

struct UnkS32x4;
struct Unk020031ac;
class UnkStruct_020f80d0 {
public:
    UnkStruct_020f80d0();
    s32 func_ov002_020f80d0(struct UnkS32x4 *a1, s32 a2, s32 a3, struct Unk020031ac *a4, struct UnkS32x4 *a5, s32 *a6);
    void func_ov002_020f8558();
    s32 func_ov002_020f83c4(struct Unk020031ac *a1, s32 a2, struct Unk020031ac *a3);

    /* 0 */ s32 mUnk_00;
};
