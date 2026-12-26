#pragma once

#include "unk_plain_types.h"
#include "types.h"

class CRangerNetScene;
class UnkStruct_ov027_020d801c;
struct Unkov027_020d7df8;

struct Unkov027_020d7df8 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

extern s32 data_ov027_020eaa1c[];
extern struct UnkU16x2 data_ov027_020eaa34[];
extern s32 data_ov027_020eacc4;

struct Unkov027_020d7df8 *func_ov027_020d7df8(struct Unkov027_020d7df8 *a0);
void func_ov027_020d7f98(s32 a0);
void func_ov027_020d86c0(void);
void func_ov027_020d86d4(void);
s32 ReadMacAddressHead(s32 a0);
