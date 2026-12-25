#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk020141a8;
struct Unk02013d90_24;
struct Unk02013b3c_2;
struct Unk01ff8050B;
struct Unk02013b3c;
struct Unk02013d90;
struct Unk020141a8Y;
struct Unk020141a8Z;
struct Unk0201461cZ;
struct Unk02022d24Y;
class UnkStruct_020422a4;
class CFieldContext;
class CFieldWildPokemon;
struct Unkov002_020f8854;
struct Unkov002_02105590;

struct Unk02013b3c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020141a8Z {
    /* 0 */ s32 pad_00[11];
};

struct Unk020141a8Y {
    /* 0000 */ s32 pad_00[15];
    /* 003c */ struct Unk0201461cZ *mUnk_3c;
    /* 0040 */ u8 **mUnk_40;
    /* 0044 */ u8 **mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ u16 mUnk_54;
    /* 0056 */ u16 mUnk_56;
    /* 0058 */ u8 mUnk_58[0xf0];
    /* 0148 */ struct Unk020141a8Z mUnk_148;
    /* 0174 */ s32 pad_174[993];
    /* 10f8 */ u8 *mUnk_10f8;
    /* 10fc */ s32 mUnk_10fc[5];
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
    /* 1150 */ s32 pad_1150[2];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ s32 mUnk_1160;
    /* 1164 */ s32 mUnk_1164;
    /* 1168 */ s32 mUnk_1168;
    /* 116c */ void *mUnk_116c;
    /* 1170 */ void *mUnk_1170;
    /* 1174 */ s32 mUnk_1174;
    /* 1178 */ s32 mUnk_1178;
};

struct Unk0201461cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mUnk_08[6];
    /* 0e */ u8 mUnk_0e[6];
};

extern char data_020a2a98[];
extern char data_020a2aac[];
extern u32 (*data_020a9808)(s32 szByte, s32 is4pltt, s32 opt);

void func_02013b3c(struct Unk02013b3c_2 *a0, s32 a1);
void func_02013d90(struct Unk02013d90_24 *a0, s32 a1, s32 a2, s32 a3);
void func_02013df8(struct Unk02013d90_24 *a0);
void func_02013e24(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3);
void func_02013e58(struct Unk02013d90 *a0, s32 a1, s32 a2);
void func_02013e78(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02013ea8(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3);
void func_0201406c(struct Unk020141a8Y *a0, char *a1, s32 a2);
void func_020141a8(struct Unk020141a8 *a0, void *a1, s32 a2);
void func_020142d0(struct Unk020141a8Y *a0, struct Unk0201461cZ *a1, s32 a2);

#include "main/code_02012314.h"

struct CLargeBmpMapBase;
struct Unk02013fc4_2;
struct Unk01ff8050B;
struct Unk02015258Z;
struct Unk02015308;
struct Unk02015308B;
struct Unk020153d4;
struct Unk020153d4B;
struct Unk02015be8;
struct Unk02015be8B;
struct Unk020291bcB;
struct CLargeBmpMapBase;
class CFieldContext;

struct Unk02015258Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02015308 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unk02015308B *mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
};

struct Unk02015308B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020153d4 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
};

struct Unk020153d4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02015be8 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk02015be8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk020291bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_02014748(struct Unk02013fc4_2 *a0);
struct Unk0201489cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[6];
    /* e */ u8 mUnk_0e[4];
};

void func_02014890(struct CLargeBmpMapBase *a0);
void func_0201489c(struct CLargeBmpMapBase *a0, s32 a1, s32 a2);
void func_02014adc(struct CLargeBmpMapBase *a0, s32 a1, s32 a2);
void func_02014fac(struct CLargeBmpMapBase *a0);
void func_02014fb0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02015308(struct Unk02015308 *a0, s32 a1, s32 a2, s32 a3);
void func_020153d4(struct Unk020153d4 *a0, struct Unk020153d4B *a1);

