#include "types.h"
#include "count_leading_zeros.h"
#include "code_0206adf8.h"

struct OamEntry;

struct Unk0209ca20 {
    /* 0 */ u8 mWidthShift;
    /* 1 */ u8 mHeightShift;
};

struct Unk02006c4c {
    /* 00 */ u32 mAttr01;
    /* 04 */ u16 mAttr23;
    /* 06 */ u8 pad_06[0x2];
};

extern const struct Unk0209ca20 gObjSizes[4][4];

s32 NNS_G2dArrangeOBJ1D(struct OamEntry *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02006c4c *v1;
    const struct Unk0209ca20 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v9;
    u32 v18;
    s32 v19;
    u32 v20;
    s32 v21;

    v1 = (struct Unk02006c4c *) a0;
    if (a1 >= 8) {
        v4 = 3;
    } else {
        v4 = 31 - GetCharIndex1D_inline(a1);
    }
    if (a2 >= 8) {
        v3 = 3;
    } else {
        v3 = 31 - GetCharIndex1D_inline(a2);
    }
    v2 = &gObjSizes[v3][v4];
    v5 = v2->mWidthShift;
    v6 = v2->mHeightShift;
    v7 = a1 & (-1 << v5);
    v8 = a2 & (-1 << v6);
    if (a5 == 0) {
        v9 = 1;
    } else {
        v9 = 2;
    }
    v14 = 0;
    v16 = OBJSizeToShape((struct Unk0206aef0 *) v2);
    v10 = a1 >> v5;
    v15 = a2 >> v6;
    v11 = (v9 << v5 << v6) >> a7;
    for (v17 = 0; v17 < v15; v17++) {
        v13 = a4 + (v17 << v6) * 8;
        for (v12 = 0; v12 < v10; v12++) {
            v18 = (a3 + (v12 << v5) * 8) & 0x1ff;
            v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | (v13 & 0xff) | (v18 << 16);
            v1->mAttr01 = (v1->mAttr01 & 0x3fff3fff) | v16;
            v1->mAttr23 = (v1->mAttr23 & -0x400) | a6;
            a6 += v11;
            v1->mAttr01 = (v1->mAttr01 & ~0x2000) | (a5 << 13);
            v1++;
        }
    }
    v14 += v10 * v15;
    if (v7 < a1) {
        v20 = a1 - v7;
        v21 = a3 + v7 * 8;
        v19 = NNS_G2dArrangeOBJ1D((struct OamEntry *) v1, v20, v8, v21, a4, a5, a6, a7);
        v1 += v19;
        a6 += (v9 * v20 * v8) >> a7;
        v14 += v19;
    }
    if (v8 < a2) {
        v20 = a2 - v8;
        v19 = NNS_G2dArrangeOBJ1D((struct OamEntry *) v1, v7, v20, a3, a4 + v8 * 8, a5, a6, a7);
        v1 += v19;
        a6 += (v9 * v7 * v20) >> a7;
        v14 += v19;
    }
    if (v7 < a1 && v8 < a2) {
        v14 += NNS_G2dArrangeOBJ1D((struct OamEntry *) v1, a1 - v7, a2 - v8, a3 + v7 * 8, a4 + v8 * 8, a5, a6, a7);
    }
    return v14;
}
