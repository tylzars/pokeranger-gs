#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "ov005/code_020d0154.h"
#include "main/code_0203ed84.h"
#include "main/code_02046f1c.h"
#include "main/code_02000b98.h"

struct Unk020474cc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x30];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0203f870_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unkov005_020d00c0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x10];
    /* 24 */ struct Unk0203f870_2 mUnk_24;
    /* 34 */ u8 pad_34[0x14];
    /* 48 */ struct Unk020474cc_2 mUnk_48;
};

extern u8 data_ov005_020d0fd8[];

struct Unkov005_020d00c0 *func_ov005_020d00c0(struct Unkov005_020d00c0 *a0) {
    a0->mUnk_00 = data_ov005_020d0fd8;
    func_0203f870((struct Unk0203f8f4Z *) &a0->mUnk_24);
    func_020474cc((struct Unk020474cc *) &a0->mUnk_48);
    a0->mUnk_10 = 0;
    return a0;
}

s32 func_ov005_020d00f4(s32 a0) {
    func_020474e0(a0 + 0x48);
    func_0203f898((struct Unk0203f8f4Z *) (a0 + 0x24));
    return a0;
}

s32 func_ov005_020d0114(s32 a0) {
    func_020474e0(a0 + 0x48);
    func_0203f898((struct Unk0203f8f4Z *) (a0 + 0x24));
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov005_020d00c0::func_v10() {}

void UnkStruct_ov005_020d00c0::func_v12() {}

s32 UnkStruct_ov005_020d00c0::func_v2() {
    func_ov005_020d0154(this);
}

void UnkStruct_ov005_020d00c0::func_v3() {}
