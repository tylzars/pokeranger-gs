#pragma once

#include "types.h"
#include "code_02085794.h"

struct Unkov027_020da658;
struct Unkov027_020d9b6cZ;
struct Unkov027_020da9fc;

struct Unk020d949cB {
    /* 00 */ u32 mUnk_00_0 : 8;
    /* 01 */ u32 mUnk_00_8 : 4;
    /* 01 */ u32 mUnk_00_12 : 4;
    /* 02 */ u32 mUnk_00_16 : 16;
};

struct Unkov027_020d9b6cZ {
    /* 0 */ struct Unk020d949cB mUnk_00;
    /* 4 */ u16 *mUnk_04;
    /* 8 */ u16 *mUnk_08;
};

struct Unk020d949cC {
    /* 00 */ struct Unk020d949cB mUnk_00;
    /* 04 */ struct Unk020d949cB mUnk_04;
};

struct Unkov027_020da658 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ struct Unkov027_020da9fc *mUnk_08;
    /* 0c */ struct Unkov027_020da9fc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
};

struct Unkov027_020da9fc {
    /* 00 */ struct Unk020d949cB mUnk_00;
    /* 04 */ struct Unk020d949cB mUnk_04;
    /* 08 */ u32 mUnk_08_0 : 8;
    /* 09 */ u32 mUnk_08_8 : 8;
    /* 0a */ u32 mUnk_08_16 : 16;
    /* 0c */ u32 mUnk_0c_0 : 8;
    /* 0d */ u32 mUnk_0c_8 : 24;
    /* 10 */ s32 mUnk_10;
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 func_ov027_020d949c(void);
void func_ov027_020d9514(WirelessMessage *a0);
void func_ov027_020d9568(WirelessMessage *a0);
void func_ov027_020d95e0(WirelessMessage *a0);
void func_ov027_020d96a0(WirelessMessage *a0);
void func_ov027_020d9788(WirelessMessage *a0);
void func_ov027_020d98b8(WirelessMessage *a0);
void func_ov027_020d998c(WirelessMessage *a0);
void func_ov027_020d99c4(WirelessMessage *a0);
void func_ov027_020d9a00(WirelessMessage *a0);
void func_ov027_020d9a78(WirelessMessage *a0);
s32 func_ov027_020d9ab0(void);
void func_ov027_020d9adc(void);
void func_ov027_020d9afc(void *a0, u32 a1, u16 a2);
s32 func_ov027_020d9b3c(void);
s32 func_ov027_020d9b44(void);
s32 func_ov027_020d9b4c(void);
void func_ov027_020d9b6c(struct Unkov027_020d9b6cZ *a0, void *a1);
void func_ov027_020d9d24(void);
void func_ov027_020d9db8(void);
void func_ov027_020d9ef4(void);
void func_ov027_020d9f24(void);
void func_ov027_020d9f64(void);
void func_ov027_020d9f7c(void);
void func_ov027_020d9fe0(void);
s32 func_ov027_020d9ff8(void);
s32 func_ov027_020da048(s32 a0);
s32 func_ov027_020da064(void);
s32 func_ov027_020da0b4(void);
s32 func_ov027_020da10c(s32 a0);
s32 func_ov027_020da164(s32 a0);
