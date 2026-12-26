#pragma once

#include "main/code_02012000.h"
#include "main/code_02012764.h"
#include "types.h"
#include "main/code_02012314.h"
#include "code_02072fbc.h"

struct Unk01ff8050B;
struct Unk02010a20T;
class CActor;

#include "fx_sincos.h"

class IDrawableListener;
struct Unk02010980;

struct Unkov003_0211e4dc;
struct Unk020031ac {
    s32 func_020031ac();

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020031acB : public Unk020031ac {
    Unk020031acB(const Unk020031ac &a1) : Unk020031ac(a1) {}
    Unk020031acB(const Unk020031ac *a1) {
        mUnk_00 = a1->mUnk_00;
        mUnk_04 = a1->mUnk_04;
    }
    Unk020031acB(s32 a1, s32 a2) {
        mUnk_00 = a1;
        mUnk_04 = a2;
    }
};

class UnkStruct_020139a0 {
public:
    UnkStruct_020139a0();
    void func_020139a0(Unk020031ac *a1, s32 a2);
    void func_02013a88(u16 a1, s32 a2);

    void func_020139a0_inline() {
        mUnk_00 = 6;
        mUnk_3c = 0;
        mUnk_38 = 0;
    }

    void func_ov025_020d1a34_inline(const Unk020031ac *a1) {
        mUnk_00 = 1;
        mUnk_14 = a1->mUnk_00;
        mUnk_18 = a1->mUnk_04;
    }

    void CFieldPartyNpc_func_v2_inline(s32 a1, s32 a2) {
        mUnk_00 = 1;
        mUnk_14 = a1;
        mUnk_18 = a2;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk020031ac mUnk_04;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

class UnkStruct_02013d90 {
public:
    UnkStruct_02013d90() : mUnk_00(0), mUnk_04(0), mUnk_08(0) {}
    void func_02013d90(s32 a1, s32 a2, s32 a3);
    void func_02013e58(s32 a1, s32 a2);
    void func_02013e78(s32 a1, s32 a2, s32 a3, s32 a4);

    BOOL func_ov002_020e71a8_inline() {
        return (mUnk_00 & 0x80000000) != 0;
    }

    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct UnkStruct_020126e4B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct UnkStruct_020126e4 {
    UnkStruct_020126e4();
    void func_02012214(u32 a1);

    BOOL func_ov003_020efebc_inline() {
        return mUnk_04 == 0;
    }

    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x2];
    /* 22 */ u16 mUnk_22;
    /* 24 */ Unk020031ac mUnk_24;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x18];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x38];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk02010cd8D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02010cd8B {
    /* 00 */ struct Unk02010cd8D *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class CActor {
public:
    class CDrawImp : public CDrawable {
    public:
        CDrawImp(CActor *a1)
            : mUnk_0c(a1), mUnk_10(0), mUnk_14(0), mUnk_18(0x1000), mUnk_1c(0x1000), mUnk_20(0x1f), mUnk_21(-1),
              mUnk_2c(0), mUnk_30(0), mUnk_34(0), mUnk_38(0x7fff), mUnk_3a(0x7fff), mUnk_3c(0), mUnk_89(0), mUnk_8a(0) {
            mUnk_22 = 0;
            mUnk_24 = FX_SinCosTable_[(mUnk_22 >> 4) * 2];
            mUnk_28 = FX_SinCosTable_[(mUnk_22 >> 4) * 2 + 1];
            for (s32 i = 0; i < 8; i++) {
                mUnk_40[i] = 0;
                mUnk_60[i] = 0;
            }
            func_02011524();
        }
        virtual ~CDrawImp() {}
        virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
        virtual void func_v3(IDrawableListener *a1);
        void func_ov003_0210a200_inline(u16 a1) {
            mUnk_22 = a1;
            mUnk_24 = FX_SinCosTable_[(mUnk_22 >> 4) * 2];
            mUnk_28 = FX_SinCosTable_[(mUnk_22 >> 4) * 2 + 1];
        }
        void func_02011524();
        void func_02011544(s32 a1);
        void func_02011558();
        void func_02011568(s32 a1);
        void func_0201157c();
        void func_02011598(s32 a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6);

        inline void func_02011524_inline(s32 a1) {
            mUnk_22 = a1;
            mUnk_24 = FX_SinCosTable_[(mUnk_22 >> 4) * 2];
            mUnk_28 = FX_SinCosTable_[(mUnk_22 >> 4) * 2 + 1];
        }

        /* 0c */ CActor *mUnk_0c;
        /* 10 */ s32 mUnk_10;
        /* 14 */ s32 mUnk_14;
        /* 18 */ s32 mUnk_18;
        /* 1c */ s32 mUnk_1c;
        /* 20 */ u8 mUnk_20;
        /* 21 */ s8 mUnk_21;
        /* 22 */ u16 mUnk_22;
        /* 24 */ s32 mUnk_24;
        /* 28 */ s32 mUnk_28;
        /* 2c */ struct Unk02010cd8B *mUnk_2c;
        /* 30 */ struct Unk02010cd8D **mUnk_30;
        /* 34 */ s32 mUnk_34;
        /* 38 */ u16 mUnk_38;
        /* 3a */ u16 mUnk_3a;
        /* 3c */ s32 mUnk_3c;
        /* 40 */ s32 mUnk_40[8];
        /* 60 */ s32 mUnk_60[8];
        /* 80 */ u8 mUnk_80;
        /* 81 */ u8 mUnk_81;
        /* 82 */ u8 mUnk_82;
        /* 83 */ u8 pad_83[0x1];
        /* 84 */ u16 mUnk_84;
        /* 86 */ u16 mUnk_86;
        /* 88 */ u8 mUnk_88;
        /* 89 */ u8 mUnk_89;
        /* 8a */ u8 mUnk_8a;
    };

    CActor()
        : mUnk_04_0(0), mUnk_04_1(0), mUnk_08(-1), mUnk_0c(0), mUnk_10(0), mUnk_14(0x1000), mUnk_18(-1), mUnk_1c(0),
          mUnk_120(0), mUnk_124(0), mUnk_128(0), mUnk_12c(0), mUnk_130(0), mUnk_13c(0x1f), mUnk_144(1), mUnk_148(this) {
    }
    virtual ~CActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(Unk020031ac *a1);
    virtual Unk020031ac *func_v11();
    virtual void func_v12(Unk020031ac *a1, s32 a2);
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual void func_v15(s32 a1);
    virtual void func_v16();
    virtual void func_v17(s32 a1);
    virtual s32 func_v18();
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20(struct Unk02010a20T *a1);
    virtual s32 func_v21();
    void func_0201046c(s32 a1);
    void func_02010668(void *a1, s32 a2);
    void func_02010938();
    void func_02010968(u16 a1);
    void func_02053858_inline2(u16 a1) {
        mUnk_148.mUnk_22 = a1;
        mUnk_148.mUnk_24 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4) * 2];
        mUnk_148.mUnk_28 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4) * 2 + 1];
    }
    void func_02053858_inline5(s32 a1, s32 a2) {
        mUnk_b0.mUnk_24 = a1;
        mUnk_b0.mUnk_28 = a2;
    }
    void func_02053858_inline4(s32 a1, s32 a2) {
        mUnk_148.mUnk_18 = a1;
        mUnk_148.mUnk_1c = a2;
    }
    BOOL func_020109d8(u32 a1);
    void func_02010a04(s32 a1, s32 a2);

    BOOL func_ov026_020e19e8_inline() {
        return mUnk_20.mUnk_04 != 0;
    }

    void func_ov002_020f63c8_inline(s32 a1, s32 a2) {
        mUnk_148.mUnk_18 = a1;
        mUnk_148.mUnk_1c = a2;
    }
    void func_ov003_020d5604();
    void func_02010980(Unk02010980 *a1);
    void func_ov028_020db290();
    void func_ov003_020f85e4(struct Unkov003_0211e4dc *a1);

    /* 004 */ u32 mUnk_04_0 : 1;
    /* 004 */ u32 mUnk_04_1 : 1;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 *mUnk_1c;
    /* 020 */ UnkStruct_020126e4 mUnk_20;
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ UnkStruct_02013d90 mUnk_f0;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ CDrawImp mUnk_148;
};

