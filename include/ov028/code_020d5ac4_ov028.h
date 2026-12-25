#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "linked_texture_vram_alloc.h"
#include "linked_palette_vram_alloc.h"
#include "ov028/code_020d1b80_ov028.h"

struct Unk01ff8050B;
struct Unk020291bcB;
class CDemoLargeBmpMap;

void func_ov028_020d5ac4(u8 *a0);
void func_ov028_020d5ebc(CDemoLargeBmpMap *a0, void *a1);
void func_ov028_020d6184(CDemoLargeBmpMap *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov028_020d63a8(CDemoLargeBmpMap *a0);
void func_ov028_020d6460(CDemoLargeBmpMap *a0, s32 a1, s32 a2);
void func_ov028_020d65e0(CDemoLargeBmpMap *a0, s32 a1, s32 a2);
