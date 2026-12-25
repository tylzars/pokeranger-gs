#pragma once

#include "types.h"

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
    /* 4 */ u8 pad_04[8];
};

struct Unk020b8878 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x20f];
    /* 21a */ struct Unk020422a4B mUnk_21a;
};

struct Unk020b9108 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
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

struct Unk020b874c {
    /* 0000 */ u8 pad_0000;
    /* 0001 */ u8 mUnk_01;
    /* 0002 */ u8 pad_0002[6];
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_0009[3];
    /* 000c */ u8 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u8 pad_0010[8];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_001c[4];
    /* 0020 */ u32 mUnk_20;
    /* 0024 */ s32 mUnk_24[4];
    /* 0034 */ struct Unk020b8780 mUnk_34[4];
    /* 0064 */ struct Unk020422a4A mUnk_64[4];
    /* 00c4 */ u8 pad_00c4[0x28];
    /* 00ec */ struct Unk020b8838 mUnk_ec[4];
    /* 012c */ struct Unk020b8878 mUnk_12c[4];
    /* 09bc */ struct Unk020b9108 mUnk_9bc[11];
    /* 0c7c */ u8 mUnk_c7c[0x3c];
    /* 0cb8 */ struct Unk020b9404 mUnk_cb8[4];
    /* 0d98 */ struct Unk020b94e4 mUnk_d98[4];
    /* 0e48 */ u8 pad_0e48[0x30];
    /* 0e78 */ struct Unk020422a4M mUnk_e78[4];
    /* 0f58 */ u8 pad_0f58[0x5c];
    /* 0fb4 */ struct Unk020422a4H mUnk_fb4[4];
    /* 101c */ u8 mUnk_101c[4];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 pad_1024[4];
    /* 1028 */ s32 mUnk_1028;
    /* 102c */ struct Unk020422a4H mUnk_102c;
    /* 1048 */ s32 mUnk_1048[4];
    /* 1058 */ u8 mUnk_1058;
    /* 1059 */ u8 mUnk_1059[4];
    /* 1060 */ s32 mUnk_1060[4][4];
    /* 10a0 */ struct Unk020b97ec mUnk_10a0[4];
    /* 10b0 */ u8 pad_10b0[0xbf];
    /* 116f */ u8 mUnk_116f;
    /* 1170 */ u8 pad_1170[0xc];
    /* 117c */ s32 mUnk_117c;
    /* 1180 */ s32 mUnk_1180[4];
};

struct Unk020b7cc0 {
    /* 0000 */ u8 pad_0000[0xa8c];
    /* 0a8c */ struct Unk020b874c mUnk_a8c;
};

struct Unk0204b7b4 {
    /* 0 */ u8 pad_00[2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0xc];
};

class UnkStruct_0204b7b4 {
public:
    struct Unk0204b7b4 *func_0204b7b4(s32 a);

    /* 00 */ u8 pad_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4 mUnk_0c[1];
};

class UnkStruct_020422a4 {
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0c();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1c();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2c();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3c();
    virtual s32 vfunc_40();
    virtual s32 vfunc_44();
    virtual s32 vfunc_48(s32 a);
    virtual void vfunc_4c();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5c();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6c();
    virtual void vfunc_70();
    virtual s32 vfunc_74();
    virtual void vfunc_78();
    virtual s32 vfunc_7c(s32 a);
    virtual struct Unk020422a4N *vfunc_80(s32 a);
    virtual struct Unk020422a4N *vfunc_84();

    void func_020422a4();
    s32 func_02043d00(s32 a);
    s32 func_02043d20(s32 a);
    s32 func_02043da0(u32 a);
    s32 func_02043e1c(u32 a);
    void func_02043ec8(s32 a, s32 b);
    void func_02044308(s32 a);
    void func_02044408(s32 a, struct Unk020422a4H *b, s32 c);
    char *func_020445fc(s32 a);
    void func_02044610(s32 a, void *b);

    inline void func_020422a4_inline(s32 a, s32 b);

    /* 004 */ u8 pad_004[0x20];
    /* 024 */ s32 mUnk_24[22];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ u8 pad_0d4[0x28];
    /* 0fc */ class UnkStruct_0204b7b4 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
};

extern struct Unk020b7cc0 data_020b7cc0;
extern struct Unk020b874c data_020b874c;
extern class UnkStruct_020422a4 *data_020b99f8;

void func_02043f14(s32 a, u8 b, s32 c);
void func_02043f58(s32 a, u16 b, s32 c);
