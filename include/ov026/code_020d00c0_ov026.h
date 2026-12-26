#pragma once

#include "types.h"

class UnkStruct_02016094;
struct Unk01ff8050B;
class CSingleDigitCounter;
class CQuadrupleDigitCounter;
class CDoubleDigitCounter;
class CTripleDigitCounter;

class CSingleDigitCounter {
public:
    CSingleDigitCounter();
    virtual ~CSingleDigitCounter();
    void func_ov026_020d036c(class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4);
    void func_ov026_020d0390(class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_ov026_020d03c8(s32 a1);
    void func_ov026_020d040c(s32 a1);
    void func_ov026_020d0424(s32 a1);

    /* 004 */ class UnkStruct_02016094 *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
};

class CDoubleDigitCounter {
public:
    void func_ov026_020d070c(s32 a1);
    CDoubleDigitCounter();
    virtual ~CDoubleDigitCounter();
    void func_ov026_020d065c(s32 a1, s32 a2);
    void func_ov026_020d0498(class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_ov026_020d0730(s32 a1);

    /* 004 */ CSingleDigitCounter *mUnk_04;
    /* 008 */ CSingleDigitCounter *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
};

class CTripleDigitCounter {
public:
    CTripleDigitCounter();
    virtual ~CTripleDigitCounter();
    void func_ov026_020d0840(class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void func_ov026_020d08d0(s32 a1, s32 a2);
    void func_ov026_020d0978(s32 a1);

    /* 004 */ CSingleDigitCounter *mUnk_04;
    /* 008 */ CDoubleDigitCounter *mUnk_08;
};

class CQuadrupleDigitCounter {
public:
    void func_ov026_020d0c50(s32 a1);
    CQuadrupleDigitCounter();
    virtual ~CQuadrupleDigitCounter();
    void func_ov026_020d0ba0(s32 a1, s32 a2);
    void func_ov026_020d0b08(class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    void func_ov026_020d0c74(s32 a1);

    /* 004 */ CDoubleDigitCounter *mUnk_04;
    /* 008 */ CDoubleDigitCounter *mUnk_08;
};

class CQuintupleDigitCounter {
public:
    CQuintupleDigitCounter();
    virtual ~CQuintupleDigitCounter();
    void func_ov026_020d0d84(class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    void func_ov026_020d0e24(s32 a1, s32 a2);
    void func_ov026_020d0ee4(s32 a1);

    /* 004 */ CTripleDigitCounter *mUnk_04;
    /* 008 */ CDoubleDigitCounter *mUnk_08;
};

void func_ov026_020d0204(class CMultiPlayQuestSelectScene *a0);
s32 func_ov026_020d023c(s32 a0);

#include "ov016/code_020d0b0c_types.h"

struct Unk01ff8050B;
class CQuintupleDigitCounter;
struct Unkov026_020d1884;
struct Unkov026_020d1cd4Z;

class CAnimatedDoubleDigitCounter : public CDoubleDigitCounter {
public:
    void func_ov026_020d0fac();
    s32 func_ov026_020d1014();
    void func_ov026_020d101c();
    void func_ov026_020d1040();
    CAnimatedDoubleDigitCounter(UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    virtual ~CAnimatedDoubleDigitCounter();

    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

class CAnimatedQuadrupleDigitCounter : public CQuadrupleDigitCounter {
public:
    void func_ov026_020d1110();
    s32 func_ov026_020d1178();
    void func_ov026_020d1180();
    void func_ov026_020d11a4();
    CAnimatedQuadrupleDigitCounter(UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
                                   s32 a9);
    virtual ~CAnimatedQuadrupleDigitCounter();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CAnimatedTimeCounter {
public:
    CAnimatedTimeCounter(UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                         s32 a10);
    virtual ~CAnimatedTimeCounter();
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
    /* 14 */ CDoubleDigitCounter *mUnk_14[2];
};

class CButtonStamper {
public:
    s32 func_ov026_020d166c();
    s32 func_ov026_020d1720();
    void func_ov026_020d1544();
    void func_ov026_020d1674();
    void func_ov026_020d16d8();
    virtual ~CButtonStamper();
    CButtonStamper(UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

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

struct Unkov026_020d1884 {
    s32 func_ov026_020d1884();
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020d1cd4Z {
    Unkov026_020d1cd4Z();
    ~Unkov026_020d1cd4Z();
    void func_ov026_020d1790(class CMultiPlayMenuScene *a1, class UnkStruct_02016094 *a2, s32 a3, s32 a4, s32 a5);
    void func_ov026_020d1804();
    void func_ov026_020d1898();
    void func_ov026_020d1cd4(s32 a1);
    void func_ov026_020d1ce4(s32 a1);

    /* 00 */ class CMultiPlayMenuScene *mUnk_00;
    /* 04 */ class UnkStruct_02016094 *mUnk_04;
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
