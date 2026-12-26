#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk020141a8;
struct Unk01ff8050B;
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

extern u32 (*NNS_GfdDefaultFuncAllocPlttVram)(s32 szByte, s32 is4pltt, s32 opt);

void func_02013b3c(struct Unk02013b3c *a0, s32 a1);
void func_02013df8(struct UnkS32x8 *a0);
void func_02013e24(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3);
void func_02013ea8(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3);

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
struct CLargeBmpMapBase;
class CFieldContext;

#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "code_02079c48.h"

struct Unk02015bc4;
struct Unk01ff8050B;
struct Unk02003040B;
struct Unk02006cf8A;
class COBJText;
UnkStruct_020139a0;
struct Unk020153d4;
struct Unk020154ec;
struct Unk02015534;
struct Unk02015be8;
struct Unk02015be8B;
struct Unk02015ef4;
struct Unk02015f20Z;
struct Unk02015f6cZ;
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

class CMenuComponent;

class CMenu {
public:
    CMenu();
    ~CMenu();
    void func_02019ba4(u32 a1);
    void func_02019bec();
    void func_02019c38();
    void func_02019d1c(s32 a1);
    void func_02019d7c();
    void func_02019dd4();
    void func_02019e3c();
    void func_02019e94(s32 a1);
    s32 func_02019f44();
    void func_0201a0e0(u32 a1, s32 a2);
    void func_0201a190(struct Unk0201a190W *a1);
    s32 func_0201a248();
    void func_0201a264(s32 a1);
    void func_0201a3c8(u16 *a1);
    void func_0201a4d0(struct Unk0201a4d0 *a1);
    s32 func_0201a574(CMenuComponent *a1);
    CMenuComponent *func_0201a5cc(s32 a1, s32 a2);
    CMenuComponent *func_0201a5f8(s32 a1);
    s32 func_0201a644(u32 a1);
    CMenuComponent *func_0201a694(s32 a1);
    void func_0201a6e0(s32 a1);

    /* 00 */ CBinaryFile mUnk_00;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02019f44B *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ class UnkStruct_02016094 *mUnk_38;
    /* 3c */ struct UnkStruct_0200ab40 *mUnk_3c[8];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ CMenuComponent **mUnk_60;
    /* 64 */ struct UnkStruct_0201b0f0 *mUnk_64;
    /* 68 */ struct Unk0201b440 *mUnk_68;
};

class CMenuComponent {
public:
    CMenuComponent();
    virtual ~CMenuComponent();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7(struct UnkS32x2 *a1);
    virtual void func_v8(s32 a1, s32 a2) = 0;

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
    /* 2c */ CMenu *mUnk_2c;
    /* 30 */ class UnkStruct_02016094 *mUnk_30;
};

