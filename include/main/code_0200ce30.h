#pragma once

#include "types.h"
#include "code_020781a8.h"
#include "main/code_0200da64.h"
#include "main/code_02022000.h"

struct Unk01ff8050B;
struct Unk0200ac1c;
struct Unk0200ce64;
struct Unk0200cef8;
struct Unk0200d01cB;
struct Unk0200d080;
struct Unk0200d208;
struct Unk0200d30c;
struct Unk0200d0a8;
struct Unk0200d140;
struct Unk0200d140B;
struct Unk0200d140C;
struct Unk0200d3f4;
struct Unk0200d52c;
struct Unk0200d540;
class UnkStruct_0200d254;
class UnkStruct_0200d358;
class UnkStruct_0200d41c;
class UnkStruct_0200d49c;
class UnkStruct_0200d554;
struct Unkov003_020e7e10Z;

struct Unk0200ce64 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0200d0a8 *mUnk_14;
};

struct Unkov003_020e7e10Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x3];
};

struct Unk0200cef8 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk0200cef8 *mUnk_08;
    /* 00c */ u8 pad_0c[0x31];
    /* 03d */ u8 mUnk_3d;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 pad_40[0x2];
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[1];
    /* 048 */ struct Unkov003_020e7e10Z mUnk_48[4];
    /* 068 */ s32 pad_68[1];
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x9af];
    /* a1c */ s16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x1ea];
    /* c08 */ u32 mUnk_c08;
    /* c0c */ s32 pad_c0c[8];
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
    /* c34 */ s32 pad_c34[3];
    /* c40 */ u8 mUnk_c40[0x8c];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ s32 pad_cd4[31];
};

struct Unk0200d01cB {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct Unk0200d01cB *mUnk_08;
};

struct Unk0200d208 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unk0200d30c {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk0200d080 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
};

struct Unk0200d07c {
    Unk0200d07c();
    ~Unk0200d07c();

    /* 00 */ Unk0200d080 mUnk_00;
};

struct Unk0200d0a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk0200d140 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0200d140B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0200d140C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020a2598B {
public:
    UnkStruct_020a2598B() {}
    virtual void func_v0() = 0;
};

class UnkStruct_0200ce30 : public UnkStruct_020a2598B {
public:
    UnkStruct_0200ce30() : mUnk_04(0), mUnk_08(NULL), mUnk_10(0), mUnk_18(0), mUnk_1c(1), mUnk_20(NULL) {}
    ~UnkStruct_0200ce30();
    virtual void func_v0();

    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk01ff806c *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk01ff806cB *mUnk_20;
};

class UnkStruct_020a25e4 : public UnkStruct_020a2598B {
public:
    UnkStruct_020a25e4() : mUnk_04(0), mUnk_08(NULL), mUnk_0c(1), mUnk_10(0), mUnk_14(0) {}
    virtual void func_v0();

    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0200d01cB *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0200d078 {
    ~Unk0200d078();

    /* 00 */ UnkStruct_020a25e4 mUnk_00;
};

struct Unk02002330_3 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_2 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_2 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_2 mUnk_6400;
};

struct Unk020aa2d4_2 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_3 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_2 mUnk_26c;
};

struct Unk0200d5ec {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ struct Unk020aa2d4_2 mUnk_04;
    /* 66d0 */ u8 pad_66d0[0x3124];
    /* 97f4 */ s32 mUnk_97f4;
    /* 97f8 */ u8 pad_97f8[0x4];
    /* 97fc */ s32 mUnk_97fc;
};

extern "C" char SDK_OVERLAY_OV000_ID[];

extern const char data_020a26d8[];
extern const char data_020a2704[];
extern const char data_020a2710[];
extern struct Unk0200d07c data_020ab48c;
extern void *data_020ab4b8;
extern OSThread data_020ab4c8;
extern UnkStruct_0200d5ec data_020ab588;
extern s32 data_020b6160[];
extern struct Unk01ff8050B *data_020b61d4;

void func_0200ce64(struct Unk0200ce64 *a0);
void func_0200ce84(s32 a0);
struct Unk0200ce64 *func_0200ce88(struct Unk0200ce64 *a0);
void func_0200ce9c(struct Unk0200ce64 *a0, struct Unk0200cef8 *a1);
void func_0200cee4(struct Unk0200ce64 *a0, struct Unk0200d0a8 *a1);
void func_0200cef8(struct Unk0200ce64 *a0);
void func_0200cf7c(struct Unk0200ce64 *a0);
void func_0200cf88(struct Unk0200ce64 *a0);
void func_0200d018(struct Unk0200ce64 *a0);
void func_0200d078(void);
void func_0200d080(struct Unk0200d080 *a0);
void func_0200d0a8(struct Unk0200d0a8 *a0);
void func_0200d140(struct Unk0200d140 *a0, struct Unk0200d140B *a1, struct Unk0200d140C *a2);
s32 func_0200d16c(struct Unk0200d140 *a0, struct Unk0200d140B *a1, s32 a2);
void func_0200d1d4(struct Unk0200d080 *a0, u16 a1);
void func_0200d208(struct Unk0200d208 *a0);
UnkStruct_0200d254 *func_0200d254(UnkStruct_0200d254 *a0);
void *func_0200d27c(void *a0);
void **func_0200d290(void **a0);
s32 func_0200d2e4(struct Unk0200ac1c *a0);
s32 func_0200d2f8(struct Unk0200ac1c *a0);
void func_0200d30c(struct Unk0200d30c *a0);
UnkStruct_0200d358 *func_0200d358(UnkStruct_0200d358 *a0);
void *func_0200d380(void *a0);
void **func_0200d394(void **a0);
s32 func_0200d3f4(struct Unk0200d3f4 *a0);
s32 func_0200d408(struct Unk0200d3f4 *a0);
UnkStruct_0200d41c *func_0200d41c(UnkStruct_0200d41c *a0);
void **func_0200d444(void **a0);
void **func_0200d458(void **a0);
UnkStruct_0200d49c *func_0200d49c(UnkStruct_0200d49c *a0);
void **func_0200d4c4(void **a0);
void **func_0200d4d8(void **a0);
u16 *func_0200d52c(struct Unk0200d52c *a0);
s32 func_0200d540(struct Unk0200d540 *a0);
UnkStruct_0200d554 *func_0200d554(UnkStruct_0200d554 *a0);
void **func_0200d57c(void **a0);
void **func_0200d590(void **a0);
s32 func_0200d5d4(s32 a0);
void func_0200da20(void);
u32 func_ov000_020d0460(void (*a0)(), void (*a1)(), s32 a2);
u32 func_ov000_020d0514(void (*a0)(), void (*a1)(), s32 a2);
u32 func_ov000_020d058c(void (*a0)(), void (*a1)(), s32 a2);
