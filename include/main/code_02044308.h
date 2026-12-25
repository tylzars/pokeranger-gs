#pragma once

#include "types.h"
#include "main/code_020422a4.h"
#include "code_02085554.h"

struct Unk020b99f8_13;
struct Unk01ff8050B;
struct Unk0204856c;
class UnkStruct_020422a4;
struct Unkov002_02114490Z;

struct Unk0204856c {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 mUnk_04[0x6];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ s32 pad_0c[142];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
};

class UnkStruct_02044be0 {
public:
    UnkStruct_02044be0();
    virtual ~UnkStruct_02044be0();
    virtual s32 func_v2();

    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2d0];
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ u8 pad_2e0[0x260];
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
};

extern const char data_020a4e14[];
extern struct Unk020b97ec data_020b97ec[];
extern u8 data_020b97fc[];
extern u8 data_020b9820[];
extern u8 data_020b989c[];
extern u8 data_020b98bc[];
extern s32 data_020b99f0;

void func_02044308(s32 a0, s32 a1);
void func_02044350(UnkStruct_020422a4 *a0);
void func_0204438c(UnkStruct_020422a4 *a0);
s32 func_020443e8(UnkStruct_020422a4 *a0, s32 a1);
s32 func_02044408(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_020445a8(void *a0, s32 a1);
s32 func_020445c4(void *a0, s32 a1);
s32 func_020445e0(void *a0, s32 a1);
void *func_02044630(struct Unk0204856c *a0);
u8 *func_0204467c(void *a0, s32 a1);
u8 *func_0204463c(s32 a0, s8 *a1);
void func_02044650(struct Unk0204856c *a0, s8 *a1);
s32 func_02044694(struct Unk020b99f8_13 *a0);
void func_020446f4(UnkStruct_020422a4 *a0);
s32 func_02044720(UnkStruct_020422a4 *a0, s32 a1);
s32 func_02044758(void *a0, s32 a1);
s32 func_020448dc(UnkStruct_020422a4 *a0, s32 a1);
void func_02044990(UnkStruct_020422a4 *a0, void *a1);
s32 func_020449d8(UnkStruct_020422a4 *a0);
s32 func_02044e28(UnkStruct_020422a4 *a0);
void func_02044ec8(s32 a0, s32 a1);
void func_02044efc(void);
