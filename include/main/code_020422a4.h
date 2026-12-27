#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_02085554.h"

struct Unk020422a4A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[4];
    /* 10 */ u16 mUnk_10[4];
};

struct Unk020422a4B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02[2];
    /* 4 */ u16 mUnk_04[2];
    /* 8 */ u16 mUnk_08;
};

struct Unk020422a4C {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020422a4D {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[4];
};

struct Unk020422a4E {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04[2];
    /* 06 */ u16 mUnk_06[6];
    /* 12 */ u8 : 8;
    /* 13 */ u8 mUnk_13;
};

struct Unk020422a4F {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c[4];
};

struct Unk020422a4G {
    /* 00 */ s32 mUnk_00[12];
};

struct Unk020422a4H {
    void func_02044408_pack();
    /* 00 */ s16 mUnk_00[8];
    /* 10 */ u8 mUnk_10[8];
    /* 18 */ s16 mUnk_18;

    Unk020422a4H() {
        mUnk_18 = 0;
        for (s32 i = 0; i < 8; i++) {
            mUnk_00[i] = -1;
            mUnk_10[i] = 0;
        }
    }
    s16 func_02047974_inline(s16 a) {
        return mUnk_00[a];
    }
    u8 func_02047974_inline2(s16 a) {
        return mUnk_10[a];
    }
};

struct Unk020422a4I {
    /* 00 */ struct Unk020422a4B mUnk_00;
    /* 0a */ struct Unk020422a4C mUnk_0a[3];
    /* 34 */ u8 mUnk_34[0xc];
};

struct Unk020422a4J {
    /* 00 */ struct Unk020422a4D mUnk_00;
    /* 08 */ struct Unk020422a4E mUnk_08;
    /* 1c */ struct Unk020422a4F mUnk_1c;
};

struct Unk02047974C {
    /* 00 */ u8 : 8;
    /* 01 */ u8 : 8;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e[4];
};

struct Unk020422a4P {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ struct Unk02047974C mUnk_1a;
};

struct Unk020422a4K {
    /* 00 */ u8 pad_00[8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c[0x20];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ struct Unk020422a4B mUnk_2e;
};

struct Unk020422a4L {
    /* 00 */ u8 pad_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10[8];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22[6];
    /* 28 */ u8 mUnk_28;
};

struct Unk020422a4M {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 08 */ struct Unk020422a4G mUnk_08;
};

struct Unk020b8838 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u64 mUnk_04;
    /* c */ s32 mUnk_0c;
};

struct Unk020422a4N {
    /* 00 */ struct Unk020422a4A mUnk_00;
    /* 18 */ struct Unk020b8838 mUnk_18;
    /* 28 */ union {
        struct Unk020422a4I mUnk_28_I;
        struct Unk020422a4J mUnk_28_J;
        struct Unk020422a4P mUnk_28_P;
        struct Unk020422a4K mUnk_28_K;
        struct Unk020422a4L mUnk_28_L;
        struct Unk020422a4M mUnk_28_M;
    };
};

struct Unk020b8780 {
    /* 0 */ u8 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;

    Unk020b8780() : mUnk_00(0), mUnk_02(0), mUnk_04(0), mUnk_08(-1) {}
};

struct Unk020b8878 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 mUnk_214;
    /* 215 */ u8 pad_215[0x1];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ struct Unk020422a4B mUnk_21a;
};

struct Unk020b9108 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08[3];
    /* 14 */ struct Unk020422a4C mUnk_14[3];
};

struct Unk020b9404 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ union {
        struct Unk020422a4J mUnk_08;
        struct Unk020422a4P mUnk_08_P;
    };
};

struct Unk020b94e4 {
    /* 00 */ u8 mUnk_00[0x2c];
};

struct Unk020b97ec {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
};

struct Unk020b96a4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u16 mUnk_04;
};

struct Unk020b8810 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s16 mUnk_10;
    /* 14 */ s32 mUnk_14[4];
    /* 24 */ s32 mUnk_24;

    Unk020b8810() : mUnk_00(0), mUnk_04(0), mUnk_0c(0), mUnk_10(-1), mUnk_24(0) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_14[i] = 0;
        }
    }
};

struct Unk020b874c {
    Unk020b874c() : mUnk_08(0), mUnk_09(0), mUnk_0c(0), mUnk_0e(0) {}

