#pragma once

#include "main/code_02012000.h"
#include "types.h"

class UnkStruct_020103f4;

extern const s16 data_0209cb44[];

struct Unk020031ac {
    s32 func_020031ac();

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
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

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x20];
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
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct UnkStruct_020126e4B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct UnkStruct_020126e4 {
    UnkStruct_020126e4();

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
    /* 24 */ u8 pad_24[0x64];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

class UnkStruct_020a28f4 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020a28f4(UnkStruct_020103f4 *a1)
        : mUnk_0c(a1), mUnk_10(0), mUnk_14(0), mUnk_18(0x1000), mUnk_1c(0x1000), mUnk_20(0x1f), mUnk_21(-1), mUnk_2c(0),
          mUnk_30(0), mUnk_34(0), mUnk_38(0x7fff), mUnk_3a(0x7fff), mUnk_3c(0), mUnk_89(0), mUnk_8a(0) {
        mUnk_22 = 0;
        mUnk_24 = data_0209cb44[(mUnk_22 >> 4) * 2];
        mUnk_28 = data_0209cb44[(mUnk_22 >> 4) * 2 + 1];
        for (s32 i = 0; i < 8; i++) {
            mUnk_40[i] = 0;
            mUnk_60[i] = 0;
        }
        func_02011524();
    }
    virtual ~UnkStruct_020a28f4();
    virtual s32 func_v2(s32 a1, void *a2);
    virtual void func_v3(void *a1, s32 a2, s32 a3);
    void func_02011524();
    void func_02011558();

    /* 0c */ UnkStruct_020103f4 *mUnk_0c;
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
    /* 40 */ s32 mUnk_40[8];
    /* 60 */ s32 mUnk_60[8];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 mUnk_81;
    /* 82 */ u8 mUnk_82;
    /* 83 */ u8 pad_83[0x6];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
};

class UnkStruct_020103f4 {
public:
    UnkStruct_020103f4()
        : mUnk_04_0(0), mUnk_04_1(0), mUnk_08(-1), mUnk_0c(0), mUnk_10(0), mUnk_14(0x1000), mUnk_18(-1), mUnk_1c(0),
          mUnk_120(0), mUnk_124(0), mUnk_128(0), mUnk_12c(0), mUnk_130(0), mUnk_13c(0x1f), mUnk_144(1), mUnk_148(this) {
    }
    virtual ~UnkStruct_020103f4();
    virtual s32 func_v2(s32 a1);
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
    virtual void func_v19(void *a1);
    virtual void func_v20();
    virtual s32 func_v21();
    void func_02010968(u16 a1);
    BOOL func_020109d8(u32 a1);
    void func_02010a04(s32 a1, s32 a2);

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
    /* 110 */ u8 pad_110[0x10];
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
    /* 148 */ UnkStruct_020a28f4 mUnk_148;
};

class UnkStruct_02012764 {
public:
    virtual ~UnkStruct_02012764();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};
