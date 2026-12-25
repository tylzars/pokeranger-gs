#pragma once

#include "types.h"
#include "ov016/code_020d0b0c_types.h"
#include "ov026/code_020d00c0_ov026.h"

struct Unk01ff8050B;
struct Unkov026_020d0498Z;
class UnkStruct_ov026_020d0448;
struct Unkov026_020d0754A;
struct Unkov026_020d0840Z;
struct Unkov026_020d0d84Z;
struct Unkov026_020d0840;
struct Unkov026_020d0e24Z;
struct Unkov026_020d0ee4Z;
struct Unkov026_020d1728Z;
struct Unkov026_020d1884;
struct Unkov026_020d1cd4Z;

class UnkStruct_020d0f08 : public UnkStruct_ov026_020d0448 {
public:
    void func_ov026_020d0fac();
    s32 func_ov026_020d1014();
    void func_ov026_020d101c();
    void func_ov026_020d1040();
    UnkStruct_020d0f08(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    virtual ~UnkStruct_020d0f08();

    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020d105c : public UnkStruct_020d099c {
public:
    void func_ov026_020d1110();
    s32 func_ov026_020d1178();
    void func_ov026_020d1180();
    void func_ov026_020d11a4();
    UnkStruct_020d105c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    virtual ~UnkStruct_020d105c();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_020d11c0 {
public:
    UnkStruct_020d11c0(void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);
    virtual ~UnkStruct_020d11c0();
    void func_ov026_020d133c();
    s32 func_ov026_020d1418();
    void func_ov026_020d1420();
    void func_ov026_020d1458();
    void func_ov026_020d1478(s32 a1);
    void func_ov026_020d139c(s32 a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ UnkStruct_ov026_020d0448 *mUnk_14[2];
};

class UnkStruct_020d14a8 {
public:
    s32 func_ov026_020d166c();
    s32 func_ov026_020d1720();
    void func_ov026_020d1544();
    void func_ov026_020d1674();
    void func_ov026_020d16d8();
    virtual ~UnkStruct_020d14a8();

    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unkov026_020d0754A {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov026_020d0d84Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0840Z *mUnk_04;
    /* 8 */ struct Unkov026_020d0498Z *mUnk_08;
};

struct Unkov026_020d0e24Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0840 *mUnk_04;
    /* 8 */ UnkStruct_ov026_020d0448 *mUnk_08;
};

struct Unkov026_020d0ee4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0840 *mUnk_04;
    /* 8 */ UnkStruct_ov026_020d0448 *mUnk_08;
};

struct Unkov026_020d0facZ {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov026_020d1014Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
};

struct Unkov026_020d101cZ {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mUnk_24;
};

struct Unkov026_020d1040Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov026_020d1110Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d1178Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d1180Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d11a4Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d133cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov026_020d139cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
};

struct Unkov026_020d1418Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unkov026_020d1420Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
};

struct Unkov026_020d1458Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov026_020d1478Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ UnkStruct_ov026_020d0448 *mUnk_14[1];
};

struct Unkov026_020d166c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d1720 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unkov026_020d1728Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

struct Unkov026_020d1884 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020d1cd4Z {
    /* 00 */ class UnkStruct_02061d18 *mUnk_00;
    /* 04 */ struct Unk02016c84Y *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk020d0b0c mUnk_2c;
    /* 3c */ struct Unk020d0b0c mUnk_3c;
};

void func_ov026_020d0d84(struct Unkov026_020d0d84Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
void func_ov026_020d0e24(struct Unkov026_020d0e24Z *a0, s32 a1, s32 a2);
void func_ov026_020d0ee4(struct Unkov026_020d0ee4Z *a0, s32 a1);
struct Unkov026_020d1728Z *func_ov026_020d1728(struct Unkov026_020d1728Z *a0);
void func_ov026_020d178c(void *a0);
void func_ov026_020d1790(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov026_020d1804(struct Unkov026_020d1cd4Z *a0);
s32 func_ov026_020d1884(struct Unkov026_020d1884 *a0);