    /* 0000 */ u8 pad_0000;
    /* 0001 */ u8 mUnk_01;
    /* 0002 */ u8 pad_0002[2];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 mUnk_09;
    /* 000a */ u16 mUnk_0a;
    /* 000c */ u8 mUnk_0c;
    /* 000d */ u8 pad_000d;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u8 pad_0010[4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u32 mUnk_20;
    /* 0024 */ s32 mUnk_24[4];
    /* 0034 */ struct Unk020b8780 mUnk_34[4];
    /* 0064 */ struct Unk020422a4A mUnk_64[4];
    /* 00c4 */ struct Unk020b8810 mUnk_c4;
    /* 00ec */ struct Unk020b8838 mUnk_ec[4];
    /* 012c */ struct Unk020b8878 mUnk_12c[4];
    /* 09bc */ struct Unk020b9108 mUnk_9bc[11];
    /* 0c7c */ u8 mUnk_c7c[0xc];
    /* 0c88 */ u8 mUnk_c88[0x30];
    /* 0cb8 */ struct Unk020b9404 mUnk_cb8[4];
    /* 0d98 */ struct Unk020b94e4 mUnk_d98[4];
    /* 0e48 */ u8 pad_0e48[0x30];
    /* 0e78 */ struct Unk020422a4M mUnk_e78[4];
    /* 0f58 */ struct Unk020b96a4 mUnk_f58[8];
    /* 0f88 */ s32 mUnk_f88;
    /* 0f8c */ s32 mUnk_f8c;
    /* 0f90 */ s32 mUnk_f90;
    /* 0f94 */ s32 mUnk_f94;
    /* 0f98 */ s16 mUnk_f98[8];
    /* 0fa8 */ s32 mUnk_fa8;
    /* 0fac */ s16 mUnk_fac[4];
    /* 0fb4 */ struct Unk020422a4H mUnk_fb4[4];
    /* 101c */ u8 mUnk_101c[4];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ s32 mUnk_1024;
    /* 1028 */ s32 mUnk_1028;
    /* 102c */ struct Unk020422a4H mUnk_102c;
    /* 1048 */ s32 mUnk_1048[4];
    /* 1058 */ u8 mUnk_1058;
    /* 1059 */ u8 mUnk_1059[0x7];
    /* 1060 */ s32 mUnk_1060[4][4];
    /* 10a0 */ struct Unk020b97ec mUnk_10a0[4];
    /* 10b0 */ u8 mUnk_10b0[0x20];
    /* 10d0 */ u8 mUnk_10d0;
    /* 10d1 */ u8 pad_10d1[0x3];
    /* 10d4 */ u8 mUnk_10d4[4][31];
    /* 1150 */ u8 mUnk_1150[31];
    /* 116f */ u8 mUnk_116f;
    /* 1170 */ u8 mUnk_1170[5];
    /* 1175 */ u8 pad_1175[3];
    /* 1178 */ s32 mUnk_1178;
    /* 117c */ s32 mUnk_117c;
    /* 1180 */ s32 mUnk_1180[4];
    /* 1190 */ s32 mUnk_1190;
    /* 1194 */ s32 mUnk_1194;
    /* 1198 */ u8 mUnk_1198;
    /* 1199 */ s8 mUnk_1199;
    /* 119a */ u8 pad_119a[0x2];
    /* 119c */ u64 mUnk_119c;
    /* 11a4 */ u64 mUnk_11a4[4];
    /* 11c4 */ u64 mUnk_11c4;
    /* 11cc */ u64 mUnk_11cc;
    /* 11d4 */ u64 mUnk_11d4;
    /* 11dc */ u64 mUnk_11dc;
    /* 11e4 */ s8 mUnk_11e4[48];
    /* 1214 */ u8 mUnk_1214[0x40];
    /* 1254 */ u16 mUnk_1254[11];
    /* 126a */ s8 mUnk_126a;
    /* 126b */ s8 mUnk_126b;
};

struct Unk0204b7b4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0204b7b4Z {
    /* 0 */ s16 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_0204b7b4 {
public:
    ~UnkStruct_0204b7b4();
    struct Unk0204b7b4 *func_0204b7b4(s32 a);
    void func_0204b484(s32 a1, s32 a2, u16 *a3);
    s32 func_0204b698(s32 a1, s32 a2);
    s32 func_0204b72c(s32 a1);
    struct UnkS16x2 *func_0204b7cc(s32 a1, s32 a2);
    UnkStruct_0204b7b4 *func_0204b7ec();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4 mUnk_0c[10];
    /* ac */ struct Unk0204b7b4Z mUnk_ac[4];
};

struct UnkStruct_020420f8 {
    UnkStruct_020420f8();
    ~UnkStruct_020420f8();
    s32 func_02042100();

    /* 0 */ u8 pad_00[0x2];
};

class CCommuConnectBase {
public:
    CCommuConnectBase();
    virtual ~CCommuConnectBase();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7(s32 a1);
    virtual s32 func_v8(u8 *a1);
    virtual void func_v9(s32 a1);
    virtual s32 func_v10();
    virtual void func_v11();
    virtual s32 func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual s32 func_v15();
    virtual s32 func_v16();
    virtual s32 func_v17();
    virtual s32 func_v18(s32 a1);

