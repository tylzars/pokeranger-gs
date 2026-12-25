#pragma once

#include "types.h"

struct Unk01ff8050B;
class UnkStruct_020d0324;
class UnkStruct_020d099c;
class UnkStruct_ov026_020d0448;
struct Unkov026_020d036c;
struct Unkov026_020d036cZ;
struct Unkov026_020d0390Z;
struct Unkov026_020d0498Z;
class UnkStruct_ov026_020d0448;
struct Unkov026_020d0840;
struct Unkov026_020d0840Z;
struct Unkov026_020d0b08Z;
struct Unkov026_020d0c74Z;

class UnkStruct_020d0324 {
public:
    UnkStruct_020d0324();
    virtual ~UnkStruct_020d0324();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_ov026_020d0448 {
public:
    void func_ov026_020d070c(s32 a1);
    UnkStruct_ov026_020d0448();
    virtual ~UnkStruct_ov026_020d0448();
    void func_ov026_020d065c(s32 a1, s32 a2);

    /* 04 */ UnkStruct_020d0324 *mUnk_04;
    /* 08 */ UnkStruct_020d0324 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_020d0754 {
public:
    UnkStruct_020d0754();
    virtual ~UnkStruct_020d0754();

    /* 04 */ UnkStruct_020d0324 *mUnk_04;
    /* 08 */ UnkStruct_ov026_020d0448 *mUnk_08;
};

class UnkStruct_020d0c98 {
public:
    UnkStruct_020d0c98();
    virtual ~UnkStruct_020d0c98();

    /* 04 */ UnkStruct_020d0754 *mUnk_04;
    /* 08 */ UnkStruct_ov026_020d0448 *mUnk_08;
};

class UnkStruct_020d099c {
public:
    void func_ov026_020d0c50(s32 a1);
    UnkStruct_020d099c();
    virtual ~UnkStruct_020d099c();
    void func_ov026_020d0ba0(s32 a1, s32 a2);

    /* 4 */ UnkStruct_ov026_020d0448 *mUnk_04;
    /* 8 */ UnkStruct_ov026_020d0448 *mUnk_08;
};

struct Unkov026_020d036cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov026_020d0390Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov026_020d0498Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov026_020d036cZ *mUnk_04;
    /* 08 */ struct Unkov026_020d036cZ *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov026_020d0840Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d036cZ *mUnk_04;
    /* 8 */ struct Unkov026_020d0498Z *mUnk_08;
};

struct Unkov026_020d0b08Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0498Z *mUnk_04;
    /* 8 */ struct Unkov026_020d0498Z *mUnk_08;
};

struct Unkov026_020d0c74Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov026_020d0204(s32 a0);
s32 func_ov026_020d023c(s32 a0);
void func_ov026_020d036c(struct Unkov026_020d036cZ *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov026_020d0390(struct Unkov026_020d0390Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_ov026_020d03c8(struct Unkov026_020d036c *a0, s32 a1);
void func_ov026_020d040c(struct Unkov026_020d036c *a0, s32 a1);
void func_ov026_020d0424(struct Unkov026_020d036c *a0, s32 a1);
void func_ov026_020d0498(struct Unkov026_020d0498Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov026_020d0730(s32 a0, s32 a1);
void func_ov026_020d0840(struct Unkov026_020d0840Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_ov026_020d08d0(struct Unkov026_020d0840 *a0, s32 a1, s32 a2);
void func_ov026_020d0978(struct Unkov026_020d0840 *a0, s32 a1);
void func_ov026_020d0b08(struct Unkov026_020d0b08Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_ov026_020d0c74(struct Unkov026_020d0c74Z *a0, s32 a1);
