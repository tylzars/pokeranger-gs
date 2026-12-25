#pragma once

#include "types.h"

struct Unk01ff8050B;
class CSingleDigitCounter;
class CQuadrupleDigitCounter;
class CDoubleDigitCounter;
struct Unkov026_020d036c;
struct Unkov026_020d036cZ;
struct Unkov026_020d0390Z;
struct Unkov026_020d0498Z;
class CDoubleDigitCounter;
struct Unkov026_020d0840;
struct Unkov026_020d0840Z;
struct Unkov026_020d0b08Z;
struct Unkov026_020d0c74Z;

class CSingleDigitCounter {
public:
    CSingleDigitCounter();
    virtual ~CSingleDigitCounter();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CDoubleDigitCounter {
public:
    void func_ov026_020d070c(s32 a1);
    CDoubleDigitCounter();
    virtual ~CDoubleDigitCounter();
    void func_ov026_020d065c(s32 a1, s32 a2);

    /* 04 */ CSingleDigitCounter *mUnk_04;
    /* 08 */ CSingleDigitCounter *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class CTripleDigitCounter {
public:
    CTripleDigitCounter();
    virtual ~CTripleDigitCounter();

    /* 04 */ CSingleDigitCounter *mUnk_04;
    /* 08 */ CDoubleDigitCounter *mUnk_08;
};

class CQuintupleDigitCounter {
public:
    CQuintupleDigitCounter();
    virtual ~CQuintupleDigitCounter();

    /* 04 */ CTripleDigitCounter *mUnk_04;
    /* 08 */ CDoubleDigitCounter *mUnk_08;
};

class CQuadrupleDigitCounter {
public:
    void func_ov026_020d0c50(s32 a1);
    CQuadrupleDigitCounter();
    virtual ~CQuadrupleDigitCounter();
    void func_ov026_020d0ba0(s32 a1, s32 a2);

    /* 4 */ CDoubleDigitCounter *mUnk_04;
    /* 8 */ CDoubleDigitCounter *mUnk_08;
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
