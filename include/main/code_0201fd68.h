#pragma once

#include "code_02077c6c.h"
#include "code_02081290.h"
#include "code_02077c2c.h"
#include "types.h"
#include "main/code_02010000.h"
#include "ov002/code_020d6408_types.h"

struct Unk02010668;

struct Unk0201fd68F {
    /* 00 */ u8 pad_00[0x1];
};

class Unk0201fd68 {
public:
    virtual ~Unk0201fd68();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6(s32 a1);
};

class Unk0201fd68B {
public:
    virtual ~Unk0201fd68B();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9(s32 a1, s32 a2);

    BOOL func_0201fd68_inline() {
        return mUnk_24 == 0;
    }

    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unk0201fd68C {
    void func_0201fd68_inline(s32 a1) {
        mUnk_04 = a1;
        mUnk_00->func_v5(1 << mUnk_04, 0);
    }

    /* 0 */ CActor *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x8];
};

struct Unk0201fd68E {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mUnk_0c;
};

struct Unk0201fd68D {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ Unk020812e8B mUnk_04;
    /* 0010 */ Unk020812e8 mUnk_10[0x400];
    /* 1010 */ Unk0201fd68E *mUnk_1010[1];
    /* 1014 */ s32 mUnk_1014[1];
    /* 1018 */ Unk020812e8B mUnk_1018;
    /* 1024 */ Unk020812e8 mUnk_1024[0x28];
};

class UnkStruct_0201fd68 {
public:
    void func_0201fd68();
    void func_0202068c();
    void func_02020aa8();
    void func_02020abc();
    void func_02020b70();
    s32 func_02020bbc();
    s32 func_02020bc8();
    s32 func_02020bd4();
    void func_02020be0(Unk020812e8B *a1, s32 a2, s32 a3);
    s32 func_02020c60(Unk0201fd68E **a1, s32 *a2);
    void func_02020d10(s32 a1);
    void func_02020d30(s32 a1);
    BOOL func_02020f50(Unk0201fd68D *a1);

    /* 0000 */ u8 pad_00[0x1c];
    /* 001c */ Unk020812acB mUnk_1c;
    /* 0028 */ u8 pad_28[0x120];
    /* 0148 */ Unk020812e8 mUnk_148[0x400];
    /* 1148 */ Unk020812e8B mUnk_1148;
    /* 1154 */ Unk0201fd68D mUnk_1154[2];
    /* 32dc */ s32 mUnk_32dc;
    /* 32e0 */ s32 mUnk_32e0;
    /* 32e4 */ s32 mUnk_32e4;
    /* 32e8 */ u8 mUnk_32e8[0x38];
    /* 3320 */ s32 mUnk_3320;
    /* 3324 */ u8 pad_3324[0xc];
    /* 3330 */ u8 mUnk_3330[0x40];
    /* 3370 */ s32 mUnk_3370;
    /* 3374 */ s32 mUnk_3374;
    /* 3378 */ s32 mUnk_3378;
    /* 337c */ OSThread mUnk_337c;
    /* 343c */ s32 mUnk_343c;
    /* 3440 */ OSMessageQueue mUnk_3440;
    /* 3460 */ OSMessage mUnk_3460[2];
    /* 3468 */ s32 mUnk_3468;
    /* 346c */ s32 mUnk_346c;
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ s32 mUnk_3474;
    /* 3478 */ s32 mUnk_3478;
    /* 347c */ s32 mUnk_347c;
    /* 3480 */ s32 mUnk_3480;
    /* 3484 */ s32 mUnk_3484;
    /* 3488 */ s16 mUnk_3488;
    /* 348a */ s16 mUnk_348a;
    /* 348c */ s32 mUnk_348c;
    /* 3490 */ s32 mUnk_3490;
    /* 3494 */ s32 mUnk_3494;
    /* 3498 */ s32 mUnk_3498;
    /* 349c */ s32 mUnk_349c;
    /* 34a0 */ s32 mUnk_34a0;
    /* 34a4 */ CActorDataManage mUnk_34a4;
    /* 34dc */ struct Unk02010668 *mUnk_34dc;
    /* 34e0 */ struct Unk02010668 *mUnk_34e0;
    /* 34e4 */ struct Unk02010668 *mUnk_34e4;
    /* 34e8 */ CActorManage mUnk_34e8;
    /* 34fc */ Unk0201fd68C mUnk_34fc;
    /* 350c */ Unk0201fd68C mUnk_350c;
    /* 351c */ Unk0201fd68C mUnk_351c;
    /* 352c */ struct Unk02010668 *mUnk_352c[2];
    /* 3534 */ s32 mUnk_3534;
    /* 3538 */ s32 mUnk_3538;
    /* 353c */ s16 mUnk_353c;
    /* 353e */ s16 mUnk_353e;
    /* 3540 */ s32 mUnk_3540;
    /* 3544 */ s32 mUnk_3544;
};

void func_02020d98(UnkStruct_0201fd68 *a0);
void func_02020ed0(UnkStruct_0201fd68 *a0);
void func_02020f70(UnkStruct_0201fd68 *a0, s32 a1);
void func_02021070(UnkStruct_0201fd68 *a0);
struct Unk02010668 *func_020212f8(UnkStruct_0201fd68 *a0, s32 a1, s32 a2);
