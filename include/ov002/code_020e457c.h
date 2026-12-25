#pragma once

#include "main/code_0201c000.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "types.h"

struct UnkStruct_020f6224 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk02010668 *mUnk_24;
    /* 28 */ u8 pad_28[0x1c];
};

class UnkStruct_020e4298 {
public:
    virtual void func_v0(void *a);
    virtual void func_ov002_020e457c(UnkStruct_020d3fe4 *a, s32 b);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct UnkStruct_020f6224 mUnk_0c;
    /* 50 */ struct Unk02010668 *mUnk_50;
    /* 54 */ UnkStruct_020f63c8 *mUnk_54;
    /* 58 */ UnkStruct_020f97d4 *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct UnkStruct_02029d1c;
struct UnkStruct_020eb058;

extern struct UnkStruct_02029d1c data_020b6950;
extern struct UnkStruct_020eb058 data_ov002_0212981c;
extern struct UnkStruct_02012934 data_ov002_02126138;
extern char data_ov002_021213f8[];
extern char data_ov002_02121480[];

void func_020028bc(UnkStruct_02002960 *a);
void func_02002960(UnkStruct_02002960 *a, s32 b, char *c, s32 d, char *e);
void func_0200e978(struct UnkStruct_0200e724 *a);
s32 func_020109d8(UnkStruct_020103f4 *a, s32 b);
void func_02011558(struct UnkStruct_020103f4C *a);
void func_02012ae0(struct UnkStruct_02012934 *a);
void func_020260d0(struct UnkStruct_02026ee0 *a, s32 b, s32 c, s32 d);
void func_020266dc(struct UnkStruct_02026ee0 *a, s32 b, s32 c);
void func_02026ee0(struct UnkStruct_02026ee0 *a, s32 b, s32 c);
void func_02028cec(struct UnkStruct_02026ee0 *a, s32 b, s32 c, s32 d, s32 e);
s32 func_02028e3c(struct UnkStruct_02026ee0 *a, s32 b);
s32 func_02028f20(struct UnkStruct_02026ee0 *a, s32 b);
s32 func_02029d1c(struct UnkStruct_02029d1c *a, s32 b);
s32 func_02029f84(struct UnkStruct_02029d1c *a, s32 b);
void func_ov002_020eb058(struct UnkStruct_020eb058 *a, s32 b, s32 c);
s32 func_ov002_020eb1e8(struct UnkStruct_020eb058 *a);
void func_ov002_020f6224(struct UnkStruct_020f6224 *a);
s32 func_ov002_020f6258(struct UnkStruct_020f6224 *a, struct UnkStruct_0200e724 *b, s32 c, s32 d, s32 e, s32 f, s32 g,
                        s32 h, s32 i, s32 j, s32 k);
s32 func_ov002_020f62f8(struct UnkStruct_020f6224 *a);
s32 func_ov002_020f88ac(struct UnkStruct_020f8854 *a, struct Unk020d6408B *b, struct Unk020d6408B *c, s32 d, s32 e,
                        s32 f, s32 g, s32 h, s32 i);
void func_ov002_020fa110(UnkStruct_020f97d4 *a);
