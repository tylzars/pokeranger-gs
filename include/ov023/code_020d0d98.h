#pragma once

#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02012314.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012fcc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"

class IDrawableListener;
struct Unkov023_020d9470_5;
struct Unkov023_020d2654;
struct Unk020291bcB;
class CWaterEnemyObjectManage;
class CWaterShotObjectManage;
class CWaterEnvEffectManage;
struct CPlayerGauge;
struct Unkov023_020d0e9cY;
struct Unkov023_020d0e9cZ;
struct Unkov023_020d0eecY;
struct Unkov023_020d0eecZ;
struct Unkov023_020d0fbc;
struct Unkov023_020d0ff8;
struct Unkov023_020d1108;
struct Unkov023_020d1140;
struct Unkov023_020d11d4;
struct Unkov023_020d12d8Z;
struct Unkov023_020d1330;
struct Unkov023_020d14c8Z;
struct Unkov023_020d15e0Z;
struct Unkov023_020d15fcY;
struct Unkov023_020d15fcZ;
struct Unkov023_020d16a4X;
struct Unkov023_020d16a4Y;
struct Unkov023_020d16a4Z;
struct Unkov023_020d1754Z;
struct Unkov023_020d17acZ;
struct Unkov023_020d17dcY;
struct Unkov023_020d17dcZ;
struct Unkov023_020d19a0Y;
struct Unkov023_020d19a0Z;
struct Unkov023_020d19b4Z;
struct Unkov023_020d1a10Z;
struct Unkov023_020d37d4X;
struct Unkov023_020d3ed0Y;
struct Unkov023_020d3ed0Z;
struct Unkov023_020d5a44Y;
struct Unkov023_020d5a44Z;
struct Unkov023_020d60ec;
struct Unkov023_020d60ecB;
struct Unkov023_020d7fc8;
struct Unkov023_020d9ddc;

struct Unkov023_020d60ecB {
    /* 0 */ u8 pad_00[0x600];
};

struct Unkov023_020d60ec {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x20];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x20];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x20];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ struct Unkov023_020d60ecB mUnk_98[1];
};

class CWaterColorFilter : public CDrawable {
public:
    CWaterColorFilter();
    virtual ~CWaterColorFilter() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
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

class CWaterContext {
public:
    CWaterContext()
        : mUnk_184c(0), mUnk_1850(0), mUnk_1854(7), mUnk_1858(-1), mUnk_185c(0), mUnk_1864(0), mUnk_1868(0),
          mUnk_1870(0), mUnk_1ad8(0x40000), mUnk_1b00(0) {}
    ~CWaterContext();
    virtual void func_v0();
    virtual void *func_v1(s32 a1);
    void func_ov023_020d0690();
    void func_ov023_020d08c0();
    void func_ov023_020d09d8();
    void func_ov023_020d0b34(s32 a1, s32 a2);
    void func_ov023_020d0ca8();
    s32 func_ov023_020d0f40(s32 a1);

    /* 0004 */ struct Unk0200d080 mUnk_04;
    /* 0018 */ CWaterPlayer mUnk_18;
    /* 096c */ CWaterColorFilter mUnk_96c;
    /* 0994 */ struct Unkov023_020d5ed8 mUnk_994;
    /* 1634 */ struct Unkov023_020d8004 mUnk_1634;
    /* 1638 */ CWaterObjTitle mUnk_1638;
    /* 180c */ u8 pad_180c[0x4];
    /* 1810 */ struct Unkov023_020d83c0 mUnk_1810;
    /* 1814 */ CActorDataManage mUnk_1814;
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ s32 mUnk_1860;
    /* 1864 */ CWaterEnemyObjectManage *mUnk_1864;
    /* 1868 */ CWaterShotObjectManage *mUnk_1868;
    /* 186c */ CWaterEnvEffectManage *mUnk_186c;
    /* 1870 */ CPlayerGauge *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ struct Unkov023_020d7dfc mUnk_1878;
    /* 1acc */ u8 pad_1acc[0x4];
    /* 1ad0 */ s32 mUnk_1ad0;
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ s32 mUnk_1adc;
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
    /* 1b04 */ u8 pad_1b04[0x20];
};

struct Unkov023_020d0e9cZ {
    /* 0000 */ s32 pad_00[124];
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 pad_1f4[1431];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 pad_1858[1];
    /* 185c */ s32 mUnk_185c;
};

struct Unkov023_020d0eecZ {
    /* 0000 */ s32 pad_00[124];
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 pad_1f4[1431];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 pad_1858[1];
    /* 185c */ s32 mUnk_185c;
};

struct Unkov023_020d0fbc {
    /* 0000 */ u8 pad_00[0x200];
    /* 0200 */ s32 mUnk_200;
    /* 0204 */ s32 mUnk_204;
    /* 0208 */ u8 pad_208[0x1658];
    /* 1860 */ s32 mUnk_1860;
    /* 1864 */ u8 pad_1864[0x26c];
    /* 1ad0 */ s32 mUnk_1ad0;
    /* 1ad4 */ s32 mUnk_1ad4;
};

struct Unkov023_020d7fc8 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x224];
    /* 254 */ s32 mUnk_254;
};

struct Unkov023_020d0ff8 {
    /* 0000 */ u8 pad_00[0x744];
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x1108];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ u8 pad_1854[0x8];
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x18];
    /* 1878 */ struct Unkov023_020d7fc8 mUnk_1878;
};

struct Unkov023_020d1108 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov023_020d1140 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov023_020d11d4 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d12d8Z {
    /* 000 */ s32 pad_00[537];
    /* 864 */ CFieldPartyNpc *mUnk_864;
};

