#pragma once

#include "unk_plain_types.h"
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
struct Unkov025_020d0fb0Z;

class CDoubleScreenObjectManage : public CActorManage {
public:
    CDoubleScreenObjectManage() : mUnk_14(-1) {}
    virtual ~CDoubleScreenObjectManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();

    /* 14 */ s32 mUnk_14;
};

struct Unkov025_020d0fb0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

extern class CDoubleScreenContext *data_ov025_020d2b00;

s32 func_ov025_020d0d88(struct UnkS32x5 *a0);
s32 func_ov025_020d0dbc(s32 *a0);
s32 func_ov025_020d0de0(s32 *a0);
s32 func_ov025_020d0e10(struct UnkS32x5 *a0);
s32 func_ov025_020d0f70(struct UnkS32x5 *a0);
s32 func_ov025_020d0f9c(void);
s32 func_ov025_020d0fb0(struct Unkov025_020d0fb0Z *a0);
s32 func_ov025_020d1018(s32 *a0);
s32 func_ov025_020d103c(s32 *a0);
s32 func_ov025_020d1060(s32 *a0);
s32 func_ov025_020d1088(s32 *a0);
s32 func_ov025_020d10b0(struct Unk020031ac *a0);
s32 func_ov025_020d10e0(struct UnkS32x5 *a0);
s32 func_ov025_020d1108(s32 *a0);
s32 func_ov025_020d111c(struct UnkS32x5 *a0);
s32 func_ov025_020d1144(struct UnkS32x5 *a0);
s32 func_ov025_020d117c(struct UnkS32x5 *a0);
s32 func_ov025_020d11a4(struct UnkS32x5 *a0);
s32 func_ov025_020d11dc(s32 *a0);
s32 func_ov025_020d1204(struct UnkS32x5 *a0);
s32 func_ov025_020d1224(struct UnkS32x5 *a0);
s32 func_ov025_020d124c(struct UnkS32x5 *a0);
s32 func_ov025_020d1270(struct UnkS32x5 *a0);
s32 func_ov025_020d1298(struct UnkS32x5 *a0);
s32 func_ov025_020d12b4(struct UnkS32x5 *a0);
s32 func_ov025_020d12d0(struct UnkS32x5 *a0);
void func_ov025_020d12ec(struct UnkS32x5 *a0);
s32 func_ov025_020d1304(struct UnkS32x5 *a0);
s32 func_ov025_020d1320(struct UnkS32x5 *a0);
s32 func_ov025_020d133c(struct UnkS32x5 *a0);
s32 func_ov025_020d1358(struct UnkS32x5 *a0);
s32 func_ov025_020d1374(struct UnkS32x5 *a0);
s32 func_ov025_020d1390(struct UnkS32x5 *a0);
s32 func_ov025_020d13ac(struct UnkS32x5 *a0);
s32 func_ov025_020d13cc(struct UnkS32x5 *a0);
struct Unk020108b8_11 *func_ov025_020d1520(struct Unk020c15a8_12 *a0, s32 a1, s32 a2);

struct Unkov025_020d0e30;
struct Unkov025_020d0f00;

/* script system calls */
s32 func_ov025_020d0e30(struct Unkov025_020d0e30 *a0);
s32 func_ov025_020d0e70(s32 *a0);
s32 func_ov025_020d0eb8(s32 *a0);
s32 func_ov025_020d0f00(struct Unkov025_020d0f00 *a0);
s32 func_ov025_020d0f34(s32 *a0);
void func_ov025_020d1404(struct Unkov025_020d1404Z_2 *a0);
