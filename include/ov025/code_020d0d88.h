#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk020108b8_11;
struct Unk020c15a8_12;
struct Unkov025_020d1404Z_2;
struct Unk01ff8050B;
class CSkyCapturePokemon;
class CFieldPartyNpc;
class CDoubleScreenObject;
struct Unkov025_020d1fc8;
struct Unkov025_020d25f8;
class CDoubleScreenContext;
struct Unkov025_020d0b0c;
struct Unkov025_020d0fb0Z;
struct Unkov025_020d10b0Z;

class CDoubleScreenObjectManage : public CActorManage {
public:
    CDoubleScreenObjectManage() : mUnk_14(-1) {}
    virtual ~CDoubleScreenObjectManage();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
};

struct Unkov025_020d0fb0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov025_020d10b0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern class CDoubleScreenContext *data_ov025_020d2b00;
extern struct Unkov025_020d1fc8 data_ov025_020d2b50;
extern u8 data_ov025_020d2c60[];

s32 func_ov025_020d0d88(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0dbc(s32 *a0);
s32 func_ov025_020d0de0(s32 *a0);
s32 func_ov025_020d0e10(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0f70(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d0f9c(void);
s32 func_ov025_020d0fb0(struct Unkov025_020d0fb0Z *a0);
s32 func_ov025_020d1018(s32 *a0);
s32 func_ov025_020d103c(s32 *a0);
s32 func_ov025_020d1060(s32 *a0);
s32 func_ov025_020d1088(s32 *a0);
s32 func_ov025_020d10b0(struct Unkov025_020d10b0Z *a0);
s32 func_ov025_020d10e0(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1108(s32 *a0);
s32 func_ov025_020d111c(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1144(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d117c(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d11a4(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d11dc(s32 *a0);
s32 func_ov025_020d1204(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1224(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d124c(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1270(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1298(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d12b4(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d12d0(struct Unkov025_020d0b0c *a0);
void func_ov025_020d12ec(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1304(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1320(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d133c(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1358(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1374(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d1390(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d13ac(struct Unkov025_020d0b0c *a0);
s32 func_ov025_020d13cc(struct Unkov025_020d0b0c *a0);
struct Unk020108b8_11 *func_ov025_020d1520(struct Unk020c15a8_12 *a0, s32 a1, s32 a2);
void func_ov025_020d17a8(CDoubleScreenObject *a0);

struct Unkov025_020d0e30;
struct Unkov025_020d0f00;

/* script system calls */
s32 func_ov025_020d0e30(struct Unkov025_020d0e30 *a0);
s32 func_ov025_020d0e70(s32 *a0);
s32 func_ov025_020d0eb8(s32 *a0);
s32 func_ov025_020d0f00(struct Unkov025_020d0f00 *a0);
s32 func_ov025_020d0f34(s32 *a0);
void func_ov025_020d1404(struct Unkov025_020d1404Z_2 *a0);
