#pragma once

#include "types.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"

struct Unk02062400_3;
struct Unkov026_020db858Y;
struct Unk01ff8050B;
struct Unk02010668;
struct Unk02016538;
struct Unk02062474;
class CMultiPlayQuestSelectMemberScene;
class CMultiPlayQuestExperience;
class CDoubleDigitCounter;
struct Unkov026_020d099cA;

struct Unk02062474 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ struct Unk02016538 mUnk_10;
    /* 253c */ CMultiPlayQuestExperience mUnk_253c;
    /* 25c0 */ s32 mUnk_25c0;
    /* 25c4 */ s32 mUnk_25c4;
    /* 25c8 */ CDoubleDigitCounter *mUnk_25c8;
    /* 25cc */ struct Unkov026_020d099cA *mUnk_25cc;
    /* 25d0 */ struct Unk02010668 *mUnk_25d0;
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ u8 mUnk_25e0;
};

void func_ov026_020db554(s32 a0);
void func_ov026_020db858(struct Unkov026_020db858Y *a0, s32 a1);
void func_ov026_020dbaac(CMultiPlayQuestSelectMemberScene *a0);
s32 func_ov026_020dbbc0(struct Unk02062400_3 *a0, s32 a1);
void func_ov026_020dbc54(s32 a0, s32 a1, s32 a2);
void func_ov026_020dbcc0(s32 a0, s32 a1, s32 a2);
