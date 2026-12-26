#pragma once

#include "main/code_0200da64.h"
#include "types.h"
#include "ov027/code_020df994.h"

class UnkStruct_02016094;
class CActor;

extern const s32 data_ov027_020e9fe8[];

void func_ov027_020e1048(struct Unkov027_020dec64 *a0, const struct Unkov027_020e1298 &a1,
                         const struct Unkov027_020e1298 &a2, struct Unkov027_020dfe50C a3);
void func_ov027_020e1154(struct Unkov027_020dec64 *a0, const struct Unkov027_020e1298 &a1,
                         const struct Unkov027_020e1298 &a2, struct Unkov027_020dfe50C a3);
void func_ov027_020e13f0(struct Unkov027_020dec64 *a0, const struct Unkov027_020e16e0 &a1,
                         const struct Unkov027_020e16e0 &a2, struct Unkov027_020dfe50C a3);
s32 **func_ov027_020e1568(struct Unkov027_020e16e0 a0, struct Unkov027_020e16e0 a1, s32 **a2);
void func_ov027_020e161c(struct Unkov027_020dec64 *a0, u32 a1, struct Unkov027_020dfe50C a2);

static inline void func_ov027_020e1154_inline(Unkov027_020dec64 *a, const Unkov027_020e1298 &b,
                                              const Unkov027_020e1298 &c) {
    func_ov027_020e1154(a, b, c, Unkov027_020dfe50C());
}

static inline void func_ov027_020e1048_inline(Unkov027_020dec64 *a, const Unkov027_020e1298 &b,
                                              const Unkov027_020e1298 &c) {
    func_ov027_020e1048(a, b, c, Unkov027_020dfe50C());
}