#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "code_02079c48.h"

struct Unk02015bc4;
struct Unk01ff8050B;
struct Unk02003040B;
struct Unk02006cf8A;
class COBJText;
struct Unk02013730;
struct Unk020153d4;
struct Unk020154ec;
struct Unk02015534;
struct Unk02015be8;
struct Unk02015be8B;
struct Unk02015ef4;
struct Unk02015f20Z;
struct Unk02015f6cZ;
struct Unk0201a73cB;
struct Unk0201a8c8B;
struct Unk020a1e78;
struct Unkov003_021159bcA;
struct Unkov003_021159bcB;
struct Unkov009_020d2ae8;
struct Unkov009_020d2ae8B;
struct Unkov009_020d2ae8C;
struct Unkov009_020d2ae8D;

struct Unk02006cf8A {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov009_020d2ae8 *mUnk_08;
    /* 0c */ struct Unkov009_020d2ae8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ struct Unk020a1e78 *mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ struct Unkov003_021159bcA *mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk020154ec {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ void *mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ void *mUnk_b4;
};

struct Unk02015534 {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ void *mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x42];
    /* b4 */ void *mUnk_b4;
    /* b8 */ u8 pad_b8[0x30];
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
    /* ec */ u16 mUnk_ec;
    /* ee */ u16 mUnk_ee;
};

struct Unk02015ef4 {
    /* 00 */ u8 pad_00[0xb4];
    /* b4 */ s32 **mUnk_b4;
};

struct Unk02015f20Z {
    /* 0000 */ s32 pad_00[1115];
    /* 116c */ struct Unk02003040B *mUnk_116c;
};

struct Unk02015f6cZ {
    /* 0000 */ s32 pad_00[1115];
    /* 116c */ struct Unk02003040B *mUnk_116c;
};

class CMenuComponent {
public:
    CMenuComponent();
    virtual ~CMenuComponent();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7(struct Unk0201a73cB *a1);
    virtual void func_v8() = 0;

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ struct Unk0201a8c8B *mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

class CMenuButton : public CMenuComponent {
public:
    CMenuButton();
    virtual ~CMenuButton();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v8();

    /* 34 */ struct CG2DCell mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

class CMenuLabel : public CMenuComponent {
public:
    CMenuLabel();
    virtual ~CMenuLabel();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v8();

    /* 34 */ struct Unk01ff8050B **mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x8];
    /* 44 */ COBJText *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

class CMenuExtObj : public CMenuComponent {
public:
    CMenuExtObj();
    virtual ~CMenuExtObj();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v8();

