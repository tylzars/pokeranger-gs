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

#include "ov016/code_020d0b0c_types.h"

struct Unkov026_020d1674Z;
struct Unkov026_020d14a8_2;
struct Unk01ff8050B;
struct Unk02016c84Y;
struct Unkov026_020d0498Z;
class CDoubleDigitCounter;
struct Unkov026_020d0840Z;
struct Unkov026_020d0d84Z;
struct Unkov026_020d0840;
struct Unkov026_020d0e24Z;
struct Unkov026_020d0ee4Z;
struct Unkov026_020d1728Z;
struct Unkov026_020d1884;
struct Unkov026_020d1cd4Z;

class CAnimatedDoubleDigitCounter : public CDoubleDigitCounter {
public:
    void func_ov026_020d0fac();
    s32 func_ov026_020d1014();
    void func_ov026_020d101c();
    void func_ov026_020d1040();
    CAnimatedDoubleDigitCounter(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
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
    CAnimatedQuadrupleDigitCounter(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    virtual ~CAnimatedQuadrupleDigitCounter();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CAnimatedTimeCounter {
public:
    CAnimatedTimeCounter(void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);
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

struct Unkov026_020d0d84Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0840Z *mUnk_04;
    /* 8 */ struct Unkov026_020d0498Z *mUnk_08;
};

struct Unkov026_020d0e24Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0840 *mUnk_04;
    /* 8 */ CDoubleDigitCounter *mUnk_08;
};

struct Unkov026_020d0ee4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov026_020d0840 *mUnk_04;
    /* 8 */ CDoubleDigitCounter *mUnk_08;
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
    /* 00 */ class CMultiPlayMenuScene *mUnk_00;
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
struct Unkov026_020d14a8_2 *func_ov026_020d14a8(struct Unkov026_020d14a8_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                                                s32 a6, s32 a7, s32 a8);
void func_ov026_020d1674(struct Unkov026_020d1674Z *a0);
struct Unkov026_020d1728Z *func_ov026_020d1728(struct Unkov026_020d1728Z *a0);
void func_ov026_020d178c(void *a0);
void func_ov026_020d1790(struct Unkov026_020d1cd4Z *a0, void *a1, struct Unk02016c84Y *a2, s32 a3, s32 a4, s32 a5);
void func_ov026_020d1804(struct Unkov026_020d1cd4Z *a0);
s32 func_ov026_020d1884(struct Unkov026_020d1884 *a0);
