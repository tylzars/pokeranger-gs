#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02296148.h"
#include "types.h"

u8 func_ov004_02296148(OamRange *a0) {
    return a0->mEntryCount;
}

static inline u32 func_ov004_02296150_inline(u32 a0, u32 a1) {
    a0 &= 0xc1fffcff;
    return a0 | a1;
}

void func_ov004_02296150(OamRange *a0, s32 a1, u32 a2, u32 a3) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        if (a2 != 0x100 && a2 != 0x300) {
            v1[a1].mAttr01 = func_ov004_02296150_inline(v1[a1].mAttr01, a2);
        } else {
            v1[a1].mAttr01 = func_ov004_02296150_inline(v1[a1].mAttr01, a2) | (a3 << 25);
        }
    } else {
        for (v2 = 0; v2 < a0->mEntryCount; v2++) {
            if (a2 != 0x100 && a2 != 0x300) {
                v1[v2].mAttr01 = func_ov004_02296150_inline(v1[v2].mAttr01, a2);
            } else {
                v1[v2].mAttr01 = func_ov004_02296150_inline(v1[v2].mAttr01, a2) | (a3 << 25);
            }
        }
    }
}

void func_ov004_022961f4(OamRange *a0, s32 a1, u32 a2, u32 a3) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        v1[a1].mAttr01 = (v1[a1].mAttr01 & ~0xc00) | (a2 << 10);
        v1[a1].mAttr2 = (v1[a1].mAttr2 & ~0xf000) | (a3 << 12);
    } else {
        for (v2 = 0; v2 < a0->mEntryCount; v2++) {
            v1[v2].mAttr01 = (v1[v2].mAttr01 & ~0xc00) | (a2 << 10);
            v1[v2].mAttr2 = (v1[v2].mAttr2 & ~0xf000) | (a3 << 12);
        }
    }
}

static inline void func_ov004_02296274_inline(const OamEntry *a0, u32 *a1, u32 *a2) {
    *a1 = (a0->mAttr01 & 0x01ff0000) >> 16;
    *a2 = a0->mAttr01 & 0xff;
}

static inline void func_ov004_02296274_inline2(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((u32) (a1 << 23) >> 7);
}

void func_ov004_02296274(OamRange *a0, s32 a1, u32 a2, u32 a3) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        func_ov004_02296274_inline2(&v1[a1], a2, a3);
    } else {
        s32 v4;
        s32 v5;
        s32 v6;
        s32 v7;

        func_ov004_02296274_inline(&v1[0], (u32 *) &v4, (u32 *) &v5);
        v6 = a2 - v4;
        v7 = a3 - v5;
        func_ov004_02296274_inline2(&v1[0], a2, a3);
        for (v2 = 1; v2 < a0->mEntryCount; v2++) {
            s32 v9;
            s32 v10;

            func_ov004_02296274_inline(&v1[v2], (u32 *) &v9, (u32 *) &v10);
            func_ov004_02296274_inline2(&v1[v2], v9 + v6, v10 + v7);
        }
    }
}

void func_ov004_02296364(OamRange *a0, s32 a1, u32 a2) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        v1[a1].mAttr2 = (v1[a1].mAttr2 & ~0xc00) | (a2 << 10);
    } else {
        for (v2 = 0; v2 < a0->mEntryCount; v2++) {
            v1[v2].mAttr2 = (v1[v2].mAttr2 & ~0xc00) | (a2 << 10);
        }
    }
}
