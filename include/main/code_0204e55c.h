#pragma once

#include "types.h"
#include "main/code_0204058c.h"

struct Unk0204ed38;
struct Unk0204ec14;
struct Unk01ff8050B;
struct Unk02016704;
struct Unk0204e640;
struct Unk0204e650Z;
struct Unk0204e9e8Y;
struct Unk0204e9e8Z;
struct Unk0204ef0c;
struct Unk0204ef24Z;
struct Unk0204efdc;
class UnkStruct_020103f4;
class UnkStruct_0204f158;

struct Unk0204e9e8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ struct Unk0204e9e8Z **mUnk_08;
    /* 0c */ s8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x43];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

struct Unk0204e9e8Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk0204e650Z {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
};

struct Unk0204ef0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
};

struct Unk0204ef24Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk0204efdc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

class UnkStruct_020bd2ac : public Unk0204efdc {
public:
    UnkStruct_020bd2ac();
    ~UnkStruct_020bd2ac();
    s32 func_0204efd4();
    s32 func_0204eff4();
};

extern UnkStruct_020bd2ac data_020bd2ac;

class UnkStruct_0204e524 : public UnkStruct_02040e90 {
public:
    UnkStruct_0204e524();
    virtual ~UnkStruct_0204e524();
    virtual void func_v6(s32 a1, s32 a2);
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1);

    /* 28cc */ struct Unk0200a910 mUnk_28cc;
    /* 2924 */ s32 mUnk_2924;
};

extern char data_020a7eb4[];
extern char data_020a7ec4[];
extern char data_020a7ed4[];
extern char data_020a7ed8[];
extern char data_020a7edc[];
extern char data_020a7eec[];
extern char data_020a7ef8[];
extern char data_020a7efc[];

struct Unk02016704 *func_0204e5d0(struct Unk02016704 *a0);
void func_0204e5d4(struct Unk02016704 *a0);
void func_0204e5d8(struct Unk02016704 *a0, struct Unk02016704 *a1, struct Unk01ff8050B **a2);
void func_0204e620(struct Unk0204e9e8Y *a0);
void func_0204e640(struct Unk0204e640 *a0);
void func_0204e650(struct Unk0204e650Z *a0, char *a1, s32 a2, s32 a3, s32 a4);
void func_0204e9e8(struct Unk0204e9e8Y *a0);
void func_0204ec14(struct Unk0204ec14 *a0);
void func_0204ed38(struct Unk0204ef24Z *a0);
void func_0204ef0c(struct Unk0204ef0c *a0, s32 a1);
void func_0204ef24(struct Unk0204ed38 *a0, s32 a1);
struct Unk0204efdc *func_0204efcc(struct Unk0204efdc *a0, s32 a1);
s32 func_0204efd4(struct Unk0204efdc *a0);
void func_0204efdc(struct Unk0204efdc *a0, s32 a1);
s32 func_0204efe4(struct Unk0204efdc *a0);
void func_0204efec(struct Unk0204efdc *a0, s32 a1);
s32 func_0204eff4(struct Unk0204efdc *a0);
UnkStruct_020103f4 *func_0204effc(UnkStruct_020103f4 *a0);
UnkStruct_0204f158 *func_0204f1f8(UnkStruct_0204f158 *a0);