class CMenuButton : public CMenuComponent {
public:
    CMenuButton();
    virtual ~CMenuButton();
    void func_0201a940(s32 a1, s32 a2);
    void func_0201a96c(s32 a1);
    void func_0201a990(s32 a1, s32 a2);
    void func_0201a99c(s32 a1, s32 a2);
    void func_0201a9a8();
    void func_0201a9b4();
    void func_0201a9c0(s32 a1, s32 a2, s32 a3);
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v8(s32 a1, s32 a2);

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
    void func_0201ab94(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_0201ac14(void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_0201acb0(void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    s8 *func_0201acf4(void *a1, s32 a2);
    void func_0201ad20(s32 a1);
    void func_0201ad44(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    CMenuLabel *func_0201ad8c(s32 a1);
    void func_0201ad9c(s32 a1, s32 a2);
    void func_0201adb4(struct Unk0201adb4B *a1, s32 a2, s32 a3, s32 a4);
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v8(s32 a1, s32 a2);

    /* 34 */ class UnkStruct_0201ac14 *mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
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
    void func_0201b014(struct UnkStruct_0200ab40 *a1, s32 a2);
    void func_0201b034(s32 a1);
    void func_0201b03c(s32 a1, s32 a2);
    void func_0201b048();
    void func_0201b054();
    void func_0201b060(s32 a1, s32 a2, s32 a3);
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v8(s32 a1, s32 a2);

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
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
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

void func_02016040(void);
void func_0201605c(void);
void func_02016078(void);

struct Unk0201582c;

struct Unk02015bfcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ fx32 mUnk_08;
    /* 0c */ fx32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk0201b7f8Y;
struct UnkS32x4;
class COBJText;
class CBGText;
struct UnkStruct_0200ab40;
void *operator new(unsigned long a);
void FreeObject(void *a);

struct UnkStruct_02016148B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct UnkStruct_02016148 {
    UnkStruct_02016148();
    ~UnkStruct_02016148();

    /* 0000 */ class COBJText *mUnk_00;
    /* 0004 */ class CBGText *mUnk_04;
    /* 0008 */ struct UnkStruct_0200ab40 mUnk_08[8];
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ struct UnkStruct_0200ab40 mUnk_3d8[24];
    /* 0f18 */ s32 mUnk_f18[24];
    /* 0f78 */ s32 mUnk_f78[24];
    /* 0fd8 */ s32 mUnk_fd8;
    /* 0fdc */ class CMenu **mUnk_fdc;
    /* 0fe0 */ class CMenu *mUnk_fe0;
    /* 0fe4 */ struct UnkStruct_02016148B mUnk_fe4[4];
};

class UnkStruct_02016094 {
public:
    UnkStruct_02016094();
    ~UnkStruct_02016094();
    void func_0201620c(u32 a1, s32 a2);
    void func_02016704(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_02016750(s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    void func_02016840(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02016878(s32 a1, s32 a2, s32 a3);
    void func_02016900(s32 a1, s32 a2);
    s32 func_0201692c(s32 a1);
    void func_02016c84(s32 a1, s32 a2, s32 a3);
    void func_02016d6c(s32 a1, s32 a2, s32 a3);
    void func_02016dfc(s32 a1, s32 a2, s32 a3);
    void func_02016e40(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_02016f68(s32 a1, s32 a2, void *a3, s32 a4);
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
    void func_02018354(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    s32 func_0201849c();
    struct UnkStruct_0200ab40 *func_02018cb0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    s32 func_02018fc4();
    void func_02019218(s32 a1, UnkStruct_0200ab40 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

    void func_0201633c(s32 a1, s32 a2, s32 a3);
    void func_020163b0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_0201643c(s32 a1, s32 a2);
    void func_02016468(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_020164b0(s32 a1);
    s32 func_02016538();
    void func_020165d8(s32 a1);
    s32 func_02016660();
    void func_020167ac(s32 a1, s32 a2, void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    s8 *func_02016808(s32 a1, s32 a2, void *a3, s32 a4);
    void func_020168ac(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    s32 func_020169a8();
    s32 func_02016a28(void *a1, s32 a2);
    void func_02016b24(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02016b70(s32 a1, s32 a2);
    s32 func_02016bbc(s32 a1, s32 a2);
    void func_02016c08(s32 a1, s32 a2);
    s32 func_02016cd0(s32 a1, s32 a2);
    void func_02016d1c(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02016db0(s32 a1, s32 a2);
    void func_02016f14(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_02016ffc(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_0201704c(s32 a1, s32 a2);
    void func_02017090(s32 a1, s32 a2);
    void func_020170d4(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02017120(s32 a1, s32 a2);
    s32 func_0201716c(s32 a1, s32 a2);
    void func_020171b8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_0201720c(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_0201725c(s32 a1, s32 a2);
    s32 func_020172ac(s32 a1, s32 a2);
    void func_020172fc(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_020176a4(s32 a1, s32 a2);
    void func_02017708(s32 a1, s32 a2, s32 a3);
    void func_020177e0(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_02017964(s32 a1, s32 a2);
    s32 func_02017988(s32 a1, s32 a2);
    void func_020179ac(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_02017c94();
    void *func_02017ca0();
    void func_02017f7c(s32 a1);
    void func_02017fe0();
    void func_0201803c();
    void func_02018248();
    s32 func_020182e8();
    void func_0201831c();
    void func_02018320();
    class CMenu *func_02018574(s32 a1, s32 a2);
    class CMenuComponent *func_02018624(s32 a1, s32 a2);
    struct UnkStruct_0200ab40 *func_02018650(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    s32 func_020188bc();
    void *func_02018a3c(s32 a1, s32 a2, struct UnkS32x4 *a3, s32 a4);
    CBGText *func_02018bdc(s32 a1, s32 a2, struct UnkS32x4 *a3, s32 a4);
    struct UnkStruct_0200ab40 *func_02019348(s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    s32 func_0201973c();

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
        FreeObject(a1);
    }
    void func_02016e8c(s32 a1, s32 a2);
    void func_02016ed0(s32 a1, s32 a2);
    void func_02017d5c();

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08[8];
    /* 0028 */ s32 mUnk_28[8];
    /* 0048 */ s32 mUnk_48[8];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ s32 mUnk_6c[24];
    /* 00cc */ s32 mUnk_cc[24];
    /* 012c */ s32 mUnk_12c[24];
    /* 018c */ s32 mUnk_18c[24];
    /* 01ec */ s32 mUnk_1ec[24];
    /* 024c */ class CMenu *mUnk_24c;
    /* 0250 */ s32 mUnk_250;
    /* 0254 */ s32 mUnk_254;
    /* 0258 */ s32 mUnk_258;
    /* 025c */ s32 mUnk_25c;
    /* 0260 */ s32 mUnk_260;
    /* 0264 */ s32 mUnk_264;
    /* 0268 */ s32 mUnk_268;
    /* 026c */ s32 mUnk_26c;
    /* 0270 */ s32 mUnk_270;
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct UnkStruct_02016148 mUnk_27c[2];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
    /* 2368 */ s32 (*mUnk_2368[8])(...);
};
