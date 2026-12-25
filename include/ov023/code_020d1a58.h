#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200910c.h"

struct Unk01ff8050B;
struct Unk020114d4;
struct Unkov023_020d0ff8;
struct Unkov023_020d1330;
struct Unkov023_020d1a58Z;
struct Unkov023_020d1a80Z;
struct Unkov023_020d1aa8Z;
struct Unkov023_020d1b8cZ;
struct Unkov023_020d1bb8Z;
struct Unkov023_020d1bfcY;
struct Unkov023_020d1bfcZ;
struct Unkov023_020d1c24Y;
struct Unkov023_020d1c24Z;
struct Unkov023_020d1c5cZ;
struct Unkov023_020d1c84Y;
struct Unkov023_020d1c84Z;
struct Unkov023_020d1df0X;
struct Unkov023_020d1df0Y;
struct Unkov023_020d1df0Z;
struct Unkov023_020d1e60Z;
struct Unkov023_020d20b0Z;
struct Unkov023_020d2220Y;
struct Unkov023_020d2220Z;
struct Unkov023_020d2654;
struct Unkov023_020d3f14Z;
struct Unkov023_020d3f94Z;
struct Unkov023_020d4574Z;
struct Unkov023_020d45d8Y;
struct Unkov023_020d45d8Z;
struct Unkov023_020d5c8c;
struct Unkov023_020d5c8cB;
struct Unkov023_020d5ed8;
struct Unkov023_020d6160;
struct Unkov023_020d63bc;
struct Unkov023_020d7254;
struct Unkov023_020d7280;
struct Unkov023_020d7280C;
struct Unkov023_020d734cB;
struct Unkov023_020d9d70;

class UnkStruct_ov023_020d2390 {
public:
    s32 func_ov023_020d2464(void *a1);
    void func_ov023_020d25e8();
    void func_ov023_020d734c(struct Unkov023_020d734cB *a1);
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    /* 04 */ struct Unkov023_020d734cB *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

class UnkStruct_ov023_020d2644 {
public:
    virtual void func_v0(struct Unkov023_020d2654 *a1);
    virtual void func_v1(struct Unkov023_020d0ff8 *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
};

struct Unkov023_020d1a58Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov023_020d1a80Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d1aa8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d1b8cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d1bb8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d1bfcY {
    /* 000 */ s32 pad_00[74];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unkov023_020d1bfcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d1c24Y {
    /* 00 */ s32 pad_00[15];
    /* 3c */ s32 (*mUnk_3c)(...);
};

struct Unkov023_020d1c24Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d1c5cZ {
    /* 00 */ s32 pad_00[16];
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov023_020d1c84Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d1c84Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d1df0X {
    /* 000 */ s32 pad_00[538];
    /* 868 */ s32 mUnk_868;
};

struct Unkov023_020d1df0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d1df0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov023_020d1e60Z {
    /* 000 */ s32 pad_00[538];
    /* 868 */ struct Unkov023_020d45d8Y *mUnk_868;
};

struct Unkov023_020d20b0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d2220Y {
    /* 000 */ s32 pad_00[539];
    /* 86c */ struct Unkov023_020d2220Z *mUnk_86c;
};

struct Unkov023_020d2220Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
};

struct Unkov023_020d5ed8 {
    /* 000 */ u8 pad_00[0x5c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u8 pad_6c[0x14];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u16 mUnk_8c;
    /* 08e */ u16 mUnk_8e;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 mUnk_98[0xc00];
    /* c98 */ u16 mUnk_c98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov023_020d2654 {
    /* 0000 */ u8 pad_00[0x994];
    /* 0994 */ struct Unkov023_020d5ed8 mUnk_994;
    /* 1634 */ u8 pad_1634[0x1e0];
    /* 1814 */ struct Unk0200e724Z mUnk_1814;
    /* 184c */ u8 pad_184c[0x10];
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x14];
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x4];
};

struct Unkov023_020d3f14Z {
    /* 000 */ s32 pad_00[88];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 pad_168[503];
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d3f94Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[517];
    /* 954 */ u16 mUnk_954;
    /* 956 */ u16 mUnk_956;
    /* 958 */ u16 mUnk_958;
    /* 95a */ u16 mUnk_95a;
};

struct Unkov023_020d4574Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d45d8Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unkov023_020d45d8Z **mUnk_08;
};

struct Unkov023_020d45d8Z {
    /* 000 */ s32 pad_00[2];
    /* 008 */ u32 mUnk_08;
    /* 00c */ s32 pad_0c[114];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[37];
    /* 26c */ s32 mUnk_26c;
};

struct Unkov023_020d5c8c {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov023_020d5c8cB *mUnk_0c;
    /* 010 */ u8 pad_10[0x100];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ u16 mUnk_120;
    /* 122 */ u8 pad_122[0x5b2];
};

struct Unkov023_020d5c8cB {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov023_020d6160 {
    /* 000 */ u8 pad_00[0xc9c];
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov023_020d63bc {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x10];
};

struct Unkov023_020d7254 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x73c];
    /* 918 */ u8 mUnk_918[0x4];
    /* 91c */ u8 pad_91c[0x8];
    /* 924 */ s32 mUnk_924;
};

struct Unkov023_020d7280C {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x748];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov023_020d7280 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x114];
    /* 118 */ struct Unkov023_020d7280C mUnk_118;
    /* 928 */ u8 pad_928[0x28];
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d9d70 {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ u16 mUnk_64;
};

