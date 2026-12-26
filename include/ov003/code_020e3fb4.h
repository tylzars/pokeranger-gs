#pragma once

#include "unk_plain_types.h"
#include "types.h"

#include "ov003/code_020d18d8.h"

struct Unkov003_020d6144Y;
struct Unkov003_020dcb58A;
class CCapturePlayer;
struct Unkov003_020e45d8;
struct Unkov003_020e4824C;

struct Unkov003_020e4824C {
    /* 000 */ u8 pad_00[0x164];
    /* 164 */ struct UnkS32x2 mUnk_164;
    /* 16c */ u8 mUnk_16c;
};

void func_ov003_020e43ec(CCapturePlayer *a0);
void func_ov003_020e4614(struct Unkov003_020e45d8 *a0, s32 a1, struct Unkov003_020dcb58A *a2);
void func_ov003_020e472c(struct Unkov003_020e45d8 *a0);
void func_ov003_020e47c0(struct Unkov003_020e45d8 *a0);
struct Unkov003_020d6144Y **func_ov003_020e4820(struct Unkov003_020d6144Y **a0);
void func_ov003_020e4824(struct Unkov003_020e4824C **a0, s32 a1, struct UnkU8x2 *a2, s32 a3);
void func_ov003_020e461c(struct Unkov003_020e45d8 *a0, s32 a1, s32 a2, s32 a3);