struct UnkStruct_020507c0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
};

struct UnkStruct_020507c0C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ Unk020031ac mUnk_04;
    /* c */ u16 mUnk_0c;
};

struct UnkStruct_020507c0D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct UnkStruct_020507c0E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct UnkStruct_020507c0F {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct UnkStruct_020507c0G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
};

union UnkStruct_020507c0H {
    s32 mUnk_00;
    UnkStruct_020507c0B mUnk_00_1;
    UnkStruct_020507c0C mUnk_00_2;
    UnkStruct_020507c0D mUnk_00_3;
    UnkStruct_020507c0E mUnk_00_4;
    UnkStruct_020507c0F mUnk_00_5;
    UnkStruct_020507c0G mUnk_00_6;
};

class CActorEffect : public CActor {
public:
    void func_02050b60();
    void func_02050b9c();
    void func_02051c24();
    CActorEffect();
    virtual ~CActorEffect();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(s32 a1, s32 a2, s32 a3);
    virtual s32 func_v23(s32 a1);
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27();
    void func_0205209c();

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 mUnk_1e4;
    /* 1e5 */ u8 mUnk_1e5;
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u16 mUnk_1ea;
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x2];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ Unk020031ac mUnk_200;
    /* 208 */ Unk020031ac mUnk_208;
    /* 210 */ Unk020031ac mUnk_210;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ UnkStruct_020507c0H mUnk_224;
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0x3];
    /* 250 */ s32 mUnk_250[3];
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0x3];
    /* 260 */ s32 mUnk_260[3];
};

class CActorManage {
public:
    CActorManage() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_10(0) {}
    virtual ~CActorManage();
    virtual void func_02012fe4();
    virtual void func_v3(s32 a1);
    virtual s32 func_02012868();
    virtual void func_v5(struct Unk01ff8050B **a1);
    virtual void func_v6(s32 a1);
    virtual void func_v3();
    virtual s32 func_v8();
    CActor *func_02012dd0(u32 a1);
    CActor *func_02012e2c(s32 a1);
    CActor *func_02012934(CActor *a1, s32 a2);
    CActor *func_02012de8(s32 a1);

    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};
