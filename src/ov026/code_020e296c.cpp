#include "types.h"
#include "main/code_0203e6e4.h"
#include "code_02074f54.h"
#include "unk_virtuals.h"

struct Unkov026_020e296c {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ u8 pad_23c8[0x64];
    /* 242c */ struct Unkov026_020e296cD **mUnk_242c;
    /* 2430 */ struct Unkov026_020e296cE **mUnk_2430[1];
};

struct Unk0200ce64_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk020182e8B_3 {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mUnk_1000[0x4];
};

struct Unk020ab4a0_21 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov026_020e296cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov026_020e296cE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 _ZN18UnkStruct_02061d187func_v3Ev(...);
struct Unk020182e8B_3 *_Z13func_020182e8i(...);
struct Unk0200ce64_13 *_Z13func_0200ce88P11Unk0200ce64(...);
s32 _Z13func_0200cf88P11Unk0200ce64(...);
s32 _Z13func_0200cef8P13Unk0200ce64_2(...);

void func_ov026_020e296c(struct Unkov026_020e296c *a0) {
    struct Unk020ab4a0_21 *v1;
    struct Unkov026_020e296cD **v2;
    s32 v3;
    struct Unkov026_020e296cE **v4;

    _ZN18UnkStruct_02061d187func_v3Ev(a0);
    _Z13func_020182e8i(a0->mUnk_23c4);
    G3X_Reset();
    v1 = (Unk020ab4a0_21 *) (&data_020ab4a0);
    _Z13func_0200ce88P11Unk0200ce64(v1);
    _Z13func_0200cf88P11Unk0200ce64(v1);
    v2 = a0->mUnk_242c;
    if (v2) {
        ((UnkVirtuals *) v2)->func_v3();
    }
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a0->mUnk_2430[v3];
        if (v4) {
            ((UnkVirtuals *) v4)->func_v3();
        }
    }
    _Z13func_0200cef8P13Unk0200ce64_2(v1);
    *(volatile s32 *) 0x4000540 = 1;
}