struct Unkov023_020d2390 {
    Unkov023_020d2390();
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x18];
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020d2644 {
public:
    UnkStruct_020d2644();
    ~UnkStruct_020d2644();
    /* 0 */ s32 mUnk_00;
};

extern u8 data_ov023_020d9488[];
extern struct Unk020114d4 data_ov023_020d95d0;
extern struct Unkov023_020d5c8c data_ov023_020d969c;
extern struct Unkov023_020d9d70 data_ov023_020d9d70;
extern u8 data_ov023_020d9e04[];

s32 func_ov023_020d1a58(s32 *a0);
s32 func_ov023_020d1a80(s32 *a0);
s32 func_ov023_020d1aa8(struct Unkov023_020d1aa8Z *a0);
s32 func_ov023_020d1ad8(s32 *a0);
s32 func_ov023_020d1afc(s32 *a0);
s32 func_ov023_020d1b20(s32 *a0);
s32 func_ov023_020d1b44(s32 *a0);
s32 func_ov023_020d1b68(s32 *a0);
s32 func_ov023_020d1b8c(struct Unkov023_020d1b8cZ *a0);
s32 func_ov023_020d1bb8(struct Unkov023_020d1bb8Z *a0);
s32 func_ov023_020d1bfc(struct Unkov023_020d1bfcZ *a0);
s32 func_ov023_020d1c24(struct Unkov023_020d1c24Z *a0);
s32 func_ov023_020d1c5c(s32 *a0);
s32 func_ov023_020d1c84(struct Unkov023_020d1c84Z *a0);
s32 func_ov023_020d1ca4(s32 *a0);
s32 func_ov023_020d1df0(struct Unkov023_020d1df0Z *a0);
s32 func_ov023_020d1e60(s32 *a0);
s32 func_ov023_020d1e88(s32 a0);
s32 func_ov023_020d1eb8(struct Unkov023_020d1330 *a0);
s32 func_ov023_020d1ee0(struct Unkov023_020d1330 *a0);
s32 func_ov023_020d205c(s32 *a0);
s32 func_ov023_020d2080(void);
s32 func_ov023_020d20b0(struct Unkov023_020d20b0Z *a0);
s32 func_ov023_020d20cc(s32 a0);
s32 func_ov023_020d20e4(s32 *a0);
s32 func_ov023_020d20fc(void);
s32 func_ov023_020d2114(void);
s32 func_ov023_020d217c(void);
s32 func_ov023_020d21c8(s32 a0);
s32 func_ov023_020d2204(void);
s32 func_ov023_020d2220(s32 *a0);
s32 func_ov023_020d2240(s32 a0);
s32 func_ov023_020d225c(s32 a0);
s32 func_ov023_020d2278(s32 a0);
void func_ov023_020d2294(s32 a0);
s32 func_ov023_020d22ac(s32 a0);
s32 func_ov023_020d22c8(s32 a0);
s32 func_ov023_020d22e4(s32 a0);
s32 func_ov023_020d2300(s32 a0);
s32 func_ov023_020d231c(s32 a0);
s32 func_ov023_020d2338(s32 a0);
s32 func_ov023_020d2354(s32 a0);
s32 func_ov023_020d2374(s32 a0);

struct Unkov023_020d1cc8;
struct Unkov023_020d1d98;
struct Unkov023_020d1e34;
struct Unkov023_020d1f38;

/* script system calls */
s32 func_ov023_020d1cc8(struct Unkov023_020d1cc8 *a0);
s32 func_ov023_020d1d98(struct Unkov023_020d1d98 *a0);
s32 func_ov023_020d1e34(struct Unkov023_020d1e34 *a0);
s32 func_ov023_020d1f04(s32 a0);
s32 func_ov023_020d1f38(struct Unkov023_020d1f38 *a0);
s32 func_ov023_020d1fa8(void);
s32 func_ov023_020d1fcc(void);
s32 func_ov023_020d1ff0(void);
s32 func_ov023_020d2018(void);
s32 func_ov023_020d2044(s32 *a0);
s32 func_ov023_020d2098(s32 *a0);
s32 func_ov023_020d212c(s32 *a0);
s32 func_ov023_020d215c(void);
