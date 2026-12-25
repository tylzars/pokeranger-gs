#pragma once

#include "types.h"

struct Unk020586c8Z;
struct Unk02058878Z;
struct Unk02058928Z;
struct Unk020589a4Z;
struct CPlayerGauge;
struct Unk0205aec4Y;
struct Unk0205aec4Z;

struct Unk020586c8Z {
    /* 0000 */ s32 pad_00[1409];
    /* 1604 */ s32 mUnk_1604;
    /* 1608 */ s32 pad_1608[3];
    /* 1614 */ s32 mUnk_1614;
    /* 1618 */ s32 pad_1618[2];
    /* 1620 */ s32 mUnk_1620;
};

struct Unk02058878Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ void *mUnk_04;
};

struct Unk02058928Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ void *mUnk_04;
};

struct Unk020589a4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ void *mUnk_04;
};

struct Unk0205aec4Z {
    /* 0 */ s32 pad_00[117];
};

struct Unk0205aec4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[18];
    /* 58 */ struct Unk0205aec4Z mUnk_58;
};

void func_02058878(struct Unk02058878Z *a0);
void func_02058928(struct Unk02058928Z *a0);
void func_020589a4(struct Unk020589a4Z *a0);

struct Unk02058a20R;

struct Unk02058a20G {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};
