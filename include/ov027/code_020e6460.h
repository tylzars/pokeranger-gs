#pragma once

#include "types.h"
#include "ov027/code_020e3550_ov027.h"

class CRangerNetScene;
struct Unkov027_020e6cf8X;
struct Unkov027_020e6cf8Y;
struct Unkov027_020e6cf8Z;
struct Unkov027_020e6e70X;
struct Unkov027_020e6e70Y;
struct Unkov027_020e6e70Z;

struct Unkov027_020e6cf8X {
    /* 0 */ struct Unkov027_020e6cf8Z *mUnk_00[1];
    /* 4 */ struct Unkov027_020e6cf8Z *mUnk_04;
    /* 8 */ struct Unkov027_020e6cf8Z *mUnk_08;
};

struct Unkov027_020e6cf8Z {
    /* 0 */ s32 pad_00[21];
};

struct Unkov027_020e6cf8Y {
    /* 0 */ CRangerNetScene *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e6cf8Z mUnk_0c;
};

struct Unkov027_020e6e70X {
    /* 0 */ struct Unkov027_020e6e70Z *mUnk_00[1];
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

struct Unkov027_020e6e70Y {
    /* 0 */ CRangerNetScene *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ struct Unkov027_020e6e70Z mUnk_0c;
};