struct Unkov023_020d1330 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov023_020d14c8Z {
    /* 000 */ s32 pad_00[692];
    /* ad0 */ s32 mUnk_ad0;
};

struct Unkov023_020d15e0Z {
    /* 000 */ s32 pad_00[694];
    /* ad8 */ s32 mUnk_ad8;
};

struct Unkov023_020d15fcY {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[6];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
};

struct Unkov023_020d15fcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d16a4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d16a4Y {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ u8 pad_f0[0xe4];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov023_020d16a4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d1754Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov023_020d17acZ {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov023_020d17dcY {
    /* 000 */ s32 pad_00[124];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unkov023_020d17dcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d19a0Y {
    /* 000 */ s32 pad_00[537];
    /* 864 */ struct Unkov023_020d19a0Z *mUnk_864;
};

struct Unkov023_020d19a0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d19b4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov023_020d1a10Z {
    /* 000 */ s32 pad_00[118];
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov023_020d37d4X {
    /* 000 */ s32 pad_00[533];
    /* 854 */ s32 mUnk_854;
    /* 858 */ u8 pad_858[0x8];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0x270];
    /* ad4 */ s32 mUnk_ad4;
};

struct Unkov023_020d3ed0Y {
    /* 000 */ struct Unkov023_020d3ed0Z *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[11];
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 pad_20c[322];
    /* 714 */ s32 mUnk_714;
    /* 718 */ s32 pad_718[1];
    /* 71c */ u16 mUnk_71c;
    /* 71e */ u16 mUnk_71e;
};

struct Unkov023_020d3ed0Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d5a44Y {
    /* 000 */ struct Unkov023_020d5a44Z *mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xae];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov023_020d5a44Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov023_020d9ddc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern u8 data_ov023_020d8c34[];
extern u8 data_ov023_020d8c3c[];
extern CWaterContext data_ov023_020d9470;
// The same bytes as data_ov023_020d9470 + 0x1000: two functions load this address on its own.
extern struct Unkov023_020d37d4X data_ov023_020da470;
extern u8 data_ov023_020daf94[];
extern u8 data_ov023_020dafcc[];
extern u8 data_ov023_020dafe8[];
extern class CWaterGameOverState data_ov023_020db270;

void func_ov023_020d0e44(s32 a0, u8 *a1);
s8 *func_ov023_020d0e74(s32 a0);
void func_ov023_020d0e80(s32 a0);
void func_ov023_020d0e9c(struct Unkov023_020d0e9cZ *a0);
void func_ov023_020d0eec(struct Unkov023_020d0eecZ *a0);
void func_ov023_020d0fbc(struct Unkov023_020d0fbc *a0, s32 a1, s32 a2, s32 a3);
void func_ov023_020d0ff8(struct Unkov023_020d0ff8 *a0);
void func_ov023_020d1108(struct Unkov023_020d1108 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov023_020d1140(struct Unkov023_020d1140 *a0, s32 a1);
void func_ov023_020d11d4(struct Unkov023_020d11d4 *a0);
void *func_ov023_020d12d8(s32 a0);
s32 func_ov023_020d1330(struct Unkov023_020d1330 *a0);
s32 func_ov023_020d134c(struct Unkov023_020d1330 *a0);
s32 func_ov023_020d1368(s32 *a0);
s32 func_ov023_020d1390(struct Unkov023_020d1330 *a0);
s32 func_ov023_020d13bc(void);
s32 func_ov023_020d13e8(s32 *a0);
s32 func_ov023_020d1404(s32 *a0);
s32 func_ov023_020d141c(s32 *a0);
s32 func_ov023_020d1438(s32 *a0);
s32 func_ov023_020d1454(s32 *a0);
s32 func_ov023_020d1478(s32 *a0);
s32 func_ov023_020d14c8(s32 *a0);
s32 func_ov023_020d14e0(s32 *a0);
void func_ov023_020d14fc(void);
s32 func_ov023_020d1510(void);
s32 func_ov023_020d1528(void);
s32 func_ov023_020d1598(void);
s32 func_ov023_020d15b4(void);
s32 func_ov023_020d15e0(s32 *a0);
s32 func_ov023_020d15fc(struct Unkov023_020d15fcZ *a0);
s32 func_ov023_020d16a4(struct Unkov023_020d16a4Z *a0);
s32 func_ov023_020d1754(struct Unkov023_020d1754Z *a0);
s32 func_ov023_020d1788(s32 *a0);
s32 func_ov023_020d17ac(s32 *a0);
s32 func_ov023_020d17dc(struct Unkov023_020d17dcZ *a0);
s32 func_ov023_020d194c(s32 *a0);
s32 func_ov023_020d19a0(void);
s32 func_ov023_020d19b4(struct Unkov023_020d19b4Z *a0);
s32 func_ov023_020d1a10(s32 *a0);
s32 func_ov023_020d1a34(s32 *a0);

struct Unkov023_020d1544;
struct Unkov023_020d163c;
struct Unkov023_020d16fc;
struct Unkov023_020d17fc;
struct Unkov023_020d18dc;

/* script system calls */
s32 func_ov023_020d12f8(s32 *a0);
s32 func_ov023_020d1544(struct Unkov023_020d1544 *a0);
s32 func_ov023_020d1570(void);
s32 func_ov023_020d163c(Unkov023_020d1544 *a0);
s32 func_ov023_020d16fc(struct Unkov023_020d16fc *a0);
s32 func_ov023_020d17fc(Unkov023_020d1544 *a0);
s32 func_ov023_020d184c(s32 *a0);
s32 func_ov023_020d1894(s32 *a0);
s32 func_ov023_020d18dc(struct Unkov023_020d18dc *a0);
s32 func_ov023_020d1910(s32 *a0);
