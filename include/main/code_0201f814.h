#pragma once

#include "types.h"
#include "code_02081290.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201fd68.h"
#include "main/code_02062d28.h"

struct Unk01ff8050B;
struct Unk02012764Z;
struct UnkStruct_0201e44c;
struct Unk02021350Y;
struct Unk02021350Z;
class UnkStruct_0201fa34;

struct Unk02012764Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02021350Y {
    /* 00 */ struct Unk02021350Z *mUnk_00;
    /* 04 */ s32 pad_04[5];
    /* 18 */ void *mUnk_18;
    /* 1c */ s32 pad_1c[5];
    /* 30 */ u8 mUnk_30[0x4];
};

struct Unk02021350Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

class UnkStruct_02021334 {
public:
    UnkStruct_02021334();
    ~UnkStruct_02021334();

    /* 0000 */ CBinaryFile mUnk_00;
    /* 0018 */ struct Unk020812ac *mUnk_18;
    /* 001c */ Unk020812acB mUnk_1c;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ CBinaryFile mUnk_30;
    /* 0048 */ s8 *mUnk_48[0x40];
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
};

class UnkStruct_0201fa34 : public UnkStruct_02021334 {
public:
    UnkStruct_0201fa34();
    ~UnkStruct_0201fa34();
    void func_0201fad4(s32 a1, s32 a2);
    void func_0201fcec();
    void func_0201fd40();
    void func_0201fd58();
    void func_0201fd68();
    void func_0202068c();
    void func_02020aa8();
    void func_02020abc();
    void func_02020b70();
    void func_02020b80();
    s32 func_02020bbc();
    s32 func_02020bc8();
    s32 func_02020bd4();
    void func_02020be0(Unk020812e8B *a1, s32 a2, s32 a3);
    s32 func_02020c60(Unk0201fd68E **a1, s32 *a2);
    void func_02020d10(s32 a1);
    void func_02020d30(s32 a1);
    void func_02020d98();
    void func_02020ed0();
    BOOL func_02020f50(Unk0201fd68D *a1);
    void func_02020f70(s32 a1);
    void func_02021070();
    struct Unk02010668 *func_020212f8(s32 a1, s32 a2);
    s32 func_02021394(s32 a1);
    void func_020215a8(s32 a1);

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

s32 func_0201f814(struct UnkStruct_0201e44c *a0);
void func_0201f838(struct UnkStruct_0201e44c *a0);
struct Unk020b6158 {
    /* 0 */ class UnkStruct_0201fa34 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};
extern struct Unk020b6158 data_020b6158;

void func_0201fa20(struct Unk020b6158 *a0);
UnkStruct_0201fa34 *func_0201fa34(UnkStruct_0201fa34 *a0);
s32 func_0201faa4(s32 a0);
