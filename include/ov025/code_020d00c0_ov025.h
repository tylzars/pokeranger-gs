#pragma once

#include "types.h"
#include "main/code_020646d4.h"
#include "main/code_02012314.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fcc.h"
#include "main/code_0200ce30.h"

struct Unkov025_020d06a0Y_2;
struct Unkov025_020d2b10_m;
struct Unkov025_020d0588Y_2;
struct Unkov025_020d03f4;
struct Unk01ff8050B;
struct Unk020291bcB;
class CFieldPartyNpc;
class CDoubleScreenObject;
class CDoubleScreenContext;
struct Unkov025_020d04acZ;
class CDoubleScreenScene;
struct Unkov025_020d0b0c;
struct Unkov025_020d0c84Z;

class CDoubleScreenColorFilter : public CDrawable {
public:
    void func_ov025_020d08c8(s32 a1, s32 a2, s32 a3, s32 a4);
    CDoubleScreenColorFilter();
    virtual ~CDoubleScreenColorFilter() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov025_020d2c3c {
    Unkov025_020d2c3c() : mUnk_00(0), mUnk_04(0), mUnk_14(0), mUnk_1c(0) {
        mUnk_08 = 7;
        mUnk_0c = -1;
        mUnk_10 = -1;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ class CDoubleScreenObjectManage *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

class CDoubleScreenContext {
public:
    CDoubleScreenContext() : mUnk_3d8(0), mUnk_3dc(0) {}
    ~CDoubleScreenContext();
    virtual void func_v0();

    /* 004 */ struct Unk0200d080 mUnk_04;
    /* 018 */ CDoubleScreenColorFilter mUnk_18;
    /* 040 */ struct Unkov025_020d1fc8 mUnk_40;
    /* 0f4 */ CActorDataManage mUnk_f4;
    /* 12c */ struct Unkov025_020d2c3c mUnk_12c;
    /* 150 */ struct Unkov025_020d25f8 mUnk_150;
    /* 3b8 */ s32 mUnk_3b8[8];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ s32 mUnk_3dc;
};

struct Unkov025_020d04acZ : public CDoubleScreenContext {};

struct Unkov025_020d0b0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov025_020d0c84Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern u8 data_ov025_020d27bc[];
extern u8 data_ov025_020d2824[];
extern Unk020c20cc data_ov025_020d28a8[54];
extern CDoubleScreenContext data_ov025_020d2b10;

s32 func_ov025_020d03bc(CDoubleScreenScene *a0, CDoubleScreenContext *a1, s32 a2);
void func_ov025_020d03f4(struct Unkov025_020d03f4 *a0);
void func_ov025_020d0588(struct Unkov025_020d0588Y_2 *a0);
void func_ov025_020d05e4(struct Unkov025_020d2b10_m *a0);
void func_ov025_020d06a0(struct Unkov025_020d06a0Y_2 *a0);
void func_ov025_020d0728(CDoubleScreenContext *a0, s32 a1);
void func_ov025_020d0788(CDoubleScreenContext *a0);
void func_ov025_020d07b8(void);
void func_ov025_020d07c4(void);
void func_ov025_020d0900(CDoubleScreenColorFilter *a0, s32 a1);
void func_ov025_020d0994(CDoubleScreenColorFilter *a0);
CDoubleScreenObject *func_ov025_020d0a98(s32 a0);
s32 func_ov025_020d0af0(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0b0c(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0b28(s32 *a0);
s32 func_ov025_020d0b50(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0bf4(s32 *a0);
s32 func_ov025_020d0c44(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0c84(struct Unkov025_020d0b0c *a0);

struct Unkov025_020d0cdc;
struct Unkov025_020d0d30;

/* script system calls */
s32 func_ov025_020d0ab8(s32 *a0);
s32 func_ov025_020d0b7c(void);
s32 func_ov025_020d0ba8(s32 *a0);
s32 func_ov025_020d0bd0(void);
s32 func_ov025_020d0cdc(struct Unkov025_020d0cdc *a0);
s32 func_ov025_020d0d30(struct Unkov025_020d0d30 *a0);
