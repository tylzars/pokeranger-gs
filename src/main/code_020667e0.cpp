#include "main/code_020667e0.h"
#include "code_0207233c.h"
#include "main/code_02012fe8.h"
#include "main/code_020646d4.h"
#include "main/code_020652dc.h"
#include "main/code_02066778.h"

extern "C" s32 _ZN18UnkStruct_0206597013func_02065a80Ei(void *a0, s32 a1);

s32 func_020667e0(void *a0, struct Unk02021700B *a1, void *a2) {
    const s8 *v2 = (const s8 *) a2;
    Unk020652dcB b0(v2);
    s32 v1;

    v1 = func_020652dc((struct Unk02065228 *) a1, v2);
    if (v1 == 0) {
        return 0;
    }
    func_020667d4((struct Unk02066778 *) a0, (s32) a1, v1);
    return 1;
}

s32 func_02066db4(struct Unk02066778 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_20;
    func_02066778(a0, a1, a2);
    while (a0->mUnk_00 != v1) {
        if ((_ZN18UnkStruct_0206597013func_02065a80Ei(a0, 1) & 3) != 0) {
            return -2;
        }
    }
    a0->mUnk_20 = v2;
    return a0->mUnk_10;
}

s32 func_02066e08(u8 *a0, struct Unk02021700B *a1, void *a2, s32 a3) {
    const s8 *v2 = (const s8 *) a2;
    Unk020652dcB b0(v2);
    s32 v1;

    v1 = func_020652dc((struct Unk02065228 *) a1, v2);
    if (v1 == 0) {
        return -1;
    }
    return func_02066db4((struct Unk02066778 *) a0, (s32) a1, v1, a3);
}

s32 func_020673e0(void) {
    return 0;
}

s32 func_020673e8(s32 *a0, s32 a1, s32 a2, s32 a3) {
    func_02065100(data_020a97f0, *a0, a2, a3);
    return 0;
}

s32 func_02067404(struct Unk02067730 *a0) {
    func_02065120(a0->mUnk_00, (struct Unk0206741cB *) a0->mUnk_04);
    return 0;
}

s32 func_0206741c(struct Unk0206741c *a0) {
    char *v1;
    struct Unk0206741cB *v2;

    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_04;
    func_02065120(v1, v2);
    return 0;
}

// non-matching: size: 8 bytes larger (0x28 vs 0x20); 6 words differ (first +0x0)
s32 func_02067434(struct Unk02067730 *a0) {
    char *v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = (s32) a0->mUnk_04;
    return (s32) (((s64) v1 * v2 + 0x800) >> 12);
}

void func_02067454(struct Unk02067730 *a0) {
    func_0207233c((s32) a0->mUnk_00, (s32) a0->mUnk_04);
}

s32 func_02067468(s32 *a0) {
    return data_0209cb44[((u16) *a0 >> 4) * 2];
}

s32 func_0206748c(s32 *a0) {
    return data_0209cb44[((u16) *a0 >> 4 << 1) + 1];
}
