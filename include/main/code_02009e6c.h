#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020023ac.h"
#include "screen_data_unpack.h"

struct Unk02009e6c;
struct Unk0200a910;
struct Unk0200aa80;
struct Unk0200d2f8;
struct Unk0200d3f4B;
struct Unk0200d52c;
struct Unk0200d52cZ;
struct Unk0200d540;
struct Unk0200d540B;

struct Unk02009e6c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;

    void func_02009e6c_inline() {
        mUnk_00 = 0;
        mUnk_04 = 2;
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_10 = 0;
        mUnk_14 = 0;
        mUnk_18 = 0;
    }
};

class CNCGRFile : public CBinaryFile {
public:
    CNCGRFile();
    s32 func_0200d218(s32 *a1);
    virtual ~CNCGRFile();
    virtual s32 func_v2();
    s32 func_0200d2e4();
    s32 func_0200d2f8();

    /* 18 */ s32 mUnk_18;
};

class CNCLRFile : public CBinaryFile {
public:
    CNCLRFile();
    s32 func_0200d31c(s32 *a1);
    virtual ~CNCLRFile();
    virtual s32 func_v2();
    s32 func_0200d3f4();
    s32 func_0200d408();

    /* 18 */ s32 mUnk_18;
};

class CNSCRFile : public CBinaryFile {
public:
    CNSCRFile();
    virtual ~CNSCRFile();
    virtual s32 func_v2();

    /* 18 */ struct UnkU16x3 *mUnk_18;
};

struct Unk0200a910 {
    Unk0200a910();
    ~Unk0200a910();
    void func_0200a8b8(void *a1, s32 a2, u8 *a3);
    void func_0200a8e0();
    void func_0200a8f0();
    void func_0200a900();
    void func_0200a910(s32 a1, s32 a2, s32 a3);
    void func_0200a988(s32 a1, s32 a2, s32 a3);
    void func_0200aa00(s32 a1, s32 a2, s32 a3);
    void func_0200a894();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CNCGRFile mUnk_04;
    /* 20 */ CNSCRFile mUnk_20;
    /* 3c */ CNCLRFile mUnk_3c;
};

struct Unk0200aa80 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x38];
    /* 3c */ CNCLRFile mUnk_3c;
};

struct Unk0200d2f8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0200d3f4B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0200d52c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0200d52cZ *mUnk_18;
};

struct Unk0200d52cZ {
    /* 0 */ s32 pad_00[3];
    /* c */ u16 mUnk_0c;
};

struct Unk0200d540 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0200d540B *mUnk_18;
};

struct Unk0200d540B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

extern const u16 data_02096c0c[];
extern s32 (*data_020a227c[8])(...);

s32 func_02009e6c(struct UnkS32x8 *a0, struct Unk02009e6c *a1);
s32 func_02009ec8(s32 a0, s32 a1);
s32 func_0200a084(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a124(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a1bc(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a324(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a46c(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a504(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a59c(s32 a0, struct UnkS32x7 *a1);
s32 func_0200a6e4(s32 a0, struct UnkS32x7 *a1);
void *func_0200a82c(void *a0);
void *func_0200a854(void *a0);
s32 func_0200aa80(struct Unk0200aa80 *a0);
void func_0200aab8(struct Unk0200aa80 *a0, s32 a1, s32 a2);
