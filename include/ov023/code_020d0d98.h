#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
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
class CWaterContext;
class CWaterEnemyObjectManage;
class CWaterShotObjectManage;
class CWaterEnvEffectManage;
struct CPlayerGauge;
struct Unkov023_020d0e9cZ;
struct Unkov023_020d0eecZ;
struct Unkov023_020d0fbc;
struct Unkov023_020d0ff8;
struct Unkov023_020d1108;
struct Unkov023_020d1140;
struct Unkov023_020d11d4;
struct Unkov023_020d19b4Z;
struct Unkov023_020d7dfc;
struct Unkov023_020d9ddc;

class CWaterColorFilter : public CDrawable {
public:
    CWaterColorFilter();
    virtual ~CWaterColorFilter() {}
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

class CWaterContext {
public:
    CWaterContext()
        : mUnk_184c(0), mUnk_1850(0), mUnk_1854(7), mUnk_1858(-1), mUnk_185c(0), mUnk_1864(0), mUnk_1868(0),
          mUnk_1870(0), mUnk_1ad8(0x40000), mUnk_1b00(0) {}
    virtual void func_v0();
    virtual void *func_v1(s32 a1);
    void func_ov023_020d0690();
    void func_ov023_020d08c0();
    void func_ov023_020d09d8();
    void func_ov023_020d0b34(s32 a1, s32 a2);
    void func_ov023_020d0ca8();
    s32 func_ov023_020d0f40(s32 a1);
    void func_ov023_020d0d94();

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
    /* 1ad0 */ s32 mUnk_1ad0;
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ s32 mUnk_1adc;
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
    /* 1b04 */ u8 pad_1b04[0x20];
};

struct Unkov023_020d0e9cZ {
    void func_ov023_020d0e9c();
    /* 0000 */ s32 pad_00[124];
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 pad_1f4[1431];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 pad_1858[1];
    /* 185c */ s32 mUnk_185c;
};

struct Unkov023_020d0eecZ {
    void func_ov023_020d0eec();
    /* 0000 */ s32 pad_00[124];
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 pad_1f4[1431];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 pad_1858[1];
    /* 185c */ s32 mUnk_185c;
};

struct Unkov023_020d0fbc {
    void func_ov023_020d0fbc(s32 a1, s32 a2, s32 a3);
    /* 0000 */ u8 pad_00[0x200];
    /* 0200 */ s32 mUnk_200;
    /* 0204 */ s32 mUnk_204;
    /* 0208 */ u8 pad_208[0x1658];
    /* 1860 */ s32 mUnk_1860;
    /* 1864 */ u8 pad_1864[0x26c];
    /* 1ad0 */ s32 mUnk_1ad0;
    /* 1ad4 */ s32 mUnk_1ad4;
};

struct Unkov023_020d0ff8 {
    void func_ov023_020d0ff8();
    /* 0000 */ u8 pad_00[0x744];
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x1108];
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ u8 pad_1854[0x8];
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x18];
    /* 1878 */ struct Unkov023_020d7dfc mUnk_1878;
};

struct Unkov023_020d1108 {
    void func_ov023_020d1108(s32 a1, s32 a2, s32 a3, s32 a4);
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
    void func_ov023_020d1140(s32 a1);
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
    void func_ov023_020d11d4();
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d19b4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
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
extern class CWaterNormalState data_ov023_020daf94;
extern class CWaterEventState data_ov023_020dafcc;
extern class CWaterInfoState data_ov023_020dafe8;
extern class CWaterGameOverState data_ov023_020db270;

void func_ov023_020d0e44(s32 a0, const char *a1);
s8 *func_ov023_020d0e74(s32 a0);
void func_ov023_020d0e80(s32 a0);
class CWaterEnemyObject *func_ov023_020d12d8(s32 a0);
s32 func_ov023_020d1330(struct UnkS32x3 *a0);
s32 func_ov023_020d134c(struct UnkS32x3 *a0);
s32 func_ov023_020d1368(s32 *a0);
s32 func_ov023_020d1390(struct UnkS32x3 *a0);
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
s32 func_ov023_020d15fc(struct UnkS32x4 *a0);
s32 func_ov023_020d16a4(struct UnkS32x4 *a0);
s32 func_ov023_020d1754(struct UnkS32x3 *a0);
s32 func_ov023_020d1788(s32 *a0);
s32 func_ov023_020d17ac(s32 *a0);
s32 func_ov023_020d17dc(struct Unk020031ac *a0);
s32 func_ov023_020d194c(s32 *a0);
s32 func_ov023_020d19a0(void);
s32 func_ov023_020d19b4(struct Unkov023_020d19b4Z *a0);
s32 func_ov023_020d1a10(s32 *a0);
s32 func_ov023_020d1a34(s32 *a0);

/* script system calls */
s32 func_ov023_020d12f8(s32 *a0);
s32 func_ov023_020d1544(struct UnkS32x3 *a0);
s32 func_ov023_020d1570(void);
s32 func_ov023_020d163c(UnkS32x3 *a0);
s32 func_ov023_020d16fc(struct UnkS32x5 *a0);
s32 func_ov023_020d17fc(UnkS32x3 *a0);
s32 func_ov023_020d184c(s32 *a0);
s32 func_ov023_020d1894(s32 *a0);
s32 func_ov023_020d18dc(struct Unk020031ac *a0);
s32 func_ov023_020d1910(s32 *a0);

extern Unk020c20cc data_ov023_020d8c80[97];
