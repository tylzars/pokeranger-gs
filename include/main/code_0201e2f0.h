#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"

class UnkStruct_0201c520;
struct UnkStruct_0201e44c;

struct UnkStruct_0201e44c {
    UnkStruct_0201e44c();
    ~UnkStruct_0201e44c();

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct UnkStruct_0200ab40 mUnk_10[4];
    /* 1f0 */ struct CG2DCell mUnk_1f0[16];
    /* a70 */ struct UnkS32x2 mUnk_a70[16];
    /* af0 */ s32 mUnk_af0;
};

s32 func_0201e44c(struct UnkStruct_0201e44c *a0);
s32 func_0201e4ac(struct UnkStruct_0201e44c *a0);
void func_0201e4ec(s32 a0);
void func_0201e4f0(struct UnkStruct_0201e44c *a0);
void func_0201e56c(struct UnkStruct_0201e44c *a0);
void func_0201e5cc(struct UnkStruct_0201e44c *a0, s32 a1);
void func_0201e620(struct UnkStruct_0201e44c *a0);
void func_0201e65c(struct UnkStruct_0201e44c *a0);
void func_0201e788(struct UnkStruct_0201e44c *a0);
s32 func_0201e964(struct UnkStruct_0201e44c *a0);
void func_0201e9a8(struct UnkStruct_0201e44c *a0);
void func_0201ea34(struct UnkStruct_0201e44c *a0);
void func_0201eb90(struct UnkStruct_0201e44c *a0);
void func_0201ee9c(void);
void func_0201eea0(struct UnkStruct_0201e44c *a0);