    /* 4 */ UnkStruct_020420f8 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

class CCommuDataManager : public CCommuConnectBase {
public:
    CCommuDataManager();
    virtual ~CCommuDataManager();
    virtual void func_v6();
    virtual s32 func_v10();
    virtual s32 func_v18(s32 a1);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21(s32 a1);
    virtual UserGameInfo *func_v22(s32 a1);
    virtual s32 func_v23();
    virtual void func_v24(s32 a1);
    virtual void func_v25();
    virtual s32 func_v26();
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual s32 func_v29();
    virtual void func_v30(s32 a1, s32 a2);
    virtual s32 func_v31(s32 a1);
    virtual struct Unk020422a4N *func_v32(s32 a1);
    virtual struct Unk020422a4N *func_v33();
    virtual struct Unk020422a4N *func_v34();
    void func_020422a4();
    void func_02043cb0();
    s32 func_02043e98(s32 a);
    s32 func_02043d00(s32 a);
    s32 func_02043d20(s32 a);
    s32 func_02043da0(u8 a);
    s32 func_02043e1c(u32 a);
    void func_02043ec8(s32 a, s32 b);
    void func_02044308(s32 a);
    s32 func_02044408(s32 a1, struct Unk020422a4H *a2, s32 a3);
    char *func_020445fc(s32 a);
    void func_02044610(s32 a, void *b);
    char *func_02044630();
    void func_02044650(const char *a1);
    s32 func_02044e28();
    inline void func_020422a4_inline(s32 a, s32 b);
    void func_02043030();
    void func_0204322c();
    void func_02043be8(u8 a, s32 b, u16 c);
    s32 func_020441a8();
    s32 func_02044790();
    void func_02043fe8();
    void func_02044024(s32 a1);
    void func_02044060(u16 a1, s32 a2);
    void func_020440b4(s32 a1);
    void func_020440f0(s32 a1);
    void func_0204413c(u16 a1);
    void func_0204416c(s32 a1, s32 a2);
    void func_02044350();
    void func_0204438c();
    s32 func_020443e8(s32 a1);
    void func_020446f4();
    void func_02044720(s32 a1);
    s32 func_020448dc(s32 a1);
    void func_02044990(s8 *a1);
    s32 func_020449d8();
    void func_02043cd8();
    void func_02043d38();
    void func_02043db4();
    void func_02043e30();
    s32 func_02044694();

    /* 00c */ s32 mUnk_0c[4];
    /* 01c */ u8 pad_01c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24[22];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ UnkStruct_0204b7b4 mUnk_fc;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ class UnkStruct_020bcf34 *mUnk_1d4;
};

extern s32 data_020b7cc0;
extern s32 data_020b7cc4;
extern s32 data_020b7cc8;
extern struct Unk020b874c data_020b874c;
extern class CCommuFieldUpper *data_020b99f4;
extern class CCommuDataManager *data_020b99f8;
extern class CCommuField *data_020b99fc;

static inline CCommuDataManager *data_020b99f8_inline() {
    return data_020b99f8;
}

static inline struct Unk020b8780 *data_020b874c_inline(s32 a) {
    struct Unk020b8780 *v1 = &data_020b874c.mUnk_34[a];

    return v1;
}

static inline struct Unk020b8878 *data_020b874c_inline2(s32 a) {
    struct Unk020b8878 *v1 = &data_020b874c.mUnk_12c[a];

    return v1;
}

static inline struct Unk020422a4B *data_020b874c_inline3(s32 a) {
    struct Unk020422a4B *v1 = &data_020b874c.mUnk_12c[a].mUnk_21a;

    return v1;
}

static inline u8 *data_020b874c_inline4(s32 a) {
    u8 *v1 = data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_02;

    return v1;
}

static inline struct Unk020422a4E *data_020b874c_inline5(s32 a) {
    struct Unk020422a4E *v1 = &data_020b874c.mUnk_cb8[a].mUnk_08.mUnk_08;

    return v1;
}

static inline struct Unk02047974C *data_020b874c_inline6(s32 a) {
    struct Unk02047974C *v1 = &data_020b874c.mUnk_cb8[a].mUnk_08_P.mUnk_1a;

    return v1;
}

static inline struct Unk020422a4D *data_020b874c_inline7(s32 a) {
    struct Unk020422a4D *v1 = &data_020b874c.mUnk_cb8[a].mUnk_08.mUnk_00;

    return v1;
}

static inline struct Unk020b8838 *data_020b874c_inline9(s32 a) {
    struct Unk020b8838 *v1 = &data_020b874c.mUnk_ec[a];

    return v1;
}

static inline struct Unk020422a4M *data_020b874c_inline8(s32 a) {
    struct Unk020422a4M *v1 = &data_020b874c.mUnk_e78[a];

    return v1;
}

static inline s32 data_020b7cc8_inline() {
    return data_020b7cc8;
}

void func_02043f58(s32 a, u16 b, s32 c);
