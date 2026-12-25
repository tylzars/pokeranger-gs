#pragma once

#include "types.h"

struct Unk02003a90_2;
struct Unk02003880Y;
struct Unk02003880Z;
struct Unk020034b0W;
struct Unk020034b0X;
struct Unk020034b0Y;
struct Unk020034b0Z;
struct Unk0200327c;
struct Unk0200327cB_3;
struct Unk0200327cC_2;
struct Unk0200327cD_2;
struct Unk020031e4Z;
struct Unk0201025c;
struct Unk02003040B;
struct Unk0200316cB;
struct Unk020031ac;
struct Unk0200327cB;
struct Unk0200327cC;
struct Unk0200327cD;
struct Unk02003a90;
struct Unk02003a90B;
struct Vec3;

struct Unk0200316cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02003a90 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02003a90B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern const s32 data_02096714[];

void *func_02003060(s32 *a0, s32 a1);
s32 func_02003094(struct Unk0201025c **a0, s32 a1);
s32 func_020030c4(void *a0, s32 a1);
s32 func_02003108(s32 a0, s32 a1);
s32 func_02003108_j(s32 a0, s32 a1);
s32 func_0200316c(struct Unk0200316cB *a0, struct Unk0200316cB *a1);
s32 func_020031ac(struct Unk020031ac *a0);
s32 func_020031e4(struct Unk020031e4Z *a0);
s32 func_02003228(s32 a0);
s32 func_02003234(s32 a0);
s32 func_0200326c(s32 a0);
s32 func_0200327c(struct Unk0200327c *a0, struct Unk0200327cB_3 *a1, struct Unk0200327cC_2 *a2,
                  struct Unk0200327cD_2 *a3);
s32 func_020034b0(struct Unk020034b0Z *a0, struct Unk020034b0Y *a1, struct Unk020034b0X *a2, struct Unk020034b0W *a3);
s32 func_02003670(void *a0, void *a1, void *a2, void *a3);
s32 func_02003880(struct Unk02003880Z *a0, struct Unk02003880Y *a1);
void func_02003a90(struct Unk02003a90 *a0, struct Unk02003a90B *a1, struct Vec3 *a2);
s32 func_02003be4(void *a0, struct Unk02003a90_2 *a1);
