#pragma once

#include "types.h"
#include "code_0206933c.h"
#include "linked_vram_block_pool.h"
#include "code_0206955c.h"
#include "code_020697b0.h"

struct Unk020694ecB;
struct Unk020c221c;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unk020c221c gTexVramManager;

s32 func_02069548(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 *a2, u32 a3);
void func_0206969c(struct Unk020c221c *a0, struct Unk020694ecB **a1);
s32 func_02069720(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 a2, u32 a3);
s32 func_020697e4(s32 a0);

#ifdef __cplusplus
}
#endif
