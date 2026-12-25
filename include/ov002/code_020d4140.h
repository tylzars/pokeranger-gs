#pragma once

#include "main/code_0200b4c0.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020e457c.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

void *func_020010ec(u32 a, s32 b);
void *operator new(unsigned long a);

struct UnkStruct_0200c14c;

class UnkStruct_0200921c {
public:
    UnkStruct_0200921c();

    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
};

extern struct UnkStruct_0200c14c data_020ab014;
extern const struct Unk020d4140B data_ov002_0211fa00;
extern struct UnkStruct_020dad98 data_ov002_021260f0;
extern struct UnkStruct_020ed510B data_ov002_021298fc;
extern struct UnkStruct_02012934 data_ov002_0212992c;
extern struct UnkStruct_02012934 data_ov002_02129960;
extern struct UnkStruct_02106564 data_ov002_02129980;

UnkStruct_020a2310 *func_0200c14c(struct UnkStruct_0200c14c *a, s32 b, s32 c, s32 d);
void func_02052d50();
void func_ov002_020dad98(struct UnkStruct_020dad98 *a, s32 b);
void func_ov002_020ea29c(struct UnkStruct_020ea1a0 *a, UnkStruct_020ffee4 *b, s32 c);
