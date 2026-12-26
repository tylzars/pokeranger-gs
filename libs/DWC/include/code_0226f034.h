#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity);

#ifdef __cplusplus
}
#endif

struct AccessPointKeys {
    /* 00 */ char *mSsidDecodeSecondXorKey;
    /* 04 */ char *mUsbWepFirstXorKey;
    /* 08 */ char *mSsidDecodeFirstXorKey;
    /* 0c */ char *mUsbWepSecondXorKey;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct AccessPointKeys gAccessPointKeys;
#ifdef __cplusplus
}
#endif

struct Unkov004_0226f830B;
struct Unkov004_0226f830;
struct Unkov004_022ef358;
struct Unk02067e0c_3;
struct Unk02085c18_3;
struct Unkov004_0226f580_3;
struct Unkov004_0226f1b0D_2;
struct Unkov004_0226f1b0C_2;
struct Unkov004_022ef354_2;
struct Unkov004_0226f1b0E;
struct Unkov004_0226f1b0F;
struct Unkov004_0226f680;
struct Unkov004_022b01f8B_2;

struct Unk02067e0c_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unk02085c18_3 {
    /* 00 */ struct Unkov004_0226f580_3 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

struct Unkov004_0226f580_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_0226f1b0D_2 {
    /* 00 */ u8 pad_00[0x6e];
    /* 6e */ u16 mUnk_6e;
};

struct Unkov004_0226f1b0C_2 {
    /* 00 */ struct Unkov004_0226f1b0D_2 mUnk_00[16];
};

struct Unkov004_022ef354_2 {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov004_0226f580_3 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0x3ff];
    /* 1300 */ struct Unk02085c18_3 mUnk_1300;
    /* 1338 */ u8 pad_1338[0xc];
    /* 1344 */ s32 (*mUnk_1344)();
    /* 1348 */ struct Unkov004_0226f1b0C_2 mUnk_1348;
    /* 1a48 */ u16 mUnk_1a48[16];
    /* 1a68 */ u16 mUnk_1a68[16];
    /* 1a88 */ s32 mUnk_1a88;
    /* 1a8c */ s32 mUnk_1a8c;
    /* 1a90 */ s32 mUnk_1a90;
    /* 1a94 */ u16 mUnk_1a94;
    /* 1a96 */ u16 mUnk_1a96;
    /* 1a98 */ u8 pad_1a98[0x1fe];
    /* 1c96 */ struct Unk02067e0c_3 mUnk_1c96;
};

struct Unkov004_0226f1b0E {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u8 mUnk_06[0x3a];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x6];
    /* 50 */ u8 mUnk_50[1];
};

struct Unkov004_0226f1b0F {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x4];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ struct Unkov004_0226f1b0E *mUnk_10[1];
};

struct Unkov004_0226f680 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[0x20];
    /* 26 */ u8 mUnk_26[0x24];
    /* 4a */ u8 mUnk_4a[0x21];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 pad_6d[0xb];
};

struct Unkov004_022b01f8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// The buffers the found access point is copied to.
struct Unkov004_0226f830B {
    /* 00 */ u8 mUnk_00[0x20];
    /* 20 */ u8 mUnk_20[0x20];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 mUnk_44[0xa];
};

struct Unkov004_0226f830 {
    /* 000 */ struct Unkov004_0226f830B *mUnk_000;
    /* 004 */ u64 mUnk_004;
    /* 00c */ struct Unkov004_0226f680 mUnk_00c[0x10];
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
};

struct Unkov004_022ef358 {
    /* 00 */ struct Unkov004_0226f830 *mUnk_00;
    /* 04 */ struct Unkov004_022ef354_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
};
