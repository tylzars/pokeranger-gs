#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020f22d8.h"

class UnkStruct_020ed9e8;
struct Unk01ff8050B;
struct Unkov002_020d5d8cZ;
struct Unkov002_020eccd4;
struct Unkov002_020eccf0;
struct Unkov002_020eccf0B;
struct Unkov002_020ecd9cW;
struct Unkov002_020ecd9cX;
struct Unkov002_020ed510;

class UnkStruct_02121a5c : public UnkStruct_02012764 {
public:
    using UnkStruct_02012764::func_v3;
    virtual ~UnkStruct_02121a5c();
    virtual void func_v3();
    virtual s32 func_v8();
    UnkStruct_020ed9e8 *func_ov002_020ed510(s32 a);

    /* 14 */ s32 mUnk_14;
};

class UnkStruct_02121a88 : public UnkStruct_021231f8 {
public:
    UnkStruct_02121a88() {
        mUnk_924 = 10;
    }
};

class UnkStruct_02121b88 : public UnkStruct_021231f8 {
public:
    UnkStruct_02121b88() {
        mUnk_924 = 9;
    }
};

class UnkStruct_02121c88 : public UnkStruct_021231f8 {
public:
    UnkStruct_02121c88() {
        mUnk_924 = 8;
    }
};

struct Unkov002_020eccd4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020eccf0 {
    /* 00 */ struct Unkov002_020eccf0B **mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov002_020eccf0B *mUnk_10;
};

struct Unkov002_020eccf0B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unkov002_020eccf0B *mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020ecd9cW {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov002_020ed510Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ void **mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020ecf5c {
    /* 000 */ u8 *mUnk_00;
    /* 004 */ u8 pad_004[0x1d0];
    /* 1d4 */ u8 *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x618];
    /* 7f0 */ u8 *mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x130];
    /* 924 */ u16 mUnk_924;
};

extern u8 data_ov002_02122884[];
extern u8 data_ov002_021228f4[];
extern u8 data_ov002_02122964[];
extern u8 data_ov002_02122c18[];
extern u8 data_ov002_02122c88[];
extern u8 data_ov002_02122cf8[];
extern u8 data_ov002_02122ff8[];
extern u8 data_ov002_02123068[];
extern u8 data_ov002_021230d8[];
extern u8 data_ov002_021230f8[];
extern u8 data_ov002_02123168[];
extern u8 data_ov002_021231d8[];
extern u8 data_ov002_021231f8[];
extern u8 data_ov002_02123268[];
extern u8 data_ov002_021232d8[];
extern u8 data_ov002_02121c88[];
extern u8 data_ov002_02121cf8[];
extern u8 data_ov002_02121d68[];
extern u8 data_ov002_02121b88[];
extern u8 data_ov002_02121bf8[];
extern u8 data_ov002_02121c68[];
extern u8 data_ov002_02121a88[];
extern u8 data_ov002_02121af8[];
extern u8 data_ov002_02121b68[];
extern u8 data_ov002_02122b18[];
extern u8 data_ov002_02122b88[];
extern u8 data_ov002_02122bf8[];
extern u8 data_ov002_02122784[];
extern u8 data_ov002_021227f4[];
extern u8 data_ov002_02122864[];

void func_ov002_020eccb0(void **a0);
void func_ov002_020eccd4(struct Unkov002_020eccd4 *a0);
s32 func_ov002_020eccf0(struct Unkov002_020eccf0 *a0, struct Unkov002_020eccf0B *a1, s32 a2);
void func_ov002_020ecd9c(struct Unkov002_020ecd9cX *a0, struct Unkov002_020d5d8cZ *a1);
UnkStruct_020ed9e8 *func_ov002_020ecf5c(struct UnkStruct_020ed510B *a0, s32 a1);
UnkStruct_020ed9e8 *func_ov002_020ed510(struct UnkStruct_020ed510B *a0, s32 a1);
void func_ov002_020ed57c(struct Unkov002_020ed510 *a0, struct Unk01ff8050B **a1);
void func_ov002_020ed74c(void);
void func_ov002_020ed7f8(void);
struct Unkov002_020ed510 *func_ov002_020ed7fc(struct Unkov002_020ed510 *a0, s32 a1);
void func_ov002_020ed83c(void);