    /* 34 */ struct CG2DCell mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

struct Unkov003_021159bcB {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_021159bcA *mUnk_0c;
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

struct Unkov003_021159bcA {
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
    /* 148 */ struct Unkov003_021159bcB mUnk_148;
    /* 1d4 */ struct Unk02006cf8A mUnk_1d4;
};

struct Unkov009_020d2ae8C {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
};

struct Unkov009_020d2ae8 {
    /* 0 */ struct Unkov009_020d2ae8C mUnk_00[1];
};

struct Unkov009_020d2ae8D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x1c];
};

struct Unkov009_020d2ae8B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unkov009_020d2ae8D mUnk_0c[1];
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void func_02015418(struct CLargeBmpMapBase *a0, s32 a1, s32 a2, s32 a3);
void func_02015534(struct Unk02015534 *a0, s32 a1);
void func_020155d8(struct Unk020154ec *a0);
void func_02015be4(CLargeBmpMapLayerObjects *a0);
void func_02015be8(struct Unk02015be8 *a0, struct Unk02015be8B *a1, s32 a2);
void func_02015ef4(struct Unk02015ef4 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02015f20(struct Unk02015f20Z *a0, s32 a1);
s32 func_02015f6c(struct Unk02015f6cZ *a0, s32 a1, void *a2);
void func_02016040(void);
void func_0201605c(void);
void func_02016078(void);

struct Unk0201582c;
void func_0201582c(struct Unk0201582c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_02015bc4(struct Unk02015bc4 *a0, s32 a1);

struct Unk02015bfcC {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ struct Unk02015bfcC *mUnk_10;
};

struct Unk02015bfc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk02015bfcC *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

struct Unk02015bfcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ fx32 mUnk_08;
    /* 0c */ fx32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk0200ac1c;
struct Unk02018cb0Z;
void *operator new(unsigned long a);
void func_0200119c(void *a);

struct UnkStruct_02016148B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x10];
};

struct UnkStruct_02016148 {
    UnkStruct_02016148();
    ~UnkStruct_02016148();

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ struct UnkStruct_0200ab40 mUnk_08[8];
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ struct UnkStruct_0200ab40 mUnk_3d8[24];
    /* 0f18 */ s32 mUnk_f18[24];
    /* 0f78 */ s32 mUnk_f78[24];
    /* 0fd8 */ s32 mUnk_fd8;
    /* 0fdc */ s32 *mUnk_fdc;
    /* 0fe0 */ s32 mUnk_fe0;
    /* 0fe4 */ struct UnkStruct_02016148B mUnk_fe4[4];
};

class UnkStruct_02016094 {
public:
    UnkStruct_02016094();
    ~UnkStruct_02016094();
    void func_0201620c(s32 a1, s32 a2);
    void func_02016704(s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6);
    void func_02016750(s32 a1, s32 a2, const char *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    void func_02016840(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02016878(s32 a1, s32 a2, s32 a3);
    void func_02016900(s32 a1, s32 a2);
    s32 func_0201692c(s32 a1);
    void func_02016c84(s32 a1, s32 a2, s32 a3);
    void func_02016d6c(s32 a1, s32 a2, s32 a3);
    void func_02016dfc(s32 a1, s32 a2, s32 a3);
    void func_02016e40(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02016f68(s32 a1, s32 a2, Unk02018cb0Z *a3, s32 a4);
    void func_02016fb8(s32 a1, s32 a2, s32 a3);
    void func_0201734c(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02017408(s32 a1, s32 a2);
    s32 func_020174a8(s32 a1, s32 a2);
    void func_02017548(s32 a1, s32 a2);
    void func_020175b4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    s32 func_02017a6c(s32 a1);
    void func_02017b80(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                       s32 a12);
    void func_02017c1c(s32 a1);
    void func_02017c30(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_02017c64(s32 a1);
    s32 func_02017cc0();
    void func_02017d00(s32 a1, s32 a2);
    s32 func_02017d1c();
    s32 func_02017d3c();
    void func_02017f4c(s32 a1);
    void func_02018354(s32 a1, u32 a2, u32 a3, u32 a4, s32 a5, s32 a6, s32 a7);
    BOOL func_0201849c();
    Unk02018cb0Z *func_02018cb0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    BOOL func_02018fc4();
    void func_02019218(s32 a1, Unk02018cb0Z *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

    inline void func_ov016_020d0b0c_inline3(s32 a, s32 b, s32 c, s32 d) {
        s32 e = func_02017408(a, b);
        s32 f = func_020174a8(a, b);
        f += d;
        func_0201734c(a, b, e + c, f);
    }
    inline void func_ov016_020d0b0c_inline5(s32 a, s32 b, s32 c, s32 d) {
        func_0201734c(a, b, func_02017408(a, b) + c, func_020174a8(a, b) + d);
    }
    static void *operator new(unsigned long a1) {
        return ::operator new(a1);
    }
    static void operator delete(void *a1) {
        func_0200119c(a1);
    }
    void func_02016e8c(s32 a1, s32 a2);
    void func_02016ed0(s32 a1, s32 a2);
    void func_02017d5c();

    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct UnkStruct_02016148 mUnk_27c[2];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x20];
};
