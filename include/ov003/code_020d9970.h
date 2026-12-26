#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02052d68.h"
#include "main/code_02053fac.h"
#include "ov003/code_020d55cc.h"

struct Unkov003_020da43c;
struct Unk01ff8050B;
struct Unk020b7ab8;
class CCapturePichuSupportBigIcon;
class CCapturePichuSupport;
struct Unkov003_020d1d38W;
struct Unkov003_020da348;
struct Unkov003_020da39c;
struct Unkov003_020da39cB;
struct Unkov003_020db71cB;
struct Unkov003_020db71cC;
struct Unkov003_0211e538;

struct Unk020031ac;
struct Unk020b7ab8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
};

class UnkStruct_ov003_020d9b80 : public UnkStruct_0205f6c8 {
public:
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

class CCaptureUpperPartyScreen : public UnkStruct_02112d98 {
public:
    CCaptureUpperPartyScreen();
    virtual ~CCaptureUpperPartyScreen();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 0008 */ UnkStruct_ov003_020d9b80 mUnk_08;
    /* 015c */ UnkStruct_02016094 mUnk_15c;
    /* 24e4 */ s32 mUnk_24e4;
};

class CCapturePichuSupportBigIcon : public CActor {
public:
    CCapturePichuSupportBigIcon();
    void func_ov003_020dca10();
    void func_ov003_020dca24();
    virtual ~CCapturePichuSupportBigIcon();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v7();

    BOOL func_ov003_020dc3b0_inline() {
        return mUnk_1e8 != 0;
    }
    s32 func_ov003_020dca70();
    void func_ov003_020dc34c();
    void func_ov003_020dc364();
    void func_ov003_020dc884();
    void func_ov003_020dc8ac();
    void func_ov003_020dc938();
    s32 func_ov003_020dc96c(struct Unk020031ac *a1);
    void func_ov003_020dc808(s32 a1);
    void func_ov003_020dc90c();

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020db134Z {
    /* 00 */ u8 pad_00[0x4a];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
};

class CCapturePichuSupport : public CCaptureActor {
public:
    CCapturePichuSupport();
    virtual ~CCapturePichuSupport();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v7();
    void func_ov003_020db394(s32 a1, s32 a2);
    void func_ov003_020db440();
    void func_ov003_020db4ec();
    void func_ov003_020db504();
    void func_ov003_020db620();
    void func_ov003_020db6ac();
    void func_ov003_020db6d4();
    void func_ov003_020db71c();
    void func_ov003_020db958();
    void func_ov003_020dbab0();
    void func_ov003_020dbc04();
    void func_ov003_020dbfcc();

    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ struct Unkov003_020db134Z *mUnk_1f8;
    /* 01fc */ CActor mUnk_1fc;
    /* 03d0 */ CCapturePokemonSkill mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x24];
    /* 1424 */ s32 mUnk_1424;
    /* 1428 */ u8 pad_1428[0x4];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
    /* 1434 */ CActor mUnk_1434;
    /* 1608 */ s32 mUnk_1608;
};

struct Unkov003_020d1d38W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
};

struct Unkov003_020da348 {
    Unkov003_020da348();
    ~Unkov003_020da348();
    void func_ov003_020da4c8(s32 a1);
    s32 func_ov003_020da83c();
    void func_ov003_020da888(s32 a1);
    s32 func_ov003_020da8bc();
    s32 func_ov003_020daa18();
    s32 func_ov003_020daa50();
    void func_ov003_020daae4();
    void func_ov003_020dab1c();
    void func_ov003_020dab38();

    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ CCapturePichuSupport mUnk_04;
    /* 1610 */ CCapturePichuSupportBigIcon mUnk_1610;
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ s32 mUnk_1800;
    /* 1804 */ s32 mUnk_1804;
    /* 1808 */ s32 mUnk_1808;
    /* 180c */ s32 mUnk_180c;
};

struct Unkov003_020da39c {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x17fb];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ s32 mUnk_1800;
    /* 1804 */ s32 mUnk_1804;
    /* 1808 */ s32 mUnk_1808;
    /* 180c */ s32 mUnk_180c;
};

struct Unkov003_020da39cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unkov003_020db71cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0xc];
};

struct Unkov003_020db71cB {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unkov003_020db71cC mUnk_0c[1];
};

struct Unkov003_0211e538 {
    /* 0 */ struct Unkov003_020db71cB *mUnk_00;
    /* 4 */ struct Unkov003_020da39cB *mUnk_04;
};

extern struct Unkov003_0211e538 data_ov003_0211e538;

void func_ov003_020da39c(struct Unkov003_020da39c *a0);
void func_ov003_020da414(u8 *a0);
void func_ov003_020da43c(struct Unkov003_020da43c *a0);
