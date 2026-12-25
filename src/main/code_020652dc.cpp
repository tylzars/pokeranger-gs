#include "main/code_02065000.h"
#include "main/code_020652dc.h"
#include "main/code_02000b98.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"

u8 data_020a95b0[28] = "fsc:script endian error\n";
u8 data_020a95cc[32] = "fsc:script block header error\n";
u8 data_020a95ec[28] = "fsc:symbol not found %s\n";

s32 func_020652dc(struct Unk02065228 *a0, const s8 *a1) {
    Unk020652dcB b0(a1);
    struct Unk02065228B *v1;

    v1 = func_02065228(a0, &b0);
    return v1 ? v1->mUnk_08 : 0;
}

void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0206588c *v0;
    s32 v1;
    u32 v2;

    v0 = (struct Unk0206588c *) a0;
    if (a0 == 0) {
        return;
    }
    v1 = v0->mUnk_00;
    if (v1 == 0x20000000) {
        func_02065100((s32) data_020a95b0, (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    if (v1 != 0x20) {
        func_02065100((s32) data_020a95cc, (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    v0->mUnk_00 = v1 + a0;
    v0->mUnk_04 += a0;
    v0->mUnk_08 += a0;
    v0->mUnk_0c += a0;
    v0->mUnk_10 = 0;
    v2 = v0->mUnk_04;
    if (v2 >= (u32) v0->mUnk_08) {
        return;
    }
    do {
        ((struct Unk0206588cB *) v2)->mUnk_08 = a0 + (((struct Unk0206588cB *) v2)->mUnk_08 << 2);
        v2 += sizeof(struct Unk0206588cB);
    } while (v2 < (u32) v0->mUnk_08);
}

s32 func_02065930(s32 a0, u8 *a1) {
    data_020c20cc[a0] = (Unk020c20cc *) a1;
    return a0;
}

void func_02065940(struct Unk02065940 *a0, u8 *a1, s32 a2) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a1;
    func_02065970((UnkStruct_02065970 *) a0);
}

void func_02065970(UnkStruct_02065970 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_1c + a0->mUnk_18;
    a0->mUnk_08 = a0->mUnk_1c;
    a0->mUnk_20 = 0;
}

struct Unk01ff8050B *func_02065998(const char *a0, ...) {
    struct Unk01ff8050B *v1;
    struct Unk02065998Z b0;

    v1 = data_020c20c8.mUnk_04;
    b0.mUnk_00 = (s32) a0;
    b0.mUnk_04 = (void *) (&a0 + 1);
    if (!v1) {
        return v1;
    }
    return (struct Unk01ff8050B *) v1->mUnk_08(&b0, 1);
}

struct Unk020659f4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020659f4Y {
    /* 00 */ struct Unk020659f4Z mUnk_00[1];
};

struct Unk020659f4X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk020659f4Y *mUnk_08;
};

struct Unk020659f4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk020659f4X *mUnk_14;
};

struct Unk020659f4V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_020a95ec[];

struct Unk020659f4Z *func_020659f4(struct Unk020659f4W *a0, s32 a1) {
    struct Unk020659f4Z *v1;
    s32 v2;
    u8 v5[16];
    s32 v3;
    struct Unk020659f4V v4;

    v1 = &a0->mUnk_14->mUnk_08->mUnk_00[a1];
    if (v1->mUnk_0c != 0) {
        return v1;
    }
    v4.mUnk_00 = v1->mUnk_00;
    v4.mUnk_04 = v1->mUnk_04;
    v2 = (s32) func_02065288((struct Unk020651c8 *) &v4, (struct Unk02065228_2 **) &v3);
    if (v2 != 0) {
        v1->mUnk_0c = v2;
        v1->mUnk_08 = v3;
        return v1;
    }
    func_020651c8((s32 *) &v4, (s32) v5);
    func_02065998((const char *) data_020a95ec, v5);
    return 0;
}
