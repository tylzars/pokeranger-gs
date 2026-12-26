#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"

struct Unk02019e94 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0201a190Y {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[2];
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0201a190Y *mUnk_3c[1];
};

struct Unk0201a190X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0201a190W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a190X mUnk_04;
};

// non-matching: size
struct Ent_i {
    s32 pad_00;
    s32 mUnk_04;
    u8 pad_08[0xc];
    s32 mUnk_14;
    s32 mUnk_18;
    s32 mUnk_1c;
    s32 mUnk_20;
    s32 mUnk_24;
    s32 mUnk_28;
    u8 pad_2c[0x88];
    s32 mUnk_b4;
};
struct Cnt_i {
    u8 pad_00[0x30];
    s32 mUnk_30;
    s32 mUnk_34;
};

struct Unk0201a4d0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0201a4d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a4d0B mUnk_04;
};

#pragma optimization_level 3

struct Unk0201a5f8Y {
    /* 00 */ s32 pad_00[23];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201a5f8Z **mUnk_60;
};

struct Unk0201a694_2 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201adb4 **mUnk_60;
};

struct Unk0201a814B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk0201a8c8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk0201a8c8B_2 *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ struct Unk0200b95c mUnk_34;
};

struct Unk0201a8c8B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

CMenuLabel::CMenuLabel() {
    mUnk_0c = 2;
    mUnk_34 = 0;
    mUnk_48 = 0;
}

CMenuLabel::~CMenuLabel() {}

void CMenuLabel::func_v2() {
    func_v3();
}

void CMenuLabel::func_v3() {
    s32 v1;
    s32 v2;

    if (mUnk_48 != 1) {
        return;
    }
    v1 = mUnk_68;
    if (v1 > 0) {
        mUnk_68 = v1 - 1;
        return;
    }
    mUnk_54 = mUnk_54 + mUnk_5c;
    mUnk_58 = mUnk_58 + mUnk_60;
    v2 = mUnk_64;
    if (v2 != 0) {
        mUnk_64 = v2 - 1;
    }
    if (mUnk_64 == 0) {
        mUnk_48 = 0;
        mUnk_54 = mUnk_4c;
        mUnk_58 = mUnk_50;
    }
    mUnk_44->func_02007228(mUnk_38, mUnk_54 >> 0xc, mUnk_58 >> 0xc);
}

void CMenuLabel::func_v4() {}
