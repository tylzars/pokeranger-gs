#pragma once

#include "types.h"
#include "main/code_020422a4.h"

class CCommuContext;
struct Unkov002_0210ea5cV;
struct Unkov002_0210ea5cZ;
struct Unkov002_02114490Z;

struct Unkov002_0210ea5cV {
    /* 00 */ struct Unk020422a4C mUnk_00[3];
    /* 2a */ u8 pad_2a[0x16];
};

struct Unkov002_0210ea5cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unkov002_02114490Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

extern class CCommuFieldState data_ov002_0212c4f4;
extern class Unkov002_02110f8c data_ov002_0212c858;
extern class Unkov002_02111268 data_ov002_0212c878;
extern class Unkov002_02111648 data_ov002_0212c89c;
extern class Unkov002_021119a8 data_ov002_0212c8c0;
extern class CCommuFieldAreaChangeState data_ov002_0212c8e0;
extern class CCommuFieldTargetClearState data_ov002_0212c988;
extern class CCommuFieldAuthoringEventState data_ov002_0212cc78;
extern class CCommuWaitingRoomState data_ov002_0212cf00;
