#pragma once

#include "types.h"
#include "ov003/code_021030cc.h"

struct Unk01ff8050B;
struct Unk0200e61cY;
class UnkStruct_0210aaec;
struct Unkov003_0210a90c;
struct Unkov003_0210aaecB;
struct Unkov003_0210ac00X;
struct Unkov003_0210ac00Y;
struct Unkov003_0210ac00Z;
struct Unkov003_0210af2cB;
struct Unkov003_0210b3a8;
struct Unkov003_0210b3c4;
struct Unkov003_02111e08B;
struct Unkov003_02122df4;

struct Unkov003_0210aaecB {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x254];
};

class UnkStruct_0210aaec {
public:
    UnkStruct_0210aaec();
    ~UnkStruct_0210aaec();
    void func_ov003_0210af2c(s32 a1);
    void func_ov003_0210afcc(s32 a1);
    void func_ov003_0210b02c(s32 a1);
    void func_ov003_0210b238(s32 a1);
    void func_ov003_0210b2c8(s32 a1);
    virtual void func_v0();

    /* 004 */ UnkStruct_02109db8 mUnk_04[2];
    /* 4b4 */ struct Unkov003_0210af2cB *mUnk_4b4;
    /* 4b8 */ struct Unk0200e61cY *mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
};

class UnkStruct_0210b3e8 : public UnkStruct_02109db8 {
public:
    UnkStruct_0210b3e8();
    virtual ~UnkStruct_0210b3e8();
    virtual void func_v2(s32 a1);

    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
};

struct Unkov003_0210ac00Y {
    /* 0 */ struct Unkov003_0210ac00Z *mUnk_00;
    /* 4 */ s32 pad_04[149];
};

struct Unkov003_0210ac00X {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unkov003_0210ac00Y mUnk_04;
    /* 25c */ s32 pad_25c[150];
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ s32 pad_4b8[1];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 pad_4cc[3];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210ac00Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_0210af2cB {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ s32 mUnk_214;
};

struct Unkov003_0210b3a8 {
    /* 000 */ u8 pad_00[0x1dc];
    /* 1dc */ void *mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x78];
};

struct Unkov003_02111e08B {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x9e];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[2];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[25];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[12];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ struct Unkov003_0210a90c mUnk_2a4;
};

void func_ov003_0210aba8(void *a0, s32 a1, struct Unkov003_02111e08B *a2, s32 a3, s32 a4, s32 a5);
void func_ov003_0210abf0(UnkStruct_0210aaec *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_0210ac00(struct Unkov003_0210ac00X *a0);
void func_ov003_0210ac68(UnkStruct_0210aaec *a0, s32 a1);
void func_ov003_0210b3a8(struct Unkov003_0210b3a8 *a0, void *a1);
void func_ov003_0210b3c4(struct Unkov003_0210b3c4 *a0, s32 a1);
void func_ov003_0210b448(void *a0, struct Unkov003_02111e08B *a1, struct Unkov003_02122df4 *a2);
void func_ov003_0210b4e0(struct Unkov003_0210a90c *a0, s32 a1);
